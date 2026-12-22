# 교정 결과 — script_01.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_01.txt` (2176줄, 544항목)
- 범위: BattleFrontier BattlePike(로비·방) / BattlePyramid(층·로비·정상) / BattleTower(배틀룸·로비·멀티) / ExchangeServiceCorner / Lounge1~8 / Mart / OutsideEast(일부)
- 방법: 전 항목 통독(EN 대조) + 보조 스크립트(전 544항목 대상: `\p` 뒤 첫 줄바꿈이 `\l`인 경우, 2줄 초과 `\n`, 빈 줄, `$` 누락·중간 `$`, 잔존 라틴 낱말, 변수 뒤 고정 조사, `..` 2점 말줄임) + 일부 항목은 저장소(/home/user/kor-verify, 읽기 전용)에서 호출 경로 확인
- 파일:줄은 입력 파일 머리줄의 값(문자열 레이블 시작 줄)이다.

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier_hns | data/maps/BattleFrontier_OutsideEast_hns/scripts.inc:262 | 1 | `여 옆집의 미미씨에게\n친구다 되어달라고 할 거야!` | 오타: "친구다" | `친구가 되어달라고 할 거야!` | 확정 |
| BattleFrontier_BattlePikeRoomNormal_Text_LucyYouAgain_hns | data/maps/BattleFrontier_BattlePikeRoomNormal_hns/scripts.inc:780 | 7 | `그래그래 같은 상대에게.\n져 줄 필요는 없지...` | 문장 중간에 마침표가 잘못 들어감("상대에게." 뒤에서 문장이 이어짐) | `그래그래 같은 상대에게\n져 줄 필요는 없지...` | 확정 |
| BattleFrontier_Lounge2_Text_FactoryHeadSilverMons | data/maps/BattleFrontier_Lounge2/scripts.inc:205 | 3 | `녀석은 사용하는 포켓몬은\n대여 포켓몬 중\l랜덤으로 3마리!` | 조사 오류(은/는 중복으로 문장 깨짐) | `녀석이 사용하는 포켓몬은` | 확정 |
| BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles_hns | data/maps/BattleFrontier_Lounge4_hns/scripts.inc:24 | 9 | `잠깐 휴식 중...\p이라고 말해도\l내 머릿속은\l쉬지 않고 전략을 세우는 중이지!` | `\p` 뒤 첫 줄바꿈이 `\n`이 아니라 `\l`. 새 페이지 1줄째에서 바로 스크롤되어 "이라고 말해도"가 2줄째가 채워지기 전에 밀려 사라짐(항상 1줄만 표시). 544항목 중 이 패턴은 이 1건뿐 | `\p이라고 말해도\n내 머릿속은\l쉬지 않고 전략을 세우는 중이지!` | 확정(정적 분석, 실기 확인 권장) |
| BattleFrontier_BattleTowerLobby_Text_ProgressWillBeSaved_hns | data/maps/BattleFrontier_BattleTowerLobby_hns/scripts.inc:972 | 4, 7 | `기다리고 있었습니다!\p배틀룸으로 안내하기 전에\n리포트를 작성하므로 기다려 주십시오` | ① 같은 스크립트(…Lobby_hns/scripts.inc:154~156)에서 `WeveBeenWaitingForYou_hns`("기다리고 있었습니다!\p") 바로 다음에 이 메시지가 이어 출력되어 "기다리고 있었습니다!"가 두 번 연속 나옴(EN 원문에는 이 문장 없음). ② 문장 끝 마침표 없음 | `배틀룸으로 안내하기 전에\n리포트를 작성하므로 기다려 주십시오.` | 확정 |
| BattleFrontier_BattleTowerLobby_Text_RecordWillBeSaved_hns | data/maps/BattleFrontier_BattleTowerLobby_hns/scripts.inc:964 | 4 | `안내하기 전에\n리포트를 작성합니다!` | 의미 변질. 이 문구는 `EventScript_AskSaveBattle_hns`(도전 종료 후 "수고하셨습니다!" 다음, scripts.inc:106~116)에서 출력됨. EN "Your record will be saved. Please wait." → 안내할 곳이 없는 상황에서 "안내하기 전에"가 나옴 | `결과를 리포트에 작성합니다!\n잠시 기다려 주십시오!` | 확정 |
| BattleFrontier_Lounge3_Text_TrainerGoodButRattled_hns | data/maps/BattleFrontier_Lounge3_hns/scripts.inc:451 | 7, 9 | `저 트레이너... 강하지만\p배틀돔에서는 엄청 긴장해\n버린단 말이지..` | 말줄임표가 2점(`..`); 문장 중간("강하지만")에서 `\p` 페이지 넘김 | `저 트레이너...\p강하지만 배틀돔에서는\n엄청 긴장해 버린단 말이지...` | 확정 |
| BattleFrontier_BattleTowerBattleRoom_Text_GreetingsImAnabel_hns / _AnabelYouCameBack_hns ↔ _LetMeSeeYourTalent_hns / _AnabelTalentShallBeRecognized_hns / _UntilNextTime_hns / _LetsBeginShallWe_hns / _AnabelCongratsYourPassPlease_hns / _WishICouldBattleYouAgain_hns | data/maps/BattleFrontier_BattleTowerBattleRoom_hns/scripts.inc:502, 536 ↔ 514, 518, 527, 546, 549, 557 | 10 | `안녕하세요… 제 이름은 리라예요.` / `저를 만나러 오셨군요…` ↔ `너의 재능을 여기서 증명해 봐...` / `자 시작하자!` / `후훗 축하해...` | 리라(타워타이쿤)의 말투가 같은 장면 안에서 존댓말(등장 대사 2개)→반말(나머지 6개)로 바뀜. 등장 대사 직후 바로 이어지는 대사가 반말 | 한쪽으로 통일(나머지 6개가 반말이므로 502·536을 반말로: "안녕... 내 이름은 리라.", "정말로 다시 나를 만나러 와 줬구나..." 등) | 확정 |
| BattleFrontier_BattleTowerBattleRoom_Text_GreetingsImAnabel_hns, _AnabelYouCameBack_hns, BattleFrontier_Lounge7_Text_ElementalTutorIntro | …BattleTowerBattleRoom_hns/scripts.inc:502, 536; …Lounge7_hns/scripts.inc:574 | 7 | `안녕하세요…`, `…… …… ……`, `쿨쿨…` | 이 3항목만 말줄임표 문자 `…`를 사용(나머지 541항목은 `...`). 같은 인물의 다른 대사(`쿨쿨...` 585줄)와도 불일치, 글리프 폭도 다름 | `...`로 통일 | 확정(표기 불일치) |
| BattleFrontier_Lounge3_Text_GetToBattleTowerSingle 외 12개(GetToBattleTowerDouble/Multi, GetToBattleDomeSingle/Double, GetToBattleFactorySingle/Double, GetToBattlePalaceSingle/Double, GetToBattleArena, GetToBattlePike, GetToBattlePyramid) | data/maps/BattleFrontier_Lounge3/scripts.inc:356, 363, 370, 377, 384, 391, 398, 405, 412, 419, 426, 433 (및 Single 356) | 9 | `그럼 빨리빨리\n배틀타워 싱글 배틀룸에\p다녀오도록 해!\n져서 돌아오지 말라고!` | 한 문장이 "…에" / "다녀오도록 해!" 사이에서 `\p`로 끊겨 페이지가 넘어감(부사어와 서술어 분리) | `그럼 빨리빨리 배틀타워\n싱글 배틀룸에 다녀오도록 해!\p져서 돌아오지 말라고!\n나와 너의 미래를 위해!` 형태로 재배치 | 의심(레이아웃, 13항목 공통) |
| BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt_hns | data/maps/BattleFrontier_Lounge6_hns/scripts.inc:39 | 8 | `아! 제 나옹도\n잘 부탁드려요!` | EN은 `my {STR_VAR_2}`(교환 데이터에서 버퍼링)인데 KO는 "나옹"으로 고정. 같은 NPC의 다른 대사(scripts.inc:29)는 `{STR_VAR_2}` 사용. 교환 포켓몬 데이터가 나옹이 아니면 틀린 이름이 출력됨 | `아! 제 {STR_VAR_2}도\n잘 부탁드려요!` | 의심(인게임 교환 데이터 확인 필요) |
| BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints_hns | data/maps/BattleFrontier_Lounge3_hns/scripts.inc:324 | 4 | `싫어 싫어 싫어-!!` | EN "Oh, no, no, no!"(부정/타박)인데 "싫어"(거부)로 옮겨져 의미가 어긋남 | `아니 아니 아니-!!` | 의심 |
| BattleFrontier_Lounge2_Text_PikeQueenSilverMons | data/maps/BattleFrontier_Lounge2/scripts.inc:230 | 5 | `물의 사랑포켓몬` | 밀로틱의 공식 분류는 "자애포켓몬"으로 기억함. 프로젝트 도감 데이터(src/data/pokemon/species_info/gen_3_families.h:9177 `categoryName = _("사랑")`)도 같은 표기라 원인은 도감 쪽 | 도감 데이터와 함께 `자애포켓몬`으로 수정(공식 확인 후) | 의심 |
| BattleFrontier_Lounge2_Text_FactoryHeadIsThere / _FactoryHeadSilverMons / _FactoryHeadGoldMons | data/maps/BattleFrontier_Lounge2/scripts.inc:197, 205, 213 | 5 | `팩토리책임자` | 다른 브레인 칭호는 일본어판 기준 음역(타워타이쿤·돔슈퍼스타·튜브퀸·아레나캡틴·팰리스가디언·피라미드킹)인데 이것만 의역. 한국어판 Pt/HGSS의 같은 칭호는 "팩토리헤드". 단, 프로젝트 전체(트레이너 클래스명 src/battle_main.c:438 포함)가 "팩토리책임자"로 일관됨 | 전체를 `팩토리헤드`로 일괄 변경 검토 | 의심 |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| BattleFrontier_BattleTowerLobby_Text_SelectThreeMons_hns | data/maps/BattleFrontier_BattleTowerLobby_hns/scripts.inc:1199 | 7 | `3마리 선택해 주십시오$` | 마침표 없음(같은 계열 1231·1266줄은 `.` 있음) | `3마리 선택해 주십시오.` | 확정(경미) |
| BattleFrontier_OutsideEast_Text_PyramidTooHarsh_hns | data/maps/BattleFrontier_OutsideEast_hns/scripts.inc:270 | 7 | `어쩔 수 없지 차라리\n바깥쪽을 기어서 올라갈까$` | 문장 끝 부호 없음(EN "…") | `바깥쪽을 기어서 올라갈까...` | 확정(경미) |
| BattleFrontier_OutsideEast_Text_DidScottBringYouHere_hns | data/maps/BattleFrontier_OutsideEast_hns/scripts.inc:289 | 7 | `그 사람 뭐하는 사람일까\p` | 의문문에 물음표 없음, "뭐하는" 띄어쓰기 | `그 사람 뭐 하는 사람일까?\p` | 확정(경미) |
| BattleFrontier_BattlePyramidLobby_Text_UsedBattleBagWillBeKept_hns | data/maps/BattleFrontier_BattlePyramidLobby_hns/scripts.inc:678 | 7 | `수고하셨습니다 배틀백은\n다음 도전까지` | 두 문장이 부호 없이 붙음 | `수고하셨습니다!\n배틀백은 다음 도전까지\l맡아두도록 하겠습니다!` | 확정(경미) |
| BattlePyramid_Text_OneTrainersRemaining1 | data/maps/BattleFrontier_BattlePyramidFloor/scripts.inc:536 | 8 | `아직 1명이나 있다고-!` | 2~7명용 틀을 그대로 써서 "1명이나"가 어색 | `아직 1명 더 있다고-!` | 문체 |
| BattleFrontier_BattlePyramidLobby_Text_StepOnFloorPanel_hns | data/maps/BattleFrontier_BattlePyramidLobby_hns/scripts.inc:622 | 4 | `이쪽에 있는 마루를 밟아주시면` | floor panel을 "마루"로 옮김(일본어 床 직역투) | `이쪽에 있는 바닥 패널을 밟으시면` | 문체 |
| BattleFrontier_BattlePikeLobby_Text_RulesAreListed_hns 외(ExplainPokenavBagRules/HeldItemRules/MonOrderRules, Lounge3 ChallengeBattlePike/GetToBattlePike) ↔ BattlePikeRoomNormal_Text_EnjoyRestOfChallenge_hns2_hns, ThreePathRoom_Text_RetireFromChallenge_hns | …BattlePikeLobby_hns/scripts.inc:417, 424, 429, 434 ↔ …BattlePikeRoomNormal_hns/scripts.inc:752, …ThreePathRoom_hns/scripts.inc:299 | 5 | `배틀게임` ↔ `배틀튜브의 도전`, `배틀튜브 도전` | 같은 "Battle Choice"가 "배틀게임"과 "배틀튜브(의) 도전"으로 나뉨. 또 같은 EN(EnjoyRestOfChallenge)이 641줄 "게임을 즐겨 주십시오"와 752줄 "배틀튜브의 도전도 부디 즐겨주시길"로 다름 | 종목명은 `배틀게임`으로 통일 | 문체(용어 통일) |
| BattleFrontier_BattleTowerLobby_Text_TakeMultisChallenge_hns, _ExplainMultisChallenge_hns, MultiPartnerRoom_Text_ThankYouForChoosingPartner_hns ↔ _WelcomeMultiBattle_hns, Lounge3 ChallengeBattleTowerMulti | …BattleTowerLobby_hns/scripts.inc:1241, 1245 ↔ 1235 | 2 | `멀티배틀룸` ↔ `멀티 배틀룸` (싱글/더블은 모두 `싱글 배틀룸`, `더블 배틀룸`) | 띄어쓰기 불일치. 또 1241줄만 "도전하겠습니까?"(싱글/더블은 "도전하시겠습니까?") | `멀티 배틀룸`, `도전하시겠습니까?`로 통일 | 문체 |
| BattleFrontier_Text_ObtainedXBattlePoints(_hns), Lounge3_Text_ObtainedBattlePoints_hns | data/maps/BattleFrontier_BattleTowerLobby/scripts.inc:1350, …_hns/scripts.inc:1363, …Lounge3_hns/scripts.inc:431 | 8 | `배틀포인트를\n{STR_VAR_1}BP 손에 넣었다!` | "배틀포인트를 nBP"로 같은 말이 겹침 | `{PLAYER}{K_EUNNEUN}\n{STR_VAR_1}BP를 손에 넣었다!` | 문체 |
| BattleFrontier_Lounge6_Text_WouldYouLikeToTrade_hns | data/maps/BattleFrontier_Lounge6_hns/scripts.inc:29 | 10 | `나의 이 포켓몬 … 이 애라면 저 … 저의 이 {STR_VAR_2}` | 한 대사 안에서 1인칭 "나의/저의" 혼용 | `저의 이 포켓몬`으로 통일 | 문체 |
| BattleFrontier_Lounge2_Text_DomeAceSilverMons | data/maps/BattleFrontier_Lounge2/scripts.inc:179 | 4 | `녀석은 상대의 힘을 얕볼 때` | "힘을 얕보다" 어색 | `녀석은 상대를 얕볼 때` | 문체 |
| BattleFrontier_OutsideEast_Text_OnceBeatGymLeader_hns | data/maps/BattleFrontier_OutsideEast_hns/scripts.inc:315 | 4 | `이제 다시 왕년을 살아봐야겠어.` | "왕년을 살아보다" 비문에 가까움 | `다시 한번 영광에 도전해 볼까.` | 문체 |
| BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier_hns, _DidScottBringYouHere_hns | …OutsideEast_hns/scripts.inc:262, 289 | 2 | `미미씨`, `금작화씨` | 호칭 "씨" 띄어쓰기 | `미미 씨`, `금작화 씨` | 문체 |

