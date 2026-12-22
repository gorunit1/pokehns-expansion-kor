# UI 화면 · 창 지오메트리 · 그래픽 검증 결과 (agent_ui)

- 검증 대상: `/home/user/kor-verify` (HEAD `0ab51b38e5`, 한글패치 최신) / 비교 기준: `/home/user/kor-base` (`e32e278909`, 한글화 전 영문 HnS)
- 방식: **전부 정적 분석**(소스·전처리 결과·PNG·빌드 산출물 읽기). mGBA 실기 확인은 이 슬라이스에서 수행하지 않았다. 아래 "확정"은 "코드/데이터/빌드 산출물로 확정"이라는 뜻이며 화면 캡처로 확인한 것이 아니다.
- 저장소는 수정하지 않았다(읽기 전용). 스크립트: `verification/tools/agent_ui_*.py`, 산출물: `verification/out/agent_ui_*`.
- 귀속 주의: base→head 사이에 expansion 1.17.1 포팅이 함께 들어갔다. `git log/blame`으로 한글 커밋(Gorunit1)과 포팅 커밋(jinmo, hajinmo0725-max, Claude 등)을 구분했다.

## 0. 검사 규모

| 항목 | 전체 대상 | 검사 완료 | 비고 |
|---|---|---|---|
| 컴파일되는 문자열 추출(`src/*.c` 408개 TU, cpp 전처리 후) | 19,331개 | 19,331개 폭/줄 수 계산 | `agent_ui_strings/*.tsv`, `agent_ui_screen_strings.tsv` |
| WindowTemplate 파싱 | head 645개 | 645개 base 대비 diff, baseBlock 겹침/1024 초과/화면 밖 검사 | `agent_ui_windiff.txt`, `agent_ui_winoverlap.txt` |
| 기술 설명 | 936 | 936 (4개 화면 기준) | `agent_ui_desc.txt` |
| 특성 설명 / 도구 설명 / 콘테스트 효과 설명 | 320 / 902 / 48 | 전수 | 〃 |
| 이름류 맞춤 폰트(GetFontIdToFit) 사이트 | 16개 사이트 × 데이터 테이블 | 전수 | `agent_ui_fit_sites.txt` |
| 옵션/챌린지 메뉴 항목·선택지·설명 | 271 + 슬라이딩 조합 25 | 전수 | `agent_ui_optmenu.py` |
| 라틴 문자가 남은 문자열 | 2,999행 | 목록화 완료, **도달성 분류는 UI 관련 항목만** | `agent_ui_latin_all.tsv` |
| 영문 도구 설명 | 205 | 205 분류(A1/B116/C34/D20/E34) | `agent_ui_items_english.tsv` |
| PNG 감사 | 260개(한글 커밋이 건드린 243 + base와 다른 UI PNG 17) | 속성 260개 전수, 팔레트 인덱스 재매핑 96개, **육안 확인 약 160개** | `agent_ui_gfx.tsv`, `agent_ui_gfx_remap.tsv`, `agent_ui_sheets/` |

## 1. 사용자 기준 수치 재도출 (현재 코드 기준)

| 화면 | 사용자 기준 | 재도출 결과 | 근거 |
|---|---|---|---|
| 배틀 기술 정보(기술 설명) | 144px | **144px, 2줄**(헤더 1줄 별도), FONT_NARROW→`WrapDescriptionFontIdToFit` | `B_WIN_MOVE_DESCRIPTION`(18타일), `src/battle_controller_player.c:1754-1806` |
| 특성 설명(정보창) | 144px | **144px, 1줄**(창 18타일, 이름 y=1·설명 y=17) | `src/pokemon_summary_screen.c` |
| 기술 떠올리기 | 128px | **128px, 2줄**, FONT_NARROW, x=0 | `src/menu_specialized.c:751-812` (16타일) |
| 정보창 기술 설명 | 154px | **154px, 2줄**(창 160px, x=6) | `src/pokemon_summary_screen.c` |
| 도감(HGSS) 기술 설명 | 139px | **139px, 2줄**(창 144px, x=5), FONT_SMALL | `src/pokedex_plus_hgss.c` |
| (추가) 도감 본문 설명 | — | 240px 중앙 정렬, 최대 3줄. 데이터 최대 240px = 화면 양끝에 닿음 | 1,279개 중 초과 0 |
| (추가) 가방 도구 설명 | — | 109px(창 112, x=3), 3줄 | 902개 초과 0 |

