# 한글 텍스트 엔진 코어 검증 결과 (agent_engine)

- 검증 대상: `/home/user/kor-verify` (branch `integration/korean-localization`, commit `0ab51b38e5`)
- 비교 기준: `/home/user/kor-base` (commit `e32e278909`, 한글화 이전 영문 HnS)
- 방식: **정적 분석만 수행**(읽기 전용). 빌드·실행·수정 없음. `tools/preproc/preproc` 바이너리는 스크래치 파일을 표준 출력으로 변환하는 용도로만 사용함.
- 실기(mGBA) 확인은 하지 않았으므로 아래 "확정"은 모두 **코드·데이터상 확정**을 뜻한다. 화면 확인이 필요한 항목은 별도로 표시했다.
- 범위: `src/korean.c`, `src/korean_table.c`, `include/korean*.h`, `src/text.c`, `src/string_util.c`, `src/line_break.c`, `src/fonts.c`, `src/text_window.c`, `src/menu.c`, `include/text.h`, `include/string_util.h`, `include/constants/characters.h`, `charmap.txt`, `tools/preproc`, `graphics/fonts`(한글 폰트), 그리고 이 엔진 API를 직접 쓰는 호출부 일부(`naming_screen.c`, `braille`/`scrcmd.c`, `battle_message.c`의 NBSP·조사 처리, `pokenav_conditions.c`, `menu_specialized.c`, `dodrio_berry_picking.c`, `pokemon_jump.c`, `union_room*.c`).

## 0. 인코딩 구조 요약

- 한글 1글자 = 2바이트. 선두 바이트 `0x37..0x41`, 글리프 ID = `(hi<<8)|lo`, 폰트·테이블 인덱스 = `ID - 0x3700`.
- `IsKoreanGlyph(b)` = `0x37 <= b <= 0x41` (`src/korean.c:18`). 비일본어 모드에서는 이 범위의 **모든 단일 바이트가 무조건 선두 바이트로 해석**된다(`src/text.c:1387`, `1912`, `2014`).
- 따라서 `0x37..0x41`로 컴파일되는 단일 바이트 문자는 한글 모드에서 더 이상 출력할 수 없다. 해당 문자는 `CHAR_BARD_WORD_DELIMIT`(0x37), `{V_D_ARROW}`(0x38), `{NBSP}`·`'~'`(0x39)이다. 아래 E-01, E-02, E-09가 이 충돌에서 나온다.

---

## 1. 확정된 문제

### E-01 `~`(물결표)가 한글 선두 바이트 0x39로 컴파일되어 다음 글자와 합쳐져 깨짐
- 심각도: **높음** / 분류: 출력 오류(문자 코드 충돌) / 신뢰도: 확정(정적, preproc 출력으로 확인) / 실기 확인 권장
- 위치: `charmap.txt:49-50` (`NBSP = 39`, `'~' = 39`), `src/text.c:1387-1392`(RenderText), `src/text.c:2014-2016`(GetStringWidth)
- 발생 상황: 문자열에 `~`가 들어 있으면 렌더러가 `0x39`와 다음 1바이트를 묶어 한글 글리프 1개로 출력하고, 다음 글자는 사라진다.
- 검증 근거: `preproc`로 `"정~말 1~3 ~!$"`를 변환하면 `3D A8 39 3A 3E 00 A2 39 A4 00 39 AB FF`가 나온다. `0x39A6`=`띱`, `0x39A4`=`띨`, `0x39A2`=`띠`, `0x39A3`=`띤`, `0x39A5`=`띰`, `0x39AB`=`란`, `0x393A`=`듈`.
  - 예: `"2~5회 공격한다."` → 화면에는 `2띱회 공격한다.`
  - 예: `"정~말 맛있다"` → `정듈` 뒤에 `말`의 둘째 바이트 `0x3E`가 다음 공백과 묶여 미할당 글리프(`0x3E00`)가 되고 공백이 사라짐
