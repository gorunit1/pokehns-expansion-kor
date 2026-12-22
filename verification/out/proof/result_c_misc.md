# 교정 결과: c_misc (메뉴/시스템/UI C 문자열)

- 입력: `c_misc_0.txt`, `c_misc_1.txt` (2,392항목, EN 없음)
- 대조 기준: `/home/user/kor-verify` (HEAD 0ab51b38e5), 한글화 이전 영문은 `e32e278909`
- 방법: 전 항목 통독(정적 검토) + 의심 항목은 소스 호출부·영문 원문 대조. 실기(mGBA) 확인은 하지 않음.
- "확정" = 소스 코드/원문 대조로 확인됨, "의심" = 공식 명칭 기억 또는 미확인 경로에 의존.

## 1. 명백한 오류

| # | 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|---|
| M01 | gText_Name | src/strings.c:155 | 1 탈자 | `이` | 원문 "NAME". 전당등록 화면(`hall_of_fame.c:1215`, `hall_of_fame_frlg.c:1083`)의 플레이어 정보 창에 "이름" 라벨로 직접 출력됨. "이" 한 글자만 남음(같은 파일 gText_TrainerCardName은 "이름"). 엔딩 직후 실제 출력. | `이름` | 확정 |
| M02 | gText_Knowledge | src/strings.c:1295 | 1 오타/4 오역 | `지시` | 원문 "Knowledge". 용의굴 사당 장로 퀴즈 4번(`MULTI_ELDERQUIIZ4`, 질문 "포켓몬을 키우는 데 제일 중요한 것은 무엇인가?")의 **정답 선택지**(case 2). "지식"의 오타로 의미가 바뀜. 스토리 필수 이벤트. | `지식` | 확정 |
| M03 | gText_SizeComparedTo | src/strings.c:75 | 3·8 조사/변수 | `{K_WAGWA} {PLAYER}의 크기 비교` | 호출부(`pokedex_plus_hgss.c:4649`, `pokedex.c:3846`)는 원문 그대로 `StringCopy(string, gText_SizeComparedTo); StringAppend(string, playerName);` 후 **확장 없이** 출력. ① 문자열 맨 앞 조사 토큰은 앞 낱말이 없음 ② `{PLAYER}`/`{K_WAGWA}`는 StringExpandPlaceholders를 거치지 않아 치환되지 않음 ③ 플레이어 이름이 문장 **뒤**에 덧붙어 "…의 크기 비교홍길동" 형태가 됨. 도감 크기 비교 화면에서 실제 출력. | 문자열을 `의 크기 비교`류로 바꾸고 코드를 `이름 + 문자열` 순으로 조립하거나, `{PLAYER}와의 크기 비교`로 두고 StringExpandPlaceholders 사용 + StringAppend 제거. 실기 확인 필요. | 확정(코드), 화면 모양은 실기 미확인 |
| M04 | gText_XsYAnd | src/strings.c:381 | 3 고정 조사 | `{STR_VAR_1}의 {STR_VAR_2}와\n` | STR_VAR_2 = 도구 이름(`party_menu.c:8556`, 지닌 도구 서로 교체). 받침 있는 도구에서 틀림. 예: "먹다남은음식와", "생명의구슬와", "기합의띠"는 정상. | `{STR_VAR_2}{K_WAGWA}\n` | 확정 |
| M05 | sText_askText | src/party_menu.c:511 | 3 고정 조사 | `{STR_VAR_2}로 바꾸겠습니까?` | STR_VAR_2 = 특성 이름(특성캡슐/특성패치). 받침(ㄹ 제외) 특성에서 틀림. 예: "위협로", "심록로", "근성로", "가속로". | `{STR_VAR_2}{K_EU}로` | 확정 |
| M06 | sText_doneText | src/party_menu.c:512 | 3 고정 조사 | `{STR_VAR_2}로 변화했다!` | M05와 동일. 예: "특성이 위협로 변화했다!" | `{STR_VAR_2}{K_EU}로` | 확정 |
| M07 | gText_WonderCardReceivedFrom | src/strings.c:1144 | 3 조사 토큰 오용 | `{STR_VAR_1}{K_EU}부터 이상한 카드가` | `{K_EU}`는 받침이 있으면 "으"를 출력(`string_util.c:581`). "로"가 빠져 받침 이름은 "민준으부터", 받침 없는 이름은 "지우부터"가 됨. 같은 파일 gText_XSentOverY는 `{K_EU}로부터`로 올바름. 이상한 소포(통신) 한정. | `{STR_VAR_1}{K_EU}로부터` | 확정 |
| M08 | gText_WonderNewsReceivedFrom | src/strings.c:1145 | 3 | `{STR_VAR_1}{K_EU}부터 뉴스가` | M07과 동일 | `{K_EU}로부터` | 확정 |
| M09 | MultichoiceList_GameCornerCoins | src/data/script_menu.h:304–305 | 4 숫자 불일치 | `50개 … 1000원`, `500개 10000원` | 한글화 이전 표기는 ¥500 / ¥5,000이고 실제 차감액도 `COINS_PRICE_50=500`, `COINS_PRICE_500=5000`(`MauvilleCity_GameCorner/scripts.inc:13-14`). 표시 가격이 실제의 2배. 또 2·3번째 줄이 "500개 10000원 / 1000개 10000원"으로 같은 값이 되어 모순. 나머지 3줄은 일치. 이 메뉴가 HnS 본편에서 도달 가능한지는 미확인(스크립트는 Mauville 맵 소속). | `50개 500원`, `500개 5000원` | 확정(수치), 출력 여부 미확정 |
| M10 | gText_BillsPc | src/strings.c:550 | 1 조사 누락 | `이수재 PC` | 원문 "BILL'S PC". 같은 메뉴의 "유미의 PC", "{PLAYER}의 PC", "누군가의 PC"와 불일치. | `이수재의 PC` | 확정 |
| M11 | gRegionMapEntries / sRegionMapEntries_Johto | region_map_entries.h:779, 786 / region_map.c:252, 254 | 5 표기 불일치 | `49번 도로`, `50번 도로` | 나머지 모든 도로는 "48번도로"처럼 붙여 씀(공식 표기). 4곳만 띄어 씀. | `49번도로`, `50번도로` | 확정 |
| M12 | gText_NoMoreDecorations / 2 | src/strings.c:493–494 | 2 띄어쓰기·7 | `놓을 수 없습니다\n…놓는 건{STR_VAR_1}개까지입니다.` | "건" 뒤 띄어쓰기 누락, 첫 문장 마침표 없음. (비밀기지/굿즈 — HnS에서 사용 여부 미확인) | `…없습니다.\n…놓는 건 {STR_VAR_1}개까지입니다.` | 확정(경미) |
| M13 | gText_SaveFailedCheckingBackup | src/strings.c:703 | 7 문장부호 | `데이터를 쓸 수 없었습니다 백업 메모리를 검사합니다...` | 두 문장 사이 마침표 없음 | `…없었습니다. 백업 메모리를…` | 확정(경미) |
| M14 | gText_BackupMemoryDamaged | src/strings.c:704 | 9 줄바꿈 | `기록은 할\n수 없지만` | "할 / 수" 사이에서 줄이 끊김 | `…다 되었습니다.\n기록은 할 수 없지만 게임은 즐기실 수 있습니다.` (폭 재확인 필요) | 확정(경미) |
| M15 | gText_PkmnSurvived_FldPsn | src/strings.c:738 | 7 | `어떻게든 독을 견뎠다\n독이 사라졌다!` | 첫 문장 끝 부호 없음(원문 두 문장 모두 "!") | `…견뎠다!\n독이 사라졌다!` | 확정(경미) |
| M16 | gJPText_SelectConnectFromEReaderMenu / SelectConnectWithGBA | src/strings.c:935–936 | 7 따옴표 짝 | `‘통신'을`, `‘게임보이 어드밴스와 통신'을` | 여는 따옴표는 ‘, 닫는 따옴표는 ASCII `'`. (gJPText — 미참조 가능성 높음) | `‘통신’`, `‘…통신’` | 확정(경미) |
| M17 | gText_XNatureObtainedInTrade | src/strings.c:453 | 3 조사 | `통신교환\n에서 {LV_2}…일 때 왔다.` | "통신교환에서 왔다"는 조사가 맞지 않음(수단 → "으로") | `통신교환\n으로 …일 때 왔다.` | 의심(문법) |
| M18 | gText_InGameClockUsable | src/strings.c:720 | 4 | `게임 내 시간재생 시스템을` | 원문 "in-game clock adjustment system". "시간재생"은 뜻이 통하지 않음. (RTC 리셋 화면 전용) | `게임 내 시계 조정 시스템을` | 의심 |
| M19 | gText_ClearAllSaveData / gText_ClearingData | src/strings.c:1219–1220 | 4 의미 약화 | `모든 저장 데이터를\n정리하겠습니까?` | 원문 "Clear all save data areas?" — 전체 삭제인데 "정리"는 삭제로 읽히지 않아 오조작 위험 | `모든 저장 데이터를\n삭제하겠습니까?` / `삭제하고 있습니다...` | 의심 |
| M20 | gMailboxMailOptions | src/player_pc.c:231 | 4 | `가방으로 되돌아간다` | 원문 "MOVE TO BAG"(메일을 가방으로 옮김). "되돌아간다"는 플레이어가 가방 화면으로 돌아간다는 뜻으로 읽힘 | `가방에 넣는다` | 의심 |
| M21 | sMenuTexts[MENU_FRIENDS] | src/pokemon_storage_system.c:8234 | 4 | `애호가` | 원문 "FRIENDS"(벽지 분류) | `프렌드` 또는 `친구` | 의심 |
| M22 | sPageDescriptions[POKENAV_MENUITEM_MAP] | src/pokenav_menu_handler_gfx.c:343 | 5 지명 | `호연지방의 지도를 봅니다.` | 무대는 성도. 같은 파일 337–338행에 HnS용 "성도지방의 지도를 봅니다."가 따로 있어 실제로는 그쪽이 쓰일 가능성이 큼 → 이 항목이 출력되는지 미확정 | 출력된다면 `성도지방의…` | 의심(출력 여부 미확정) |
| M23 | gText_ExcellentsInARow | src/strings.c:918 | 6 영문 잔존 | `연속 EXCELLENT` | 영문 낱말 잔존(미니게임 그래픽 표기와 맞춘 의도일 수 있음) | `연속 엑설런트` 또는 유지 | 의심 |
| M24 | gText_Volcanobadge | src/strings.c:1260 | 5 | `진홍색배지` | 공식 명칭은 "진홍배지"로 기억(저장소 전체가 "진홍색배지"로 통일되어 있긴 함: 3건) | `진홍배지` | 의심 |
| M25 | gRegionMapEntries 등 | region_map_entries.h:835, region_map.c:258 | 5 | `야돈우물` | HGSS 공식은 "야돈의 우물"로 기억(저장소 내부는 "야돈우물" 6건으로 통일) | `야돈의 우물` | 의심 |
| M26 | gText_LilycoveCity / gRegionMapEntries | script_menu.h:318, region_map_entries.h:44 | 5 | `해안시티` | 호연 도시는 같은 파일에서 "등화도시/잿빛도시"로 표기. 공식은 "해안도시" (호연 잔존 데이터, 미참조 가능성) | `해안도시` | 의심 |
| M27 | gText_RedStone | src/strings.c:1300 | 5 표기 불일치 | `빨간돌` (옆 항목 `초록돌`, `파랑돌`) | 색 이름 형식이 섞임. 실프주식회사 호연 스타팅 선택지(`SaffronCity_SilphCo_hns:18`)로 출력됨 | `빨강돌` | 확정(불일치) |