위 기준으로 기술 설명 936 / 특성 설명 320 / 도구 설명 902 / 콘테스트 효과 48개 모두 **폭·줄 수 초과 0건**(정적).

## 2. 발견 사항

심각도: 치명적 / 높음 / 보통 / 낮음. 발생 시점: 한글화 신규 / 기존(포팅·원본) / 불명.

### UI-01 `GetFontIdToFit`가 한글에서는 "좁은 폰트 = 더 넓은 폰트"로 동작 (구조적 원인)
- 심각도: 보통 / 분류: 출력 오류(폭 초과) / 확정(정적) / 발생 시점: 한글화 신규(한글 글리프 폭 + 기존 expansion 로직의 상호작용)
- 위치: `src/text.c:2654` `GetFontIdToFit`, 폰트 체인 `sNarrowerFontIds`
- 현재 상태: 한글 1자 폭이 NORMAL/SMALL/NARROW = 8px, SMALL_NARROW = 9px, NARROWER = 11px, SMALL_NARROWER = 측정 12px(렌더 11px). 문자열이 폭을 넘으면 체인의 다음 폰트로 내려가는데, 한글은 내려갈수록 **넓어진다**. 마지막 폰트는 측정 없이 채택된다.
- 영향: 폭을 1px이라도 넘는 한글 문자열은 오히려 37~50% 더 넓게 찍혀 창 밖으로 잘린다. UI-02~05가 모두 이 원인이다.
- 수정안: 설명문용으로 이미 추가된 `GetDescriptionFontIdToFit`(text.c:2688, "실제로 더 좁아질 때만 채택")와 같은 규칙을 `GetFontIdToFit`에도 적용하거나, 한글 포함 문자열은 체인을 내리지 않도록 한다.

### UI-02 닉네임 한글+영문 혼용 시 파티 메뉴·배틀 HP바에서 폭 초과
- 심각도: 보통 / 출력 오류 / 확정(정적), 실기 확인 필요 / 한글화 신규
- 위치: 파티 메뉴 닉네임 `GetFontIdToFit(FONT_SMALL, 50)` (`src/party_menu.c`), 배틀 HP바 이름 `GetFontIdToFit(FONT_SMALL, 55)` (`src/battle_interface.c`)
- 재현: 닉네임 최대 12바이트(한글 6자 = 48px는 정상). 한글 5자+영문 2자(약 58px) 또는 한글 6자+영문 1자처럼 50/55px을 넘기면 SMALL_NARROWER로 떨어져 약 68~76px로 출력 → 파티 슬롯·HP바 이름 영역 침범/잘림.
- 근거: 종족명 1,287개는 최대 48px로 전부 통과. 문제는 사용자 입력 닉네임에서만 발생.
- 수정안: UI-01 수정, 또는 해당 두 사이트의 맞춤 폭을 조정.

### UI-03 콘테스트 기술명 22개가 창(72px)을 넘김
- 심각도: 낮음 / 출력 오류 / 확정(정적) / 한글화 신규
- 위치: `src/contest.c:1666` `GetFontIdToFit(moveName, FONT_NARROW, 0, WindowWidthPx-11)`; 창 `sContestWindowTemplates[5..8]` 9타일 = 72px, 맞춤 폭 61px, x=5
- 현재 상태: 한글 8자 기술명은 NARROW 64px > 61px → NARROWER 88px, x=5에서 시작해 93px 필요 → 72px 창에서 잘림. 대표: `마룻바닥세워막기`, `브이브이브레이크`, `라이트닝드라이브` 등(비 Z기술 포함 22개, 목록은 `agent_ui_fit_sites.txt`).
- 발생 조건: HnS에 콘테스트홀 맵(`LilycoveCity_ContestHall*_hns`)이 있어 해당 기술 보유 포켓몬으로 콘테스트 참가 시.
- 수정안: 맞춤 폭을 64px 이상으로 하거나 UI-01 수정.

