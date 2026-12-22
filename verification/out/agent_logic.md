# 로직·데이터 변경 검증 보고서 (agent_logic)

- 검증 대상: `/home/user/kor-verify` @ `0ab51b38e5` (integration/korean-localization)
- 비교 기준: `origin/master`(167aa6d537, 영문 HnS 2.0.6) / `e32e278909`(한글화 직전 영문) / `1821fd6749`(Gorunit1 워크트리 업로드) / `4ea995b104`(엔진 포팅 완료 시점)
- 방법: 전부 **정적 분석**(git diff + 자체 스크립트). 빌드·실행·mGBA 검증은 하지 않았다. 아래 "확정"은 "코드상 확정"을 뜻하며 실기 확인은 별도다.
- 대상 저장소는 수정하지 않았다. 산출물은 `verification/tools/agent_logic_*.py`, `verification/out/agent_logic_*`에만 있다.

## 0. 결론

1. 마지막 33개 커밋(`4ea995b104..HEAD`)은 이벤트 스크립트 로직, map.json, 트레이너 파티 데이터를 바꾸지 않았다. 스크립트 476개 파일의 비텍스트 변경 0줄, map.json 변경 0개, .party 5개 파일 1,538명의 Name 외 필드 변경 0건이다.
2. 번역 작업이 로직을 바꾼 것으로 확정된 곳은 1건이다(L-01, 사천왕·챔피언 재대결 5개 방에 upstream이 삭제한 조건이 남음).
3. 이름이 한글이 되면서 깨진 영문 전제 로직이 2건 확정됐다(L-02 도감 이름 검색·가나다순, L-03 엘리베이터 층 선택지).
4. 그 밖에 낮은 심각도의 코드·데이터 이슈 8건이 있다(L-04 ~ L-11).

## 1. 검사 범위와 완료 수

| 항목 | 전체 대상 | 검사 완료 | 결과 |
|---|---|---|---|
| ① 비텍스트 변경 56개 파일 (4ea..HEAD) | 56 | 56 | 34개(일반 33 + easy chat 관련 1)는 실제 diff/정규화 diff를 읽음. easy chat 데이터 22개는 스크립트로 구조만 검사 |
| ② 스크립트 로직 master→HEAD | 변경 607개 파일, 비텍스트 1,251줄(기계적 821 + 비기계적 430) | 비기계적 430줄 전부 열람 | 번역 유래 변경 10줄(5개 파일, L-01), 나머지는 포팅·HnS 수정 |
| ② 스크립트 로직 4ea→HEAD | 476개 파일 | 476 | 비텍스트 변경 0줄 |
| ② 스크립트 로직 master→1821 (Gorunit1 초기 업로드) | 77개 파일 | 77 | 비텍스트 19줄(8개 파일) |
| ② 텍스트 블록 구조 (라벨별 `$` 종결, 빈 블록) | HEAD 텍스트 라벨 17,537개 | 17,537 | 종결 누락 4건은 모두 `#if` 분기로 인한 파서 오탐(수동 확인), 실제 문제 0건 |
| ③ map.json master→HEAD | 99개 | 99 | 변경 필드는 graphics_id 70, music 45, local_id 6, write_specialvar_iseffect 3, x좌표 1뿐. 스크립트명·플래그·시야·워프 변경 0건 |
| ③ map.json 4ea→HEAD / master→1821 | 0개 / 10개 | 전부 | 구조 변경 0건(10개는 공백 차이) |
| ④ .party 필드 비교 4ea→HEAD | hns 651, emerald 855, partners 6, frlg 624, debug 2 | 전부 | Name만 50건 변경(hns 49, partners 1). ID 수·순서 동일 |
| ④ .party 필드 비교 master→HEAD | hns 651, emerald 855, partners 7→6 | 전부 | hns 281명에서 Pic/Gender/Class/Music 변경. 모두 포팅 세션의 의도적 커밋(아래 3절) |
| ⑤ 멀티초이스 `script_menu.h` | 178개 리스트 | 178 | 항목 수·순서 불일치 0건. 텍스트 문제 4건(L-03, L-08) |
| ⑤ 챌린지 메뉴 / 옵션 메뉴 / 시작 메뉴 | 문자열 291 / 105 / 16 | 전부 | 순서 불일치 0건 |
| ⑥ `StringCompare` 계열 호출 | 39곳 | 39 | 문제 2건(L-02 검색은 별도 매크로, L-07 이름 리스트) |

## 2. 발견 사항

### L-01 사천왕·챔피언 재대결이 upstream 2.0.6과 다른 조건으로 PostOBC 팀을 사용
- 심각도: 보통 / 분류: 코드 오류(스크립트 로직) / 확정(코드) / 발생 시점: **한글화 신규**(1821fd6749 업로드 시점부터)
- 위치: `data/maps/PokemonLeague_{Wills,Kogas,Brunos,Karens,Champions}Room_hns/scripts.inc`, 각 `*Rematch` 라벨 (예: BrunosRoom 26~27행)
- 현재 상태:
  ```
  goto_if_ge VAR_SINJOH_STORYLINE, 13, ..._BrunoRematchPostOBC
  goto_if_ge VAR_ALOLA_STATE, 4, ..._BrunoRematchPostOBC      ← upstream에서 삭제된 줄
  goto_if_set FLAG_USED_TELEPORTER, ..._BrunoRematchPostOBC   ← upstream에서 삭제된 줄
  ```
- 원인: upstream 커밋 `7eab2dac86`("Postobc parties are only post-sinjoh, unaware of isles or teleporter", 2026-09-12)이 7개 파일에서 이 조건을 삭제했다. 한글판은 MtSilver_SummitDay와 FightingDojoVIP 2개 파일만 반영됐고, 리그 5개 방은 삭제 전 버전 위에 번역된 파일이 덮어쓴 것으로 보인다. `origin/master`와 `1821fd6749`의 스크립트 로직 차이 19줄 중 10줄이 이것이다.
- 발생 상황: 관동 챔피언 달성 후, 신오 스토리(VAR_SINJOH_STORYLINE 13) 이전이라도 알로라 섬 진행(VAR_ALOLA_STATE≥4) 또는 텔레포터 사용 이력이 있으면 재대결이 강화 파티(PostOBC)로 나온다. 영문 2.0.6에서는 일반 재대결 파티다.
- 권장 수정: 5개 파일에서 두 줄씩 삭제한다(챔피언 방은 `LanceRematch` 라벨).
- 근거: `out/agent_logic_scriptdiff_master_1821.txt`, `out/agent_logic_scriptdiff_master_HEAD.txt`, `git show 7eab2dac86 --stat`