- 영향 범위(문자열 리터럴 전수 grep, 38행):
  - `src/data/moves_info.h` 기술 설명 **37개 기술**: DOUBLE_SLAP, COMET_PUNCH, BIND, FURY_ATTACK, WRAP, THRASH, PIN_MISSILE, LOW_KICK, PETAL_DANCE, FIRE_SPIN, CLAMP, SPIKE_CANNON, BARRAGE, FURY_SWIPES, FLAIL, REVERSAL, BONE_RUSH, OUTRAGE, WHIRLPOOL, ERUPTION, ARM_THRUST, WATER_SPOUT, SAND_TOMB, BULLET_SEED, ICICLE_SPEAR, ROCK_BLAST, GRASS_KNOT, CRUSH_GRIP, MAGMA_STORM, TAIL_SLAP, WATER_SHURIKEN, INFESTATION, SCALE_SHOT, THUNDER_CAGE, DRAGON_ENERGY, POPULATION_BOMB, HARD_PRESS. `BINDING_TURNS` 매크로(`moves_info.h:14,16`, 사용 11곳) 포함.
  - `src/data/items.h:12416`, `13486`, `13770` (도구 설명 3건)
  - `data/maps/GoldenrodCity_GameCorner_hns/scripts.inc:869`, `910`
  - `data/maps/VioletCity_TrainerSchool_hns/scripts.inc:76`
  - `data/maps/NewSinjoh_House4_hns/scripts.inc:53`
  - `data/maps/LilycoveCity_ContestLobby_hns/scripts.inc:1060`
- 추가 위험: `~` 바로 뒤가 `$`(EOS)나 `\n`이면 종료·개행 바이트까지 삼켜 문자열 끝을 넘어 읽는다. 현재 데이터에는 그런 사례가 없다(38행 전부 확인).
- 발생 시점: 한글화 신규. 엔진 `361f1e4a77 Korean patch modifications`, 문자열 `8e96d9c7ca Complete Korean localization of HnS text`. 영문 기준본에서는 0x39가 일반 글리프였다.
- 권장 수정: `charmap.txt`에서 `'~'`를 한글 선두 바이트 범위 밖의 빈 코드로 옮기고 라틴 폰트(전 폰트)의 해당 위치에 물결표 글리프와 폭을 넣는다. 임시 방편으로는 `{EXT_CTRL_CODE_ESCAPE}` 경로(`FC 0C 39` → 글리프 0x139)나 `-`/`∼` 대체 표기가 있으나, 문자 코드 이전이 근본 해결이다. `NBSP`도 함께 옮겨야 한다(E-02).

### E-02 배틀 메시지 플레이스홀더의 NBSP(0x39) 치환이 뒤 글자를 삼킴
- 심각도: 보통 / 분류: 코드 오류 / 신뢰도: 확정(코드), 재현 조건 필요
- 위치: `src/battle_message.c:3752-3757` (BattleStringExpandPlaceholders), `src/text.c:1387`
- 현재 코드: `if (*toCpy == CHAR_SPACE && toCpy[1] != EOS && !IsKoreanGlyph(toCpy[1])) dst[dstID] = CHAR_NBSP;`
- 원인: 업스트림은 플레이스홀더 내부 공백을 모두 NBSP로 바꾼다. 한글판은 "뒤가 한글이면 일반 공백"으로 고쳤지만, 뒤가 **영문·숫자·기호**면 여전히 0x39를 쓴다. 0x39는 한글 선두 바이트이므로 렌더러가 뒤 1바이트와 합쳐 엉뚱한 한글 1자를 찍는다.
- 재현 조건: 배틀 문구에 삽입되는 이름(닉네임, 트레이너명, 도구·기술명, 버퍼 문자열)에 "공백 + 비한글 문자"가 있을 때. 예: 닉네임 `AB CD` → `AB` + 깨진 한글 1자 + `D`.
- 현재 데이터 점검: 기술·특성·도구·포켓몬 이름에는 해당 패턴 없음. `trainers.party`/`trainers_frlg.party`에는 `GABBY & TY`, `LT. SURGE` 등 다수 있으나 `trainers_hns.party`에는 없음. 따라서 실제 노출은 주로 **플레이어가 지은 닉네임**이다.
- 발생 시점: 한글화 신규(`1821fd6749`의 수정이 불완전).
- 권장 수정: 조건문을 없애고 항상 `CHAR_SPACE`를 복사하거나, NBSP를 0x37..0x41 밖의 코드로 재배정하고 `line_break.c`가 그 코드를 비분리 공백으로 취급하게 한다.

### E-03 `FONT_SMALL_NARROWER` 한글 글리프: 렌더 폭 11 ≠ 측정 폭 12, 오른쪽 그림자 열 잘림
- 심각도: 낮음~보통 / 분류: 출력 오류 / 신뢰도: 확정(코드 + PNG 픽셀 분석)
- 위치: `src/text.c:2530` (`gCurGlyph.width = 11`), `src/text.c:2553` (`return 12`), `graphics/fonts/font1_korean.png`
- 검증 근거: `font1_korean.png`의 셀 채움 폭은 12px이고, 12번째 열(x=11)에 그림자 색(인덱스 2) 픽셀이 **2,390자 중 1,080자**에 있다(총 2,417픽셀). 렌더 폭 11이면 이 열이 잘린다. 올바른 값은 `GetGlyphWidth` 쪽의 12다.
- 결과: 글자마다 1px 측정 오차(가운데·오른쪽 정렬 어긋남), 그림자 오른쪽 끝 잘림.
- 사용처: `src/pokedex_plus_hgss.c:1780`(스탯 화면 이름), `:4085`(알크레미 진화 설명), 그리고 `GetFontIdToFit(…, FONT_SMALL, …)` 계열의 최종 폴백(E-04).
- 다른 폰트 대조 결과(정상):

