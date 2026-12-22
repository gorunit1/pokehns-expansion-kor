# 교정 결과: script_05.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_05.txt` (2172줄, 544항목)
- 방법: 전체를 5구간(1–450, 450–880, 880–1310, 1310–1740, 1740–2172)으로 나눠 끝까지 읽음. 일부 항목은 저장소(/home/user/kor-verify, 읽기 전용)의 `src/data/trade.h`, `charmap.txt`, `src/battle_main.c`를 grep으로 대조.
- `…`(U+2026), `“ ”`, `♂`는 charmap.txt에 등록되어 있음(B0/B1/B2/B5) → 글리프 문제 아님.

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| OlivineCity_Gym_Text_JasmineWantToTrade | data/maps/OlivineCity_Gym_hns/scripts.inc:380 | 5, 6 | `하지만 RUSTY도 당신 같은` / `제 RUSTY를 교환해` | 교환 포켓몬 닉네임이 영문 RUSTY로 남음. 실제 교환 데이터(`src/data/trade.h` INGAME_TRADE_STEELIX)의 닉네임은 `철톤` → 대사와 받는 포켓몬 이름이 불일치 | `RUSTY` → `철톤` (예: `하지만 철톤도 당신 같은`, `제 철톤을 교환해`) | 확정 |
| OlivineCity_Gym_Text_JasmineTakeCare | data/maps/OlivineCity_Gym_hns/scripts.inc:391 | 5, 6 | `RUSTY에게 잘해 주세요...` | 위와 동일 | `철톤에게 잘해 주세요...` | 확정 |
| OlivineCity_Gym_Text_JasmineTradeCompleted | data/maps/OlivineCity_Gym_hns/scripts.inc:399 | 5, 6 | `...RUSTY는 잘 지내나요?` | 위와 동일 | `...철톤은 잘 지내나요?` (조사 는→은 주의) | 확정 |
| PewterCity_Gym_Text_BrockTakeCare | data/maps/PewterCity_Gym_hns/scripts.inc:181 | 5, 6 | `WOODY를 잘 부탁해!` | 닉네임 영문 잔존. 실제 교환 데이터(INGAME_TRADE_BONSLY) 닉네임은 `우디` | `우디를 잘 부탁해!` | 확정 |
| PewterCity_Gym_Text_BrockDeclineTrade | data/maps/PewterCity_Gym_hns/scripts.inc:185 | 5, 6 | `WOODY와 함께 계속 수련해야지.` | 위와 동일 | `우디와 함께 계속 수련해야지.` | 확정 |
| PewterCity_Gym_Text_BrockTradeCompleted | data/maps/PewterCity_Gym_hns/scripts.inc:193 | 5, 6 | `웅: WOODY는 잘 지내?` | 위와 동일 | `웅: 우디는 잘 지내?` | 확정 |
| PokemonLeague_ChampionsRoom_Text_MaryNoInterview | data/maps/PokemonLeague_ChampionsRoom_hns/scripts.inc:435 | 2 | `아- 인터뷰가\n아직 이에요-` | 띄어쓰기 오류(서술격 조사 '이다'는 붙여 씀) | `아직이에요-` | 확정 |
| PewterCity_Gym_Text_CamperJerry_AfterBattle | data/maps/PewterCity_Gym_hns/scripts.inc:96 | 5 | `웅이님은 강해!` | 인물명 `웅`에 접미 '이'+'님'이 붙어 어색(다른 곳은 전부 `웅`). `규리님`처럼 `웅님`이 자연스러움 | `웅님은 강해!` | 의심(HGSS 공식 대사 확인 필요) |
| Route10_Text_PokefanmRobertBeaten | data/maps/Route10_hns/scripts.inc:91 | 2 | `나의 패배같군-!` | 띄어쓰기('같다'는 띄어 씀) | `나의 패배 같군-!` | 확정 |
| RocketHideout_B2F_Text_LanceHeals1 | data/maps/RocketHideout_B2F_hns/scripts.inc:759 | 2 | `꽤 상처입은 것 같아` | 띄어쓰기. 같은 맵 ArianaChallenge는 `상처 입고`로 표기 | `꽤 상처 입은 것 같아` | 확정(경미) |
| OlivineCity_Text_LighthouseSign | data/maps/OlivineCity_hns/scripts.inc:320 | 9 | `다른 이름으로 빛남의 등대\n라고 불리고 있습니다` | 조사 `라고`가 줄 첫머리로 분리됨 | `다른 이름으로\n빛남의 등대라고 불리고 있습니다` (폭 확인 필요) | 확정 |
| RocketHideout_B3F_Text_GruntM28After | data/maps/RocketHideout_B3F_hns/scripts.inc:674 | 5(용어 불일치), 7 | `두목님 방문의 패스워드는...\p어..., 확실히` | 같은 인물이 직전 대사(GruntM28Seen)에서는 `보스의 방 패스워드`, 여기서는 `두목님 방문` → 용어 불일치. `...,`도 문장부호 중복 | `보스의 방 패스워드는...\p어... 분명\n레트라의 꼬리였을 거야.` | 의심 |
| Route10_PowerPlantEntrance_Text_Officer2ManagerHasBeenCheerful | data/maps/Route10_PowerPlantEntrance_hns/scripts.inc:158 | 10 | `소장님도 기운이 넘친다!` | 같은 NPC의 사건 전 대사(…SadAndFurious)는 `계셔요/하세요` 존댓말인데 여기만 평서체 | `소장님도 기운이 넘치세요!` | 의심 |
| PalletTown_Lab_Text_OaksAssistant2 | data/maps/PalletTown_Lab_hns/scripts.inc:148 | 10 | `네가 도감을 만들어 주기에 … 진척되고 있습니다!` | 한 문장 안에서 반말 호칭(`네가`)과 합쇼체가 섞임 | `당신이 도감을 만들어 주기에…` 또는 전체 해요체 통일 | 의심(HGSS 공식 대사일 수 있음) |
| PewterCity_Text_MuseumSign | data/maps/PewterCity_hns/scripts.inc:114 | 4 | `여기에 안내문이 있다...\p회색시티 과학 박물관` | EN의 "is closed for renovations…"(공사로 휴관) 내용이 빠져 "안내문이 있다" 뒤에 이름만 나옴. 단 HnS에서 박물관은 실제 입장 가능(접수원 대사 존재)하므로 의도적 삭제일 수 있음 | 의도적이면 `여기에 안내문이 있다...\p` 제거 후 `회색시티 과학 박물관`만 표기, 아니면 휴관 문구 복원 | 의심 |
| OlivineCity_House1_Text_MonYouTakeCare | data/maps/OlivineCity_House1_hns/scripts.inc:35 | 8 | `찌리리공 잘 가!` | EN은 `{STR_VAR_2}`(NPC가 내주는 포켓몬) 변수인데 KO는 `찌리리공`으로 하드코딩. 현재 교환 데이터가 찌리리공이면 문제없으나 데이터 변경 시 불일치 | `{STR_VAR_2} 잘 가!` | 의심(현 데이터와 일치하면 무해) |
| PewterCity_PokemonCenter_Text_TakeCare | data/maps/PewterCity_PokemonCenter_hns/scripts.inc:58 | 8 | `내 고우스트를 잘 부탁해!` | EN은 변수 사용, KO는 종 이름 하드코딩(위와 같은 유형). 같은 NPC 다른 대사도 EN이 HAUNTER 고정이라 위험도 낮음 | 유지 가능 / `{STR_VAR_2}{K_EULREUL}` | 의심(경미) |
| Route10_PowerPlantEntrance_Text_Officer1CeruleanShadyCharacter | data/maps/Route10_PowerPlantEntrance_hns/scripts.inc:114 | 1 | `괴상한 남자가 \n길 한복판을` | `\n` 앞에 불필요한 공백(줄 끝 공백) | 공백 제거 | 확정(무해·경미) |
| Route10_PowerPlantEntrance_Text_Engineer4WeCanGetMagnetTrainRunning | data/maps/Route10_PowerPlantEntrance_hns/scripts.inc:217 | 1 | `이제 드디어 \n리니어 기차를` | 줄 끝 공백 | 공백 제거 | 확정(무해·경미) |
| Route12_Text_FisherStephenAfterBattle | data/maps/Route12_hns/scripts.inc:111 | 1 | `생각해 주는 \n방식이지!` | 줄 끝 공백 | 공백 제거 | 확정(무해·경미) |
| PalletTown_Lab_Text_OaksLabPC | data/maps/PalletTown_Lab_hns/scripts.inc:158 | 1 | `연두마을 공박사로부터 $` | 종료 문자 앞 불필요한 공백(앞의 들여쓰기 2칸은 서명 정렬용으로 보임) | 끝 공백 제거 | 확정(무해·경미) |
| NewSinjoh_HauntedHouse_Text_Log3 | data/maps/NewSinjoh_House3_hns/scripts.inc:187 | 4/1 | `연구일지 10\n1975년 11월 1일` | Log2(10월 20일)도 `연구일지 10` → 번호 중복. 영문 원문도 "Research Log 10"으로 동일(원작 오류 계승) | `연구일지 11` | 의심(원문 기존 오류, 한글화 신규 아님) |
| NewSinjoh_KimonoHideout_Text_OldMan 외 (NewSinjoh_Text_TriggerNorthGate) | data/maps/NewSinjoh_KimonoHideout_hns/scripts.inc:302, data/maps/NewSinjoh_hns/scripts.inc:18 | 5 | `전통무용수들은 마을이…` / `전통무용수들을\n기다리게` | KIMONO GIRL의 공식 한국어(HGSS) 명칭은 `무희`로 기억됨. 단 프로젝트의 트레이너 클래스명(`src/battle_main.c:446`)도 `전통무용수`로 통일되어 있어 내부 일관성은 있음 | 공식 명칭 확인 후 필요 시 전역 변경 | 의심 |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| OlivineLighthouse_Text_SailorKentSeen | data/maps/OlivineCity_Lighthouse_hns/scripts.inc:196 | 문체 | `약간도 웃지 않아` | 부정문에 '약간도'는 어색 | `조금도 웃지 않아` | 의심(공식 대사 가능) |
| OlivineLighthouse_Text_BirdKeeperDenisSeen | data/maps/OlivineCity_Lighthouse_hns/scripts.inc:248 | 문체 | `내 새포켓몬 최상의 상태야!` | 조사 생략으로 어색 | `내 새포켓몬은 최상의 상태야!` | 의심 |
| OlivinePort_Text_AskBoard | data/maps/OlivineCity_PortInside_hns/scripts.inc:279 | 문체 | `쾌속선 아쿠아호에 잘 왔습니다!` | 승객 응대인데 높임 누락(같은 직원의 다른 대사는 `승선하시겠습니까`) | `잘 오셨습니다!` | 의심 |
| PewterCity_Gym_Text_GymStatue / …PlayerWon | data/maps/PewterCity_Gym_hns/scripts.inc:138, 144 | 문체 | `그린 레드` vs `그린, 레드, {PLAYER}` / `\p`·`\n` 위치 상이 | 같은 석상의 두 문구가 쉼표 유무와 페이지 구분이 다름 | 쉼표·구성을 한쪽으로 통일 | 확정(경미) |
| PewterCity_Museum_1F_Text_Oldman | data/maps/PewterCity_Museum_1F_hns/scripts.inc:65 | 문체 | `감사하여라! 감사하여라!` | 명령형("감사해라")으로 읽힘. 원뜻은 감탄("고마워라") | `고마워라! 고마워라!` | 의심(공식 대사 가능) |
| PokemonLeague_KogasRoom_Text_RematchBefore | data/maps/PokemonLeague_KogasRoom_hns/scripts.inc:67 | 문체 | `독에 잠듦에 그 밖에도...` | 나열이 어색 | `독, 잠듦, 그 밖에도...` | 의심 |
| ReceptionGate VictoryRoadGate_Text_LeftBlackBelt | data/maps/ReceptionGate_hns/scripts.inc:90 | 문체 | `은빛산이야.` … `서식하고 있다.` | 한 대사 안에서 어미(-야/-다) 혼용 | `이 앞은... 은빛산이다.` | 의심 |
| Route14_Text_CarterRematchIntro | data/maps/Route14_hns/scripts.inc:290 | 문체 | `더 희귀한 처음 파트너들을` | '처음 파트너' 표현이 어색(같은 NPC 다른 대사는 `처음 받는 포켓몬`) | `더 희귀한 첫 파트너 포켓몬들을` | 의심 |
| Route12_Text_FisherBarneySeen | data/maps/Route12_hns/scripts.inc:118 | 문체 | `일상 생활에서` | 한 단어 | `일상생활에서` | 확정(경미) |
| RocketHideout_B2F_Text_GruntM18After | data/maps/RocketHideout_B2F_hns/scripts.inc:796 | 문체 | `빨간 긴머리를 한` | 띄어쓰기 | `빨간 긴 머리를 한` | 확정(경미) |
| Route124_DivingTreasureHuntersHouse_Text_Greeting | data/maps/Route124_DivingTreasureHuntersHouse/scripts.inc:286 | 문체 | `다이빙 트레져헌터` | 외래어 표기(져→저) | `트레저헌터` | 의심(프로젝트 표기 방침 확인) |
| OlivineLighthouse_Text_JasmineCianwoodPharmacy | data/maps/OlivineCity_Lighthouse_hns/scripts.inc:305 | 문체/4 | `...저어 부탁이에요.\n나 대신에 약을\l받아다 주지 않을래요?\p여기 입구는\n열어 놓을 테니까...` | EN에 없는 부탁 문구가 추가되어 있어, 이어지는 JasmineGetMedicine(`부탁이에요… 받아다 줄 거죠?`)과 내용이 중복될 수 있음(HGSS 공식 대사 유래로 보임) | 실제 스크립트 흐름에서 중복 출력되는지 확인 | 의심 |
| 여러 항목(PewterCity_PokemonCenter_Text_DeclineTrade:62, PewterCity_Text_MtMoonGiftShopSign:118, VictoryRoadGate_Text_Kimono:74, Officer2ManagerHasBeenSadAndFurious:152) | 각 파일 | 문체 | `…` | 말줄임표가 대부분 `...`인데 일부만 `…`(charmap 등록 문자라 출력은 정상, 폭만 다름) | `...`로 통일 | 확정(경미) |

## 검토 범위

검토한 항목 수 / 입력 항목 수: **544 / 544** (파일 1–2172줄 전체 읽음)