### UI-04 Z기술 이름 9개가 배틀 기술 칸(64px)·기술머신 목록·기술 떠올리기 폭 초과
- 심각도: 낮음 / 출력 오류 / 폭 초과는 확정(정적), 실제 도달 가능성은 의심 / 한글화 신규
- 위치: `src/data/moves_info.h:22534, 22694, 22161, 22177, 22290, 22338, 22370, 22451, 22599`
- 현재 상태: `섀도애로우즈스트라이크` 121px, `하늘을태우는멸망의빛` 110px, 나머지 7개 99px(NARROWER). 배틀 칸 64px, 정보창/파티 72px(앞의 2개만 초과).
- 도달성: 랜더마이저 화이트리스트(`src/data/randomizer/item_whitelist.h:392~`)에서 Z크리스탈이 주석 처리되어 있고 HnS 맵/트레이너에서 Z링·Z크리스탈 지급을 찾지 못했다 → 일반 플레이에서는 미사용으로 보인다(전수 추적은 아님).

### UI-05 PC 박스 지닌 도구명 `한카리아스나이트Z` 폭 초과
- 심각도: 낮음 / 출력 오류 / 확정(정적), 도달성 의심 / 한글화 신규
- 위치: `src/data/items.h:7085` (ITEM_GARCHOMPITE_Z), PC `WIN_DISPLAY_INFO` 72px, `GetFontIdToFit(FONT_SMALL, 66)`
- 현재 상태: SMALL 67px > 66 → SMALL_NARROWER 약 100px. 다른 도구 900개는 통과.

### UI-06 슬롯머신 팔레트 범위 밖 읽기 (그래픽 교체 부작용)
- 심각도: 낮음(HnS 미사용 화면) / 코드·그래픽 오류 / 확정(정적 + 빌드 산출물) / **한글화 신규** (`1821fd6749` Gorunit1)
- 위치: `graphics/slot_machine/menu.png`, `src/data/graphics/slot_machine.h:1`, `src/slot_machine.c:5075, 7827-7831, 7862`
- 현재 상태: 한글 라벨로 바꾸면서 PNG 내장 팔레트가 80색(5줄) → 16색으로 줄었다. 빌드 산출물 `build/assets/graphics/slot_machine/menu.png.gbapal`이 32바이트(16색)인데 코드는 `LoadPalette(gSlotMachineMenu_Pal, BG_PLTT_ID(0), 5 * PLTT_SIZE_4BPP)`로 160바이트를 읽고, `&gSlotMachineMenu_Pal[BG_PLTT_ID(4) + 10..14]`, `gSlotMachineMenu_Pal + 16`도 참조한다 → 배열 밖 ROM 데이터가 팔레트 1~4로 로드되어 색이 깨진다.
- 도달성: `playslotmachine`은 `MauvilleCity_GameCorner`, `CeladonCity_GameCorner_Frlg`에만 있고 HnS 게임코너 2곳은 볼트체인지(`Special_ViewVoltorbFlip`)를 쓴다 → HnS 플레이에서는 미도달.
- 수정안: 원본 80색 팔레트 구조를 유지한 채 글자 픽셀만 수정해 다시 저장.

### UI-07 일반 플레이에서 보이는 영문 그래픽(이미지 속 글자)
- 심각도: 보통 / 미번역(이미지) / 확정(이미지 육안 + INCBIN 추적) / 기존(원본 HnS·expansion 자산, 한글화 미적용)
- 목록
  - HGSS 도감 타일셋: `graphics/pokedex/hgss/tileset_interface_hns.png`(SELECT/SEARCH/START/MENU/JOHTO/NATIONAL/SEEN/OWN), `tileset_menu_list.png`(POKéDEX, MENU/SEARCH/BACK TO LIST…), `tileset_menu1~3.png`(INFO/AREA/STATS/CRY/SIZE 탭), `tileset_menu_search.png`(MODE/ORDER/NAME/COLOR/TYPE/CANCEL/OK/SHIFT/SEARCH), `stat_bars.png`(HP/AT/DE/SA/SD/SP) — `src/pokedex_plus_hgss.c:170-183, 328`. 도감을 열면 항상 보임.
  - `graphics/pokedex/area_unknown.png` "AREA UNKNOWN" — 서식지 없는 종의 분포 화면(`src/graphics.c:1961`).
  - `graphics/trainer_card/tiles.png` "TRAINER CARD", "BADGES" — `gHoennTrainerCard_Gfx`(`src/graphics.c:2105`, `src/trainer_card.c:621`), HnS 트레이너카드에서 사용. **`NON_NPC_TEXT_AUDIT.md`에 없음.**
  - `graphics/voltorb_flip/coins.png` "COINS:", `gameboard.png`의 영문 메모 라벨 — 금빛시티/무지개시티 게임코너 볼트체인지(`src/voltorb_flip.c:195-200`). **문서에 없음.**
  - `graphics/title_screen/hns/press_start.png` "PRESS START v2.0.6" — 타이틀(표기 정책 사항).
  - `graphics/union_room_chat/*.png`(OK/BACK/SWITCH/SEND/REGISTER) — 유니언룸 채팅(통신 조건부).