### L-02 도감 검색의 이름 필터가 항상 0건, "가나다순"이 실제로는 영문 알파벳순
- 심각도: 보통 / 분류: 코드 오류(영문 전제 로직) / 확정(코드) / 발생 시점: 한글화 신규(이름 테이블 한글화의 부작용)
- 위치: `src/pokedex.c:826-846` `sLetterSearchRanges`, `:5033-5047` `DoPokedexSearch`, `:2177` `ORDER_ALPHABETICAL`, `src/data/pokemon/pokedex_orders.h` `gPokedexOrder_Alphabetical`, `src/strings.c:98,103-111,136`
- 현재 상태:
  - 이름 검색은 `GetSpeciesName(species)[0]`이 `CHAR_A`~`CHAR_Z`/`CHAR_a`~`CHAR_z` 범위인지 본다. 한글 이름의 첫 바이트는 0x37~0x40이라 ABC~YZ 어느 그룹에도 들어가지 않는다.
  - 정렬 옵션 제목은 "가나다순"(설명도 "가나다순으로 표시합니다")인데 순서 테이블은 `NATIONAL_DEX_ABOMASNOW, ABRA, ABSOL…`로 master와 동일한 영문 알파벳순이다.
- 발생 상황: HGSS 도감의 검색 화면(`TryLoadSearchMenu_HGSS` 경유)에서 이름을 "ABC" 등으로 지정하면 결과가 없고, 정렬을 "가나다순"으로 하면 한글 기준으로는 뒤섞인 순서가 나온다.
- 권장 수정: 순서 테이블을 한글 이름 기준으로 다시 생성하고, 이름 그룹을 초성 묶음(ㄱ·ㄴ·ㄷ…)으로 바꿔 첫 음절의 초성으로 판정한다(`gConvertKoreanToUnicodeTable` 활용). 당장은 이름 검색 옵션을 숨기는 방법도 있다.
- 근거: 코드 열람. 실기 확인 필요(검색 화면 진입 조건, 결과 0건 메시지).

### L-03 금빛시티 백화점 엘리베이터 층 선택지가 "현재 N단째"로 표시
- 심각도: 보통 / 분류: 출력 오류(문자열 공유) / 확정(코드) / 발생 시점: 한글화 신규
- 위치: `src/strings.c:1029-1034` `gText_Floor1..6`, `:1284` `gText_Floor0`, `src/data/script_menu.h:1199` `MultichoiceList_7Floors`(및 `_5Floors`), 사용처 `data/maps/GoldenrodCity_DepartmentStoreElevator_hns/scripts.inc:44`
- 현재 상태: `gText_Floor1..7`은 배틀피라미드 시작 메뉴(`src/start_menu.c:176-`)와 HnS 엘리베이터 멀티초이스가 함께 쓴다. 영문 "Floor 6"은 양쪽에 맞지만 한글 "현재 6단째"는 피라미드용이다. 엘리베이터에는 "현재 6단째 / 현재 5단째 / … / 현재 1단째 / 0층 / 그만둔다"가 나온다.
- 선택 인덱스와 `switch VAR_RESULT` 대응은 정상이다(0=F6 … 6=F0, 7=취소).
- 권장 수정: 엘리베이터용 문자열("6층"…"1층")을 따로 만들어 `MultichoiceList_7Floors`/`_5Floors`가 참조하게 한다. `MultichoiceList_Floors`의 "5층" 표기와 맞춘다.

### L-04 배틀돔 트레이너 카드의 "희귀 기술" 점수만 누적 방식으로 바뀜
- 심각도: 낮음 / 분류: 코드 변경(번역과 무관) / 변경 자체는 확정, 영향은 의심 / 발생 시점: 한글화 브랜치 신규(`00bbee4b78`)
- 위치: `src/battle_dome.c:4299` `DisplayTrainerInfoOnCard`
- 현재 상태: `allocatedArray[k] += (move != MOVE_NONE && IsDomeRareMove(move)) ? 1 : 0;` 같은 switch의 나머지 14개 항목은 모두 `=` 대입이다.
- 원인: 엔진의 원래 코드는 전 항목이 `=`라 마지막 포켓몬의 마지막 기술만 반영된다(엔진 자체 버그로 보임). 한글화 커밋이 RARE 한 항목만 `+=`로 고쳐 항목 간 스케일이 달라졌다(RARE는 최대 12, 나머지는 0/1).
- 발생 상황: 배틀돔 대진표의 트레이너 카드에서 배틀 스타일 문구가 "희귀 기술" 계열로 치우칠 수 있다. 승패 로직에는 영향이 없다.
- 권장 수정: 원복(`=`)하거나 전 항목을 `+=`로 통일한다. 어느 쪽이 의도인지 결정이 필요하다.

### L-05 도감 크기 비교 화면 제목에 플레이스홀더가 전개되지 않음
- 심각도: 낮음 / 분류: 출력 오류 / 코드는 확정, 화면 도달 여부는 의심 / 발생 시점: 한글화 신규(`1821fd6749`)
- 위치: `src/strings.c:75` `gText_SizeComparedTo = "{K_WAGWA} {PLAYER}의 크기 비교"`, 사용처 `src/pokedex_plus_hgss.c:4649-4650`, `src/pokedex.c:3846-3847`
- 현재 상태: `StringCopy`(전개 없음) 후 `StringAppend(playerName)`. 텍스트 렌더러는 미전개 `PLACEHOLDER_BEGIN`을 건너뛰므로 " 의 크기 비교홍길동"처럼 조사와 이름이 빠지고 이름이 문장 끝에 붙는다.
- 도달 경로: `Task_LoadSizeScreen`은 울음소리 화면에서 `screenSwitchState == 3`일 때만 호출된다. HGSS 도감에서 이 경로가 열려 있는지는 확인하지 못했다.
- 권장 수정: 포켓몬 이름을 `gStringVar1`에 넣고 "{STR_VAR_1}{K_WAGWA} {PLAYER}의 크기 비교"를 `StringExpandPlaceholders`로 전개한다. `StringAppend(playerName)`은 제거한다.

### L-06 `StringExpandPlaceholders`가 이어 붙이기 위치의 앞 글자를 보지 않게 바뀜
- 심각도: 낮음(잠재) / 분류: 코드 변경 / 확정(코드), 현재 피해 사례 0건 / 발생 시점: 한글화 브랜치 신규(`8bcc2e2a62`)
- 위치: `src/string_util.c:350-407`, `src/korean.c:68` `GetStringJongCode`
- 내용: 이전에는 `dest-2`, `dest-1`을 읽어 받침을 판정했다(버퍼 앞 침범 가능, 제어코드 오인). 지금은 이번 호출이 쓴 범위만 본다. 따라서 `src`가 조사 플레이스홀더로 시작하면 항상 받침 없음으로 처리된다.
- 전수 검색 결과 조사로 시작하는 문자열은 2개다. `sRadioText_OPT_MaryIs`는 한 버퍼에 합친 뒤 전개하도록 `pokenav_radio.c`가 함께 고쳐져 정상이다. `gText_SizeComparedTo`는 L-05다.
- 버퍼 검토: 라디오 `lineBuffers[40]`은 최장 맵 이름 17바이트 + 술어 19바이트 + EOS = 37바이트로 여유가 있다.
- 권장: 앞으로 "이름 복사 → 조사 문자열 전개" 패턴을 쓰지 않도록 주석이나 문서에 남긴다.