| 폰트 | 한글 글리프 원본 | 렌더 폭 | 측정 폭 | PNG 셀 폭 | 판정 |
|---|---|---|---|---|---|
| FONT_SMALL | font0 | 8 | 8 | 8 | 일치 |
| FONT_NORMAL / NARROW / SHORT* / SHORT_NARROW(ER) | font7 | 8 | 8 | 8 | 일치 |
| FONT_SMALL_NARROW | font8 | 9 | 9 | 9 | 일치 |
| FONT_NARROWER | font2 | 11 | 11 | 11 (1자만 12, 배경색) | 일치 |
| FONT_SMALL_NARROWER | font1 | **11** | **12** | **12** | **불일치** |

- 발생 시점: 한글화 신규(`361f1e4a77`).
- 권장 수정: `DecompressGlyph_SmallNarrower`의 한글 분기 폭을 12로 맞춘다.

### E-04 `GetFontIdToFit`가 한글에서는 "더 좁은 폰트"가 아니라 더 넓은 폰트를 고름
- 심각도: 보통(잠재) / 분류: 출력 오류 / 신뢰도: 메커니즘 확정, 실제 발생 문자열은 일부만 확인
- 위치: `src/text.c:2634-2666` (`sNarrowerFontIds`, `GetFontIdToFit`), 호출부 59곳(`text.c` 제외, 24개 파일)
- 원인: 한글 폭이 NORMAL 8 → NARROW 8 → **NARROWER 11**, SMALL 8 → SMALL_NARROW **9** → SMALL_NARROWER **11/12**. 체인의 마지막 폰트는 측정 없이 반환되므로, 기본 폰트에서 넘치는 한글 문자열은 37.5% 더 넓게 출력된다.
- 패치 측 인지 여부: `GetDescriptionFontIdToFit`(`src/text.c:2683`)로 설명 4곳(요약 화면, 기술 떠올리기, 배틀 기술 정보)만 우회했다. 나머지 59곳은 원래 함수 그대로다.
- 현재 데이터로 확인한 범위:
  - 가방 기술머신 포켓(`item_menu.c:985`, 60/65px): TM/HM 158개 기술명 중 60px 초과 **0건** → 미발생
  - 가방 일반 포켓(`item_menu.c:1007`, 88px): 도구명 891종 중 초과 0건 → 미발생
  - 특성 팝업(`battle_interface.c:2785`, 80px): 특성명 314종 최대 64px → 미발생
  - 배틀 체력바 이름(`battle_interface.c:1920`, 55px): 종족명 최대 48px → 미발생
  - `party_menu.c:5540`(기술명 72px): 초과 2건이나 모두 Z기술(`섀도애로우즈스트라이크`, `하늘을태우는멸망의빛`)
- **미확인(실기·전수 측정 필요)**: 합성 문자열을 넘기는 호출부. 특히 `pokedex_plus_hgss.c:4087`(진화 조건 문장, 한 줄 폭으로 판정한 뒤 자동 줄바꿈)은 문장이 `230 - x`px를 넘으면 `FONT_SMALL_NARROWER`(11px 글자)로 바뀐다. 긴 진화 조건에서 글자가 커지고 줄 수가 늘 가능성이 높다. `map_preview_screen.c:454`, `money.c:202`, `pokemon_summary_screen.c:3328/3998`, `pokemon_storage_system.c:4112-4121`, `contest*.c`, `pokenav_*`, `player_pc.c`, `hall_of_fame.c:1166`도 같은 구조다.
- 발생 시점: 한글화 신규(폰트 폭 구성 `361f1e4a77`).
- 권장 수정: `GetFontIdToFit` 자체를 `GetDescriptionFontIdToFit`처럼 "실제로 더 좁게 측정될 때만 채택"하도록 바꾼다.

