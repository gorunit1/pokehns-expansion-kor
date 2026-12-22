# 교정 결과 — script_00.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_00.txt` (2,175줄, 544항목)
- 방식: 전 구간(1–2175줄)을 Read로 나눠 끝까지 읽고 KO/EN 대조. 일부 항목은 저장소(`/home/user/kor-verify`, HEAD `0ab51b38`)를 읽기 전용으로 조회해 변수 치환값·스크립트 문맥·실제 데이터를 확인함(수정·빌드 없음).
- 파일:줄은 입력 헤더 표기 그대로. `data/maps/` 접두는 생략, `_hns` 디렉터리는 `…_hns`로 표기.
- 확신도: 확정 = 문구 자체로 오류가 분명함 / 의심 = 문맥·의도 확인 필요.

## 1. 명백한 오류

| # | 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|---|
| E01 | BattleFrontier_BattleArenaLobby_Text_ExplainSkillRules_hns | BattleFrontier_BattleArenaLobby_hns/scripts.inc:546 | 10, 4 | `두 번째 판정 기준은 “기술”이야.` … `기술점수가 올라가.` … `상대의 방어나 판별에\n공격이 막힐 수 있으니\l기술 선택에 주의해.` | (a) 같은 규칙 게시판의 다른 항목(마음·몸·기본 규칙)은 전부 합쇼체인데 이 항목만 반말. (b) 마지막 문단 오역: 원문은 "상대의 방어/판별 때문에 기술이 빗나가도 평가는 내려가지 않는다"인데 "막힐 수 있으니 주의해"로 뜻이 바뀜. (c) "실패하면 내려갈 수 있어"도 원문(내려간다)보다 약함. (d) `2번째`→`두 번째`, `판정 포인트`→`판정 기준` 등 용어도 다른 항목과 불일치 | 비-hns판(BattleArenaLobby/scripts.inc:545) 문구를 그대로 사용: `2번째 판정 포인트인\n“기술”은 포켓몬의 기술이\l잘 통했는지를 봅니다.\p…\p상대의 “방어”나 “판별”로\n기술을 쓰지 못해도\l평가는 내려가지 않습니다.` | 확정 |
| E02 | BattleFrontier_BattleArenaLobby_Text_ExplainBattleRules / _hns | BattleFrontier_BattleArenaLobby/scripts.inc:525, …_hns/scripts.inc:526 | 4 | `먼저 1번째 배틀은\n3턴에 끝나게 됩니다.` | 원문 "one battle lasts only three turns"(1회의 배틀)를 "1번째 배틀"(첫 번째 배틀)로 옮겨, 첫 배틀만 3턴인 것처럼 읽힘 | `먼저 1회의 배틀은\n3턴으로 끝납니다.` | 확정 |
| E03 | BattleFrontier_BattleArenaLobby_Text_ExplainMindRules / _hns | BattleFrontier_BattleArenaLobby/scripts.inc:537, …_hns/scripts.inc:538 | 3, 4 | `얼마나 트레이너가 공격하는 기술로\n명령을 따랐는지에 따라` | 비문. 원문은 "트레이너가 공격 기술을 얼마나 자주 지시했는가". "기술로 명령을 따랐는지"는 주체·대상이 뒤섞임 | `트레이너가 공격 기술을\n얼마나 지시했는지에 따라\l평가가 바뀝니다.` | 확정 |
| E04 | BattleFrontier_BattleDomeLobby_Text_OkayToSaveBeforeChallenge_hns, …_hns2_hns | BattleFrontier_BattleDomeLobby_hns/scripts.inc:475, :551 | 3 | `배틀돔로 안내하기 전에` | 조사 오류. "돔"은 ㅁ받침 → "으로". 같은 파일 :511은 `배틀돔으로`로 올바름 | `배틀돔으로 안내하기 전에` | 확정 |
| E05 | BattleFrontier_BattleDomeLobby_Text_PrevTourneyResultsSinglesLv50_hns / DoublesLv50 / SinglesLvOpen / DoublesLvOpen | BattleFrontier_BattleDomeLobby_hns/scripts.inc:588, :592, :596, :600 | 2 | `지난번에 치뤄진` (4곳) | 맞춤법. 기본형 "치르다" → "치러진" | `지난번에 치러진` | 확정 |
| E06 | BattleFrontier_BattleArenaLobby_Text_LandingHitsWorked_hns | BattleFrontier_BattleArenaLobby_hns/scripts.inc:498 | 2 | `기술을 확실하게 맞춰서 다행이야!` | "맞히다(명중)"를 "맞추다"로 씀. 같은 시설 규칙문(:545)은 `맞혔을 때`로 올바름 | `기술을 확실하게 맞혀서 다행이야!` | 확정 |
| E07 | BattleFrontier_BattlePalaceLobby_Text_ExplainRulesUnderpowered | BattleFrontier_BattlePalaceLobby/scripts.inc:636 | 1, 7 | `포켓몬이 자신의 힘을 발휘하지.\l못할 확률이 큽니다.` | 문장 중간에 마침표가 잘못 들어감(`발휘하지.`). _hns판(:634)은 정상 | `…힘을 발휘하지\l못할 확률이 큽니다.` | 확정 |
| E08 | BattleFrontier_BattlePalaceBattleRoom_Text_PreparedFor2nd~7thOpponent_hns, SavingData_hns | BattleFrontier_BattlePalaceBattleRoom_hns/scripts.inc:447, :451, :455, :459, :463, :467, :478 | 10 | `다음은 2차전입니다!\n준비되셨습니까?` / `리포트를 작성하고 있습니다.\n조금만 기다려 주십시오.` | 같은 안내 노인이 같은 방에서 :443 `회복시켜 주겠네.`, :475 `도전을 중단할 텐가?`, :482 `기록하겠나?`는 하게체인데 이 7개만 합쇼체. 비-hns판(:447 `다음은 2번째 상대라네\n준비는 되었는가?`, :478 `작성 중이라네...`)은 일관됨 | 하게체로 통일: `다음은 2번째 상대라네.\n준비는 되었는가?` (3~7번째 동일), `리포트를 작성 중이라네...\n잠시 기다려 주게...` | 확정 |
| E09 | BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge_hns, NotEnoughValidMonsEnd_hns, NowSelectThreeMons_hns, MustSaveBeforeChallenge_hns2_hns, WeHaveBeenWaiting_hns, MustSaveBeforeChallenge_hns, FailedToSaveBeforeEndingChallenge_hns | BattleFrontier_BattlePalaceLobby_hns/scripts.inc:386, :434, :449, :453, :486, :489, :493 | 10 | `도전하시겠습니까?` / `다시 찾아오십시오.` / `좋습니다. … 선택해 주십시오.` / `괜찮겠습니까?` / `기다리고 있었습니다...` / `작성하지 않으셨군요. … 안타까운 일입니다.` | 팰리스 접수 노인은 :380 `어서 오게`, :415, :419 `도전할 텐가?`, :423 `준비해 주게`, :457 `나를 따라오게...`, :461, :471, :553 `더블 배틀홀에\n도전할 텐가?`처럼 하게체인데, 위 7개는 합쇼체라 한 대화 흐름 안에서 말투가 오락가락함(싱글 접수는 "도전하시겠습니까?", 더블 접수는 "도전할 텐가?") | 하게체로 통일. 예: `싱글 배틀홀에\n도전할 텐가?`, `준비가 되면\n다시 찾아오게나...`, `좋네. 그럼 참가할 포켓몬을\n3마리 선택해 주게.`, `배틀홀로 안내하기 전에\n리포트를 작성해도 괜찮겠나?`, `기다리고 있었네...`, 비-hns판 :493 문구(`자네...\p지난번 종료하기 전에 …무효가 된다네...`) 재사용 | 확정 |
| E10 | BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge_hns | BattleFrontier_BattlePalaceLobby_hns/scripts.inc:386 | 5 | `싱글배틀 홀에` | 같은 시설명이 :380·:390 `싱글 배틀홀`, :553 `더블 배틀홀`과 띄어쓰기가 다름 | `싱글 배틀홀에` | 확정 |
| E11 | BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50_hns, NotEnoughValidMonsLvOpen_hns | BattleFrontier_BattlePalaceLobby_hns/scripts.inc:423, :438 | 9 | `종류가 다른 포켓몬을\p3마리 준비해 주게.` | 문장 중간(목적어와 서술어 사이)에 `\p`가 들어가 "3마리 준비해 주게."만 새 페이지에 따로 뜸. 다른 시설의 같은 문장은 모두 `포켓몬을\l3마리`. `\l` 오기로 보임 | `종류가 다른 포켓몬을\l3마리 준비해 주게.` | 확정(의도 여부는 의심) |
| E12 | (용어) Dome 라운드 명칭 — ReadyForRound1_hns, ReadyForRound2_hns vs Round1Complete_hns, Round2Complete_hns, TourneyInRound1_hns, TourneyInRound2_hns, TrashedInFirstRound_hns | BattleFrontier_BattleDomePreBattleRoom_hns/scripts.inc:272, :276 vs :300, :305, :340, :344; DomeLobby_hns:633 | 5 | `다음은 1회전입니다!` / `다음은 2회전입니다!` | 같은 방·같은 안내원이 :300 `이걸로 1차전은`, :340 `현재 토너먼트는\n1차전입니다!`라고 하고, 배틀 방 아나운스 `{STR_VAR_1}전!`도 `gRoundsStringTable`(src/battle_message.c:1569)의 "1차/2차"로 "1차전!"이 됨. "1회전"만 다른 용어 | `다음은 1차전입니다!` / `다음은 2차전입니다!` | 확정 |
| E13 | (용어) Factory "Battle Swap"·"rental POKéMON" 표기 — NolandImFactoryHead_hns; TakeSinglesChallenge_hns, TakeDoublesChallenge_hns; RetireFromChallenge_hns; ReturnMons_hnsSaveResults_hns | BattleFrontier_BattleFactoryBattleRoom_hns/scripts.inc:245; BattleFrontier_BattleFactoryLobby_hns/scripts.inc:331, :428, :373; BattleFrontier_BattleFactoryPreBattleRoom_hns/scripts.inc:493 | 5 | `너의 배틀체인지 기록을 봤다.` / `포켓몬 교환 싱글배틀에\n도전하시겠습니까?` / `포켓몬 교환 더블배틀에` / `포켓몬 교환 배틀 도전을\n중지하겠습니까?` / `렌탈포켓몬` (BattleRoom:245, Lobby:373) | 같은 대상(Battle Swap)이 같은 시설 안에서 `배틀트레이드`(Lobby_hns:325·335·422·432·510·517, PreBattleRoom:493) / `배틀체인지` / `포켓몬 교환 …배틀` 세 가지로, rental POKéMON이 `대여 포켓몬`(다수) / `렌탈포켓몬` 두 가지로 표기됨 | `배틀트레이드`, `대여 포켓몬`으로 통일: `너의 배틀트레이드 기록을 봤다.`, `배틀트레이드 싱글 대회에\n도전하시겠습니까?`, `배틀트레이드 도전을\n중지하겠습니까?`, `나도 대여 포켓몬을 사용하지!`, `대여 포켓몬을 돌려받고` | 확정 |
| E14 | BattleFrontier_BattleFactoryPreBattleRoom_Text_TrainerSkilledInFairyType_hns | BattleFrontier_BattleFactoryPreBattleRoom_hns/scripts.inc:566 | 10, 5 | `상대 트레이너는 페어리타입을\n다루는 데 능숙한 것 같습니다.` | 나머지 17개 타입은 전부 `아무래도 ○○타입을\n가장 잘 다루는 듯하고...`(뒤의 배틀 방식 문장으로 이어지는 형태)인데 페어리만 문형·종결이 다름. 앞 문장 `저의 조사로는...`과도 이어지지 않음 | `아무래도 페어리타입을\n가장 잘 다루는 듯하고...` | 확정 |
| E15 | AzaleaTown_Text_RivalBefore | AzaleaTown_hns/scripts.inc:344 | 9 | `…그 실력을\l나한테 보여봐라!\p$` | 본문 끝에 `\p`가 남아 있음(EN 원문에는 없음). `msgbox …, MSGBOX_DEFAULT` 후 `closemessage`로 쓰이므로(:160, :187) 마지막 대사 뒤 빈 대화창에서 A를 한 번 더 눌러야 할 가능성 | 끝의 `\p` 삭제: `…나한테 보여봐라!$` | `\p` 존재는 확정 / 실제 빈 창 발생은 의심(실기 확인 필요) |
| E16 | BattleFrontier_BattleArenaBattleRoom_Text_SoAreYouReady_hns | BattleFrontier_BattleArenaBattleRoom_hns/scripts.inc:607 | 10 | `... ... ...\n준비는 다 됐습니까?` | 스크립트상(:331) 나리(GRETA)가 플레이어를 둘러본 뒤 하는 대사. 나리는 앞뒤 대사(:600 `여기까지 이겨왔구나!`, :611 `용서 안 할 거야!!`)가 모두 반말인데 이 줄만 존댓말 | `... ... ...\n준비는 다 됐겠지?` | 의심(화자가 나리인 점은 스크립트로 확인) |
| E17 | BattleFrontier_BattleDomeLobby_Text_RecordWillBeSaved_hns | BattleFrontier_BattleDomeLobby_hns/scripts.inc:544 | 4 | `안내하기 전에\n리포트를 작성합니다!` | 원문은 "Your record will be saved. Please wait." 이 문구는 우승 후(:58)·패배 후(:74) 결과 저장 때 출력되므로 "안내하기 전에"는 상황과 맞지 않음(도전 재개용 문구가 잘못 들어간 것으로 보임) | `성적을 리포트에 작성하므로\n잠시 기다려 주십시오!` | 의심(문맥상 거의 확실) |
| E18 | BattleFrontier_BattleFactoryLobby_Text_NeedToCheckOpponentsMons_hns | BattleFrontier_BattleFactoryLobby_hns/scripts.inc:487 | 2, 4 | `안되겠네-!\p트레이너가 좋은 포켓몬을 가지고\n있으면 배틀하는 도중에\l체크해야겠어!` | (a) `안되겠네` → `안 되겠네`(부정 '안'은 띄어 씀). (b) 원문은 "상대 포켓몬이 좋은지 배틀 중에 확인해야 한다"인데 "가지고 있으면"(조건)으로 옮겨 뜻이 어긋남 | `안 되겠네-!\p트레이너가 좋은 포켓몬을 가지고\n있는지 배틀하는 도중에\l체크해야겠어!` | (a) 확정 / (b) 의심 |
| E19 | AzaleaTown_Gym_Text_BugCatcherBennyBeaten | AzaleaTown_Gym_hns/scripts.inc:736 | 2 | `진화시킨 것만으로는 안되는가` | `안되는가` → `안 되는가`. 문장부호도 없음 | `진화시킨 것만으로는 안 되는가...` | 확정(띄어쓰기) |
| E20 | AzaleaMart_Text_BugCatcher | AzaleaTown_Mart_hns/scripts.inc:29 | 2 | `몬스터볼 보다도\l포켓몬을 잡기 쉬워져` | 조사 "보다"는 붙여 씀 | `몬스터볼보다도` | 확정 |
| E21 | BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves / _hns | BattleFrontier_BattlePalaceLobby/scripts.inc:623, …_hns/scripts.inc:621 | 2 | `배틀의 준비나 상처입은 몸을` | `상처입은` → `상처 입은` | `상처 입은 몸을` | 확정(경미) |
| E22 | AzaleaTown_Gym_Text_TwinsAmyMay1Seen | AzaleaTown_Gym_hns/scripts.inc:768 | 7, 9 | `루비: 관장님에게 \n도전하는 건가요-?` | `\n` 앞에 불필요한 공백(줄 끝 공백) | `루비: 관장님에게\n도전하는 건가요-?` | 확정(경미, 화면 영향 거의 없음) |
| E23 | BattleFrontier_BattleDomeLobby_Text_NeedToCheckOpponentCarefully_hns | BattleFrontier_BattleDomeLobby_hns/scripts.inc:638 | 4 | `이 포켓몬을 대기시켜 놓으면\n이길 수 있으려나-` | 원문은 과거 가정 "이 포켓몬을 대기시켰더라면 이겼을 텐데". 현재 문구는 앞으로의 가정으로 읽혀 뒤 문장(상대 포켓몬을 잘 봐야 한다)과의 연결이 약해짐 | `이 포켓몬을 대기시켜 놨으면\n이겼으려나-` | 의심 |