### L-07 이상한 알 색이 다른 포켓몬 이스터에그가 대부분 발동 불가
- 심각도: 낮음 / 분류: 기능 도달 불가 / 리스트·제한은 확정, 입력 가능 여부는 의심 / 발생 시점: 한글화 신규
- 위치: `src/scrcmd.c:1752-1797` `sOddEggShinyNameList`, `IsPlayerNameInShinyList`; `src/naming_screen.c:2607` 플레이어 이름 `maxChars = 3`
- 내용: 플레이어 이름이 영문 개발자 이름 37개 중 하나와 일치하면 이상한 알이 색이 다른 포켓몬으로 고정된다(Route34 키우미집 `giveoddegg`). 한글판은 이름이 3글자 제한이라 "Zee", "Dyn" 외에는 입력할 수 없어 보인다.
- 권장: 의도된 기능이면 한글 이름을 추가하고, 아니면 그대로 둔다(게임 진행에는 영향 없음).

### L-08 멀티초이스 텍스트 오류 (순서·개수는 정상)
- 모두 낮음 / 분류: 오탈자·번역 오류 / 확정(코드) / 한글화 신규
- `gText_Knowledge = "지시"` (`src/strings.c:1295`, `MultichoiceList_ElderQuiz4`): 원문 "Knowledge", 선택지가 "애정 / 폭력 / 지시"로 나온다. "지식"의 오타로 보인다. 이 리스트를 참조하는 맵 스크립트는 상수명 검색으로 찾지 못해 도달 여부는 미확인이다.
- `MultichoiceList_GameCornerCoins` (`script_menu.h:302`): "50개 1000원 / 500개 10000원 / 1000개 10000원…". 영문 HnS는 ¥500 / ¥5,000이라 앞 두 항목의 가격 표기가 다르다. Mauville 게임코너 전용이라 HnS에서는 미참조다.
- `MultichoiceList_Mechadoll4_Q2`: "Same number" → "같은 가격"(오역). 트레이너힐 전용이라 HnS 미참조다.
- `sDesc_RandomStatic[1]` (`src/challenge_menu.c`): 영문은 "이름 있는 포켓몬·카지노·배회 포켓몬 등은 바뀌지 않는다"인데 한글은 "고정·선물 포켓몬을 바꿉니다. 첫 포켓몬은 별도 설정을 따릅니다."로 뜻이 다르다. 의도적 수정인지 확인이 필요하다.

### L-09 `characters.h`의 조사 플레이스홀더 상수가 실제 테이블과 1씩 어긋남
- 심각도: 낮음(잠재) / 확정(코드) / 발생 시점: 한글 패치 기반 코드(기존)
- 위치: `include/constants/characters.h:273-279` (`PLACEHOLDER_ID_EUNNEUN 0xF` … `PLACEHOLDER_ID_AYA 0x15`), 실제 테이블 `src/string_util.c:635-642` (`0x0F`=GirlCall, `0x10`=EunNeun … `0x16`=Aya)
- 현재 이 상수들은 어디서도 쓰이지 않아 동작에는 영향이 없다. 나중에 쓰면 조사가 한 칸씩 밀린다. 값을 0x10~0x16으로 고치고 `PLACEHOLDER_ID_GIRL_CALL 0x0F`를 추가하는 편이 안전하다.
- 참고: `K_BOY_CALL`을 FD 0E → FD 17로 옮긴 수정(`bcfab9778f`)은 타당하다. 이전에는 `[0x0E]`가 `PLACEHOLDER_ID_REGION`과 겹쳐 `{REGION}`이 "형/누나"로 전개됐다. `data`와 `src` 전체에서 조사로 시작하는 문자열 외의 충돌은 찾지 못했다.

### L-10 한글 이름이 "일본어 이름"으로 판정될 수 있는 휴리스틱 (통신·레코드 믹싱 한정)
- 심각도: 낮음 / 의심(정적 추정, 실행 미확인) / 발생 시점: 기존 엔진 구조 + 한글 2바이트 인코딩
- 위치: `src/string_util.c:769` `IsStringJapanese`(0xA0 이하 바이트가 있으면 일본어), `src/international_string_util.c:148` `ConvertInternationalPlayerName`(6바이트 미만이면 일본어 변환)
- 사용처: `record_mixing.c:676,838,843`, `tv.c:3762-3920`, `mauville_old_man.c:795-888`, `frontier_util.c:2406`, `menu_specialized.c:257`, `party_menu.c:1229`, `player_pc.c:745`
- 내용: 한글 글자의 선두 바이트(0x37~0x41)는 이 판정에 걸린다. 메일 쪽은 이름을 6바이트로 패딩해 저장하고(`mail_data.c:65`, `scrcmd.c:1457`) 읽을 때도 보정(`mail.c:689`)해서 처리돼 있다. 나머지는 통신이나 레코드 믹싱으로 받은 데이터에만 적용되는 경로라 싱글 플레이에서는 타지 않는 것으로 보이나 확인하지 못했다.

### L-11 참고: 번역되지 않은 채 남은 데이터 (다른 에이전트 범위와 겹침)
- `src/data/trainers_hns.party`: Name이 영문인 트레이너 67명(`{B_RIVAL_NAME}` 18, `???` 3 제외 후 집계. GRUNT, ARCHER, SAWYER 등).
- `src/data/script_menu.h`: FRLG 전용 리스트(Seagallop, 게임코너 경품, 갈증 소녀 등)와 `sSeagallopDestStrings`의 FOUR~SEVEN ISLAND는 영문이다. HnS 맵에서 참조하지 않는다.
- `src/data/items.h`: 비활성 `#else` 분기의 영문 설명 83줄. 확인한 3건(다이브볼, 얼음상태치료제, 플러스파워)은 현재 설정에서 한글 분기가 활성이다. 나머지는 개별 확인하지 않았다.

## 3. 정상으로 확인한 것

