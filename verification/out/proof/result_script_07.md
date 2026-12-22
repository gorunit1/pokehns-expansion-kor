# 교정 결과: script_07.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_07.txt` (2176줄, 544항목)
- 방법: 전체를 5개 구간(1–450, 451–900, 901–1330, 1331–1760, 1761–2176)으로 나누어 끝까지 읽고 KO/EN 대조. 명칭 일관성은 저장소(/home/user/kor-verify, 읽기 전용) grep으로 보조 확인(수호·전통무용수·태권도 대왕은 저장소 전체에서 일관되게 쓰여 오류로 보지 않음).
- 정적 검토만 수행(실기 출력 미확인).

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| Route44_Text_FisherWilton1Seen | data/maps/Route44_hns/scripts.inc:108 | 2 | `어떻게 할꺼야!` | 맞춤법 오류("할꺼야") | `어떻게 할 거야!` | 확정 |
| Route44_Text_WiltonRematchIntro | data/maps/Route44_hns/scripts.inc:128 | 2 | `어떻게 할꺼야!` | 위와 동일(재대결 대사 복제) | `어떻게 할 거야!` | 확정 |
| Route44_Text_CooltrainermAllenAfter | data/maps/Route44_hns/scripts.inc:238 | 1 | `그 녀석한데 좀 당했었어` | 오타 "한데" → "한테" | `그 녀석한테 좀 당했었어` | 확정 |
| Route9_Text_HikerSidneySeen | data/maps/Route9_hns/scripts.inc:106 | 2 | `비밀을 가르쳐 줄께!` | 맞춤법 오류("줄께") | `비밀을 가르쳐 줄게!` | 확정 |
| Route9_Text_CamperSidAfter | data/maps/Route9_hns/scripts.inc:79 | 2 | `담배 같은 건 피지 않는군.` | "담배를 피우다"가 표준. "피지"는 비표준 | `담배 같은 건 피우지 않는군.` | 확정 |
| SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle | data/maps/SSAqua_RoomNE_hns/scripts.inc:33 | 5 | `리리스도 좋지만` | 같은 NPC의 직전 대사(:26)는 `릴리를 알고 있어?`, 라디오 문자열(radio_strings.h:165)도 `DJ 릴리`. 같은 인물(LILY)이 "릴리/리리스" 두 가지로 표기됨 | 한쪽으로 통일(저장소 다수 표기인 `릴리도 좋지만`; 공식명은 별도 확인 필요) | 확정(불일치) / 어느 쪽이 공식인지는 의심 |
| RuinsOfAlph_Lab_Text_FossilizedMonBroughtBackToLife | data/maps/RuinsOfAlph_Lab_hns/scripts.inc:700 | 3 | `{STR_VAR_2}였구나!` | 변수 뒤 고정 "였". 받침 있는 화석 포켓몬(릴링, 아켄 등)에서는 "릴링였구나"가 되어 틀림 | `{STR_VAR_2}{K_I}었구나!` 식의 조사 토큰 처리(예: "릴링이었구나/암나이트였구나"가 되도록) 또는 `옛날에 살았던 포켓몬\n{STR_VAR_2}!` 처럼 조사 회피 | 확정 |
| SSAqua_B1F_Text_TeacherShirleySeen | data/maps/SSAqua_B1F_hns/scripts.inc:204 | 3 | `내 학생들을\n손대지 마!` | 조사 오류: "~에/에게 손대다" | `내 학생들에게\n손대지 마!` | 확정 |
| Route39_Text_FarmerFSnatchSpeech | data/maps/Route39_FarmHouse_hns/scripts.inc:136 | 4 | `같은 턴에 여러 포켓몬이\n가로챔을 쓰면 먼저 행동한 쪽이\l기술을 가로챈단다.` | EN은 "only the slowest one will end up stealing"(가장 느린 쪽이 최종적으로 가로챔)으로 의미가 반대. 번역자가 최신 세대 사양에 맞춰 의도적으로 고쳤을 가능성도 있으나, 원문과 다르므로 실제 엔진(expansion 설정) 동작 확인 필요 | 엔진 동작 확인 후 원문과 일치시키거나(`가장 느린 쪽이 결국 기술을 가로챈단다`) 의도적 수정이면 유지 | 의심 |
| Route42_Text_Sign1 | data/maps/Route42_hns/scripts.inc:269 | 4 | `여기는 42번도로\n동쪽 황토마을` | EN "ECRUTEAK CITY - MAHOGANY TOWN" 중 인주시티 누락. 38/39/43번도로 표지판은 `A - B` 양쪽 표기(HGSS 공식 문구일 가능성 있음) | `여기는 42번도로\p인주시티 - 황토마을` (공식 문구 확인 후) | 의심 |
| Route44_Text_Sign2 | data/maps/Route44_hns/scripts.inc:263 | 4 | `여기는 44번도로\n동쪽 검은먹시티` | EN "MAHOGANY TOWN - BLACKTHORN CITY" 중 황토마을 누락(위와 같은 유형) | `여기는 44번도로\p황토마을 - 검은먹시티` (공식 문구 확인 후) | 의심 |
| Route39_Text_BarnTwinMoomooIsSick | data/maps/Route39_Barn_hns/scripts.inc:142 | 5 | `튼튼이가 기운이 없어...` | MOOMOO를 여기서만 "튼튼이"로 옮김(저장소 전체 1회). 같은 맵의 `BarnTwinFeedingMoomoo`(:147)는 EN이 MOOMOO인데 `밀탱크가 다 나았어!` → 같은 대상 표기 불일치 | `밀탱크가 기운이 없어...` 또는 :147을 `튼튼이가 다 나았어!`로 통일 | 의심 |
| RuinsOfAlph_Lab_Text_FossilRegeneratorTakesTime | data/maps/RuinsOfAlph_Lab_hns/scripts.inc:693 | 5, 10 | `화석 재생 머신은 굉장하지만` / `견학하시는 게 어떨까요?` | (a) 같은 NPC의 :664는 `화석 복원 장치`, 여기는 `화석 재생 머신` — 같은 장치(FOSSIL REGENERATOR) 명칭 불일치. (b) 같은 연구원이 :659/:664/:672/:676/:680/:700은 반말("성공했어!", "찾아오렴"), :687은 하게체("시작하겠네"), :693은 존댓말("…죠", "어떨까요?")로 말투가 세 가지로 섞임 | 장치명 `화석 복원 장치`로 통일, 말투를 반말로 통일(`내가 만든 화석 복원 장치는 굉장하지만 시간이 좀 걸리는 게 단점이야… 잠깐 다른 곳을 둘러보는 게 어때?`) | 확정(불일치) |
| RuinsOfAlph_Lab_Text_HandedFossilToResearcher | data/maps/RuinsOfAlph_Lab_hns/scripts.inc:687 | 10 | `당장 시작하겠네.` | 위 항목과 같은 인물의 말투 불일치(하게체) | `당장 시작할게.` | 의심 |
| Route39_Text_ChooseLegend | data/maps/Route39_hns/scripts.inc:135 | 10 | `자네는 자세히 봤나?\n…모르겠군...` | 같은 맵의 바오바 대사(`BaobaIntro` :141)는 "네가/너를/~않겠어/~했지!" 말투인데 여기만 "자네/~봤나/~군". 동일 인물 말투 불일치(HnS 고유 텍스트) | `너는 자세히 봤니?\n무슨 색이었는지 모르겠구나...` 등 :141 말투에 맞춤 | 의심 |
| PokefanM_Text_RexAfter / PokefanM_Text_AllanAfter | data/maps/Route6_hns/scripts.inc:48, :61 | 10 | `…귀여운 모습을 봐!\p…귀엽지 않아?` | 같은 인물의 Seen 대사(:41, :54)는 존댓말 `세상에서 제일 귀여워요!`, After는 반말 | Seen이 HGSS 공식이면 After를 `귀여운 모습을 보세요!\p…귀엽지 않나요?`로 통일 | 의심 |
| SSAqua_B1F_Text_FisherJonahBeaten | data/maps/SSAqua_B1F_hns/scripts.inc:153 | 9 | `시\n심심한 건 없어졌군...` | 말더듬 표현의 첫 글자 "시"만 1줄째에 남고 줄바꿈됨(한 글자짜리 줄). 전체 폭은 한 줄에 충분히 들어감 | `시 심심한 건 없어졌군...` (다른 대사의 `무 물에…`, `지 지쳤다.` 표기와 통일) | 확정 |
| Route39_Text_PsychicNormanAfter | data/maps/Route39_hns/scripts.inc:332 | 1 | `사람도 \n여러 가지` | `\n` 앞 불필요한 후행 공백 | 공백 삭제 | 확정(경미) |
| Route47_Text_HikerSeen | data/maps/Route47_hns/scripts.inc:10 | 1 | `있던 참이었지만... \p` | `\p` 앞 불필요한 후행 공백(EN 원문에도 있음 — 기존 유래) | 공백 삭제 | 확정(경미) |
| Route8_Text_BikerZekeAfter | data/maps/Route8_hns/scripts.inc:66 | 1 | `이제부터는 \n사람들에게` | `\n` 앞 불필요한 후행 공백 | 공백 삭제 | 확정(경미) |
| Route8_Text_SupernerdSamBeaten | data/maps/Route8_hns/scripts.inc:75 | 7 | `보고 싶었다....` | 말줄임표가 점 4개(다른 곳은 3개) | `보고 싶었다...` | 확정(경미) |
| Route9_Text_CamperSidBeaten | data/maps/Route9_hns/scripts.inc:76 | 7 | `주의 줬을 뿐인데..` | 말줄임표가 점 2개 | `주의 줬을 뿐인데...` | 확정(경미) |
| Route44_Text_CooltrainerfCybilBeaten | data/maps/Route44_hns/scripts.inc:250 | 2 | `아아 안돼 안돼.` | 띄어쓰기: "안 돼" | `아아 안 돼 안 돼.` | 확정(경미) |
| Route47_Text_Couple1Beaten / Route47_Text_Couple2Beaten | data/maps/Route47_hns/scripts.inc:56, :89 | 9 | `톰: 계산 밖이었어...\l앤: …` / `산이: …\l바다: …` | 첫 줄 뒤에 `\n` 없이 바로 `\l` 사용. 1줄째에서 스크롤이 일어나 첫 화자 대사가 밀려 사라지고 2줄째가 비는 형태가 될 수 있음. EN 원문도 동일 구조(기존 HnS 유래) — 실기 확인 필요 | `\l` → `\n` | 의심(기존 유래) |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| Route36_Text_RockSmashGuy2 | data/maps/Route36_hns/scripts.inc:255 | 문체 | `자네가 … 해결해 주셨는가 부셔?` | "자네"(하게체)에 주체 높임 "주셨는가"가 붙어 어색 | `자네가 … 해결해 주었는가 부셔?` | 의심 |
| Route36_Text_Lass2_ClearedSudowoodo | data/maps/Route36_hns/scripts.inc:278 | 문체 | `마치 없어져 버린 것 같이\n이상한 나무가 사라져 버렸어...` | "없어져 버린 것 같이 … 사라져 버렸어" 의미 중복 | `이상한 나무가\n흔적도 없이 사라져 버렸어...` | 의심 |
| RuinsOfAlph_PuzzleAndRewardChambers_Text_Hooh | data/maps/RuinsOfAlph_PuzzleAndRewardChambers_hns/scripts.inc:414 | 문체(2) | `무지개 빛으로 빛나는 날개로` | "무지갯빛"이 한 낱말 | `무지갯빛으로 빛나는 날개로` (글리프 '갯' 등록 여부 확인) | 의심 |
| Route38_Text_SchoolboyChad1Seen / Route38_Text_ChadRematchIntro | data/maps/Route38_hns/scripts.inc:114, :134 | 문체(7) | `확인해볼까` | 문장 끝 부호 없음(같은 인물의 다른 대사는 부호 있음) | `확인해 볼까!` | 의심 |
| SSAqua_B1F_Text_SchoolboyRickyAfter | data/maps/SSAqua_B1F_hns/scripts.inc:243 | 문체(10) | `석판은 4개가 있다고 한다!` | Seen은 `있는데!`(구어 반말), After는 문어체 "한다!" | `석판은 4개가 있대!` | 의심 |
| Route39_Text_BarnGaveBerry | data/maps/Route39_Barn_hns/scripts.inc:161 | 문체(4) | `{PLAYER}{K_EUNNEUN}\n오랭열매를 먹였다!` | 대상(밀탱크에게) 생략 — 문맥상 이해는 가능 | `{PLAYER}{K_EUNNEUN} 밀탱크에게\n오랭열매를 먹였다!` | 의심 |

## 참고(오류로 보지 않은 것)
- `수호`(EUSINE), `전통무용수`(KIMONO GIRL), `태권도 대왕`(KARATE KING), `호두`(MARY), `강집`(KURT), `바오바`, 요일남매 이름, 쌍둥이·커플 트레이너 이름(마나/카나, 톰/앤, 산이/바다): 저장소 내 일관되게 사용됨. 공식 명칭 여부는 이 검토에서 외부 자료로 대조하지 못함(미검증).
- EN과 문장 구성이 다른 다수 대사(Route43 낚시꾼 루어볼 대사, Route45 "눈썹을 깎고…" 등)는 HGSS 한글 공식 대사로 보이는 차이로 판단해 제외.
- px 값은 모두 146 이하로, 일반 대화창 폭 초과로 보이는 항목은 없음(정적 수치 기준, 실기 미확인).

검토한 항목 수 / 입력 항목 수: **544 / 544** (파일 1–2176줄 전체 읽음)