### E-05 박스 이름 길이 확장(8→16)으로 24바이트 버퍼에 25바이트 기록
- 심각도: 보통 / 분류: 코드 오류(버퍼 1바이트 초과) / 신뢰도: 확정(코드), 해당 화면 도달 가능성은 미확인
- 위치:
  - `include/pokemon_storage_system.h:8` (`BOX_NAME_LENGTH 16`)
  - `src/pokenav_conditions.c:27` (`locationText[3][24]`), `:441-452`
  - `src/use_pokeblock.c:103` (`locationStrings[3][24]`), `src/menu_specialized.c:1011-1022`
- 원인: 제어 코드 8바이트 + `BOX_NAME_LENGTH`까지 공백 패딩 16바이트 + EOS 1바이트 = **25바이트**. 영문판은 8+8+1=17바이트였다. 패딩 때문에 박스 이름 길이와 무관하게 매번 넘친다.
- 결과: EOS(0xFF)가 `locationText[loadId+1][0]`에 기록되고, `loadId == 2`일 때는 바로 뒤 배열 `nameText[0][0]`(`use_pokeblock.c`에서는 `monNameStrings[0][0]`)을 덮어 첫 슬롯 포켓몬 이름이 빈 문자열이 된다. 힙·스택 파괴는 아니고 같은 구조체 안의 인접 필드 오염이다.
- 발생 시점: 한글화 신규(`01913c9476 Expand Korean box names and restore rival name limit`).
- 권장 수정: 두 버퍼를 `8 + BOX_NAME_LENGTH + 1` 이상으로 키운다.
- 부수 사항: `BOX_NAME_LENGTH` 변경으로 `struct PokemonStorage` 크기가 늘어 영문 HnS 세이브와 레이아웃이 다르다(`save.c:97` STATIC_ASSERT는 통과 범위). 의도된 변경으로 보이나 세이브 호환 불가를 문서에 남길 필요가 있다.

### E-06 자동 줄바꿈이 둘째 바이트 0x37..0x41인 한글 뒤의 공백을 분리점으로 인식하지 못함
- 심각도: 낮음 / 분류: 코드 오류(로직) / 신뢰도: 확정(코드)
- 위치: `src/line_break.c:389-401` (`IsWordSplittingChar`)
- 현재 코드: `if (index > 0 && IsKoreanGlyph(src[index - 1])) return FALSE;`
- 원인: "바로 앞 바이트가 선두 바이트 범위면 지금 바이트는 둘째 바이트"라고 가정한다. 그런데 **둘째 바이트도 0x37..0x41일 수 있다.** 그런 글자 뒤의 공백·ZWS는 분리점에서 빠진다.
- 해당 글자 110자: `겜겝겟겠겡겨격겪견겯결낚난낟날낡낢남납낫났낭뒹듀듄듈듐듕드득든듣들릿링마막만많맏말맑맒맘븀븃븅브븍븐블븜븝븟비슨슬슭슴습슷승시식신싣울욹욺움웁웃웅워웍원월쩡쩨쩽쪄쪘쪼쪽쫀쫄쫌쫍퀄퀑퀘퀭퀴퀵퀸퀼큄큅큇핍핏핑하학한할핥함합핫` (`한 `, `들 `, `만 `, `할 `, `말 `, `난 ` 등 빈도 높은 어절 끝 포함)
- 영향: `BreakStringAutomatic` 사용처는 `battle_message.c:3784`(수동 줄바꿈이 없는 배틀 문구), `pokedex_plus_hgss.c:4092`(진화 조건), `overworld.c:3860`(`OW_SHOW_ITEM_DESCRIPTIONS`가 OFF라 비활성)이다. `battle_message.c` 리터럴 917개 중 수동 줄바꿈이 없는 것은 244개, 그중 해당 패턴은 10개이며 모두 208px 이내라 현재는 증상이 없다. 플레이스홀더 치환으로 길어진 문장과 도감 진화 문장에서 줄이 일찍 꺾이거나 한 줄이 넘칠 수 있다.
- 발생 시점: 한글화 신규(`8280caf163 Port #10429 ZWS with Korean text support`).
- 권장 수정: 문자열을 앞에서부터 순회하며 "둘째 바이트 여부" 비트맵을 만들거나 단어 분해 루프 자체를 2바이트 단위로 진행한다.

