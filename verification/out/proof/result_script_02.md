# 교정 결과: script_02.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_02.txt` (2,176줄, 544항목)
- 방법: 전체를 6개 구간(1–400, 400–800, 800–1200, 1200–1600, 1600–1900, 1900–2176줄)으로 나눠 끝까지 통독. 일부 항목은 저장소(/home/user/kor-verify)를 읽기 전용 grep으로 교차 확인(수정 없음).
- 판정은 모두 텍스트 정적 검토 결과이며 실기(mGBA) 확인은 하지 않았다.

## 1. 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분 인용) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| BlackthornGym_Text_GuideText | data/maps/BlackthornCity_Gym_hns/scripts.inc:398 (문자열 끝은 :409) | 6, 7 | `…준비해야 해.$You got this!$` | 종료 문자 `$` 뒤에 영문 "You got this!$"가 남아 있음. 첫 `$`에서 출력이 끝나므로 화면에는 안 나오지만 죽은 미번역 꼬리 + `$` 이중. 영문 원문에도 같은 형태(기존 HnS 원본 결함을 그대로 물려받음) | 꼬리 `You got this!$` 삭제. 원문 의도를 살리려면 `…준비해야 해.\p넌 할 수 있어!$` | 확정(소스 확인) |
| BlackthornCity_PokemonCenter1FTwinText / BlackthornCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove | data/maps/BlackthornCity_PokemonCenter_hns/scripts.inc:24 / data/maps/BlackthornCity_House3_hns/scripts.inc:68 | 5 | `깜빡아저씨한테 부탁해서` ↔ `나는 깜빡할아버지.` | 같은 인물(기술 잊기 할아버지)의 호칭이 두 가지로 표기됨 | 한쪽으로 통일(본인 대사 기준 `깜빡할아버지`) | 확정(불일치) / 공식 표기는 의심 |
| BlackthornGym_Text_GuideGotoDragonsDen | data/maps/BlackthornCity_Gym_hns/scripts.inc:411 | 5 | `용의굴에 가야 할 것 같구나!` | 같은 지명이 `용의 굴`(이향 대사 :254, 표지판 BlackthornCity :267, 지역맵 region_map.c)과 `용의굴`로 섞임 | 프로젝트 지역맵 표기 `용의 굴`로 통일 | 확정(불일치) |
| DragonsDen_Shrine_Text_MustIInformLance | data/maps/DragonsDen_Shrine_hns/scripts.inc:361 | 2 | `이자는\n기술도 마음도 대단해` | "이 자(者)"를 붙여 써서 '이자(利子)'로 읽힘 | `이 자는` | 확정 |
| DragonsDen_Shrine_Text_ElderScoldsClair | data/maps/DragonsDen_Shrine_hns/scripts.inc:389 | 2 | `이자에게 있는 것...` | 위와 동일 | `이 자에게 있는 것...` | 확정 |
| Ecruteak_Text_TwoTowers | data/maps/EcruteakCity_House2_hns/scripts.inc:81 | 2, 4 | `인주시티에는 두 가지 탑이 있어` | 단위 오류. '가지'는 종류를 세는 말. 원문 "two towers", 같은 맥락의 다른 대사는 `두 개의 탑`(EcruteakTinTowerEntrance_Text_Gramps) | `두 개의 탑이 있어` | 확정 |
| CianwoodCity_Text_ChucksWifeEasierToFly | data/maps/CianwoodCity_hns/scripts.inc:91 | 7 | `편할 텐데 말이지..$` | 말줄임표가 점 2개(다른 곳은 모두 `...`) | `말이지...` | 확정 |
| GameFreak_Text_CharacterDesigner | data/maps/CeladonCity_Apartments_3F_hns/scripts.inc:61 | 2 | `참지 못 하겠어!` | '못하다' 보조용언은 붙여 씀 | `참지 못하겠어!` | 확정 |
| DragonsDen_Cavern_Text_CooltrainerfCaraSeen | data/maps/DragonsDen_Cavern_hns/scripts.inc:244 | 2 | `들어오면 안된다고!` | '안 되다' 띄어쓰기 | `들어오면 안 된다고!` | 확정 |
| BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends_hns | data/maps/BattleFrontier_OutsideWest_hns/scripts.inc:307 | 2 | `여기에 오니까 완전 안돼!` | '안 돼' 띄어쓰기 | `완전 안 돼!` | 확정 |
| DragonsDen_Cavern_Text_CooltrainerfCaraAfter | data/maps/DragonsDen_Cavern_hns/scripts.inc:251 | 2 | `그 다음은\n장로님에게 인정 받을 만한` | '그다음', '인정받다'는 한 낱말 | `그다음은\n장로님에게 인정받을 만한` | 확정 |
| DragonsDen_Shrine_Text_TakeThisDratini | data/maps/DragonsDen_Shrine_hns/scripts.inc:464 | 2 | `마침 잘 됐군` | '잘되다'(일이 좋게 이루어지다)는 붙여 씀 | `마침 잘됐군` | 확정 |
| BurnedTower_Text_NardSeen | data/maps/BurnedTower_1F_hns/scripts.inc:196 | 2 | `걱정하지마!` | '-지 마' 띄어쓰기 | `걱정하지 마!` | 확정 |
| CeladonDeptStore_Text_5FReceptionistOhYourMon | data/maps/CeladonCity_DepartmentStore_5F_hns/scripts.inc:32 | 2 | `어서오세요!` | 띄어쓰기. 같은 백화점 1층은 `어서 오세요!` | `어서 오세요!` | 확정 |
| EcruteakCity_Theater_Text_KimonoRocket3 | data/maps/EcruteakCity_Theater_hns/scripts.inc:197 | 2 | `사람보는 눈은 틀리지 않네요` | 띄어쓰기 | `사람 보는 눈은` | 확정 |
| CianwoodCity_Text_ManiacAskShuckle | data/maps/CianwoodHouse3_hns/scripts.inc:72 | 2 | `한 마리 남아있지만` / `너 강해보인다.` | 띄어쓰기 2곳 | `남아 있지만` / `강해 보인다.` | 확정 |
| MediumGraceAfterBattleText | data/maps/EcruteakCity_Gym_hns/scripts.inc:205 | 2, 4 | `우리의 눈 앞\n그곳에 길이 있다!` | '눈앞'은 한 낱말. 또 원문은 "right in front of **your** eyes"인데 '우리의'로 바뀜 | `너의 눈앞\n그곳에 길이 있다!` | 띄어쓰기 확정 / 주체 변경은 의심 |
| CeladonDeptStore_Text_1FDirectory ↔ CeladonDeptStore3F_Text_Directory ↔ CeladonDeptStore5F_Text_Directory | data/maps/CeladonCity_DepartmentStore_1F_hns/scripts.inc:38 / _3F_hns:68 / _5F_hns:101 | 5 | 1층 안내판 `3층: 기술머신숍`, `5층: 드럭스토어` ↔ 3층 `3층: 기술머신 숍` ↔ 5층 `5층: 약품 스토어` | 같은 매장 이름이 안내판마다 다름(3층은 띄어쓰기, 5층은 낱말 자체가 다름). 3층 NPC 대사는 `기술머신숍` | 1층 안내판 기준으로 통일(`기술머신숍`, `드럭스토어` 또는 양쪽 다 `약품 스토어`) | 확정(불일치) |
| CeladonGameCorner_Text_Fisher1 | data/maps/CeladonCity_GameCorner_hns/scripts.inc:104 | 5 | `코인이 끊임없이 쏟아지는구나!` | 같은 게임코너의 다른 대사(Teacher :93, GymGuide :116, CeladonDeptStore3F GameboyKid2, 동전케이스)는 모두 `동전`. 이 한 곳만 `코인` | `동전이 끊임없이 쏟아지는구나!` | 확정(불일치) |
| CeruleanGym_Text_GuideIntro | data/maps/CeruleanCity_Gym_hns/scripts.inc:320 | 5 | `여-어!\n미래의 레전드!` | 체육관 가이드의 고정 호칭이 다른 모든 체육관(검은먹·인주·무지개 게임코너)에서는 `미래의 챔피언!`(원문 CHAMP in making 동일)인데 여기만 `레전드` | `미래의 챔피언!` | 의심(HGSS 공식 대사일 가능성 확인 필요) |
| CeladonDeptStore5_Text_Falkner / BellchimeTrail_Text_Morty / DragonsDen_Text_Clair 외 | data/maps/CeladonCity_DepartmentStore_5F_hns/scripts.inc:77 / BellchimeTrail_hns:18 / DragonsDen_Cavern_hns:22 | 5 | `격투도장` ↔ `격투 도장` | 같은 시설명 띄어쓰기 불일치. 이 묶음에서 `격투 도장`: 유빈(BellchimeTrail), 이향(DragonsDen_Text_Clair) / `격투도장`: 비상, 민화, 사도, 강연, 웅. 저장소 전체로는 `격투도장` 13회, `격투 도장` 7회 | 다수 표기 `격투도장`으로 통일 | 확정(불일치) |
| CliffEdgeGate_Text_SignOpen | data/maps/CliffEdgeGate_hns/scripts.inc:46 | 5 | `바오바원장의 사파리존` | 전화 대사(BlackthornCity_Text_BaobaCall)는 `바오바 원장`(띄움) | `바오바 원장의 사파리존` | 확정(불일치) |
| CeladonCity_Text_Teacher2 / CeladonCity_Text_GameCornerSign | data/maps/CeladonCity_hns/scripts.inc:111 / :163 | 5 | `무지개 백화점은` | 같은 맵의 표지판·접수원·정보 게시판은 `무지개백화점`(붙임) | `무지개백화점은` | 확정(불일치) |
| CeladonDeptStore_Text_5FReceptionist* (4개: OhYourMon, Wait, PutInSomeMoreEffort, ItLooksEvilHowAboutThisTM) | data/maps/CeladonCity_DepartmentStore_5F_hns/scripts.inc:32, 36, 40, 46 | 10 | `어서오세요!\p어머 네 포켓몬...` / `이미 줬잖아!` / `좋지도 않군요... 노력이 필요하겠습니다!` / `눈빛이 나쁘구나.` | 같은 접수원이 한 대사 안에서 존댓말→반말, 대사별로도 존댓말/반말이 뒤섞임 | 한 말투로 통일(접수원이므로 존댓말: `어머 당신의 포켓몬...`, `그 기술머신은 이미 드렸잖아요!`, `눈빛이 나쁘군요. … 이 기술머신 어떨까요?`) | 확정(혼용) / 공식 대사 여부 의심 |
| CeruleanGym_Text_SwimmerfBriana(Seen/Beaten/After) | data/maps/CeruleanCity_Gym_hns/scripts.inc:293, 297, 301 | 10 | `놀라지 마세요!` → `전혀 놀라지 않는군...` → `안심하지 마라.` | 같은 수영 선수(여)가 전투 전 존댓말, 이후 하대체로 바뀜 | 한 말투로 통일(예 `놀라지 마!` / `안심하지 마.`) | 의심 |
| BlackthornGym_Text_CooltrainerfLolaSeenText | data/maps/BlackthornCity_Gym_hns/scripts.inc:366 | 1 | `쓰러뜨릴 수 있어! $` | 종료 `$` 앞에 불필요한 공백(줄 끝 공백 글리프 출력) | 공백 삭제 | 확정 |
| BlackthornCity_PokemonCenter1FTwinText | data/maps/BlackthornCity_PokemonCenter_hns/scripts.inc:24 | 1 | `배우게 하고 싶은 \n기술이 있어서` | `\n` 앞 불필요한 공백 | 공백 삭제 | 확정 |
| CherryGrove_Pokecenter_Text_Fisher | data/maps/CherrygroveCity_PokemonCenter_hns/scripts.inc:43 | 1 | `몇 마리 맡겨도 \n공짜라서 기뻐.` | `\n` 앞 불필요한 공백 | 공백 삭제 | 확정 |
| CeladonCity_Gym_Text_Erika_ExplainTM | data/maps/CeladonCity_Gym_hns/scripts.inc:62 | 4 | `매우 무서운 기술이랍니다!` | 원문 "It is a wonderful move". '훌륭한/멋진'이 '무서운'으로 바뀜 | `매우 훌륭한 기술이랍니다!` (HGSS 공식 대사 확인 후) | 의심 |
| CeladonGym_Text_Sign | data/maps/CeladonCity_hns/scripts.inc:151 | 1, 5 | `자연을 사랑하는 아기씨` | '아가씨'의 오타로 보임(저장소 다른 곳은 `아가씨`만 사용). 옛말 '아기씨'를 의도했을 가능성은 있음 | `자연을 사랑하는 아가씨` | 의심 |
| CianwoodCity_Text_Safari (및 지역맵) | data/maps/CianwoodCity_hns/scripts.inc:355 | 5 | `낭떠러지동굴` | HGSS 한국어판 지명(Cliff Cave / Cliff Edge Gate)과 일치하는지 불확실. 저장소 내부에서는 표지판·지역맵 모두 `낭떠러지동굴`로 일관됨 | 공식 지명 대조 후 필요 시 일괄 교체 | 의심 |
| CeladonCity_Gym_Text_ErikaBeforeBattle | data/maps/CeladonCity_Gym_hns/scripts.inc:33 | 3(문법) | `저와 시합을 하고 싶군요.` | '-고 싶다'는 2인칭 평서문에 쓰면 비문(화자 자신의 희망으로 읽힘). 원문은 상대가 도전하려는 것을 뒤늦게 알아챈 대사 | `저와 시합을 하고 싶으신 거군요.` | 의심 |

