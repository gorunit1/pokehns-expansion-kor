# 교정 결과: script_09.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_09.txt` (2146줄, `## ` 항목 539개)
- 방법: 전체를 6개 구간(1–360, 360–690, 690–1059, 1059–1428, 1428–1797, 1797–2146줄)으로 나눠 끝까지 읽고 KO/EN 대조. 일부 항목은 저장소(/home/user/kor-verify, 읽기 전용) 소스로 변수 내용·원문 표기를 확인함(수정 없음).
- 분류 번호는 BRIEF.md의 [명백한 오류] 1~10.

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분 인용) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| BerryBlender_Text_TooBusyNowIsee | data/text/blend_master.inc:11 (본문 :14) | 1 | `안심하는 좋다네!` | 낱말이 깨짐("안심하는 좋다"는 비문). EN "But fear not!" | `안심해도 좋다네!` | 확정 |
| gText_PkmnTransferredLanettesPC | data/text/pc_transfer.inc:6 (본문 :7~13) | 9 | `{STR_VAR_2}{K_EUNNEUN}\n이수재의 PC\n박스 “{STR_VAR_1}”에\l전송되었다!` | `\n` 뒤에 다시 `\n` — 3번째 줄이 2줄 대화창 밖으로 나감(소스에서 `"이수재의 PC\n"` / `"유미의 PC\n"` 두 분기 모두 확인). 같은 구조의 gText_PkmnTransferredSomeonesPC는 `\n`…`\l`로 정상 | `{STR_VAR_2}{K_EUNNEUN}\n이수재의 PC\l박스 “{STR_VAR_1}”에\l전송되었다!` (두 분기 모두 `\l`) | 확정 |
| Route104_PrettyPetalFlowerShop_Text_ImGrowingFlowers | data/text/berries.inc:188 (본문 :191) | 9 | `…키우고 있어.\p\n자! 이거 줄게!` | `\p` 직후 `\n` → 새 페이지 첫 줄이 빈 줄. GoldenrodCity_FlowerShop_hns에서 참조되어 실제 출력됨 | `…키우고 있어.\p자! 이거 줄게!` | 확정 |
| gText_Oak_ChallengeSelected | data/text/oak_speech_hns.inc:93 | 9, 10, 4 | `챌린지 설정이 완료되었습니다!\n$` | ① 끝에 불필요한 `\n`(빈 둘째 줄). ② 오박사 대사인데 시스템 안내문 투의 "~습니다"체(앞뒤 대사는 "알려주게나" 등 하게체). EN은 "That sounds like the right level of challenge to me!" | `흠, 자네에게 딱 맞는\n도전인 것 같구먼!$` (끝 `\n` 제거) | 확정(①) / 의심(②) |
| BerryBlender_Text_OhDear | data/scripts/berry_blender.inc:125 | 4, 1 | `뭐` | EN "Oh, dear!"(아주머니 캐릭터 감탄사)인데 한 글자 "뭐"만 출력 — 잘린 문자열로 보임. 같은 인물의 다른 대사는 "어머어머!" | `어머어머!` | 의심 |
| MoveTutor_Text_SleepTalkTaught | data/text/move_tutors.inc:128 | 2 | `한 번도 맞춘 적이 없다네...\l잠꼬대라도 좋으니 맞추면 좋겠구먼` | '알아맞히다' 뜻이므로 맞추다→맞히다 (같은 파일 FuryCutterTaught는 "맞힐지"로 바르게 표기) | `한 번도 맞힌 적이 없다네...\l잠꼬대라도 좋으니 맞히면 좋겠구먼` | 확정 |
| MoveTutor_Text_DynamicPunchTaught | data/text/move_tutors.inc:181 | 4, 5 | `블루시티체육관에서 이겨 줘!` | EN은 "MOSSDEEP GYM"(이끼시티, 에스퍼 체육관). 블루시티(Cerulean, 물타입)로 바뀌어 "격투타입이라 체육관에서 못 이긴다"는 앞 대사와 맥락이 안 맞음. HnS 맵 배치에 맞춘 의도적 치환인지 확인 필요(_hns 맵에서 이 튜터 참조는 찾지 못함 → 미사용 가능성) | 원문대로면 `이끼시티체육관`, HnS 배치 기준이면 에스퍼 체육관인 `노랑시티체육관` | 의심 |
| FarawayIsland_Entrance_Text_SailorReturn | data/text/event_ticket_2.inc:34 | 5 | `하선박사님은 정말\n변덕스러운 분이라니까...` | EN "CAPT. BRINEY". 저장소 다른 곳(src/landmark.c)은 "하기노인"으로 표기 → 같은 인물 표기 불일치, "하선박사"는 공식 명칭 아님. BattleFrontier_OutsideWest_hns에서도 참조됨 | `하기노인은 정말\n변덕스러운 분이라니까...` | 의심(공식명 '하기노인' 기준) |
| WhirlIslands_LugiaChamber_Text_Kimono_Opening | data/maps/WhirlIslands_LugiaChamber_hns/scripts.inc:574 | 5, 8 | `옥희: 그래요 여기가…` | EN 화자는 "KIMONO GIRL:"(무용수 전체)인데 KO는 특정 인물 "옥희:"로 고정. 같은 장면의 Kimono_After는 "전통무용수:" 사용 → 화자 표기 불일치 | `전통무용수: 그래요 여기가…` (또는 스크립트상 실제 화자 확인 후 통일) | 의심 |
| WhirlIslands_LugiaChamber_Text_Kimono_Closing1 | …/WhirlIslands_LugiaChamber_hns/scripts.inc:584 | 10 | `{PLAYER}의 마음과\n해명의방울이 울려\l드디어 나왔다...\p{PLAYER}님도 알고 계시겠지요?` | 한 대사 안에서 호칭이 `{PLAYER}`(무경칭)/`{PLAYER}님`으로 섞이고, Kimono_After는 `{PLAYER} 씨`. 서술도 "나왔다..."(반말)와 "~지요/~예요"(존댓말) 혼재 | `{PLAYER}님의 마음과\n해명의방울이 어우러져\l드디어 모습을 드러냈어요...` 및 호칭을 `{PLAYER}님`으로 통일 | 의심 |
| WhirlIslands_LugiaChamber_Text_Kimono_AfterCaught | …/WhirlIslands_LugiaChamber_hns/scripts.inc:298 | 10 | `자신의 것으로 만들었다...\p정말 대단하네요.` | 존댓말 대사 중 "만들었다..."만 평서 반말. 짝 대사 AfterNotCaught는 "쓰러뜨리기까지 하다니..." | `자신의 것으로 만들다니...` | 의심 |
| VioletGym_Text_Falkner_BadgeExplain | data/maps/VioletCity_Gym_hns/scripts.inc:80 | 4 | `윙배지가 있으면\n플래시를 배운 포켓몬으로\l어두운 곳을 밝힐 수 있어!` | EN 첫 문장 "ZEPHYRBADGE raises the ATTACK power of POKéMON." 누락. 또 EN은 "if they can learn it"(배울 수 있으면)인데 KO는 "배운 포켓몬"으로 바뀜 — 같은 파일 스쿨 칠판(비전기술은 가르치지 않아도 사용 가능) 설명과 어긋남 | `윙배지가 있으면\n포켓몬의 공격이 올라가지.\p또 플래시를 배울 수 있는\n포켓몬으로 언제든지\l어두운 곳을 밝힐 수 있어!` (실제 배지 효과 구현 확인 후) | 의심 |
| ViridianCity_Gym_Text_LeaderBlue_Epilogue | data/maps/ViridianCity_Gym_hns/scripts.inc:107 | 10, 4 | `그린: 알아들었느냐!\p내가 쓰러뜨릴 때까지\n지지는 않겠지!` | 그린의 다른 대사는 전부 가벼운 반말("왔구나", "인정할게")인데 여기만 "~느냐" 고어체. EN "You'd better not lose until I beat you. Got it?"의 명령 뉘앙스도 약화 | `그린: 잘 들어!\p내가 쓰러뜨릴 때까지\n지지 말라고!` | 의심 |
| ViridianCity_Gym_Text_GymStatue / …GymStatuePlayerWon | data/maps/ViridianCity_Gym_hns/scripts.inc:152 / :158 | 7 | `인정 트레이너!\l그린 레드` ↔ `인정 트레이너!\n그린, 레드, {PLAYER}` | 같은 석상 문구인데 이름 구분(쉼표 유무)과 줄 구성(`\p` 위치)이 서로 다름. 또 관장 그린이 자기 체육관 인정 트레이너 목록에 포함(EN "BLUE, RED"를 그대로 옮긴 것) | 두 문구 모두 `그린, 레드` 형식·같은 줄 구성으로 통일 | 확정(불일치) |
| FallarborTown_BattleTentLobby_Text_PresentYouWithPrize | data/text/battle_tent.inc:108 | 3 | `3명을 돌파하기를 달성하였으므로` | "~을 돌파하기를 달성" 목적격 중복의 비문. 같은 인물 다른 대사는 "3명 돌파를 달성하셨군요" | `3명 돌파를 달성하셨으므로\n이 상품을 드리겠습니다!` | 확정 |
| CableClub_Text_ChooseGroupLeader / LilycoveCity_ContestLobby_Text_PleaseDecideLinkLeader | data/text/cable_club.inc:386 / data/scripts/contest_hall.inc:1704 | 7 | `다른 사람은 그룹에 들어간다를\n선택해 주십시오` | 메뉴 항목 인용부호 누락. 바로 위 ChooseGroupLeaderOfTwo/OfFour는 `“그룹에 들어간다”를` | `다른 사람은 “그룹에 들어간다”를\n선택해 주십시오` | 확정 |
| Route104_Text_GinaNotEnoughMons | data/text/trainers.inc:259 | 2 | `포켓몬이 외로워보여서 불쌍하니까요!` | 띄어쓰기(보조용언 '보이다'): 외로워 보여서. 이 줄은 px=159로 이 파일에서 가장 긴 줄이기도 함 | `포켓몬이 외로워 보여서\l불쌍하니까요!` | 확정(띄어쓰기) |
| VermilionCity_PortOutside_Text_Fisher | data/maps/VermilionCity_PortOutside_hns/scripts.inc:8 | 4, 7 | `그쪽은 낚시가 좀 잘돼…` | EN은 질문("How's the fishin' over there...")인데 물음표가 없어 "그쪽은 낚시가 잘된다"는 단정으로 읽힘 | `그쪽은 낚시가 좀 잘돼…?` | 의심 |
| VermilionCity_Text_StevenIntro | data/maps/VermilionCity_hns/scripts.inc:510 | 4 | `그래 이런 나를 괴롭힌\n트레이너들은 모두… 말이야.` | EN "Especially the ones who gave me tough battles." — "이런 나를 괴롭힌"은 뜻이 불분명하고 원문(힘든 승부를 안겨 준 트레이너)과 어긋남. HnS 고유 텍스트(자체 번역) | `특히 나를 고전하게 만든\n트레이너들은… 말이야.` | 의심 |
| Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase | data/scripts/safari_zone.inc:206 | 4 | `포켓몬스낵케이스는\n저기 있는 소년에게 받을 수 있어요.` | EN은 "from the LILYCOVE CONTEST HALL"(콘테스트 회장). 입수처가 "저기 있는 소년"으로 바뀜 — HnS 배치에 맞춘 것인지 실제 NPC 존재 여부 확인 필요 | 실제 입수처 확인 후 일치시키기(원문대로면 `콘테스트 회장에서 받을 수 있어요.`) | 의심 |
| BerryBlender_Text_TooWeakToBlend ↔ BerryBlender_Text_BlendWithTheBlendMaster 외 | data/scripts/berry_blender.inc:269 / data/text/blend_master.inc:1 | 5 | `블렌드명인:` ↔ `명인:`, `블렌드 명인일세!` | 같은 인물의 화자 표기가 "블렌드명인"/"명인"/"블렌드 명인" 세 가지 | 화자 표기를 한 가지(예: `명인:` + 본문 `블렌드명인`)로 통일 | 확정(불일치) |
| VioletCity_PokeCenter_Text_ElmsAideFavor ↔ …ElmsAideNoRoom | data/maps/VioletCity_PokemonCenter_hns/scripts.inc:112 / :120 | 4 | `당신을 기다리고 있었답니다.` ↔ `당신을 찾고 있었답니다.` | EN은 두 대사의 앞부분이 동일("asked me to find you")한데 KO는 서로 다름 | 둘 중 하나로 통일(`당신을 찾고 있었답니다.`) | 확정(불일치, 경미) |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분 인용) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| gText_Oak_Welcome / AndYouAre / BoyOrGirl / YourePlayer | data/text/oak_speech_hns.inc:46~102 | 10 | `너는 모험이 처음인 게냐?` → `자네에 대해 알아보도록 하지!` → `자네는 남자인가?` → `너만의 이야기가 시작된다!` | 오박사가 한 연속 장면에서 2인칭을 너/자네로 번갈아 씀 | 한쪽(`너`)으로 통일 | 의심 |
| VioletCity_Text_Elm_Call | data/maps/VioletCity_hns/scripts.inc:467 | 10 | `알게 된 것이 있다!` … `얘기를 들어 보아라!` | 공박사의 평소 말투(부드러운 "~단다/~구나")에 비해 딱딱한 명령조. EN은 "Could you talk to him?" | `알게 된 것이 있단다!` … `얘기를 들어 보렴!` | 의심 |
| ViridianCity_House1_Text_Lass | data/maps/ViridianCity_House1_hns/scripts.inc:40 | 10 | `깨비참인 깨비꼬와\n꼬렛인 꼬지다!` | 짧은치마(소녀) 대사인데 "~다!" 평서 종결 | `…꼬렛인 꼬지야!` | 의심 |
| MoveTutor_Text_HeadbuttTaught | data/text/move_tutors.inc:249 | 10 | `포켓몬이 떨어진단다!` | 같은 아이 NPC의 앞 대사는 "흔들고 있어", "좋겠는걸!" 등 또래 말투인데 여기만 어른 말투 | `포켓몬이 떨어지기도 해!` | 의심 |
| BerryBlender 할아버지 대사군 | data/scripts/berry_blender.inc:22~56 | 10 | `설명할게! 뭐 간단해!` / `주마!` / `다시 오게나` / `다시 오렴` | 한 인물이 해체·하게체·해라체를 대사마다 바꿔 씀(특히 :50 "오게나" ↔ :56 "오렴") | 한 가지 말투로 통일 | 의심 |
| MatchCall_Text_Baoba2 | data/text/match_call.inc:2047 | 2, 10 | `문을 열었단다!\n언제든 놀러오게나!` | "놀러 오게나" 띄어쓰기, "~단다"와 "~게나" 혼용 | `문을 열었다네!\n언제든 놀러 오게나!` | 의심 |
| CableClub_Text_PleaseConfirmNumberAndRestart | data/text/cable_club.inc:101 | 2 | `다시 한 번 인원수를 확인하고` | '다시 한번'(부사)은 붙여 씀. 같은 묶음 contest_hall.inc:1389는 "다시 한번" | `다시 한번 인원수를 확인하고` | 확정(경미) |
| FallarborTown_BattleTentLobby_Text_AwaitAnotherChallenge2 | data/text/battle_tent.inc:127 | 7 | `다음에 도전해 주세요\n기다리고 있겠습니다!` | 같은 EN의 :18은 "다음에 또 도전해 주세요." — '또'와 마침표 누락 | `다음에 또 도전해 주세요.\n기다리고 있겠습니다!` | 의심 |
| 문장 끝 부호 누락(다수) | 예: VermilionCity_Text_Teacher(:330) `입구야`, VermilionCity_Text_BadgeGuy_Trainer(:364) `모여 있어`/`없을 거야`, VictoryRoad_Text_RivalAfter(:150) `잘 해보라고`, BerryBlender_Text_* `다시 오렴`/`만들자고`, MoveTutor_Text_* `알려줄게`, cable_club.inc `~주십시오` | 7 | 줄·문장 끝에 마침표 없음 | 같은 파일 안에서 마침표를 찍은 문장과 안 찍은 문장이 섞여 있음(원작 한글판의 공백 구분 관행을 그대로 옮긴 것으로 보여 오류로 분류하지 않음) | 프로젝트 방침에 따라 일괄 통일 여부 결정 | 의심 |
| LilycoveCity_ContestLobby_Text_ExplainContestRanks | data/scripts/contest_hall.inc:1440 | 9 | `슈퍼랭크 콘테스트에 나갈 수 있게 됩니다.` (px=154) | 이 파일에서 두 번째로 긴 줄(154px). 일반 대화창 폭 안에 들어가는지 폭 검사 결과와 대조 필요 | `슈퍼랭크 콘테스트에\l나갈 수 있게 됩니다.` | 의심 |

