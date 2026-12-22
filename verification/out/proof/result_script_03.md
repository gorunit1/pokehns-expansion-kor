# 교정 결과: script_03.txt

대상: `script_03.txt` (EcruteakCity_Theater ~ GoldenrodCity, 2175줄 전체 열람). 정적 텍스트 교정이며 실기 확인은 하지 않았다.
보조 확인(읽기 전용 grep): 곤충채집 대회 규칙(8분·콤페볼 30개)은 코드(`src/bug_contest.c` 타이머, `giveitem ITEM_SPORT_BALL, 30`)와 일치 → 오류 아님. `BuenaCorrect`의 `{STR_VAR_2}`는 `giveitem`(Std_ObtainItem)이 도구명을 STR_VAR_2에 버퍼하므로 올바름 → 오류 아님. `Lv.{STR_VAR_1}{K_EU}로`는 `src/korean.c`가 숫자 받침표를 갖고 있어 정상 처리 → 오류 아님. `~`, `“`, `…`는 charmap에 존재.

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| SafariZoneFuchsia_Text_Attendant2 | data/maps/FuchsiaCity_SafariZoneBeach_hns/scripts.inc:67 | 3 | `사파리레벨3가 필요합니다.` | 3(삼)은 받침이 있어 "가"가 틀림 (2가/4가는 맞음) | `사파리레벨3이 필요합니다.` | 확정 |
| FuchsiaCity_SafariZoneEntrance_Text_Level2 | data/maps/FuchsiaCity_SafariZoneEntrance_hns/scripts.inc:310 | 3 | `사파리 레벨을 3로\n올리시겠습니까?` | 3(삼) 뒤에는 "으로" | `사파리 레벨을 3으로` | 확정 |
| GoldenrodUnderground_Text_SilverBefore | data/maps/GoldenrodCity_UndergroundSwitches_hns/scripts.inc:524 | 4/7 | `...잠깐 전에는\n네가 나를 이겼었지?` | 원문 "…Wait a second. You beat me before"인데 구두점이 없어 "잠깐 전(조금 전)에는"으로 읽혀 뜻이 바뀜 | `...잠깐. 전에는\n네가 나를 이겼었지?` | 확정 |
| GoldenrodCity_RadioTower_5F_Text_RocketBossAfter | data/maps/GoldenrodCity_RadioTower_5F_hns/scripts.inc:369 | 2 | `아폴로: ...이럴수가` | 띄어쓰기 오류 (같은 파일군 GruntM10After는 "이럴 수가!") | `...이럴 수가` | 확정 |
| GoldenrodCity_FlowerShop_Text_Owner1 | data/maps/GoldenrodCity_FlowerShop_hns/scripts.inc:117 | 2 | `앗! 안돼안돼!` | "안 돼" 띄어쓰기, 두 낱말 붙음 | `앗! 안 돼 안 돼!` | 확정 |
| GoldenrodCity_Gym_Text_LassBridgetBeaten | data/maps/GoldenrodCity_Gym_hns/scripts.inc:207 | 2 | `아-앙 안돼 안돼-!` | "안 돼" 띄어쓰기 | `아-앙 안 돼 안 돼-!` | 확정 |
| GoldenrodUnderground_Text_SupernerdEricAfterBattle | data/maps/GoldenrodCity_UndergroundTunnel_hns/scripts.inc:393 | 2 | `정정당당하지 않으면\n안되는 건가...` | "~지 않으면 안 되다"는 띄어 씀 | `안 되는 건가...` | 확정 |
| GoldenrodDeptStor1_Text_Receptionist | data/maps/GoldenrodCity_DepartmentStore_1F_hns/scripts.inc:41 | 2/5 | `어서오세요!` | 띄어쓰기 + 표기 불일치(게임코너·라디오타워는 "어서 오세요!") | `어서 오세요!` | 확정 |
| GoldenrodDeptStore_Text_5FReceptionistOhYourMon | data/maps/GoldenrodCity_DepartmentStore_5F_hns/scripts.inc:65 | 2 | `어서오세요!` | 위와 동일 | `어서 오세요!` | 확정 |
| GoldenrodDeptStore_Text_5FReceptionist* (OhYourMon / Wait / PutInSomeMoreEffort / ThisMoveShouldBePerfect) | data/maps/GoldenrodCity_DepartmentStore_5F_hns/scripts.inc:65,69,73,79 | 10 | `어서오세요!\p어머 네 포켓몬...` / `이미 줬잖아!` / `좋지도 않군요... 당신의 노력이 필요하겠습니다!` / `정말 잘 따르는구나. 너희 콤비네이션이라면` | 같은 접수원이 대사마다(첫 대사는 한 대사 안에서도) 존댓말·반말이 뒤섞임 | 한쪽으로 통일(예: PutInSomeMoreEffort를 "나쁘지는 않지만 좋지도 않네... 어버이 트레이너인 네 노력이 필요하겠어!") — HGSS 공식 대사 확인 후 결정 | 의심 |
| FuchsiaCity_SafariZoneEntrance_Text_UpgradeGuyDeclined | data/maps/FuchsiaCity_SafariZoneEntrance_hns/scripts.inc:322 | 10 | `아-아 유감이야.` | 같은 직원의 다른 대사는 전부 합쇼체("올리시겠습니까?", "즐겨주세요!", "감사합니다") | `그러시군요. 아쉽네요.` | 확정 |
| Gate_Route43_Rocket_Text_KickOut | data/maps/Gate_Route43_hns/scripts.inc:83 | 10 | `정말 한 푼도 없구나! ... 지나가도 돼…` | 같은 로켓단원의 TollFee/ThankYou/AllYouGot는 존댓말("500원입니다", "받겠어요")인데 이 대사만 반말 | 존댓말로 통일하거나(예: "정말 한 푼도 없군요!") 의도적 변화라면 유지 | 의심 |
| GoldenrodCity_NameRatersHouse_Text_WhatShallNewNameBe | data/maps/GoldenrodCity_House1_hns/scripts.inc:120 | 7 | `예 예.. 그럼` | 말줄임표가 점 2개(다른 대사는 "예 예...") | `예 예... 그럼` | 확정 |
| EcruteakCity_Theater_Text_KimonoGirlsBeforeBattle | data/maps/EcruteakCity_Theater_hns/scripts.inc:1116 | 2 | `정 가운데 옥희 언니에게` | "정가운데"는 한 낱말 | `정가운데 옥희 언니에게` | 확정 |
| Gate_RuinsOfAlph_Route36_Text_PokefanM | data/maps/Gate_RuinsOfAlph_Route36_hns/scripts.inc:34 | 1 | `옷 유적 공부하러 왔니?` | 감탄사 "옷"이 구두점 없이 붙어 "옷(의복) 유적"으로 읽힘 | `오! 유적 공부하러 왔니?` (또는 `옷! 유적…`) | 의심 |
| GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter | data/maps/GoldenrodCity_RadioTower_5F_hns/scripts.inc:117 | 3 | `금빛지하통로에\l안쪽의 안쪽의 더 안쪽...` | 조사 "에"가 어색(After2는 "금빛지하통로\n안쪽의 안쪽의 더 안쪽이지") | `금빛지하통로의\l안쪽의 안쪽의 더 안쪽...` | 의심 |
| GoldenrodUnderground_Text_BurglarEddieSeen | data/maps/GoldenrodCity_UndergroundSwitches_hns/scripts.inc:603 | 4 | `여기는 개발 중에\n발견된 장소...` | 원문 "They ditched this project before they finished"(개발 도중 버려진 곳). "발견된"은 뜻이 다름 | `여기는 개발 도중에\n버려진 장소...` (HGSS 공식 대사 확인 필요) | 의심 |
| FuchsiaCity_Gym_Text_GymStatue / GymStatuePlayerWon | data/maps/FuchsiaCity_Gym_hns/scripts.inc:288,294 | 5/7 | `…체육관\p체육관 관장 도희\n인정 트레이너!\l그린 레드` vs `…체육관\n체육관 관장 도희\p인정 트레이너!\n그린, 레드, {PLAYER}` | 같은 석상인데 페이지 분할과 쉼표 사용이 다름("그린 레드" / "그린, 레드,") | 한 형식으로 통일(예: 둘 다 `\p체육관 관장 도희\n인정 트레이너!\l그린, 레드[, {PLAYER}]`) | 확정(불일치) |
| FuchsiaCity_Text_SafariZone | data/maps/FuchsiaCity_hns/scripts.inc:128 | 5 | `데봉 코포레이션 소유` | 공식 한국어 표기는 "데봉 코퍼레이션"으로 기억됨 | `데봉 코퍼레이션` | 의심 |
| FuchsiaCity_House1_Text_BillsOlderSister | data/maps/FuchsiaCity_House1_hns/scripts.inc:12 | 5 | `블루시티의 호수공원에 있는\l이수재의 집에` | 원문 CERULEAN CAPE(블루시티 곶). "호수공원"이 HGSS 공식 대사인지 불확실 | 공식 대사 대조 후 필요 시 `블루시티 곶에 있는` | 의심 |
| GoldenrodDeptStore_Text_2FYoungster | data/maps/GoldenrodCity_DepartmentStore_2F_hns/scripts.inc:37 | 4 | `포켓기어에는 전화번호를\n등록할 수 있어.` | 원문 "up to 100 phone numbers"의 수량 누락 → 뒤 문장("어떤 번호를 남길지 고르기 어렵다")의 근거가 사라짐 | `전화번호를\n100건까지 등록할 수 있어.` (실제 상한 확인 후) | 의심 |
| GoldenrodCity_Gym_Text_GymGuideWin | data/maps/GoldenrodCity_Gym_hns/scripts.inc:264 | 2 | `그거 참 잘 됐구나!` | "잘되다"는 한 낱말 | `그거 참 잘됐구나!` | 확정 |
| GoldenrodCity_RadioTower_3F_Text_ScientistMarcSeen | data/maps/GoldenrodCity_RadioTower_3F_hns/scripts.inc:226 | 2 | `눈 앞에서 촐랑촐랑...` | "눈앞"은 한 낱말 | `눈앞에서` | 확정 |
| GoldenrodCity_RadioTower_4F4_Text_ScientistRichBeaten | data/maps/GoldenrodCity_RadioTower_4F_hns/scripts.inc:180 | 2 | `반드시 방해받게 된다라고들 하지.` | "-ㄴ다라고"는 비표준 인용 | `방해받게 된다고들 하지.` | 확정 |
| RadioTowerBasement_Text_GruntM15Seen/Beaten/After | data/maps/GoldenrodCity_UndergroundStorage_hns/scripts.inc:77,82,90 | 10 | `흐흐흐!` (Seen/Beaten) vs `핫핫핫!` (After) | 같은 인물의 특징적 웃음(원문 세 곳 모두 Hyuck-hyuck-hyuck)이 다르게 표기됨 | 한 가지로 통일 | 의심 |
| GoldenrodCity_DepartmentStore_6F_Text_MonYouTakeCare | data/maps/GoldenrodCity_DepartmentStore_6F_hns/scripts.inc:57 | 8 | `알통몬 잘 가!` | 원문은 `{STR_VAR_2}`. 포켓몬명을 하드코딩(현재 교환 데이터 INGAME_TRADE_MACHOP와는 일치하므로 출력상 문제는 없음) | `{STR_VAR_2} 잘 가!` (교환 데이터 변경 대비) | 의심(잠재) |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| (다수) 예: EcruteakCity_Theater_Text_Granny, _ZukiNo, _MikiSeen, GoldenrodDeptStore1_Text_BugCatcher, GoldenrodCity_RadioTower_4F4_Text_GruntM10Seen, GoldenrodCity_PokemonCenter_LassText, Route35GoldenrodGate_Text_PokefanF_TreeBlocking 등 | 각 파일 | 7 | `시킬 생각인 건가$`, `기다릴게요$`, `대단하네요\p`, `사오신다고$` | 문장 끝 구두점(. ? !)이 빠진 대사가 상당수. 구두점이 있는 대사와 섞여 있어 일관성이 없음(HGSS 원문의 띄어쓰기식 표기를 옮긴 것으로 보임) | 방침을 정해 일괄 정리(의문문에는 최소한 "?" 추가) | 의심 |
| FuchsiaCity_Gym_Text_Guide | data/maps/FuchsiaCity_Gym_hns/scripts.inc:300 | 5 | `미래의 레전드!` | 금빛체육관 가이드는 같은 원문(CHAMP in making)을 "미래의 챔피언!"으로 번역. HGSS 관동편 공식 대사라면 유지 | 공식 대사 확인 | 의심 |
| FuchsiaCity_SafariZoneEntrance_Text_Level1~3, _MaxLevel | data/maps/FuchsiaCity_SafariZoneEntrance_hns/scripts.inc:304~379 | 10 | `안녕하세요 {PLAYER}!` | 합쇼체 접객 대사에서 이름만 부르는 것이 어색 | `안녕하세요 {PLAYER}님!` | 의심 |
| SafariZoneFuchsia_Text_Attendant1~3 | data/maps/FuchsiaCity_SafariZoneBeach_hns/scripts.inc:63~71 | 5 | `사파리레벨2` | 입구 대사는 "사파리 레벨"로 띄어 씀 — 표기 불일치 | `사파리 레벨 2가` 등으로 통일 | 확정(불일치) |
| EcruteakCity_Text_Fisher_JasmineReturned | data/maps/EcruteakCity_hns/scripts.inc:335 | 10 | `완전히 나았다고 한다!` | 같은 인물의 앞 대사는 "들었어/같아"(해체) | `완전히 나았대!` | 의심 |
| GoldenrodCity_Text_ElmCall | data/maps/GoldenrodCity_hns/scripts.inc:319 | 10 | `부화했느냐?` `데리고 오너라!` | 공박사(젊은 연구자)에게 노인풍 "-느냐/-너라" 어투. 다른 파일의 공박사 말투와 대조 필요 | `부화했니?` `데리고 오렴!` | 의심 |
| GoldenrodCity_RadioTower_3F_Text_PokemonMusicSign | data/maps/GoldenrodCity_RadioTower_3F_hns/scripts.inc:146 | 10 | `진행자는 준화일세` | 안내 표지판에 하게체 "-일세"가 어색(옆 표지판은 "절찬 방송 중!") | `진행자는 DJ 준화` | 의심 |
| GoldenrodDeptStore_Text_2FGentleman | data/maps/GoldenrodCity_DepartmentStore_2F_hns/scripts.inc:48 | 2 | `대도시구나 라고 느끼게 돼` | 인용 조사 "라고"는 붙여 씀 | `대도시구나라고 느끼게 돼` 또는 `대도시구나 하고` | 확정 |
| GoldenrodCity_PokemonCenter_LassText | data/maps/GoldenrodCity_PokemonCenter_hns/scripts.inc:203 | – | `절대 강한 포켓몬이라는 것은\n그리 없는 것 같아` | "그리 없는"이 어색 | `무조건 강한 포켓몬 같은 건\n없는 것 같아` | 의심 |
| GoldenrodCity_Gym_Text_LassBridgetAfter | data/maps/GoldenrodCity_Gym_hns/scripts.inc:210 | – | `막-이래.` | 뜻이 잘 전달되지 않는 표현 | `...라고나 할까!` 등 (공식 대사 확인) | 의심 |
| EcruteakCity_Theater_Text_SurfGuyGiveSurf / _MikiSeen / RadioTower_5F_Text_DirectorThanks | 각 파일 | 2 | `용기있는`, `능력있는` | "용기 있는", "능력 있는"으로 띄어 씀이 원칙 | 띄어쓰기 | 확정(경미) |
| FuchsiaCity_House1_Text_Youngster | data/maps/FuchsiaCity_House1_hns/scripts.inc:18 | 5 | `사이클링 로드` | 공식 지명 표기는 "사이클링로드" | `사이클링로드` | 의심 |
| GoldenrodCity_GameCorner_Text_VF_HowToPlay / _AboutNotes | data/maps/GoldenrodCity_GameCorner_hns/scripts.inc:865,906 | – | `1~3까지의 숫자` | "~"와 "까지" 중복 | `1부터 3까지의 숫자` 또는 `1~3의 숫자` | 확정(경미) |
| GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket / _TicketNumberIsXPleaseWait | data/maps/GoldenrodCity_RadioTower_1F_hns/scripts.inc:377,395 | 5 | `추첨번호` vs `당첨 번호` | 같은 대상(LOTO TICKET number) 용어·띄어쓰기 불일치 | `추첨번호는 {STR_VAR_1}입니다!` | 의심 |
| GoldenrodDeptStore_Text_6FDirectory | data/maps/GoldenrodCity_DepartmentStore_6F_hns/scripts.inc:113 | 9 | `쇼핑하다 지치면\p6층: 휴식의 장` | 2~5층 안내판은 `\n`으로 한 화면에 표시, 6층만 `\p` | `\n`으로 통일 | 확정(불일치) |

## 검토 범위

검토한 항목 수 / 입력 항목 수: **544 / 544** (파일 1~2175줄 전체, 마지막 항목 `GoldenrodCity_Text_Youngster2`까지 열람)

비고: 인물명(옥희·수정·난주·예솔·태희, 준화·호두·규화), "전통무용수", "지하의열쇠", "이상한알" 등 HGSS 공식 명칭 여부는 이 검토에서 원전 대조를 하지 못했으므로 정상 판정이 아니라 "미검증"이다. 픽셀 폭(px)은 입력에 적힌 값만 참고했으며 창 폭 초과 여부는 별도 판정하지 않았다.