## 2. 변수 뒤 고정 조사 전수 점검 (요청 항목)

| 식별자 | 파일:줄 | 문구 | 판정 |
|---|---|---|---|
| gText_XsYAnd | strings.c:381 | `{STR_VAR_2}와` | **오류** (M04) |
| sText_askText / sText_doneText | party_menu.c:511–512 | `{STR_VAR_2}로` | **오류** (M05, M06) |
| gText_WonderCard/NewsReceivedFrom | strings.c:1144–1145 | `{K_EU}부터` | **오류** (M07, M08) |
| sText_ItemsSorted | item_menu.c:2863 | `{STR_VAR_1}으로` | 현재 값(이름순/종류순/개수순/번호순)이 모두 ㄴ받침이라 정상. 정렬 기준이 늘면 깨짐 |
| sText_ThrowAwayVar1 / sText_Var1ThrownAway | pokeblock.c:135–136 | `{STR_VAR_1}을` | 값이 모두 "…포켓몬스낵"이라 정상 |
| sText_WasEnhanced | use_pokeblock.c:160 | `이 올랐다!` (문자열 첫머리) | 앞말이 컨디션 5종(모두 ㅁ받침)이라 정상 |
| gText_FrontierFacilityAreInelegible | strings.c:988 | `은 참가시킬 수 없습니다!` (첫머리) | 스크립트의 `…{STR_VAR_1}` 바로 앞 낱말에 의존. 현재 `BattleFrontier_BattleTowerLobby/scripts.inc:1086–1113`은 **영문 그대로**("EGGS{STR_VAR_1}.")라 "EGGS은 참가시킬 수 없습니다!."가 됨 — 미번역 + 문장부호 중복. 앞말이 "알"이면 "알은/알과" 모두 정상 |
| gText_FrontierFacilityTotalCaughtSpeciesBanned | strings.c:986 | `과 잡은 포켓몬 중…` (첫머리) | 위와 같음 |
| gText_CryOf1, gText_ApostropheSBase, sText_GetsAPokeBlockQuestion | strings.c:72, 465 / use_pokeblock.c:159 | `의`, `의 비밀기지`, `에게 …` | 받침과 무관, 정상 |
| gText_XNature* | strings.c:451–458 | `\n에서 …` (줄 첫머리 조사) | 받침 무관. 줄이 조사로 시작하는 배치는 문체 의견 S06 |
| `{…}{K_EU}로` 뒤 숫자 | strings.c:343, 345 | `레벨 {STR_VAR_2}{K_EU}로` | 숫자 끝자리(3·6·0 → "으로", 1·7·8 → "로")를 받침 판정 함수가 처리하는지 **확인 못 함** — 실기 확인 필요 |