### E-07 점자 폭 계산에 한글 2바이트 규칙이 잘못 적용됨
- 심각도: 낮음 / 분류: 코드 오류 / 신뢰도: 확정(코드 + 61개 점자 문자열 전수 시뮬레이션), HnS 맵에서의 도달 가능성 미확인
- 위치: `src/text.c:2014-2016` (GetStringWidth 기본 분기), `src/scrcmd.c:2782` (`ScrCmd_braillemessage`), `src/scrcmd.c:4254`
- 원인: `GetStringWidth`가 폰트와 무관하게 `IsKoreanGlyph`를 적용한다. 점자 코드는 0x00..0x3F라서 `Y`(0x3B), `Z`(0x39), 숫자 기호(0x3A) 등이 선두 바이트로 오인되어 다음 글자 폭이 빠진다. 렌더러(`FontFunc_Braille`)는 1바이트씩 정상 출력하므로 창이 글자보다 좁아진다.
- 실측(계산): `Braille_Text_WXYZ`·`SealedChamber_OuterRoom_Braille_WXYZ` 실제 32px → 계산 24px, `Braille_Text_Everything` 80 → 72, `Braille_Text_ForYou` 64 → 56. 61개 중 4개가 1타일씩 좁아진다. 현재 데이터에서 EOS를 삼키는 사례는 없다.
- 점자 스크립트를 쓰는 맵은 Hoenn/FRLG 계열 11개이며 `*_hns` 맵에는 없다.
- 발생 시점: 한글화 신규(`361f1e4a77`).
- 권장 수정: `GetStringWidth`와 `GetGlyphWidth` 경로에서 `fontId == FONT_BRAILLE`이면 한글 결합을 건너뛴다.

### E-08 동적 플레이스홀더만 확장하고 바로 출력하는 경로에서 조사 코드가 누락됨
- 심각도: 낮음(통신·미니게임 한정) / 분류: 출력 오류(조사 누락) / 신뢰도: 확정(코드)
- 원인: `DynamicPlaceholderTextUtil_ExpandPlaceholders`는 `{DYNAMIC n}`만 치환한다. `{K_IGA}` 등(`FD 10..16`)은 그대로 남고, 렌더러는 `FD xx`를 건너뛰므로 조사가 통째로 빠진다.
- 위치(8곳):
  - `src/dodrio_berry_picking.c:4869`(`gText_FirstPlacePrize`), `:4878`(`gText_CantHoldAnyMore`), `:4880`(`gText_FilledStorageSpace`)
  - `src/pokemon_jump.c:3341`(`gText_AwesomeWonF701F700`), `:3354`(`gText_FilledStorageSpace2`), `:3367`(`gText_CantHoldMore`)
  - `src/union_room.c:4279`(`sText_OfferToTradeMon`, `src/data/union_room.h:226`)
  - `src/union_room_chat.c:2803`(`gText_PlayerSavedGame_Chat`, `src/strings.c:813`)
- 예: `"{DYNAMIC 0}{K_EULREUL} 선물!!"` → `나무열매 선물!!`
- 올바르게 처리한 사례: `src/pokemon_storage_system.c:4426-4427`은 동적 확장 뒤 `StringExpandPlaceholders`를 한 번 더 호출한다. `{DYNAMIC}`과 `{K_*}`가 함께 있는 15개 문자열 중 7개가 이 경로다.
- 발생 시점: 한글화 신규.
- 권장 수정: 위 8곳도 임시 버퍼에 동적 확장한 뒤 `StringExpandPlaceholders`를 거치게 한다.

### E-09 `{V_D_ARROW}`(0x38)가 한글 선두 바이트로 해석됨
- 심각도: 낮음(현재 비활성) / 신뢰도: 확정(코드)
- 위치: `src/battle_controller_player.c:2054`, `:2058`
- `" {V_D_ARROW}{UP_ARROW}"` → 글리프 `0x3879`(`놀`), `" {V_D_ARROW}{V_D_ARROW}"` → `0x3838`(`난`).
- `B_SHOW_PARTNER_TARGET`이 FALSE(`include/config/battle.h:338`)라 현재는 출력되지 않는다. 설정을 켜면 바로 드러난다.
- 발생 시점: 한글화 신규(코드 충돌).

### E-10 영문자 L·M·N·R로 끝나는 이름의 조사 판정 오류
- 심각도: 낮음 / 분류: 조사 오류 / 신뢰도: 확정(코드)
- 위치: `src/korean.c:8-16` (`sSingleByteJongTable`), `GetJongCode`
- 원인: 1바이트 문자는 숫자 0·1·3·6·7·8만 받침으로 처리하고 영문자는 전부 받침 없음으로 본다. `L(엘)`, `M(엠)`, `N(엔)`, `R(알)`로 끝나면 조사가 틀린다.
- 실제 데이터: `경험사탕M`, `경험사탕L`, `경험사탕XL`(`src/data/items.h:2058`, `2078`, `2098`) → `경험사탕L를`, `경험사탕M가`. 영문 닉네임도 같다.
- 권장 수정: 테이블에 `L, M, N, R`(대소문자)을 추가한다. (으)로 판정용으로 `L`은 종성 8(ㄹ)로 넣는다.