- 수정안: 각 PNG의 글자 타일을 한글로 교체(팔레트 구조 유지 — UI-06 참고).

### UI-08 UI 코드에 남은 영문 문자열 (도달성 분류)
- 조건부 출력(확정, 정적)
  - `src/pokedex_plus_hgss.c:3822-3835` 진화 조건 `"Spin "`, `"CW <5s"`, `"CW >5s"`, `"CCW <5s"`, `"CCW >5s"`, `"CW/CCW >10s"`, `:3889` `"Sweet"` — 마빌크(EVO_SPIN) 도감 진화 페이지. 심각도 낮음.
  - `src/data/items.h` 영문 도구 설명 205개 중 A군 1개(`ITEM_FAIRY_FEATHER`, HnS 트레이너 소지), B군 116개(코드/공용 참조), C군 34개(도구 랜더마이저 화이트리스트로만 입수) — 가방 설명창에 영문 출력. 심각도 보통(랜더마이저 사용 시 빈도 높음).
  - `src/data/gift_ribbon_descriptions.h` 46개 전부 영문(선물 리본 보유 시, 사실상 미도달).
- 미사용/미도달(확정, 정적)
  - `src/pokedex_plus_hgss.c:110, 128-132, 138-149`(`sText_EVO_LEVEL_SILCOON` 등 14개) — 정의만 있고 참조 없음. 지역명 `Kanto/Johto/Hoenn/Sinnoh/Unova/Kalos/Paldea`, `Morning`, `NOT Morning/Day/Evening`, `coolness` 등, `" nature"` — 해당 조건을 쓰는 진화 데이터가 0건(전처리된 `gSpeciesInfo` 전수 확인; 데이터가 쓰는 ALOLA/GALAR/HISUI는 번역됨).
  - `src/pokedex_area_screen.c:652, 654` `MORNING`/`EVENING` — 함수가 낮/밤만 반환.
  - `src/field_region_map.c:237` `"{R_BUTTON} FLY"` — `OW_FLAG_POKE_RIDER`가 0.
  - `src/item_menu.c:297` `sText_NothingToSort` — 1339행의 한글 지역 변수가 가림.
  - `src/field_screen_effect.c:64-67` 전멸 문구 4종 — HnS 회복 지점 32곳의 `respawn_npc`가 모두 0이라 컷신 미발동.
  - `src/battle_message.c:1537` `Catch / Don't catch` — `B_FLAG_VICTORY_CATCH_*`가 0.
  - `src/strings.c:1262-1263` 오박사 파티 튜토리얼 — `IS_FRLG` 전용.
  - `src/data/party_menu.h:758` `You have no POKéMON.` — 파티 0마리(디버그 상황).
  - `src/field_weather.c` 날씨 이름 — 진화 조건에 쓰이는 비/안개만 번역, 나머지는 디버그 전용.
  - 영문 Z기술·다이맥스 기술 설명 89개 — UI-04와 같은 이유로 미도달로 판단.