### 3.1 56개 파일 (4ea..HEAD)
| 파일 | 판정 |
|---|---|
| `charmap.txt`, `characters.h`, `string_util.c` (K_BOY_CALL 0x17) | 타당한 버그 수정 (L-09 참고) |
| `korean.c`, `korean.h`, `battle_message.c` (`GetStringJongCode`) | 범위 밖 읽기 제거, 제어코드·미완성 토큰 처리. `sizeof` → `ARRAY_COUNT` 수정은 기존 OOB 수정. 문제 없음 |
| `battle_controller_player.c` | 버퍼 확대(`pwr_num[4]`, `acc_desc[9]`). "명중률: "은 9바이트로 맞음 |
| `berry.c` | 변이 열매 이름 인수 수정. upstream과 동일한 정상 수정 |
| `item.c` | HnS에서 복수형 "s" 미부착. 의도대로 |
| `main_menu.c`, `oak_speech_hns.c` | 기본 이름 복사 시 EOS 뒤 읽기 방지. 정상 |
| `mail.c`, `scrcmd.c` | 대여 포켓몬 OT/닉네임 한글화와 구버전 세이브 호환("KENYA", "SHUCKIE", "RUDY" 병행 비교). 고정 크기 배열 길이 충분 |
| `contest.c` | 우승 닉네임 10바이트 절단 시 2바이트 문자 중간 절단 방지. 정상 |
| `berry_blender.c` | NPC 이름 표시용 매핑. 정상 |
| `mauville_old_man.c` | 음유시인 가사의 한글 2바이트 처리, 0 나눗셈 방지. HnS 미도달 맵 |
| `easy_chat.c` | 알파벳 행 4→3, 열 좌표, 대문자 변환 제거. `sAlphabetGroupIdMap`, 커서 한계, `GetLastAlphabetColumn` 일관됨 |
| `easy_chat.h`, `trainer_card.c` | `EC_MAX_WORDS_IN_GROUP` 270→338(ㅇ 그룹 338개와 일치), 프로필 버퍼 13→15 |
| `pokedex_plus_hgss.c` | 좌표 29→32, 특성 설명 프린터 교체, 메가 전진화 아이템 인덱스 수정(`formChanges[i]`), 진화 조건 문구 |
| `option_menu.c` | 배틀 애니메이션 선택지 전용 배열 추가. 인덱스 의미 동일 |
| `pokenav_radio.c` | 한국어 어순에 맞춘 조립 순서 변경. 버퍼 여유 확인 |
| `species_info/gen_1,2,4,5`, `shared_dex_text.h` | 폼별 도감 설명 인수 추가뿐. 능력치·특성·타입 변경 없음 |
| `moves_info.h`(18줄), `items.h`(6줄) | 문자열 연결 구조 변경뿐 |
| `trainers_hns.party`(98줄), `battle_partners.party`(2줄) | Name만 변경 |
| `data/text/pc_transfer.inc` | 문자열 줄 수 4→3. 로직 없음 |
| easy chat 그룹 22개 + `words_by_letter.h` | 아래 3.2 |

### 3.2 Easy Chat
- `EC_WORD_*` 상수 1,037개는 4ea·master와 동일하다(추가된 것은 `EC_WORD_BUFFER_LENGTH`뿐).
- 18개 단어 그룹 1,008개 항목: 지정자 집합, `.enabled`, 개수가 4ea·master와 같고 `alphabeticalOrder`는 각 그룹에서 순열을 이룬다.
- 포켓몬·기술 그룹 4개(154/200/202/251개): 집합은 같고 나열 순서만 바뀌었다. 이 그룹의 단어 값은 종·기술 ID 자체라 저장 데이터나 스크립트 참조에 영향이 없다.
- 스크립트·기본 메일·미스터리 기프트 문구는 상수명으로 참조하므로 다른 단어를 가리키게 된 경우는 없다. 각 상수의 한글 뜻이 원문과 맞는지는 검토하지 않았다.
- 초성별 테이블 내용은 `out/agent_names_easychat.txt`(다른 에이전트 산출물) 결과를 그대로 인용했고 재검증하지 않았다.

### 3.3 이벤트 스크립트 (master→HEAD 비기계적 430줄)
전부 아래 중 하나로 분류됐다.
- 엔진 포팅: `special` → `callnative`, `checkmoney N, 0` → `checkmoney N`, `giverandomberry`, `trainerbattle_lavaridge`, 무브 리런너, `trainer_battle.inc` 재구성, TV, 크기 기록 라벨명, match_call 라벨 교체, 디버그 스크립트.
- 포팅 세션의 HnS 수정(작성자 jinmo / hajinmo0725-max / Claude): 인주시티 가무장(기모노걸 BGM, `ZukiBattleStart`), 연두마을 연구소 알 확인, 얼음샛길·14번도로 열매 미선택 처리, 방울탑 옥상 바람 효과음, 금빛시티 BGM 트리거, 배틀프런티어 HnS local ID, 챔피언 방 `playbgm`.
- 한글화 유래: `oak_speech_hns.inc`의 시간대 인사 라벨 5개 추가(정상), 리그 5개 방(L-01).
- 비 HnS 맵의 `clearflag FLAG_PENDING_DAYCARE_EGG` 4줄 누락은 C 쪽(`daycare.c:907`)에서 플래그를 지우는 구조라 영향이 없다고 판단했다.

라벨 오타, `goto` 대상 변경, `msgbox` 타입 변경, `trainerbattle` 인수 순서 뒤바뀜, `closemessage`/`release` 누락, 이동 스크립트 변경은 발견되지 않았다. 로직 줄 전체를 줄 단위로 비교했으므로 텍스트 라벨 참조도 위 목록 외에는 master와 같다.

### 3.4 트레이너 데이터
- master→HEAD에서 hns 281명의 Pic 205, Gender 128(Male→Female), Class/Behavior Class 41, Music 48, Multi Party 4, 파티 1건(RED_POSTOBC의 Tera Type 2줄 삭제)이 바뀌었다. 모두 `4ea995b104` 이전 포팅 세션 커밋이다(`d618e65415`, `3b356beb2e`, `8b367c121d`, `5cc5ed8444`, `45cb1e1b87`, `19a6002e4e` 등). 번역 유래가 아니다.
- `Class:` 값은 영문 그대로다. `tools/trainerproc`은 Class 텍스트에서 `TRAINER_CLASS_*` 상수를 만들기 때문에 이 값을 번역하면 매핑이 깨지는데, HEAD는 번역하지 않아 안전하다. Class/Pic/Music/AI/Gender와 파티 줄에 비ASCII 문자는 없다(Sirfetch’d의 아포스트로피 1건은 원래 종 이름).
- 한글 Name은 모두 10바이트 이하다.
- `battle_partners.party`의 `PARTNER_DUMMY` 삭제(7→6)는 포팅 시점 변경이다.