### E-11 `IsStringJapanese`가 한글 문자열을 일본어로 판정
- 심각도: 낮음(통신·레코드 믹싱 한정) / 신뢰도: 확정(코드)
- 위치: `src/string_util.c:769-781`
- 원인: `*str <= JAPANESE_CHAR_END(0xA0)`이면 일본어로 본다. 한글 선두 바이트 0x37..0x41과 둘째 바이트 상당수가 여기에 걸려 한글 이름은 사실상 항상 TRUE다.
- 호출부: `frontier_util.c:2406`, `record_mixing.c:676/838/843`, `mauville_old_man.c:795/821/834/888`, `tv.c:3762/3860/3870`. 한글판끼리 레코드 믹싱·통신 멀티 기록을 주고받으면 한글 이름이 `{JPN}`으로 감싸져 일본어 글리프로 깨지거나 `친구` 등으로 치환된다.
- 발생 시점: 원본 함수이나 한글 인코딩 도입으로 생긴 신규 부작용.

---

## 2. 의심·잠재 문제 (현재 데이터로는 미발생 또는 미확인)

| ID | 내용 | 위치 | 비고 |
|---|---|---|---|
| S-01 | 선두 바이트 바로 뒤가 EOS이면 렌더러·폭 계산이 EOS를 삼키고 문자열 밖을 계속 읽음. 한글 중간에서 바이트 단위로 잘린 이름에서 발생 | `src/text.c:1387-1392`, `:2014-2016`, `:1912` | 방어 코드 없음. `GetStringJongCode`와 `line_break.c`의 `GetSubstringWidth`/`StripLineBreaks`는 경계 검사 있음 |
| S-02 | NPC 트레이너 포켓몬의 OT 이름이 7바이트로 잘림. 4자 이상 한글 이름은 글자 중간에서 끊겨 S-01 조건이 됨 | `src/trainer_util.c:232`, `src/battle_partner.c:66/93` | 트레이너 포켓몬의 OT를 표시하는 화면이 없어 현재 노출 경로는 확인되지 않음. 교환 NPC(`src/data/trade.h` 27건)는 OT 최대 7바이트, 닉네임 최대 8바이트로 정상 |
| S-03 | 한글 폰트 배열 범위 밖 인덱스. 폰트는 2,608글리프인데 ID `0x4130..0x41FF`(인덱스 2,608~2,815)에 상한 검사가 없음 | `src/text.c:2254` 등 `DecompressGlyph_*` 9곳 | charmap 최대 ID가 `0x4128`(인덱스 2,600)이라 정상 문자열로는 도달 불가. 깨진 데이터에서만 ROM 인접 영역을 글리프로 읽음(크래시 아님) |
| S-04 | `GetGlyphWidth_*`에 2바이트 전체 ID를 넘기면 `IsKoreanGlyph(0x37xx)`가 FALSE가 되어 라틴 폭 테이블 범위 밖을 읽음 | `src/text.c:2296` 등 | 현재 호출부 4곳은 모두 선두 바이트만 넘겨 안전. API 계약이 암묵적임 |
| S-05 | 일본어 모드에서 0x37..0x41(が~だ) 폭이 한글 폭으로 반환됨(SMALL_NARROW 9, NARROWER 11, SMALL_NARROWER 12, SHORT 계열은 표 대신 8) | `GetGlyphWidth_*` 전체 | 일본어 이름은 통신으로만 유입 |
| S-06 | `StringCopyUppercase`가 둘째 바이트 0xD5..0xEE를 대문자 코드로 바꿔 한글을 훼손 | `src/string_util.c:912` | 현재 호출부 없음 |
| S-07 | `PLACEHOLDER_ID_EUNNEUN`~`AYA` 정의가 실제 테이블보다 1씩 작음(0x0F~0x15 vs 실제 0x10~0x16). 0x0F는 실제로는 `K_GIRL_CALL` | `include/constants/characters.h:273-279`, `src/string_util.c:635-642` | 사용처 0곳이라 동작 문제 없음. `PLACEHOLDER_ID_BOY_CALL`(0x17)만 사용되며 charmap과 일치. 정의를 고치거나 삭제 권장 |
| S-08 | 미할당 코드의 `gConvertKoreanToUnicodeTable` 값이 0xFFFF라 `% 28 = 15`가 되어 받침 있음으로 판정 | `src/korean.c:47-50` | `0x3700`, `0x37F0..0x37FF`, `0x4129..0x41FF` 등 미할당 코드에만 해당 |
| S-09 | 복합 모음 자모 7자(`ㅘㅙㅚㅝㅞㅟㅢ`, `0x411D`~`0x4127` 일부)가 5개 한글 폰트 모두에서 빈 글리프 | `graphics/fonts/font{0,1,2,7,8}_korean.png` | 문자열 사용처 0건. 이름 입력은 조합형이라 단독 입력 경로가 없는 것으로 보이나 실기 확인 권장 |
| S-10 | charmap의 점자 문자 64개(`'⠀' = 37 00` ~ `'⠿' = 37 3F`)가 한글 `0x3700..0x373F`와 같은 바이트열 | `charmap.txt:3552-3615` | 소스에서 사용 0건(`.braille` 지시자는 preproc 내장 표 사용). 실수로 `_("⠁")`를 쓰면 `가`가 출력됨 |
| S-11 | 폰트 높이 변경: FONT_SMALL 12→13, FONT_SMALL_NARROW 8→13, FONT_SMALL_NARROWER 8→14. 개행 간격과 `list_menu` 행 높이가 바뀜 | `src/text.c:119-250` | 여러 줄 FONT_SMALL 텍스트의 세로 넘침 여부는 창별 실측 필요(본 범위에서 미측정) |
| S-12 | `maxLetterWidth` 5/6→8 변경으로 `FONTATTR_MAX_LETTER_WIDTH` 기반 창 폭 계산이 달라짐 | `src/main_menu.c`, `src/oak_speech_hns.c`, `src/script_menu.c`, `src/menu.c`, `src/dexnav.c:448-449` | DexNav는 `DEXNAV_ENABLED FALSE`라 비활성. 나머지는 창이 넓어지는 방향 |
| S-13 | 이름 뒤 기호(`♂`, `♀`, `!` 등)는 받침 없음으로 처리 | `src/korean.c:117-121` | 문체 문제 수준 |
| S-14 | `StringExpandPlaceholders(dest, …)`를 이어 붙이기 위치에서 호출하면 앞부분 글자를 보지 못해 조사 판정이 "받침 없음"으로 고정 | `src/string_util.c:402-407` | 주석에 명시된 설계 한계. 문자열 맨 앞에 조사 코드가 오는 호출부만 해당 |