## 3. 용어 불일치 (같은 UI 개념)

| 개념 | 섞여 쓰인 표기 | 비고 |
|---|---|---|
| 닫기/종료 | 닫는다(strings.c:283, 569, 799, 1022, 1077, 1088) / 그만둔다(167, 521, 606, 1125, PC 8212) / 종료(PC 879) / 끝낸다(57–59) / 그만두기(sliding_puzzle) / 중지(1093) / 돌아간다(1223) / 취소 | 화면별로 공식 표기가 달라 대부분 허용 범위. 같은 팩토리 메뉴의 OTHERS·RECHOOSE가 둘 다 "닫는다"인 점은 확인 권장 |
| 지닌 도구 | 지닌물건(party_menu.h:799, PC 878, strings.c:368, script_menu.h 3건) / 지닌 물건(item_menu.c:2863) | item_menu.c:2863은 가방 정렬 메시지라 "도구를 정리했습니다"가 더 맞음 |
| 닉네임 | 닉네임(strings.c:826 외 12건) / 별명(challenge_menu.c:905–906, 940 외 9건) | 통일 권장 |
| 코인 | 동전(46건: roulette, slot_machine, item_use) / 코인(18건) | 통일 권장 |
| HP | 체력(strings.c:295, 332, 371) / HP(그 외) | 최신 공식은 HP |
| 배틀 | 전투(option_menu.c:279–280) / 배틀(그 외 전부) | |
| 끄기 | 끈다(option_menu.c:251) / 끄기(나머지 선택지) | |
| 구역 | 구역(challenge_menu.c:893, item_use.c:1164) / 지역(challenge_menu.c:898) | 너즐록 같은 규칙 설명 |
| 기절 | 기절(PC 1087 "너즐록에서 기절했습니다!") / 쓰러진(challenge_menu 전반) | |
| 프리미어볼 | 프레미어볼(strings.c:288–289) / 프리미어볼(저장소 다른 1곳) | 최신 공식은 "프리미어볼" (의심) |
| 포켓몬스낵 | 포켓몬스낵(90건) / 포켓몬스넥(1건, 다른 파일) | 공식 ORAS 표기는 "포켓몬스넥"으로 기억 (의심) |
| 포켓몬 도감 | "포켓몬 도감" 45건으로 통일, "포켓몬도감" 0건 | 불일치 없음 |
| 가방 | "가방"으로 통일, 배낭·소지품 0건 | 불일치 없음 |