### 3.5 메뉴·정렬
- `script_menu.h` 178개 리스트: 개수·순서가 master와 같고 영문과 한글이 항목별로 대응한다. 커트의 볼 목록(볼/열매/타입 대응), 화석, 항구 행선지, 요일, 원로 퀴즈까지 확인했다.
- `challenge_menu.c`, `option_menu.c`: 선택지·설명·항목명 순서가 대응한다. `start_menu.c`는 지정자와 심볼 참조라 순서가 바뀔 여지가 없다.
- 규화의 암호(`sBuenaPasswords`)는 ID 기반이라 문자열 비교가 없다.
- 가방 이름순 정렬과 기술 떠올리기 정렬은 바이트 비교인데, charmap의 한글 2,350자 코드가 유니코드 순서와 단조 증가로 일치해 가나다순이 된다. 영문·숫자로 시작하는 이름은 한글 뒤에 온다.
- 한글 글자의 둘째 바이트에 0xFA~0xFF(제어·종결 코드)는 없다.
- 진화 시 닉네임과 종 이름 비교, 니드런 성별 기호 판정 등은 같은 한글 테이블끼리 비교한다.

## 4. 검증하지 못한 것

- 실행 검증 전부(빌드, 테스트, mGBA). 특히 L-02, L-03, L-05, L-07의 실제 화면.
- easy chat 22개 데이터 파일의 단어별 번역 대응(상수의 원뜻과 한글 단어가 맞는지)과 `easy_chat_words_by_letter.h` 3,933줄의 직접 재검증.
- `script_menu.h`, 옵션 메뉴, 챌린지 메뉴, 시작 메뉴 외의 인덱스 기반 문자열 배열. 파티 메뉴 액션, 가방 컨텍스트 메뉴, PC 박스 메뉴, 포켓기어 전화 메뉴, 디버그 메뉴는 대부분 심볼·지정자 참조라 순서가 바뀔 여지가 작지만 항목별로 대조하지 않았다.
- `strings.c` 전체의 심볼별 영문↔한글 의미 대응(다른 문자열이 잘못된 심볼에 들어간 경우). 스크립트 텍스트 라벨도 구조만 확인했고 내용 대응은 보지 않았다.
- master→1821 사이 C 소스·데이터 110개 파일의 비텍스트 차이(`out/agent_logic_m1821/`에 목록만 생성). 이후 엔진이 1.17.1로 교체돼 대부분 무의미하지만, HnS 전용 파일(`daycare.c`, `nuzlocke.c`, `challenge_menu.c`, `vars_hns.h`, `flags_hns.h`, `opponents_hns.h`, `braille_puzzles.c`, `reload_save.c`, `field_control_avatar.c`, `egg_hatch.c`)에서 L-01처럼 upstream 2.0.6 수정이 빠졌는지는 확인하지 못했다. **L-01과 같은 유형이 더 있을 수 있는 유일한 미검사 영역이다.**
- 포팅 세션(1821→4ea)의 스크립트 변경 411줄은 분류만 했고, 각 변경이 문서(`docs/friend-handoff`)에 기록돼 있는지는 대조하지 않았다.
- `items.h`의 비활성 `#else` 분기 영문 83줄 중 3건 외의 활성 여부.

## 5. 수정 우선순위

1. L-01 리그 5개 방 조건 2줄씩 삭제 (게임 밸런스에 직접 영향, 수정 간단)
2. L-03 엘리베이터 층 문자열 분리 (본편 진행 중 반드시 보게 됨)
3. L-02 도감 이름 검색·가나다순
4. L-05 크기 비교 제목, L-08 "지시" 오타
5. L-04 배틀돔 점수 방식 결정
6. L-09 상수 정리, L-07, L-10은 선택 사항

## 6. 산출물

- 스크립트: `tools/agent_logic_hunks.py`, `agent_logic_scriptdiff.py`, `agent_logic_textblocks.py`, `agent_logic_mapjson.py`, `agent_logic_trainers.py`, `agent_logic_easychat.py`, `agent_logic_menus.py`, `agent_logic_strpairs.py`
- 결과: `out/agent_logic_scriptdiff_{4ea_HEAD,master_HEAD,master_4ea,master_1821,e32e_361f,361f_1821,1821_88d7,88d7_4ea,e32e_master}.txt`, `out/agent_logic_textblocks.txt`, `out/agent_logic_mapjson_{master_HEAD,4ea_HEAD,master_1821}.txt`, `out/agent_logic_trainers_{4ea,master}.txt`, `out/agent_logic_easychat.txt`, `out/agent_logic_menus_script_menu.txt`, `out/agent_logic_strpairs_script_menu.txt`, `out/agent_logic_m1821/`

---

# 추가 검증: upstream HnS 2.0.6 대비 HnS 전용 로직·데이터 차이 (L-12 ~ L-19)

- 비교: `origin/master`(167aa6d537, 영문 HnS 2.0.6) ↔ `HEAD`(0ab51b38e5). 전부 정적 분석이며 빌드·실행은 하지 않았다.
- 4절에서 "미검사"로 남겼던 영역을 다뤘다. 엔진 포팅으로 인한 순수 구조 변경(`gPlayerParty` → `gParties[...]`, `INCBIN` → `INCGFX`, enum 타입화, 함수 이동)은 제외했다.
- 발생 시점 판정은 각 항목이 `1821fd6749`(Gorunit1 워크트리 업로드)와 `4ea995b104`(포팅 완료)에 있는지로 했다.

## A. 방법과 범위

| 검사 | 대상 | 결과 |
|---|---|---|
| upstream 변경 반영 여부 (`e32e278909..origin/master`의 추가·삭제 줄이 HEAD에 있는지) | `src`, `include` 91개 파일, 추가 3,065줄 / 삭제 708줄 | 미반영 후보 추가 376줄 / 삭제 잔존 130줄 (38개 파일). 전부 확인했고, 실제 동작 차이는 아래 L-12, L-14, L-16뿐이다. 나머지는 번역된 문자열, 엔진 구조 변경, 줄 수 비교 오탐이다 |
| `include/config/*.h` 매크로 값 | 양쪽에 있는 매크로 전체 | 값이 다른 매크로 50개. 동작에 영향이 있는 것은 47개(L-12)와 `GEN_LATEST`(L-13). 나머지 2개는 `GEN_COUNT`, 표기만 다른 `B_TRAINER_MON_RANDOM_ABILITY`(FALSE ↔ 0) |
| 종 데이터 필드 (능력치·타입·특성·진화·포획률 등 56개 필드) | 1,556종 | 메가 폼 외 차이 0건. 메가 폼은 특성 48, 체색 18, 메가스타미 공격 140→100 (영문판은 메가 비활성) |
| 기술 데이터 필드 (위력·명중·PP·타입·효과 등 60개 필드) | 935개 | 차이 422건. 전부 엔진 1.17 구조 변경이거나 `GEN_CHAMPIONS` 분기 (L-13) |
| 도구 데이터 필드 (가격·효과 등 14개 필드) | 902개 | 차이 14건, 모두 엔진 구조 변경 (혼란 열매 hold effect 통합, sortType) |
| 특성 플래그 | 311개 | 차이 8건, 엔진 변경 |
| `all_learnables.json` (기술머신·비전머신·가르침 호환) | 1,109종 | 286종에서 차이 (L-14) |
| 내용이 같은 데이터 | `wild_encounters.json`, `level_up_learnsets/*`, `egg_moves.h`, `special_movesets.json`, `tms_hms.h`의 TM/HM 목록(101개), 스크립트의 가르침 기술 74개 | 동일 |
| 배틀타워 트레이너 그래픽 매핑 | 시설 클래스 50개 | 구조는 바뀌었으나 매핑 동일 |
| HnS 전용 C 파일 직접 diff | 아래 B | |