## 2. 문체 의견 / 참고

| # | 식별자 | 파일:줄 | 분류 | 현재 문구 | 의견 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|---|
| S01 | BattleFrontier_BattleArenaLobby_Text_NotEnoughValidMonsLv50_hns, BattleDomeLobby_…Lv50_hns, BattlePalaceLobby_…Lv50_hns, BattlePikeLobby_…Lv50_hns | BattleArenaLobby_hns:425, BattleDomeLobby_hns:500, BattlePalaceLobby_hns:423, BattlePikeLobby_hns:313 | 4(참고), 2 | `참가하려면 레벨100 이하의` | EN은 "Level 50 or lower"지만 코드의 `FRONTIER_MAX_LEVEL_50_ENTER`가 100(include/constants/battle_frontier.h:58)이라 내용은 실제 동작과 일치 → 오역 아님. 다만 다른 곳은 `레벨 50`, `레벨 100`(FactoryLobby_hns:550)으로 띄어 쓰므로 표기만 불일치 | `레벨 100 이하의` | 확정(표기) |
| S02 | AzaleaTown_Gym_Text_TwinsAmyMay1After, TwinsAmyMay2Seen, TwinsAmyMay2After, GymGuide | AzaleaTown_Gym_hns:776, :782, :792, :800 | 4(참고) | `스라크의 연속자르기…`, `피콘은 구르기로 불꽃타입이나 비행타입…` | EN("CUT이 급소에", "바위 약점을 메우는 기술")과 내용이 다르나, 실제 호일 파티(src/data/trainers_hns.party:7283 — 피콘 Rollout, 스라크 Fury Cutter)와는 KO 쪽이 맞음. 의도적 보정으로 보이며 오류로 분류하지 않음. GymGuide는 `여어, 도전자!`, `약하지만,`처럼 쉼표를 쓰는데 주변 대사는 쉼표를 쓰지 않음 | 유지(쉼표만 제거 검토) | 참고 |
| S03 | BattleFrontier_BattleDomeBattleRoom_Text_CurrentChampAimingToRetainTitle_hns, BattleDomeLobby_Text_WinnersGainReputation_hns | BattleDomeBattleRoom_hns:1027, BattleDomeLobby_hns:626 | 문체 | `과연 연패가 될 것인가!?` / `배틀돔에서 연패를 계속하게 되면` | "연패(連覇)"가 "연패(連敗, 계속 짐)"로 읽히기 쉬움 | `과연 연속 우승을 이룰 것인가!?` / `배틀돔에서 연속 우승을 이어가면` | 의견 |
| S04 | BattleFrontier_BattleDomeLobby_Text_ExplainSinglesChallenge_hns, ExplainDoublesChallenge_hns | BattleDomeLobby_hns:454, :566 | 문체 | `3마리의 지닌 포켓몬에서\n1마리를 대기시키고` ; `선택해 주십시오`와 `선택해 주세요`·`열심히 해주세요!` 혼용 | 어순이 어색하고 한 안내문 안에서 어미 등급이 섞임 | `지닌 포켓몬 3마리 중\n1마리를 대기시키고`; 어미는 `주십시오`로 통일 | 의견 |
| S05 | BattleFrontier_BattlePikeLobby_Text_ExplainBattlePike_hns | BattlePikeLobby_hns:284 | 문체, 4(경미) | `3개의 길을 선택하면서` / `선택한 길 앞에\n뭐가 일어날지는` | 원문은 "세 갈래 길 중 하나를 골라". "뭐가 일어날지"는 구어체 | `3개의 길 중 하나를 선택하면서` / `무슨 일이 일어날지는` | 의견 |
| S06 | BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes_hns, BeginningToUnderstandNature_hns | BattlePalaceCorridor_hns:127, :137 | 문체 | `포켓몬의 기분으로\n배우게 할 기술을 생각해 봐라.` / `성격을\n지켜볼 수 있게 되었나?` | "기분으로"는 일본어식 직역. 같은 노인이 :132 `바뀌기도 한다네`(하게체)인데 여기만 `생각해 봐라`(해라체). "지켜볼"은 원문 "이해하게"와 어감 차이 | `포켓몬의 입장에서\n배우게 할 기술을 생각해 보게.` / `성격을\n알아볼 수 있게 되었나?` | 의견 |
| S07 | SlateportCity_BattleTentLobby_Text_ExplainSlateportTent vs ExplainMonRules | es.flat.s.pre:173556 vs :173696 | 5(참고) | `팩토리 배틀텐트에서는` vs `배틀텐트 잿빛회장의 포켓몬은` | 같은 텐트를 두 이름으로 부름. EN 원문 자체가 FACTORY/SLATEPORT를 섞어 쓰므로 원문 유래 | 한쪽으로 통일 검토 | 참고 |
| S08 | Alola_MelemeleSea_TrainerBattleSwimmer_Text_1, BattleFrontier_BattleFactoryBattleRoom_Text_NolandImFactoryHead_hns | AlolaWater_hns:15, BattleFactoryBattleRoom_hns:245 | 7(경미) | `다리에 쥐가 났어…` / `그렇게만 해서는…` | 이 묶음의 나머지 항목은 전부 `...`(마침표 3개)인데 두 곳만 말줄임표 문자 `…` 사용. 글리프 등록 여부는 본 교정 범위 밖(별도 확인 필요) | `...`로 통일 | 의견 |
| S09 | Alola_AkalaForest_TrainerBattleBugCatcher1_Text_1, BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink_hns | Akala_Forest_hns:66, BattlePalaceLobby_hns:505 | 7(경미) | `아프잖아, 잉...` / `아니, 하려던 이야기는` | 다른 대사는 쉼표 없이 공백으로 끊는 표기(예 `아야 따끔하네!`)라 표기 불일치 | `아프잖아 잉...` / `아니 하려던 이야기는` | 의견 |
| S10 | BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50_hns / LvOpen_hns (+치환값) | BattlePalaceLobby_hns:423, :438 | 8(경미) | `…모두 다른 도구여야 하네.\p그리고 알{STR_VAR_1}` | `{STR_VAR_1}`은 `은 참가시킬 수 없습니다!`(src/strings.c:988)로 치환되어 문법은 맞지만, 하게체 대사 끝에만 합쇼체가 붙음(공용 문자열이라 구조상 불가피) | 유지 또는 공용 문자열을 중립 문체로 | 참고 |
| S11 | BattleFrontier_BattleArenaBattleRoom_Text_SavingPleaseWait, BattleFrontier_BattleFactoryPreBattleRoom_Text_SavingDataPleaseWait, BattleFrontier_BattleArenaLobby_Text_ThankYouWaitWhileSave_hns | BattleArenaBattleRoom:542, BattleFactoryPreBattleRoom:624, BattleArenaLobby_hns:474 | 7(경미) | `잠시 기다려 주십시오` / `전원을 끄지 않도록 해주십시오` | 앞 문장은 `!`/`.`로 끝나는데 마지막 문장만 종결부호 없음(_hns 대응 문구는 `.` 있음) | 끝에 `.` 추가 | 의견 |

