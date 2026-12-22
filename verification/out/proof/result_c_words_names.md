# 교정 결과: c_words_names.txt (트레이너 이름·쉬운 회화·라디오·따라다니기·콘테스트·유니언룸)

- 기준: /home/user/kor-verify HEAD `0ab51b38e5`, 영문 원문은 `origin/master` (읽기 전용 `git show`)
- 방법: 입력 2,478항목 전체를 구간별로 통독(정적 검토). 트레이너 이름은 `.party` 651블록 전체를 영문 원본과 ID로 1:1 대조하는 표를 만들어 검토. 쉬운 회화는 그룹별 중복·영문 잔존을 스크립트로 전수 확인. 실기(mGBA) 확인은 하지 않음.
- 공식 명칭 대조는 오프라인 기억에 의존했으므로, 확신이 없는 것은 모두 "의심"으로 표시함.
- `~` 포함 항목: **0건** (`~`, `～`, `〜` 모두 입력 파일에 없음)

## 1. 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| sAppealResultTexts [CONTEST_STRING_APPEAL_NOT_WELL] | src/data/contest_text_tables.h:31 | 3 (조사 누락) | `{STR_VAR_1}\n그다지 어필을 잘하지 못했다!` | 포켓몬 이름 뒤 조사가 없음. 같은 뜻의 36행은 `{STR_VAR_1}{K_IGA}\n그다지…`로 되어 있음 (EN: "{STR_VAR_1}'s appeal did not go well.") | `{STR_VAR_1}{K_IGA}\n그다지 어필을 잘하지 못했다!` | 확정 |
| sAppealResultTexts [CONTEST_STRING_APPEAL_NOT_WELL2] | src/data/contest_text_tables.h:32 | 3 (조사 누락) | `{STR_VAR_1}\n그다지 어필을 잘하지 못했다!` | 위와 동일 | 위와 동일 | 확정 |
| gContestEffects (컨디션 상승 효과 설명) | src/data/contest_moves.h:337 | 7 (문장부호) | `어필 컨디션이 올라간다\n긴장도 잘 하지 않게 된다.` | 첫 문장 끝에 마침표가 없어 두 문장이 붙음 (EN: "Ups the user's condition.\nHelps prevent nervousness."). 다른 설명은 모두 마침표로 끝남 | `어필 컨디션이 올라간다.\n긴장도 잘 하지 않게 된다.` | 확정 |
| sText_OfferToTradeMon | src/data/union_room.h:226 | 3·8 (조사 토큰이 처리되지 않음) | `LV{DYNAMIC 0}인 {DYNAMIC 1}{K_WAGWA}\pLV{DYNAMIC 2}인 …` | 이 문자열은 `DynamicPlaceholderTextUtil_ExpandPlaceholders`(src/union_room.c:4279)로만 전개됨. 이 함수(src/dynamic_placeholder_text_util.c:23)는 `{DYNAMIC n}`만 치환하고 `FD xx`는 그대로 복사하며, 텍스트 프린터는 `PLACEHOLDER_BEGIN`을 2바이트 건너뜀(src/text.c:1415). 따라서 `{K_WAGWA}`가 출력되지 않아 "LV5인 피카츄 / LV7인 …의 교환 신청"처럼 "와/과"가 빠질 것으로 판단됨. 유니언룸 무선 교환 신청 시에만 출력 | 조사 토큰을 쓰지 않는 문장으로 재구성(예: `등록했던\nLV{DYNAMIC 0} {DYNAMIC 1}에\pLV{DYNAMIC 2} {DYNAMIC 3}{K…}` 대신 `…{DYNAMIC 1}에 대해\pLV{DYNAMIC 2}인 {DYNAMIC 3}의\n교환 신청이…`), 또는 전개 후 `StringExpandPlaceholders`를 한 번 더 거치게 함 | 의심 (정적 분석상 가능성 높음, 실기 미확인) |
| sText_DontHaveTypeTrainerWants | src/data/union_room.h:464 | 4·8 (낱말 누락) | `{STR_VAR_1}{K_IGA} 가지고 싶은\l{STR_VAR_2}포켓몬이 없습니다.` | `{STR_VAR_2}`는 타입 이름(예: 불꽃). "불꽃포켓몬이 없습니다"가 되어 "타입"이 빠짐 (EN: "{STR_VAR_2}-type POKéMON") | `{STR_VAR_2}타입 포켓몬이 없습니다.` | 의심 |
| sText_JoinChatMale | src/data/union_room.h:241 | 9 (`\l` 오용) | `오! 지금 우린 채팅 중이야!\l괜찮다면 같이 할래?` | 첫 줄 바로 뒤에 `\l`(스크롤)을 써서, 버튼 입력 후 첫 줄이 창 밖으로 밀려나고 둘째 문장이 윗줄에 다시 출력됨. 영문 원문은 `\n` | `\l` → `\n` | 의심 (코드 동작 추정, 실기 미확인) |
| sText_BattleDeclinedMale | src/data/union_room.h:311 | 9 (`\l` 오용) | `미안! 포켓몬의 상태가 나쁜 것 같아.\l다음에 또 대전하자.\p` | 위와 동일 (첫 줄 뒤 `\l`) | `\l` → `\n` | 의심 |
| sText_ShowTrainerCardDeclinedMale | src/data/union_room.h:319 | 9 (`\l` 오용) | `어라!? 트레이너카드가 안 보이네.\l미안! 나중에 보여줄게.\p` | 위와 동일 | `\l` → `\n` | 의심 |
| sText_ShowTrainerCardDeclinedFemale | src/data/union_room.h:320 | 9 (`\l` 오용) | `어머!? 트레이너카드가 어디 갔지...?\l미안! 나중에 보여줄게.\p` | 위와 동일 | `\l` → `\n` | 의심 |
| gTrainers (미번역 이름 67건, 아래 목록) | src/data/trainers_hns.party (줄 번호는 아래) | 6 (영문 잔존) | `Name: SAWYER` 등 | 트레이너 이름이 영문 그대로임. `TRAINER_<ID>`를 data/·src/ 전체에서 검색한 결과 65건은 어디서도 참조되지 않고, 2건(LANCE_3, CLAIR_3)은 data/scripts/debug.inc에서만 참조됨 → 일반 플레이에서는 출력되지 않는 것으로 보임(미참조/디버그 전용) | 참조가 없으면 그대로 두어도 무방. 정리하려면 같은 인물의 한글 이름으로 통일(BLUE→그린, LANCE→목호, CLAIR→이향, ARCHER→아폴로, GRUNT→조무래기) | 확정 (영문 잔존) / 출력 여부는 정적 검색 기준 |
| gTrainers ANN_AND_ANNE_HNS | src/data/trainers_hns.party:6989 | 5 (표기 불일치) | `마나와카나` | 다른 쌍둥이·커플은 모두 `&`로 표기(루비&루미, 미키&마미, 아롱&다롱, 하란&희은, 톰&앤, 산이&바다)인데 이 항목만 "와"로 이어 씀 | `마나&카나` | 의심 (공식 표기 미확인) |
| gTrainers KELLY_HNS | src/data/trainers_hns.party:1469 | 5 (이름 중복) | `카렌` (엘리트 트레이너) | 사천왕 KAREN(9059행 등)과 같은 이름 "카렌". 다른 인물인데 표기가 겹침. HGSS 공식 이름인지 확인 필요 | 공식 한국어 HGSS의 해당 엘리트 트레이너 이름 확인 후 수정 | 의심 |
| gTrainers BRANDON_BF_BRAIN_HNS | src/data/trainers_hns.party:11096 | 5 (이름 중복·공식명) | `기선` (피라미드킹) | 새 조련사 PERRY(695행)와 같은 이름. 프런티어 브레인 진다이의 공식 한국어 이름인지 불확실. 스크립트에서도 "기선"으로 쓰여 내부 표기는 일관됨 | 공식명 확인 | 의심 |
| gTrainers EUSINE_HNS | src/data/trainers_hns.party:10481 | 5 (공식명) | `수호` | HGSS 한국어판 EUSINE(미나키)의 공식 이름과 다를 수 있음(기억상 "민진"). 맵 스크립트도 "수호"로 통일되어 있어 내부 불일치는 없음 | 공식명 확인 후 이름·대사 일괄 수정 | 의심 |
| gTrainers SAMSON_OAK_HNS | src/data/trainers_hns.party:13462 | 5 (공식명) | `송호 오` | 썬·문 한국어판 공식 이름은 "나리야 오"로 기억함. 스크립트 3개 파일에서도 "송호 오" 사용 | `나리야 오` (스크립트 포함 일괄) | 의심 |
| gEasyChatGroup_Adjectives | src/data/easy_chat/easy_chat_group_adjectives.h:94, 214 | 5 (중복 낱말) | `두근두근` ×2 (EN: EXCITING / ANTICIPATION) | 같은 그룹 안에 같은 낱말이 두 번 나와 선택 화면에서 구분 불가 | 한쪽을 다른 말로(예: ANTICIPATION → `설렘`/`조마조마`) | 확정(중복) |
| gEasyChatGroup_Greetings | src/data/easy_chat/easy_chat_group_greetings.h:40, 244 | 5 (중복 낱말) | `어서 와` ×2 (EN: WELCOME / COME OVER) | 위와 동일 | COME OVER → `이리 와` 등 | 확정(중복) |
| gEasyChatGroup_Hobbies | src/data/easy_chat/easy_chat_group_hobbies.h:16, 154 | 5 (중복 낱말) | `노래` ×2 (EN: SONGS / SONG) | 위와 동일 | 한쪽을 `송`/`가요` 등으로 | 확정(중복) |
| gEasyChatGroup_Endings | src/data/easy_chat/easy_chat_group_endings.h:364 | 2 (띄어쓰기) | `안했다` | 같은 그룹의 `안 해요`(352행), Actions의 `안 한다`와 달리 붙여 씀 | `안 했다` | 확정 |
| gEasyChatGroup_Feelings | src/data/easy_chat/easy_chat_group_feelings.h:194 | 2 (띄어쓰기) | `신경쓰인다` | 같은 그룹 `신경 안 써`(176행)와 불일치 | `신경 쓰인다` | 확정 |
| sAppealResultTexts | src/data/contest_text_tables.h:14 | 2 (띄어쓰기) | `전혀 신경쓰이지 않게 되었다!` | 바로 아래 15·16행은 `신경 쓰이게/쓰이지`로 띄어 씀 | `전혀 신경 쓰이지 않게 되었다!` | 확정 |
| sText_PleaseStartOver | src/data/union_room.h:4 | 2 (띄어쓰기) | `다시 한 번 처음부터` | "다시 한번"이 표준(라디오 sRadioText_LC_Repeat는 `다시 한번`) | `다시 한번 처음부터` | 확정 |
| sAppealResultTexts | src/data/contest_text_tables.h:37 | 1 (불필요한 문자) | `상당히 어필을 잘했다! {PAUSE 15}…` | `!` 뒤에 공백 한 칸이 남음(40행 동일 문구에는 없음). 화면상 영향은 거의 없음 | 공백 삭제 | 확정 |