## B. 비교한 파일과 건너뛴 파일

직접 diff를 전부 읽은 파일: `src/nuzlocke.c`, `src/challenge_menu.c`(비텍스트 4곳), `src/braille_puzzles.c`, `src/reload_save.c`, `src/field_control_avatar.c`, `src/randomizer.c`, `src/bug_contest.c`, `src/safari_zone.c`, `src/starter_choose.c`, `src/mom_savings.c`, `src/ui_screenshots.c`, `src/credits_hns.c`, `src/save.c`, `src/shop.c`, `src/roamer.c`(앞부분), `include/constants/vars_hns.h`, `flags_hns.h`, `opponents_hns.h`, `include/nuzlocke.h`, `include/safari_zone.h`.

upstream 변경분과 해당 함수만 확인한 파일: `src/daycare.c`(알 기술 전수, 알 색 판정, 너즐록 예외. 유전·성격·볼 계승은 엔진 재작성이라 줄 단위로 대조하지 않음), `src/egg_hatch.c`, `src/battle_main.c`, `src/battle_message.c`, `src/battle_script_commands.c`, `src/pokemon.c`, `src/event_object_movement.c`, `src/trainer_card.c`, `src/item_use.c`, `src/battle_tower.c`, `src/battle_ai_main.c`.

건너뛴 파일(upstream 추가 줄이 HEAD에 있다는 자동 검사만 통과, 직접 읽지 않음): `src/ow_abilities.c`, `src/chooseboxmon.c`, `src/dexnav.c`, `src/oak_speech_hns.c`, `src/trainer_hill.c`, `src/wild_encounter.c`, `src/script_pokemon_util.c`, `src/field_specials.c`, `src/option_menu.c`, `src/battle_setup.c`, `src/trade.c`, `src/contest.c`, `src/caps.c`, `src/party_menu.c`, `src/pokemon_storage_system.c`, `src/pokedex_plus_hgss.c`, `src/sound.c`(뒷부분), `src/field_door.c`, `src/comfy_anim.c`, `src/battle_anim*.c`, `src/battle_controllers.c`, `src/battle_interface.c`, `src/menu_specialized.c`, `src/dexnav.c`.
이 파일들에서 `e32e278909` 이전부터 있던 HnS 고유 코드가 포팅 중 빠졌는지는 확인하지 못했다. L-15가 그런 유형이므로 더 있을 수 있다.

그래픽·타일셋·사운드 파일과 `asm/`, `data/battle_scripts_*.s`, `data/battle_anim_scripts.s`는 범위에 넣지 않았다.

## C. 발견 사항

### L-12 배틀·포켓몬 설정 47개가 영문 2.0.6과 다름 (3세대식 규칙 → 최신 규칙)
- 심각도: 높음(게임 밸런스 전반) / 분류: 설정 차이 / 확정(코드) / 발생 시점: **한글화 브랜치**(`1821fd6749`에서 한꺼번에 변경, 포팅 후에도 유지)
- 위치: master `include/config/battle.h:6-91, 223-244, 343, 356, 388-403, 414, 420, 426` ↔ HEAD `include/config/battle.h:6-99, 262-283, 381, 394, 434-449, 460, 466, 472`. master `include/config/species_enabled.h:23-24`, `include/config/pokemon.h:48, 81` ↔ HEAD 같은 파일 `:23-24`, `:47, 81`.
- 내용 (master → HEAD):
  - `GEN_3` → `GEN_LATEST` 23개: `B_CRIT_MULTIPLIER`(급소 2배 → 1.5배), `B_PARALYSIS_SPEED`, `B_CONFUSION_SELF_DMG_CHANCE`, `B_TRAINER_EXP_MULTIPLIER`(트레이너전 경험치 1.5배 삭제), `B_SCALED_EXP`(레벨 차 보정 경험치), `B_UNEVOLVED_EXP_MULTIPLIER`, `B_BADGE_BOOST`(배지 능력치 보정 삭제), `B_BURN_DAMAGE`, `B_MULTIPLE_TARGETS_DMG`, `B_PARALYZE_ELECTRIC`, `B_SLEEP_TURNS`, `B_TOXIC_NEVER_MISS`, `B_CONFUSE_BERRIES_HEAL`, `B_MOVE_REARRANGEMENT_IN_BATTLE`, 볼 보정 9종(`NEST`, `TIMER`, `DUSK`, `QUICK`, `LURE`, `HEAVY`, `SPORT`, `SAFARI`, `FRIEND`).
  - `B_CRITICAL_CAPTURE` FALSE → TRUE, `B_SHOW_TYPES` NEVER → SEEN, `B_SHOW_EFFECTIVENESS` ALWAYS → SEEN, `B_MOVE_DESCRIPTION_BUTTON` START → L.
  - `B_NEW_*_PARTICLE` 16개 FALSE → TRUE (기술 애니메이션 그래픽).
  - `P_MEGA_EVOLUTIONS`, `P_PRIMAL_REVERSIONS` FALSE → TRUE, `P_GBA_STYLE_SPECIES_GFX` TRUE → FALSE, `P_MODIFIED_MEGA_CRIES` → FALSE.
- 의도 여부: 메가진화 활성화, L 버튼, GBA 스타일 그래픽 해제는 `docs/localization/STATUS.md`, `evidence/2026-09-16-hns-205-repair.txt`에 "보호한 의도적 차이"로 적혀 있다. `GEN_3` → `GEN_LATEST` 23개와 `B_SHOW_EFFECTIVENESS`에 대한 결정 기록은 찾지 못했다(검색어 기준). 의도된 선택인지 프로젝트 소유자 확인이 필요하다.
- 권장: 의도가 아니라면 `out/agent_logic_configdiff_master_HEAD.txt`의 목록대로 master 값으로 되돌린다. 의도라면 배포 문서에 "영문판과 배틀 규칙이 다름"을 명시한다.
- 근거: `tools/agent_logic_configdiff.py`, `out/agent_logic_configdiff_{master_HEAD,361f_1821,1821_HEAD}.txt` (361f→1821에서 47개 매크로 변경, 1821→HEAD에서 1개 변경)