- 출력 여부 미확정
  - `src/naming_screen.c:2623` `"Enter code:"` — `EnterCode` special은 `data/specials.inc:573`에 등록되어 있으나 스크립트 호출을 찾지 못함.
  - `battle_environment.h` 이름 47개, `script_menu.h` 약 50개, `data/trade.h` 24개, `tv.c:181-190`, `contest.c:697-773`, `berry_blender.c:262-288`, `trainer_tower.c:98`, `gTrainerClasses` 영문 약 78개 — 목록화만 하고 호출 경로 추적 못 함.

### UI-09 사용되지 않는 영문 그래픽 (참고)
- `graphics/interface/status_icons.png`, `battle_interface/{hns,gen4}/status*.png`의 6번째 줄 `FRB`/`BRN` — `B_USE_FROSTBITE FALSE`.
- `graphics/battle_interface/move_info_window_start.png` "START MOVE INFO" — `B_MOVE_DESCRIPTION_BUTTON == L_BUTTON`이라 미포함.
- `graphics/naming_screen/{page_swap_upper,lower,others,back_button,ok_button,page_swap_frame}.png` — INCBIN 없음(`rwindow.png`/`roptions.png`가 한글 버전으로 대체).
- `graphics/battle_interface/status*.png`(PSN/PAR…), `pokenav/left_headers/hoenn_map.png` "호연맵" — `IS_HNS`가 아닌 경로.

## 3. 이상 없음으로 확인한 항목 (정적)

- **창 템플릿 base→head diff**: 한글 커밋이 바꾼 창 지오메트리 없음. 차이는 메시지 박스 27→26타일(포팅 커밋 `3bc975f558`, jinmo), expansion 신규 창, 도감 목록/검색 템플릿 정리뿐.
- **baseBlock 겹침·1024타일 초과·화면 밖**: head 138건 vs base 141건으로 신규 문제 없음(유일한 신규 표시는 berry_blender 창 4/5로, 폭 변경 때문에 다시 잡힌 기존 겹침).
- **옵션 메뉴·챌린지 메뉴**: 항목명(x=8, 선택지 시작 104 이전에 끝남), 2~6지선다 간격, 설명(200px·2줄) 271건 + 슬라이딩 조합 25건 초과 0.
- **이름류 맞춤 사이트**: 특성 팝업 80, 정보창 특성 144, 정보창 종족명 63, PC 종족명 60, 전당등록 66, 배틀돔 60, 가방 목록 88, 정보창 지닌 도구 72, 상점 84, PC 도구 목록 74, 가방 메시지 96, 배틀 타입 39 — 데이터 테이블 초과 0.
- **배틀 행동 메뉴**(`싸운다/가방/포켓몬/도망간다`, 96px 창에 88px), **지도 이름**(124개, 최대 59px, 비행맵/필드맵 창 96px), **세이브 정보창**(112px), **정보창 트레이너 메모**(3줄, 144px).
- **PNG 속성**(260개): 한글 커밋이 바꾼 PNG 중 8의 배수가 아닌 크기 0건. 크기 변경은 `naming_screen/cursor.png` 16×24→16×56(커서 3종을 한 장에 합침, `graphics.c:3084-3086` 오프셋과 일치하나 `-num_tiles 5` 지정과의 정합은 **미확인**), `oak_speech_bg.png`(코드도 함께 변경). `naming_screen/{input_arrow,underscore}.png`는 그레이스케일로 바뀌었으나 빌드된 4bpp 인덱스(0/2/3)가 base와 같은 구조임을 확인.
- **팔레트 인덱스 재매핑**(96개): 색은 그대로인데 인덱스만 바뀐 대량 재양자화는 없음. 팔레트 축소 중 실제 문제는 UI-06 한 건. 포켓내비 헤더/옵션(16→11색 등)은 팔레트를 별도 `.pal`에서 읽어 영향 없음.
- **한글화가 잘 된 것으로 육안 확인한 그래픽**: 타입 아이콘 20종·콘테스트 5종, 상태 아이콘, 배틀 기술 설명 버튼(L/R), 포켓기어 메뉴(타운맵/전화/라디오), 포켓내비 옵션·헤더·컨디션 그래프, 정보창 타일, `menu_info.png`, PC `menu.png`, 상점 `money.png`, 배틀돔 버튼, 이지챗 버튼, 포켓몬스낵/나무열매 태그, 작명 화면 `rwindow`/`roptions`.