---

## 3. 기존(업스트림/HnS) 문제로 판단한 것

- `GetExtCtrlCodeLength`의 `EXT_CTRL_CODE_SPEAKER` 길이가 1(`src/string_util.c:811`)이라 `StripExtCtrlCodes`·`StringCompareWithoutExtCtrlCodes`가 화자 ID 바이트를 남긴다. 렌더러와 `GetStringWidth`는 인자를 소비한다. 한글판은 `GetStringJongCode`에서만 길이 2로 보정했다(`src/korean.c:97-99`).
- `GetStringWidth`가 `{STR_VAR_n}` 외 플레이스홀더를 만나면 0을 반환(`src/text.c:1890-1904`). 미확장 `{K_*}`가 있는 문자열을 재면 0이 된다.
- `line_break.c`가 제어 코드 인자 바이트 0x00을 공백으로 오인할 수 있는 구조(업스트림 동일).
- `POKEMON_NAME_LENGTH 13`은 기준본 이전 HnS 이력(`06d817bd1b Expanded species names` 계열)에서 온 값으로, 한글화 변경이 아니다.

---

## 4. 확인 후 정상으로 판정한 항목

| 항목 | 결과 |
|---|---|
| charmap 항목 수 | 3,565개(기준본 1,093개). 파싱 실패 0, **같은 키 중복 정의 0** |
| 한글 음절 | 2,350자, `0x3701..0x40C7`. 자모 40자 `0x4101..0x4128` |
| 한글 둘째 바이트 범위 | 선두 0x37: `0x01..0xEF`, 0x38~0x3F: `0x01..0xEF`, 0x40: `0x01..0xC7`, 0x41: `0x01..0x28`. **0xF0 이상 0건** → EOS(FF)·개행(FE)·`\p`(FB)·`\l`(FA)·FC·FD·F7~F9와 충돌 없음. `StringLength`, `StringCopy*`, `StringCompare*`, `StripExtCtrlCodes`, `StringLineLength`, `CountLineBreaks`, `StringHasManualBreaks` 등 바이트 단위 종료 검색 루틴은 안전 |
| 둘째 바이트 0x00 | 한글에는 없음(`37 00`은 점자 공백 전용, 미사용) → 공백 오인 없음 |
| `gConvertKoreanToUnicodeTable` | 2,816(0xB00)항목으로 `0x3700..0x41FF` 전 구간 포함. charmap 2,350자와 **불일치 0** |
| `gConvertUnicodeToKoreanTable` | 11,172항목(유니코드 한글 전 구간), charmap과 불일치 0. 미지원 음절은 0xFFFF이며 이름 입력에서 `== 0xffff` 검사함 |
| `gConvertJongToChoTable` | 29항목(끝에 -1 종료). `GetJong()`의 0xFF 반환은 `naming_screen.c:2202`, `2230`에서 검사함 |
| 한글 폰트 데이터 | 5종 모두 256×2608px = 2,608글리프(`.latfont` 166,912바이트). 필요 최대 인덱스 2,600 이내. 할당된 2,390자 중 빈 글리프는 S-09의 7자뿐 |
| 조사 플레이스홀더 대응 | `K_*` = `FD 0F..17` ↔ `GetExpandedPlaceholder` 테이블 `[0x0F]`~`[0x17]` 일치. 배틀 `B_TXT_*` = `FD 35..3B` ↔ `battle_message.h:71-77` 일치, 필드에서 쓰면 `funcs[id-0x25]`로 같은 함수에 연결됨. `B_ATK_TRAINER_NAME` 이후 +7 이동분도 charmap과 헤더 일치 |
| 조사 로직 | 은/는, 이/가, 을/를, 와/과, 아/야, (이), (으)(ㄹ 받침 예외) 모두 정상. 숫자 0·1·3·6·7·8 받침 처리 정상. 색상 등 제어 코드와 ZWS는 건너뜀 |
| `GetStringJongCode` 경계 | `start`/`end` 밖을 읽지 않음. 미확장 토큰은 받침 없음 처리 |
| 음유시인 구분자(0x37) | `mauville_old_man.c`가 비트맵(`sBardWordDelimiters`)으로 구분해 한글 선두 바이트 0x37과 혼동하지 않음 |
| 이름 입력 버퍼 | 내부 2바이트/글자, `textBuffer[40]`. 최대 글자 수 플레이어·라이벌 3(6바이트 ≤ 7), 포켓몬 6(12바이트), 박스 8(16바이트 ≤ `BOX_NAME_LENGTH`) → 넘침 없음 |
| 박스 제목 스프라이트 | 64px(스프라이트 2개), 한글 8자 = 64px로 맞음 |
| `tools/preproc` | 한글 관련 변경 없음(업스트림 포팅 커밋 5건뿐). UTF-8 한글은 charmap 조회로 2바이트 출력 확인 |
| `src/text_window.c`, `src/menu.c` | 한글 관련 로직 변경 없음(INCGFX 전환, HnS 메시지 박스 타일, 미사용 함수 삭제) |
| charmap 이름 변경 | `FONT→SIZE`, `RESET_FONT→RESET_SIZE`, `SHIFT_RIGHT→SHIFT_TEXT`, `MUS_DESERT→MUS_ROUTE111`, `POKE` 삭제. 옛 이름을 쓰는 문자열 0건 |
| `RenderTextHandleBold` | 숫자 전용(일본어 굵은 폰트)이라 한글 무관 |
| `GetStringWidthFixedWidthFont` | 호출부 없음 |