### L-13 `GEN_LATEST`가 `GEN_CHAMPIONS`가 되어 기술 데이터가 영문판과 다름
- 심각도: 보통 / 분류: 설정 차이 / 확정(코드) / 발생 시점: 한글화 브랜치(`1821fd6749`가 `GEN_CHAMPIONS`를 도입) + 엔진 포팅(1.17 데이터)
- 위치: master `include/config/general.h:73` `#define GEN_LATEST GEN_9` ↔ HEAD `include/config/general.h:71-74` `GEN_CHAMPIONS GEN_9 + 1`, `GEN_LATEST GEN_CHAMPIONS`. 영향 데이터는 HEAD `src/data/moves_info.h`의 `GEN_CHAMPIONS` 분기 61곳.
- 내용: `B_UPDATED_MOVE_DATA` 등은 양쪽 모두 `GEN_LATEST`라서, HEAD에서는 Champions 기준 값이 적용된다. 예: 방어·모래바람·희망사항·킹실드·니들가드·토치카·블록·설경 PP 10 → 5, 베어가르기 위력 70 → 80, 본러시 25 → 30, 기어소서 50/85 → 60/90, 트로피컬킥 70 → 85, 부리캐논 100 → 120, 전격부리·아가미물기 85 → 80, 성장 노말 → 풀 타입, 힐벨·아로마테라피 대상 변경, 메탈클로·드래곤클로·섀도클로에 베기 플래그 등. 전체 목록은 `out/agent_logic_datafields_moves_master_HEAD.txt`.
- 그 밖에 `src/battle_util.c` 15곳, `src/battle_move_resolution.c` 7곳 등에서 `GEN_CHAMPIONS` 분기가 동작한다(개별 확인하지 않음).
- 권장: 영문 2.0.6과 같은 규칙을 원하면 `GEN_LATEST`를 `GEN_9`로 두거나 해당 `B_UPDATED_*` 매크로를 `GEN_9`로 고정한다. 문서(`docs/friend-handoff/results/1.17.0-port/full-sync-seq-475.5-475.8.md`)에는 Champions 수면 턴·기술 데이터를 "선별 이식"했다는 기록이 있어 일부는 의도로 보인다.

### L-14 기술머신·비전머신·가르침 호환표가 286종에서 영문판과 다름
- 심각도: 높음 / 분류: 데이터 차이 / 확정(정적, 생성 헤더는 빌드하지 않음) / 발생 시점: **한글화 브랜치**(`1821fd6749`에서 329종 변경, `e518e3fbc9`에서 76종 추가 변경. 이후 변화 없음)
- 위치: `src/data/pokemon/all_learnables.json` (master 1,110개 키 ↔ HEAD 1,120개 키). 빌드 시 `tools/learnset_helpers/make_teachables.py`가 이 파일로 `teachable_learnsets.h`를 만든다.
- 내용: HnS의 TM/HM 101개 + 스크립트 가르침 기술 74개로 한정해 비교하면
  - HEAD에서 **배울 수 없게 된** 조합 248건: 칼등치기 89종(HnS가 추가한 호환. 전체 222종 → 139종), 괴력 40, 풀베기 29, 바위깨기 27, 플래시 24, 공중날기 8, 바다회오리 8, 다이빙 7 등. upstream이 `e32e..master`에서 추가한 142건(주로 리전 폼의 비전 기술) 중 141건이 없다.
  - HEAD에서 **새로 배울 수 있게 된** 조합 254건: 흉내내기 14, 은빛바람 13, 박치기 9, 객기 9 등(최신 expansion 기본 데이터).
- 원인: HnS가 손으로 고친 `all_learnables.json`이 expansion 기본 생성본으로 교체된 것으로 보인다. `docs/friend-handoff/results/1.17.0-inventory/g4_ai_tests_pokemon_sprites_report.md:376`에도 "재생성하면 HnS 커스텀 학습표가 덮인다"는 경고가 있다.
- 발생 상황: 예) 히스이 윈디·알로라 질뻐기·대도각참 등에 괴력을 가르칠 수 없고, 부스터·피카츄 계열 등 89종에 칼등치기 TM을 쓸 수 없다. 비전 기술이 진행에 필요한 구간에서 영문판보다 선택지가 줄어든다.
- 권장: master의 `all_learnables.json`을 기준으로 복원하고, 1.17에서 추가된 종 키(10개)만 병합한다.
- 근거: `out/agent_logic_learnables_master_HEAD.txt`(종별 LOST/GAINED 전체 목록)

### L-15 "고정·선물 포켓몬 랜덤" 설정에서 알 부화 시 종 랜덤화가 빠짐
- 심각도: 보통 / 분류: 기능 누락 / 확정(코드) / 발생 시점: **한글화 브랜치**(`1821fd6749`. 이 커밋의 `egg_hatch.c`가 HnS 훅이 없는 최신 엔진 구조로 바뀜)
- 위치: master `src/egg_hatch.c:322-325` (`CreateHatchedMon` 안)
  ```c
  if (RandomizerFeatureEnabled(RANDOMIZE_EGG_MON))
      species = RandomizeMon(RANDOMIZER_REASON_EGG, GetRandomizerOption(RANDOMIZER_OPTION_SPECIES_MODE), GetRandomizerSeed() ^ species, species);
  ```
  ↔ HEAD `src/egg_hatch.c:309-357` `AddHatchedMonToParty`에 해당 호출 없음. `RANDOMIZER_REASON_EGG`를 쓰는 곳은 HEAD에서 `src/randomizer.c:1145`(`RandomizeEggMon`, 호출처 없음)뿐이다.
- 내용: `RANDOMIZE_EGG_MON`은 `tx_Random_Static` 설정을 따른다(`src/randomizer.c:130-135`). 영문판은 이 설정이 켜져 있으면 모든 알이 부화할 때 다른 종으로 바뀐다. HEAD는 원래 종으로 부화한다. `giveegg`로 받는 선물 알은 지급 시점 랜덤화(`src/scrcmd.c:2713`)가 따로 있어 영향 범위는 키우미집 알이다.
- 참고: L-08의 `sDesc_RandomStatic` 설명문 차이와 연결된다.
- 권장: `AddHatchedMonToParty`에서 종을 읽은 직후 같은 조건으로 `SetMonData(mon, MON_DATA_SPECIES, ...)`를 수행하거나, 의도적 제거라면 문서화한다.

