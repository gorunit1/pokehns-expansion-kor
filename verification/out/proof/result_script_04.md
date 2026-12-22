# 교정 결과: script_04.txt

- 검증 기준: /home/user/kor-verify HEAD `0ab51b38e5` (읽기 전용 대조만 수행, 수정 없음)
- 방법: 입력 파일 1~2172행 전체를 구간별로 읽고 KO/EN 대조. 일부 항목은 저장소 소스(grep)로 교차 확인(아래 "검증 근거" 표기).

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분 인용) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| Alola_Melemele_Pokecenter_Jessica_Text_TakeCare | data/maps/Melemele_House_hns/scripts.inc:159 | 6, 5 | `고마워!\nTORY 잘 지내!` | 교환 포켓몬 닉네임이 영문 `TORY`로 남음. 실제 교환 데이터(src/data/trade.h:1217,1233,1249)의 닉네임은 `토리`로 한글화되어 있어 대사와 실제 닉네임이 불일치 | `토리 잘 지내!` (또는 `토리{K_AYA} 잘 지내!`) | 확정 |
| Alola_Melemele_Pokecenter_Jessica_Text_TradeCompleted | data/maps/Melemele_House_hns/scripts.inc:167 | 6, 5 | `야아! 나랑 바꾼 TORY\n잘 지내?` | 위와 동일(영문 닉네임 잔존, 데이터는 `토리`) | `야아! 나랑 바꾼 토리\n잘 지내?` | 확정 |
| NewBarkTown_House1_Text_NeighborsDaughter | data/maps/NewBarkTown_House1_hns/scripts.inc:20 | 9 | `피카츄는 이미 진화한\p포켓몬이다!\p...라는 것을` | 문장 한가운데(관형어와 명사 사이)에서 `\p`로 페이지가 넘어감. `\n`의 오기로 보임 | `피카츄는 이미 진화한\n포켓몬이다!\p...라는 것을` | 확정 |
| MauvilleCity_GameCorner_Text_NoRoomFor50Coins | data/maps/MauvilleCity_GameCorner/scripts.inc:973 | 5 | `앗! 코인케이스가 가득 차서` | 도구명 표기 불일치. 저장소 전체에서 `동전케이스` 9회, `코인케이스`는 이 파일 2곳뿐. 같은 NPC의 다른 대사(…:949, :1107)는 `동전케이스` | `동전케이스가 가득 차서` | 확정 |
| MauvilleCity_GameCorner_Text_NoRoomForCoins | data/maps/MauvilleCity_GameCorner/scripts.inc:980 | 5 | `앗? 코인케이스에\n코인을 더 넣을 수 없어요...` | 위와 동일 | `동전케이스에` | 확정 |
| MauvilleCity_GameCorner_Text_* (NeedCoinCaseForCoins :949, ThankYouHereAreYourCoins :959, ExchangeCoinsForPrizes :992, NotEnoughCoins :1008, OhIsThatSo :1016 ↔ WereYouLookingForCoins :954, DontHaveEnoughMoneyFor50 :963, DontHaveEnoughMoney :969, NoRoomFor50Coins :973, NoRoomForCoins :980, ThanksBuyCoins :988) | data/maps/MauvilleCity_GameCorner/scripts.inc | 5 | `게임용 동전 말이죠?` / `동전입니다! 여기 있습니다!` / `동전이 모자라네요.` ↔ `코인을 찾으시나요?` / `코인 50개에 500원` | 같은 접수원·같은 창구 대화 안에서 COINS를 `동전`과 `코인`으로 섞어 씀(구매 직전 "코인 50개", 구매 직후 "동전입니다") | 한쪽으로 통일(도구명이 `동전케이스`이므로 `동전` 권장) | 확정(불일치) |
| NationalParkBugContest_Text_TrainerTips | data/maps/NationalPark_BugContest_hns/scripts.inc:216 | 5 | `벌레잡기대회가 열릴 때는` | 대회명 표기 불일치. 저장소 내 다른 곳은 모두 `곤충채집 대회`(9회), `벌레잡기대회`는 이곳 1회뿐. HGSS 공식 명칭도 `곤충채집 대회` | `곤충채집 대회가 열릴 때는` | 확정(불일치) |
| LilycoveCity_ContestHall_Text_TodayWonSmartnessContest_hns | data/maps/LilycoveCity_ContestHall_hns/scripts.inc:313 | 2, 5 | `아름다움콘테스트에서…\l오늘은 슬기로움 콘테스트에서` | 한 대사 안에서 콘테스트명 띄어쓰기 불일치(붙여쓰기/띄어쓰기). 파일 내 다른 곳은 전부 붙여 씀 | `슬기로움콘테스트에서` | 확정 |
| LakeOfRage_House2_Text_LakeHistory | data/maps/LakeOfRage_House2_hns/scripts.inc:104 | 7 | `할아버지의 할아버지 그리고 \n그 전 할아버지의` | `\n` 앞에 불필요한 공백(줄 끝 공백) | `그리고\n그 전` | 확정 |
| MahoganyTown_Gym_Text_PryceImpressed | data/maps/MahoganyTown_Gym_hns/scripts.inc:139 (본문 :145) | 1 | `이겨낼 수 있을 터\p움!\n이 배지를 가지고 가거라.` | `움!`은 `음!`의 오타로 보임(같은 대사 첫머리는 `음음`) | `음!` | 의심 |
| LakeOfRage_House2_Text_NotMagikarp | data/maps/LakeOfRage_House2_hns/scripts.inc:160 | 1 | `뭐시야!\n그건 잉어킹이 아니라고.` | `뭐시야`는 표준 표기가 아님(오타 또는 의도한 사투리인지 불명). 같은 인물의 다른 대사는 표준어 `~구나/~마` 체 | `뭐야!` 또는 `뭣이!` | 의심 |
| MountMortar4_Text_KiyoIntro | data/maps/MtMortar_B1F_hns/scripts.inc:53 | 1, 10 | `안녕요!\n내가 태권도 대왕이다!` | `안녕요`는 깨진 인사말. 뒤의 호쾌한 반말/하게체(`~이다!`, `자네!`)와도 안 맞음 | `오스!` / `어이!` 등 | 의심 |
| MountMortar4_Text_KiyoGotTyrogue | data/maps/MtMortar_B1F_hns/scripts.inc:79 | 10 | `자네도 열심히 하게!\n나도 수행을 계속할 거야!\l안녕!` | 한 대사 안에서 하게체(`하게!`)와 해체(`할 거야!`)가 섞임. 다른 대사는 `~이다/~주지/~도다` | `나도 수행을 계속하겠다!` | 의심 |
| IlexForest_Text_CharcoalMasterOutro | data/maps/IlexForest_hns/scripts.inc:686 | 10 | `가느다란 나무를 잘라줘!` … `잘- 생각하는 게 좋을 거야!` | 같은 인물(숯 장인)의 직전·직후 대사는 하게체(`찾아 주었는가`, `가져가게나`, `수행하겠나`)인데 이 대사만 해체 | `잘라준다네!` / `좋을 걸세!` 등 하게체로 통일 | 의심 |
| Alola_Melemele_* (송호 오) — Mailbox_Text_0 :685, SamsonOak_Trigger_Beginning_Text_2 :711, NeedToTalkToSamsonOak_Text_0 :753 | data/maps/MelemeleIsle_hns/scripts.inc | 5 | `송호 오의 별장` / `난 송호 오.` / `송호 오가 별장에서` | SAMSON OAK의 공식 한국어 이름은 `나리야 오`(썬·문)로 기억됨. `송호 오`는 공식 명칭이 아닌 것으로 보임. 트레이너 데이터(trainers …:37487 `송호 오`)도 같은 표기라 내부 일관성은 있음 | 공식명 확인 후 `나리야 오`로 일괄 교체 | 의심 |
| NationalParkBugContest_Text_Contestant2A | data/maps/NationalPark_BugContest_hns/scripts.inc:174 | 9 | `태민: 내 파라섹트는\n버섯포자를 써서\p나온 포켓몬을 재우거든.` | 문장 중간에서 `\p`로 페이지 전환(EN은 `\n` 한 번, 2줄). 3줄 분량이므로 `\l`이 맞음 | `…버섯포자를 써서\l나온 포켓몬을 재우거든.` | 의심 |
| NationalPark_Normal_Text_Teacher1 | data/maps/NationalPark_Normal_hns/scripts.inc:80 | 9, 7 | `너 포켓몬 트레이너지\p열심히\n하는 것 같으니까\l이걸 줄게!` | `열심히` 세 글자만 남기고 이른 줄바꿈(어절 흐름이 끊김). `트레이너지` 뒤 문장부호 없음 | `너 포켓몬 트레이너지?\p열심히 하는 것 같으니까\n이걸 줄게!` | 확정(줄바꿈), 의심(부호) |
| NationalPark_Normal_Text_Teacher2 | data/maps/NationalPark_Normal_hns/scripts.inc:103 | 2 | `풀속에는 들어가지 않지만 말이야.` | `풀속` 띄어쓰기/용어. 프로젝트 내 다른 곳은 `풀숲` | `풀숲에는` | 의심 |
| LakeOfRage_Text_FisherRaymondBeaten | data/maps/LakeOfRage_hns/scripts.inc:330 | 3 | `...낚싯줄 엉켜버렸다.` | 주격 조사 누락 | `...낚싯줄이 엉켜버렸다.` | 의심 |
| LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals_hns | data/maps/LilycoveCity_ContestHall_hns/scripts.inc:457 | 10, 4 | `심사위원: 오오\n모두 귀여운 어필이군!\p오옷 얼마나 아름다운\n물놀이 어필인가!` | 다른 심사위원 대사(:346 `즐기고 계십니까?`, :403 `아름답군요!`)는 존댓말인데 여기만 반말. 또 귀여움 부문인데 EN `adorable`을 `아름다운`으로 옮겨 부문이 뒤섞임 | `모두 귀여운 어필이군요!\p오옷 얼마나 사랑스러운\n물놀이 어필인가요!` | 의심 |
| NewBarkTown_Lab_Text_ElmGiveTicket2 | data/maps/NewBarkTown_Lab_hns/scripts.inc:1024 | 10 | `관동에 가면\n오박사님께 안부 전해줘!` | 공박사는 이 대사 포함 전반적으로 `~단다/~거라/~구나` 체인데 마지막만 `전해줘` | `안부 전해주거라!` | 의심 |
| IcePath_1F_Text_Stuck1 / Stuck2 | data/maps/IcePath_1F_hns/scripts.inc:93, :106 | 1, 4 | `가락신이 얼음 가락에 붙어서` / `가락신이 얼음 가락에...\n푸훗.` | `가락신`, `얼음 가락` 모두 뜻이 통하지 않는 낱말(EN: sandals frozen on the ice). 말장난 의도로 보이나 일반 독자가 이해 불가. 공식 대사 여부 확인 필요 | 공식 HGSS 대사 확인. 자체 번역이면 `조리가 얼음 바닥에 붙어서` 등 | 의심 |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분 인용) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| IcePath_1F_Text_Cruel | data/maps/IcePath_1F_hns/scripts.inc:121 | 9, 7 | `내 등을\l밀어주세요? 네?` | `내 등을`만 남기는 이른 줄바꿈, 청유문에 물음표 | `그런 매정한 소리 하지 말고\n내 등을 밀어주세요. 네?` | 의심 |
| IndigoPlateau_Text_TeleportGuyYes / No | data/maps/IndigoPlateau_PokemonCenter_hns/scripts.inc:164, :169 | 7 | `머릿속에 떠올려보게나$` / `그렇구먼 그렇구먼\n그럼 힘내게!` | 문장 끝 부호 없음(Yes), 같은 문구에 마침표 유무 불일치(Yes는 `그렇구먼.`) | `떠올려보게나...` / `그렇구먼 그렇구먼.` | 의심 |
| MahoganyTown_Gym_Text_Guide | data/maps/MahoganyTown_Gym_hns/scripts.inc:189 | 10 | `베테랑이지.` … `갖추고 있어.` … `비를 조심하거라!` | 한 대사 안에서 해체와 `~거라`체 혼용 | `비를 조심해!` | 의심 |
| MahoganyTown_Gym_Text_BoarderDouglasAfter | data/maps/MahoganyTown_Gym_hns/scripts.inc:237 | 10 | `류옹이 강한 비결...` | 같은 인물의 Seen 대사는 `류옹님의`. 뒤 문장도 `단련하신대`로 높임 | `류옹님이 강한 비결...` | 의심 |
| MauvilleCity_GameCorner_Text_DontHaveEnoughMoneyFor50 | data/maps/MauvilleCity_GameCorner/scripts.inc:963 | 4 | `500원 이상을 가지고` | EN은 `at least ¥1000`. KO는 판매가(50개 500원)에 맞춘 값이라 논리상 KO가 옳음. 의도적 수정인지 기록만 남김(오류 아님) | 유지 | 참고 |
| LavenderTown_PokemonCenter1F_Text_Youngster 외 | data/maps/LavenderTown_PokemonCenter_hns/scripts.inc:39, :45; LavenderTown_RadioStation_hns/scripts.inc:72, :94 | 2 | `라디오 방송도` / `라디오방송도` / `라디오방송을` | `라디오 방송`/`라디오방송` 띄어쓰기 혼용 | 한쪽으로 통일 | 의심 |
| LakeOfRage_Text_WesleyWednesday | data/maps/LakeOfRage_hns/scripts.inc:424 | 10 | `이미 만난 거냐?\p아니면 운이 좋았던 거냐?` | 같은 인물의 다른 대사는 `안녕!`, `맞혀볼래?`, `받아줘!`, `도구야!`로 부드러운 해체. 여기만 `~거냐` | `이미 만난 거야?` / `좋았던 거야?` | 의심 |
| NationalPark_Normal_Text_Lass | data/maps/NationalPark_Normal_hns/scripts.inc:69 | 1 | `볼래 볼래!\n내 가방!` | `볼래 볼래`가 어색(EN: Look!) | `봐 봐!` | 의심 |
| NewBarkTown_House1_Text_NeighborsDaughter | data/maps/NewBarkTown_House1_hns/scripts.inc:20 | 2 | `최초에 발견한 건` | 부사 용법 어색 | `최초로 발견한 건` | 의심 |
| NewBarkTown_Lab_Text_ElmStudyingEgg | data/maps/NewBarkTown_Lab_hns/scripts.inc:880 | 4 | `나도 알에 대해 아는 대로\l연락하겠다!` | `아는 대로`는 "이미 아는 만큼"으로 읽힘(EN: if I learn anything) | `알게 되는 대로` | 의심 |
| NewSinjoh_HotSprings_Text_PLATutorChoose | data/maps/NewSinjoh_HotSprings_hns/scripts.inc:250 | 4 | `자신이 써보고 싶은\n기술은?` | NPC가 상대에게 묻는 말인데 `자신이`가 어색(EN: Which move would you like?) | `어떤 기술을\n가르쳐 줄까?` | 의심 |
| Alola_Melemele_SamsonOakVillaIntro_Trigger_Text_2 | data/maps/Melemele_PlayerHouse_hns/scripts.inc:554 | 10 | `느긋하게 기다리고 있겠네!` | 이 인물은 전부 `~구나/~렴/~단다` 체인데 여기만 `~겠네` | `기다리고 있으마!` | 의심 |
| LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty_hns | data/maps/LilycoveCity_ContestHall_hns/scripts.inc:403 | 4 | `깜빡하고 점수를 안 매겼네요!` | EN은 `almost forgot`(잊을 뻔). KO는 실제로 안 매긴 것으로 읽힘 | `깜빡하고 점수 매기는 걸 잊을 뻔했네요!` | 의심 |