## 5. 검증하지 못한 항목

- 실기 화면 확인 전부(E-01, E-03, E-04의 실제 모습).
- `GetFontIdToFit` 호출부 59곳 중 합성 문자열을 쓰는 곳의 전수 폭 측정.
- S-11(폰트 높이 변경)에 따른 창별 세로 넘침.
- `union_room_chat.c` 채팅 키보드, `easy_chat.c`, `mail.c`의 한글 처리(범위 밖, `StringLength_Multibyte`가 한글을 2로 센다는 점만 확인).
- `{K_*}` 코드가 들어간 C 문자열 전체의 "출력 전 `StringExpandPlaceholders` 통과 여부"(E-08은 `{DYNAMIC}` 동반 15건만 전수 확인).

## 6. 수정 우선순위

1. **E-01** `~` 코드 이전 — 기술 설명 37개 등 일반 플레이에서 바로 보임
2. **E-02** NBSP 치환 제거(E-01과 같은 코드 0x39, 함께 처리)
3. **E-05** 24바이트 버퍼 확장
4. **E-04** `GetFontIdToFit` 선택 규칙 수정, **E-03** 폭 12로 통일
5. **E-06** 줄바꿈 분리점 판정, **E-08** 조사 누락 8곳, **E-10** 영문자 받침 테이블
6. **E-07** 점자 폭, **E-09**, **E-11**, S-01 방어 코드(선두 바이트 뒤 EOS 검사)