## 4. `~` 포함 항목

없음 (0건).

## 5. 문체 의견

| # | 식별자 | 파일:줄 | 현재 문구 | 의견 |
|---|---|---|---|---|
| S01 | gHelpWindowInfo | help_window.h:150–152 | `스핏` | 스피드 약어 "스핏"이 생소함 → "스피" 또는 "속" |
| S02 | gHelpWindowInfo | help_window.h:135 | `피츄는 하루 종일 논다.` … | 다른 도움말은 "합니다"체인데 이 항목만 "한다"체 |
| S03 | sDesc_Sturdy | challenge_menu.c:379 | `HP가 가득 차면 일격에 쓰러지지 않습니다.` | "HP가 가득 찬 상태에서는" |
| S04 | gText_ListByFirstLetter 외 2 | strings.c:87–89 | `\n /발견한 포켓몬만` | 줄 첫머리 " /"가 어색함. 원문은 "Spotted POKéMON only." |
| S05 | gText_SelectPokedexMode, XNatureFatefulEncounter, XNatureProbablyMetAt | strings.c:85, 454, 455 | 마침표 없음 | 같은 묶음의 다른 문장은 마침표 있음 |
| S06 | gText_XNature* | strings.c:451–458 | `{장소}\n에서 …` | 줄이 조사로 시작(긴 지명 대비 배치로 보임) |
| S07 | gText_PkmnElevatedToLvVar2 / …Var3 | strings.c:343, 345 | `레벨 {n}` / `레벨{n}` | 띄어쓰기 불일치 |
| S08 | gText_ClearStreak 외 | strings.c:970, 981 | `{n}연패` | 連覇 의도지만 "연속 패배"로 읽힘 → "{n}회 연속 제패" |
| S09 | gText_DexSearchColorBlack | strings.c:123 | `검정색` | "검은색" |
| S10 | sText_ReelTimeHelp | slot_machine.c:657 | `BD 타임` | 원문 "REEL TIME". "BD"가 무엇의 약어인지 불명 — 확인 권장 |
| S11 | sMessages | PC 1071 / 8215 | `포켓몬을 쥐고 있습니다!` / `잡는다` | 같은 동작의 동사 불일치 |
| S12 | gText_FirstPlacePrize | strings.c:906 | `1번이 된 사람에게` | "1등이 된" |
| S13 | gText_BattlePokemon | strings.c:583 | `나와있는 포켓몬` | "나와 있는" |
| S14 | gText_Able | strings.c:388 | `참가 안 한다` | 원문 "ABLE"(참가 가능하지만 미선택). 일본어판 표기를 따른 것으로 보이나 확인 권장 |
| S15 | MultichoiceList_WheresRayquaza | script_menu.h:811 | `기억하지 않는다` | "기억나지 않는다" (호연 잔존) |

## 6. 범위와 한계

- 검토한 항목 수 / 입력 항목 수: **2,392 / 2,392** (c_misc_0.txt, c_misc_1.txt 전체 통독)
- 정적 검토만 수행. 화면 폭·실제 출력 모양(M03, M14, 숫자 뒤 `{K_EU}`)은 실기 확인 필요.
- 호연 잔존 문자열(landmark.c, Mechadoll 퀴즈, 콘테스트, 비밀기지 굿즈, gJPText_*)은 읽었으나 HnS에서의 참조 여부는 추적하지 않음. 통신교환 포켓몬 별명·어버이 이름(data/trade.h 26건)과 스태프롤 직함은 원문 대조 없이 문면만 확인.
- 공식 명칭 판단(M24–M26, 프리미어볼, 포켓몬스넥)은 기억에 의존해 "의심"으로 표시.