### L-16 챌린지 설정 2개의 게임 중 변경 잠금이 영문판보다 엄격
- 심각도: 낮음 / 확정(코드) / 발생 시점: 한글화 브랜치(upstream `aa882bca06` "Unlock 2 challenge settings" 미반영) / **문서상 의도적**
- 위치: master `src/challenge_menu.c:214-215` `LOCK_FREE` ↔ HEAD `src/challenge_menu.c:214-215` `LOCK_ONEWAY_DOWN` (`ITEM_DIFFICULTY_ITEM_TRAINER`, `ITEM_DIFFICULTY_MAX_PARTY_IVS`)
- 내용: 영문 2.0.6은 게임 중 두 항목을 자유롭게 바꿀 수 있고, HEAD는 쉬운 쪽으로만 바꿀 수 있다. `docs/localization/STATUS.md`에 "현재 사용자의 최신 난이도 잠금 정책(`LOCK_ONEWAY_DOWN`)은 유지"라고 적혀 있다.
- 같은 파일의 `leftX = 74` 분기 제거(master `:1535` ↔ HEAD `:1535`)는 선택지 x좌표만 바꾼다(문서화됨).

### L-17 `CheckTogepi`가 항상 FALSE를 반환 (현재 호출처 없음)
- 심각도: 낮음(잠재) / 확정(코드) / 발생 시점: **한글화 신규**(`361f1e4a77` "Korean patch modifications")
- 위치: master `src/braille_puzzles.c:379` `FlagGet(FLAG_RECEIVED_TOGEPI_EGG)` ↔ HEAD `src/braille_puzzles.c:374` `FlagGet(FLAG_GOT_TOGEPI_EGG)`
- 내용: HnS에서 `FLAG_GOT_TOGEPI_EGG`는 0(`include/constants/flags_hns.h:2613`)이라 `FlagGet`이 항상 FALSE다. 실제 플래그는 `FLAG_RECEIVED_TOGEPI_EGG`(0x1FF)이고 스크립트도 이것을 쓴다. `special CheckTogepi`를 부르는 스크립트는 master와 HEAD 모두 없어서(공박사 연구소는 `checkspecies` 사용) 현재 동작에는 영향이 없다.
- 권장: `FLAG_RECEIVED_TOGEPI_EGG`로 되돌린다.

### L-18 키우미집 알 기술 전수에 같은 종끼리도 거울허브가 필요해짐
- 심각도: 낮음~보통 / 확정(코드) / 발생 시점: **엔진 포팅 세션**(`7f69a3be20` "Day Care egg move transfer: Mirror Herb in Gen 9", 의도적 변경)
- 위치: master `src/daycare.c:215-218` (같은 기본 종이면 조건 없이 전수, 다른 종이면 거울허브 필요) ↔ HEAD `src/daycare.c:220-223` (`EGG_MOVE_TRANSFER >= GEN_9`이면 받는 쪽이 거울허브를 지녀야만 전수)
- 내용: 설정은 양쪽 모두 `P_EGG_MOVE_TRANSFER GEN_LATEST`다. 영문 2.0.6에서는 같은 종 두 마리를 맡기면 알 기술이 넘어가지만, HEAD에서는 거울허브가 없으면 넘어가지 않는다. upstream `d8b658c7d8`(베이비 폼 계열 알 기술 보정)은 `IsDaycareEggMove`(HEAD `:183-206`)로 반영돼 있다.
- 권장: 의도 확인. 영문판 동작을 원하면 `:220-223`의 조건을 master와 같게 고친다.

### L-19 통신 대전 상대의 교체 메시지 문자열 선택이 다름
- 심각도: 낮음 / 의심(통신 전용, 실행 미확인) / 발생 시점: 엔진 포팅 세션
- 위치: master `src/battle_message.c:2644` `sText_LinkTrainerSentOutPkmn2`(`{B_BUFF1}` 사용, upstream 수정) ↔ HEAD `src/battle_message.c:2739` `sText_LinkTrainerSentOutPkmn`
- 내용: master 주석에 따르면 통신 상대 콘솔에서 이전 포켓몬 이름이 표시되는 문제를 고친 것이다. HEAD는 `TRAINER_LINK_OPPONENT` 분기에서 옛 문자열을 쓰고, 유니온룸·배틀타워 통신 멀티 분기(`:2741-2747`)만 `{B_BUFF1}` 변형을 쓴다. 싱글 플레이에는 영향이 없다.

## D. 차이가 없다고 확인한 것

- `vars_hns.h`, `flags_hns.h`, `opponents_hns.h`: HEAD에 별칭 `#define`만 추가됐다(`FLAG_EXTENDED_CONTENT_SET_101/102`, `VAR_UNUSED_HNS_0x40DB~E2`, `TRAINER_RED_2_HNS`, `TRAINER_CLAIR_OBC_HNS`). 값이 바뀐 상수는 없다. 0x40DB/0x40DC는 같은 값에 이름이 둘이다.
- `nuzlocke.c`: 함수 위치 이동과 `gParties` 치환뿐. 사파리·벌레잡기 대회 예외, 전설 예외 삭제 등 upstream 변경이 모두 있다.
- `reload_save.c`: `SetDefaultFontsPointer()` 추가뿐(한글 폰트용).
- `safari_zone.c`: 미사용 함수 1개 삭제뿐. 1,000보, 포켓몬스넥 케이스 변경은 반영돼 있다.
- `battle_main.c`의 사파리 도주·승리 BGM·너즐록 판정, `battle_script_commands.c`의 사파리 포획률·픽업 테이블, `pokemon.c`의 싱크로 고정 조우·BGM, `event_object_movement.c`의 체육관 타입 반응, `trainer_card.c`의 HnS 카드 타입, 사천왕 방 외 스크립트(앞선 2절)는 master와 같다.
- `FLAG_PENDING_DAYCARE_EGG`: 설정·해제 위치만 C로 옮겨졌다.
- `wild_encounters.json`, 레벨업 기술, 알 기술, 게임 내 교환 데이터, 도구 가격은 동일하다.

## E. 추가 산출물

- `tools/agent_logic_upstream_missing.py`, `tools/agent_logic_configdiff.py`, `tools/agent_logic_datafields.py`
- `out/agent_logic_upstream_missing_src.txt`, `out/agent_logic_configdiff_{master_HEAD,master_1821,e32e_361f,361f_1821,1821_HEAD}.txt`, `out/agent_logic_datafields_{species,moves,items,abilities}_master_HEAD.txt`, `out/agent_logic_learnables_master_HEAD.txt`, `out/agent_logic_mHEAD_data/`