## 3. 검토 중 확인만 하고 문제없다고 본 변수 치환

- `BattleFrontier_BattleDomeBattleRoom_Text_PlayerVersusTrainer_hns`의 `{STR_VAR_1}전!` → `gRoundsStringTable`(1차/2차/준결승/결승)과 결합해 "1차전!/준결승전!/결승전!" — 정상.
- 각 시설 `…NotEnoughValidMons…`의 `그리고 알{STR_VAR_1}` → "그리고 알은 참가시킬 수 없습니다!" — 정상(문체는 S10 참고).

## 4. 입력 범위 밖에서 우연히 본 것(교정 대상 아님, 참고용)

- `data/maps/BattleFrontier_BattleDomeLobby_hns/scripts.inc:531-538`: `BattleFrontier_BattleDomeLobby_Text_ReceivedPrize_hns`("{PLAYER} received the prize…", 주석 "Used by Verdanturf Tent")와 `…Text_BagFullMakeRoom_hns`(주석 "Unused")가 영문 그대로 남아 있음. 참조 여부는 확인하지 않음.
- `src/battle_message.c:1553` `gText_SpaceAndSpace = "{B_TXT_WAGWA} "`가 `src/frontier_util.c:2090`에서 필드용 `gStringVar1`에 덧붙여짐(배틀 전용 플레이스홀더가 필드 메시지에서 전개되는지 미확인) — 금지 포켓몬이 파티에 2마리 이상일 때의 `해당 포켓몬: A와 B` 표시를 실기로 확인할 필요.
- 폭(px) 판정은 본 교정 범위가 아니라 평가하지 않음. 참고로 입력 헤더상 px가 큰 항목: `gText_SelectWithoutRegisteredHoldItem` px=161, `BattleFrontier_BattleDomeBattleRoom_Text_IncredibleVictorIsPlayer_hns` px=161.

## 5. 검토 범위

- 읽은 구간: script_00.txt 1–2175줄 전체(누락 구간 없음).
- EN이 없는 항목 1건(`BattleTentLobby_Text_EarnedBattlePoints`)은 KO만 검토.
- 공식 한국어 명칭이 없는 프런티어 브레인 이름(나리·하인즈·다투라·우근)과 시설 용어(연승팀배틀, 배틀게임 등)는 공식 대조가 불가능해 정오 판정하지 않음(입력 내 표기 일관성만 확인).

**검토한 항목 수 / 입력 항목 수: 544 / 544**

- 명백한 오류: 23건(E01–E23, 확정 17 · 의심 또는 일부 의심 6) — 영향 항목 수 기준 약 45개 문자열
- 문체 의견/참고: 11건(S01–S11)