## 확인했으나 문제 아님으로 판정한 항목(참고)

- `ContestHall_Text_GettingStarted*`의 `포켓몬 {STR_VAR_2}를`: STR_VAR_2는 `근사함콘테스트` 등 항상 "…콘테스트"로 끝나므로 고정 조사 `를` 정상(src/strings.c:522~526 확인).
- `…BattleTentLobby_Text_NotEnoughValidMons*`의 `알{STR_VAR_1}`: STR_VAR_1이 `은 참가시킬 수 없습니다!` 또는 `과 잡은 포켓몬 중…`으로 채워져 문장이 성립(src/strings.c:986~988 확인).
- `gText_PkmnSentToPCAfterCatch`의 `{B_PC_CREATOR_NAME} PC로`: 값이 `누군가의`/`이수재의`라 정상.
- `BugContest_Text_Second1`: EN은 "Placing second"(원문 버그)지만 KO는 "3등"으로 논리상 올바름.
- `VioletCity_House1_Text_MonYouTakeCare`의 고정 `롱스톤`: EN은 `{STR_VAR_2}`지만 After 대사도 ONIX 고정이라 실해 없음(교환 포켓몬을 바꾸면 어긋남).
- `~`(1~4세대) 글리프: charmap.txt에 등록되어 있음.

---
검토한 항목 수 / 입력 항목 수: **539 / 539** (입력 파일 1~2146줄 전부 읽음. 과제 설명의 "~544"와 달리 실제 `## ` 헤더 수는 539개)
명백한 오류 표: 22행(확정 10, 의심 12) / 문체 의견 표: 10행