### 미번역 트레이너 이름 목록 (67건, `ID(줄)`)

- 스크립트·소스 어디에서도 참조 없음(65건): SAWYER_1(4), ERICK(1174), ANDY(1195), TYLER(1216), STEVE(1283), JULIE(1746), JACLYN(1759), BRENDA(1772), CAROLINE(1802), CARLENE(1823), JESSICA(1836), RACHAEL(1849), ANGELICA(1862), KENDRA(1875), VERONICA(1888), THERESA(1922), GRUNT(2161), GRUNT_24(2573), GRUNT_25(2602), GRUNT_30(2703), GRUNT_32(2731), VIRGIL(2881), HAL(3594), PATON(3615), DARYL(3632), WALTER(3653), TONY(3674), RICK(3733), JAMES(3788), LEWIS(3809), LISA(3966), JILL(3979), MARY(3992), KATIE(4005), TARA(4031), JODY(4078), GREGG(4358), JAY(4379), DAVE(4396), SHAWN(4464), RUSS(4506), NORTON(4527), KAZU(4937), DICK(5196), NED(5209), RODNEY(5700), HARVEY(6058), DALE(6071), THOMAS(6105), LEROY(6130), DAVID(6155), JOHN(6180), GAKU(6447), MASA(6468), KOJI(6489), BETHANY(6546), MARGRET(6559), ETHEL(6572), JEREMY(6799), GEORGIA(7093), BLUE_2(8780), ARCHER_1(10700), ARCHER_4(10735), ARCHER_5(10786), PHANTONOMY_UNUSED(13536)
- 디버그 스크립트(data/scripts/debug.inc)에서만 참조(2건): LANCE_3(9397), CLAIR_3(9430)
- 참고: `???`(라이벌 첫 대면 3건)와 `{B_RIVAL_NAME}`(18건)는 의도된 표기로 보고 제외함.