## 4. 화면별 검사 상태

| 화면 | 상태 | 내용 |
|---|---|---|
| 옵션 / HnS 챌린지·랜더마이저 메뉴 | 완료(정적) | 전 항목 레이아웃 에뮬레이션 |
| 정보창(서머리) | 대부분 완료 | 설명·이름·메모 완료. 능력치 라벨, 경험치 라벨 위치는 미측정 |
| 배틀 UI | 부분 | 행동 메뉴, 기술명/타입, 기술 설명, HP바 이름, 특성 팝업 완료. 레벨업 박스, 마지막 사용 볼, 배틀 메시지 본문(208px)은 미검사 |
| 가방 | 대부분 완료 | 목록·설명·메시지 완료. 주머니 이름, 컨텍스트 메뉴 미측정 |
| 기술 떠올리기 | 완료(정적) | |
| HGSS 도감 | 부분 | 설명·기술·특성·진화 문자열·타일셋 완료. 스탯 페이지 라벨, 검색 메뉴 문자열 위치 미측정 |
| 도감 분포 화면 | 부분 | 문자열·이미지만 |
| 파티 메뉴 | 부분 | 닉네임·기술 선택 완료. 액션 메뉴·메시지 창(128~168px)은 문자열 최대 147px 확인에 그침, 창별 대응 미검증 |
| PC 박스 | 부분 | 표시 정보창 완료. 메시지 창(144px)·박스 이름·벽지 메뉴 미검증. `pokemon_storage_system.c:4113`(이름 폭으로 측정하고 종족명 출력) 업스트림 대조 미완 |
| 시작 메뉴·세이브 | 부분 | 세이브 정보창만 추론으로 확인 |
| 상점, 트레이너카드, 비행맵/타운맵/지명 팝업 | 부분 | 문자열 최대 폭과 창 폭 비교 수준 |
| 작명 화면 | 부분 | 템플릿·그래픽만. 입력 로직은 범위 밖 |
| 타이틀/새 게임(오박사 연설), 포켓기어/라디오, 시계, 전당등록, 진화, 알 부화, 교환, 키우미집 | 미검사에 가까움 | 창 템플릿 추출과 영문 잔존 스캔만 |
| 크레딧(`credits_hns.h` 라틴 273행), 콘테스트(기술명 외), 나무열매 블렌더/태그, 프런티어 패스/돔, 볼트체인지, 슬라이딩 퍼즐, 이상한소포 | 미검사 | 그래픽 일부 육안 확인 외 문자열 배치 미검증 |
| TM 케이스 / 열매 주머니 / DexNav / 퀘스트 메뉴 | 미검사 | DexNav는 `DEXNAV_ENABLED FALSE`. 나머지는 존재 여부도 확정 못 함 |
| 디버그 메뉴 | 참고만 | 영문 유지(디버그 전용) |

## 5. 검증하지 못한 것

- mGBA 실기 확인 전부(이 문서의 모든 판정은 정적 분석).
- 가변 길이 한글 문자열 재출력 시 `FillWindowPixelBuffer` 누락으로 인한 잔상 검사.
- 포켓몬 스프라이트 신규 약 100장(`anim_front.png` 등), 폰트 PNG 40장, 트레이너 픽, `ui_screenshots`의 육안 확인(글자 없는 자산이거나 폰트 담당 범위).
- `graphics/pokemon_storage/menu.png`(팔레트 32→16), `trainers/front_pics/{champion_lance_hns,gold_hns}.png` 색 변경이 별도 팔레트와 맞는지.
- §2 UI-08 "출력 여부 미확정" 목록의 호출 경로.

## 6. 수정 우선순위 제안

1. UI-07 도감·트레이너카드·볼트체인지 영문 이미지(일반 플레이에서 상시 노출).
2. UI-01(+UI-02, UI-03) `GetFontIdToFit` 한글 처리.
3. UI-08 영문 도구 설명 중 A/B/C군(랜더마이저 사용 시 노출).
4. UI-06 슬롯머신 팔레트(HnS 미도달이지만 한글화가 만든 범위 밖 읽기).
5. UI-04, UI-05 및 미사용 영문 문자열 정리.