## 확인했으나 문제 없음으로 판단한 주요 의심점(참고)

- `NewBarkTown_PlayersHouse_1F_Text_CurrentSavings` `{STR_VAR_2}이란다`: 변수는 `gText_PokedollarVar1`=`{STR_VAR_1}원`으로 확장되어 항상 `…원이란다`가 됨 → 조사 문제 없음(src/mom_savings.c:505-506, src/strings.c:294).
- `어-이! 효문-!`(Markus 대사) / `어-이! 학사-!`(Hugh 대사): trainers_hns.party의 TRAINER_HUGH_HNS=`효문`, TRAINER_MARKUS_HNS=`학사`와 일치.
- `MtSilver_PokemonCenter_Text_Meara1`: 입력 EN에는 없는 `피리 같은 것…` 문장이 있으나, 한글화 직전 커밋의 영문 원문에 해당 문장이 있음 → 누락/추가 아님(입력 EN이 구버전).
- `LakeOfRage_Text_WesleyWednesday`의 `다른 누나들은`: 수방(수요일) 위 형제가 월·화 누나라 문맥상 가능.
- 변수 뒤 조사 토큰({K_EUNNEUN}/{K_IGA}/{K_EULREUL}/{K_EU}/{K_I}/{K_WAGWA}/{K_AYA}) 사용은 전 항목에서 오용 없음. `\n\n`, `\p\n`, `\l` 직후 제어문자 연속 패턴 없음(grep 전수 확인).

## 검토 범위

검토한 항목 수 / 입력 항목 수: **544 / 544** (script_04.txt 1~2172행 전체 읽음)