## 오류로 보지 않은 것 / 범위 밖 참고

- `…NotEnoughValidMonsLv50…`(Pyramid 581, Tower 1105·1127·1149 등)의 **"레벨100 이하"**는 EN("Level 50 or less")과 숫자가 다르지만, 코드(`FRONTIER_MAX_LEVEL_50_ENTER 100`, src/frontier_util.c `AppendIfValid`)와 접수처 안내문(ReceptionGate_hns:436~)에 맞춘 것으로 확인 → 오류 아님.
- `그리고 알{STR_VAR_1}`: `gText_FrontierFacilityAreInelegible`("은 참가시킬 수 없습니다!") / `…TotalCaughtSpeciesBanned`("과 잡은 포켓몬 중…")와 이어져 문장 성립 확인. 다만 금지 포켓몬 나열에 쓰이는 `gText_SpaceAndSpace = "{B_TXT_WAGWA} "`(src/battle_message.c:1553)는 **배틀용 조사 토큰이 필드 msgbox용 gStringVar1에 들어가는 구조**라, 필드 텍스트에서 정상 치환되는지는 이 입력만으로 판정 불가(코드/실기 확인 필요, 의심).
- Lounge7 기술 설명(`…Desc`)의 `\n` 2회(3줄)는 EN 원문도 3줄 구성인 설명창 전용 텍스트라 일반 대화창 기준을 적용하지 않음.
- Lounge2 브레인 포켓몬 분류명(초능력/화산/졸음/무한/우뢰/늪물고기/무쇠다리/송곳뱀/발효/철뱀/흉악/외뿔/달빛/허물/그림자/버섯/박쥐/나태함/탈것/전설/오로라/바위산/빙산/쇠철/냉동/전기/화염)은 프로젝트 도감 분류와 일치. "사랑"(밀로틱)만 공식과 다를 가능성으로 위 표에 기재. DomeAceGoldMons의 "드래곤과 에스퍼의 무한포켓몬"은 EN의 오기(DRAGON & FLYING)를 바로잡은 것으로 정상.
- 자동 검사 결과(544항목 전체): `$` 누락 0, 문장 중간 `$` 0, `\p` 직후 줄바꿈·빈 줄 0, 변수 뒤 고정 조사 0, 미번역 라틴 낱말 0(BP 표기만 존재), 2줄 초과 `\n` 0(…Desc 제외), `\p` 뒤 첫 줄바꿈 `\l` 1건(위 표), 2점 말줄임 1건(위 표).

## 집계

- 명백한 오류: 14행(확정 9, 의심 5) — 해당 항목 수 약 37(리라 8, 말줄임표 3, Lounge3 GetTo* 13, 팩토리책임자 3 포함)
- 문체 의견: 13행
- **검토한 항목 수 / 입력 항목 수: 544 / 544** (script_01.txt 1~2176줄 전부 읽음)