## 2. 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분 인용) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| BattleFrontier_ScottsHouse_Text_MayFindWildMonsInFrontier_hns | data/maps/BattleFrontier_ScottsHouse_hns/scripts.inc:276 | 문체 | `포켓몬 도감도 모으고 있었지!` | '도감을 모으다'는 어색 | `포켓몬 도감도 채우고 있었지!` | 의심 |
| CeladonGameCorner_Text_GymGuide | data/maps/CeladonCity_GameCorner_hns/scripts.inc:116 | 문체 | `어찌 잘 동전이 모이질 않아서.` | 어순이 어색 | `어째 동전이 잘 모이질 않아서.` | 의심 |
| CeladonDeptStore5F_Text_Sailor | data/maps/CeladonCity_DepartmentStore_5F_hns/scripts.inc:90 | 문체 | `가게에서는 팔지 않아.\l도구 어쩌구 하면서!` / `기술 포인트` | 마지막 줄은 원문에 없고 뜻이 불분명. PP 풀이가 BlackthornMart 대사의 `파워포인트`와 다름 | 마지막 줄 삭제 또는 공식 대사 대조, `파워포인트`로 통일 | 의심 |
| DarkCave2_Text_Nerd2 | data/maps/DarkCave_NorthSide_hns/scripts.inc:44 | 9 | `지니게 하면 악타입\l기술의 공격력이 강해져` | `악타입 기술`이 줄 사이에서 갈림 | `포켓몬에게 지니게 하면\l악타입 기술의 위력이 강해져` | 의심 |
| CliffEdgeGate_Text_IntroOpen | data/maps/CliffEdgeGate_hns/scripts.inc:20 | 9 | `아주 재밌는 곳이\l있어!` | 이른 줄바꿈으로 두 글자만 남는 줄 | `아주 재밌는\l곳이 있어!` 또는 한 줄로 합침 | 의심 |
| EcruteakCity_GymGuideText / EcruteakCity_GymGuideWinText | data/maps/EcruteakCity_Gym_hns/scripts.inc:210, 221 | 10 | `자유롭게 다룬단다!` `조심하거라.` | 체육관 가이드가 다른 체육관(검은먹·진청)에서는 `~야/~해` 친구 말투인데 여기서는 어른이 아이에게 하는 `~단다/~거라` | 다른 체육관 가이드 말투에 맞춤 | 의심 |
| EcruteakTinTowerEntrance_Text_WanderingSage ↔ …WanderingSageClearBell | data/maps/EcruteakCity_SageOffice1_hns/scripts.inc:138, 144 | 10 | `편안하게 해준다네.` ↔ `흔들렸소이다! … 돌아온 것일 게요!` | 같은 스님이 하게체와 하오체를 오감 | 한쪽으로 통일 | 의심 |
| DragonsDen_Shrine_Text_PassedTest / TakeThisDratini | data/maps/DragonsDen_Shrine_hns/scripts.inc:221, 464 | 10 | `그렇구려` `통할 것이오!` `잘 왔구려` | 장로의 기본 말투는 `~구먼/~네`(하게체)인데 일부만 하오체 | `그렇구먼` `통할 걸세!` `잘 왔구먼` | 의심 |
| CeladonCity_Gym_Text_TwinsJoAndZoe2Seen | data/maps/CeladonCity_Gym_hns/scripts.inc:161 | 5 | `마미: 민화언니는` | 같은 쌍둥이의 다른 대사는 `민화 언니`(띄움)이고 화자 표시(`마미:`)가 이 한 줄에만 있음 | `민화 언니는`, 화자 표시는 공식 대사 대조 후 결정 | 의심 |
| CeruleanCity_Text_BikeShopSign ↔ CeruleanCity_Text_PoliceSign | data/maps/CeruleanCity_hns/scripts.inc:151, 157 | 5 | `전단지가 붙어 있다!` ↔ `전단이 붙어 있다!` | 같은 원문 "There's a notice here…"의 번역이 다름(홍련마을은 `알림이 붙어 있다!`) | 한 표현으로 통일 | 의심 |
| BlackthornCity_House2_Text_MonYouTakeCare | data/maps/BlackthornCity_House2_hns/scripts.inc:35 | 8 | `마임맨 잘 가!` | 원문은 `{STR_VAR_2}`(건네준 포켓몬)인데 종족명을 고정으로 적음. 현재 교환 데이터가 마임맨이면 결과는 같지만 데이터가 바뀌면 틀어짐 | `{STR_VAR_2} 잘 가!` | 의심(동작 오류 아님) |
| CianwoodGym_Text_ChuckBadgeSpeech | data/maps/CianwoodGym_hns/scripts.inc:161 | 참고 | `레벨60까지는 말을 잘 듣는다.` | 영문 원문은 L70이지만 src/battle_util.c의 5번째 배지 복종 레벨이 60이라 한글 쪽이 코드와 일치. 오류 아님(영문 원문 쪽이 틀림) | 수정 불필요 | 확정(코드 확인) |
| BattleFrontier_ReceptionGate_Text_Level50Info_hns | data/maps/BattleFrontier_ReceptionGate_hns/scripts.inc:436 | 참고 | `레벨100 이하의 포켓몬으로 도전할 수 있습니다. … 상대 … 레벨50` | 영문 원문("up to and including Level 50")과 숫자가 다르지만 배틀타워 로비 문구도 `레벨100 이하`로 일관(의도적 개변으로 보임). 실제 참가 제한과 일치하는지는 이 교정에서 확인하지 않음 | 코드의 참가 레벨 제한과 대조 필요 | 의심 |
| CeruleanCity_Text_CooltrainerM1 외 | data/maps/CeruleanCity_hns/scripts.inc:36 | 7 | `사고가 있었던 것 같지만$` | 문장이 맺음 없이 끝남(같은 유형: CianwoodCity_Text_ChucksWifeBeatChuck `좋은 걸 줄게$`, BurnedTowerSilver_AfterText1 `없으니까$`) | `…것 같지만...` 등 마침 부호 추가 | 의심 |

## 3. 집계

- 명백한 오류 표: 32행 (확정 23, 의심 포함·의심 9)
- 문체 의견 표: 14행 (그중 2행은 "오류 아님" 참고 사항)
- 문제없음으로 판단해 나열하지 않은 항목은 생략했다.

**검토한 항목 수 / 입력 항목 수: 544 / 544** (script_02.txt 1–2176줄 전부 읽음. 단 `CinnabarIsland_Text_BlueBefore`, `CinnabarIsland_Text_Blue` 두 항목은 입력 파일의 EN 줄이 중간에서 잘려 있어 마지막 문장의 의미 대조는 KO만으로 판단했다.)