## 2. 문체 의견 / 참고

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| gTrainers (서로 다른 인물의 동명) | src/data/trainers_hns.party:4676/4693, 3277/4781, 3290/4443, 3038/4831, 3166/5416, 3864/5773 | 문체 | 해원(BENJAMIN·ERIK), 정인(ANDRE·BAILEY), 명준(RAYMOND·PAT), 광일(WADE·NOLAND), 주원(JUSTIN·LAO), 미지(PAULA·CINDY) | 서로 다른 트레이너가 같은 이름. 직업이 달라 혼동은 적지만(해원 2명은 둘 다 등산가) 공식 이름과 대조 필요 | 공식 HGSS 이름 확인 | 의심 |
| gTrainers 이름 표기 방식 | src/data/trainers_hns.party:2851, 4328, 6260, 6868, 7122, 1952 등 | 문체 | 에드워드, 스탠, 쿠엔틴, 앨런, 제이미, 올리비아 | 대부분의 일반 트레이너는 한국식 이름인데 일부만 영문 음차. HnS 추가 트레이너(알로라 계열 미아·지미·켈시 등)는 음차가 자연스러우나, HGSS 원작 트레이너는 공식 이름이 따로 있을 수 있음 | 공식 이름 확인 | 의심 |
| sText_OfferToTradeMon | src/data/union_room.h:226 | 문체 | `LV{DYNAMIC 0}인` | 다른 UI의 `Lv.` 표기와 다름 | `Lv.{DYNAMIC 0}` | 의견 |
| sRadioText_FernIntro / FernIntro2 | src/data/text/radio_strings.h:135–136 | 5 | `펀: 포켓몬 뮤직!` / `DJ 펀과 함께!` | 다른 DJ는 호두·준화·규화처럼 현지화 이름인데 FERN만 음차. 리드·릴리도 음차. 공식 한국어 이름 확인 필요 | 공식명 확인 | 의심 |
| sRadioText_Buena6 | src/data/text/radio_strings.h:232 | 문체 | `금빛라디오타워에서 기다릴 테니까!` | "금빛라디오타워"는 붙여 쓴 조어. 다른 곳(sRadioText_LC_Tower)은 "라디오타워" | `금빛시티 라디오타워에서…` 또는 `라디오타워에서…` | 의견 |
| sAppealResultTexts [SCRAMBLE_ORDER] | src/data/contest_text_tables.h:50 | 문체 | `다음 턴의 순서를\n이상하게 했다!` | "scrambled up the order"의 뜻이 약함. 기술 설명(contest_moves.h:385)은 "엉망으로 한다" | `다음 턴의 순서를\n엉망으로 만들었다!` | 의견 |
| gEasyChatGroup_Feelings | src/data/easy_chat/easy_chat_group_feelings.h:182 | 문체 | `생각든다` | "생각 든다/생각한다"가 자연스러움 | `생각한다` | 의견 |

## 3. 입력 범위 밖에서 함께 본 것 (참고, 판정 아님)

- 트레이너 직업명은 입력 파일에 없음(`.party`의 `Class:`는 영문 상수명이고 표시 문자열은 src/battle_main.c `gTrainerClasses`). 요청된 확인을 위해 해당 표를 한 번 훑어봄: HnS용 직업은 반바지 꼬마, 짧은 치마, 곤충채집소년, 엘리트 트레이너, 등산가, 불난집 전문털이범, 이과계의 남자, 수영팬티소년, 비키니 아가씨, 학원 끝난 아이 등으로 번역됨. "벌레잡이 소년"이 아니라 `곤충채집소년`으로 되어 있고, 기모노 걸은 `전통무용수`(공식은 "무희"일 가능성), `DEVELOPER_HNS`는 영문 `DEVELOPER`(미사용 트레이너 PHANTONOMY 전용). 에메랄드·FRLG 원본 직업 다수는 영문 그대로(ELITE FOUR, CHAMPION, TWINS, SALON MAIDEN 등). 이 표의 전수 검토는 이 작업 범위가 아니므로 별도 확인 필요.
- 한글판 `.party`는 일부 트레이너의 `Class:`를 바꾸고 `Behavior Class:`를 추가함(예: ROSS 등 Collector→Scientist, ROY Biker→Bird Keeper, COREY Firebreather→Burglar, ALEX Battle Girl→Pokefan, GIOVANNI Rocket Admin→Rocket Boss). HGSS 원작 직업에 맞추려는 의도로 보이나 텍스트가 아닌 데이터 변경이므로 코드 검증 쪽에서 확인 필요.
- 체육관 관장(비상/호일/꼭두/유빈/사도/규리/류옹/이향, 웅/이슬/마티스/민화/도희/초련/강연/그린), 사천왕(일목/독수/시바/카렌), 목호, 레드, 비주기, 로켓단 간부(랜스/아폴로/람다/아테나), 성호, 리라는 공식 명칭과 일치하고 모든 재대결 항목에서 표기가 동일함. 프런티어 브레인 나머지(하인즈/우근/나리/다투라/다슬/기선)와 무희 5명(수정/예솔/옥희/태희/난주), 일반 트레이너 이름은 공식 자료와 대조하지 못함.
- 쉬운 회화의 `RPG`, `PC`, `TV`, 기호(`!`, `?`, `-`)는 관용 표기로 보고 제외. 영문 원문과 뜻이 다른 낱말(예: OLD→맹렬, LAST→한 번도)은 일본어판 기반 공식 한국어 목록을 따른 것으로 보여 오류로 잡지 않음(공식 목록과의 전수 대조는 하지 못함).
- 콘테스트 상대의 포켓몬 별명·트레이너 이름(204건)은 오탈자만 확인했고 공식 대조는 하지 못함.

## 4. 검토 범위

- 검토한 항목 수 / 입력 항목 수: **2,478 / 2,478** (전부 통독)
  - 콘테스트(contest.c, contest_text_tables.h, contest_moves.h, contest_painting.c, contest_opponents.h): 370
  - 트레이너 이름(trainers_hns.party): 입력 563 (+ 입력에 없는 영문 잔존·플레이스홀더 블록 88개까지 `.party` 651블록 전체 대조)
  - 따라다니기 메시지(follower_messages.h, follower_helper.c): 186
  - 쉬운 회화(18개 그룹 파일 + 그룹명): 955
  - 라디오(radio_strings.h): 213
  - 트레이너카드 `원` 1, 유니언룸(union_room.h): 190
- 검증하지 못한 것: 실기 출력(특히 `{K_WAGWA}` 누락과 첫 줄 `\l` 동작), 픽셀 너비, 일반 트레이너·무희·프런티어 브레인·라디오 DJ·쉬운 회화의 공식 한국어 명칭 전수 대조.
