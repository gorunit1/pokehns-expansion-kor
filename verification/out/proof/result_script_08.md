# 교정 결과: script_08.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_08.txt` (544개 항목, 2,175줄)
- 방법: 전 구간(1~2175줄)을 Read로 끝까지 읽고 KO/EN 대조. 일부 고유명사는 저장소(`/home/user/kor-verify`, 읽기 전용)에서 grep으로 표기 일관성만 확인(수정 없음).
- 픽셀 폭·실기 출력은 이 교정의 범위 밖(헤더의 px 값만 참고). 공식 한국어판 원문 대조는 기억에 의존했으므로 불확실한 것은 "의심"으로 표시.

## 명백한 오류

| # | 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|---|
| E01 | SaffronCity_Gym_Text_Sabrina_ExplainTM | data/maps/SaffronCity_Gym_hns/scripts.inc:101 | 5 (고유명사) / 1 | `내용물은 스킬스웹!` | 기술명 오타. 공식 명칭은 "스킬스왑"이며 프로젝트의 기술 데이터(`src/data/moves_info.h:7837`)도 "스킬스왑". 저장소 전체에서 "스킬스웹"은 이 1곳뿐 | `내용물은 스킬스왑!` | 확정 |
| E02 | SaffronCity_Text_Youngster2 | data/maps/SaffronCity_hns/scripts.inc:152 | 4 (오역) / 5 | `콘테스트회장이라는 건물이\l상록시티에 있대!` | EN은 "TRAINER HOUSE in VIRIDIAN". 상록시티의 건물은 트레이너하우스이며 콘테스트회장이 아님(시설명이 바뀜) | `트레이너하우스라는 건물이\l상록시티에 있대!` | 확정 |
| E03 | VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou | data/maps/VerdanturfTown_FriendshipRatersHouse/scripts.inc:97 | 9 (줄바꿈) | `...좀 말하기 그렇지만\p\n당신 자기 포켓몬에게\l` | `\p` 직후 `\n` → 새 페이지 첫 줄이 빈 줄이 되고 본문이 2번째 줄부터 시작, 이어지는 `\l`로 스크롤 발생 | `...좀 말하기 그렇지만\p당신 자기 포켓몬에게\n그렇게 미움받아도 괜찮아?$` | 확정 |
| E04 | VermilionCity_House2_Text_Youngster | data/maps/VermilionCity_House2_hns/scripts.inc:17 | 5 (표기 불일치) | `리니어트레인을 보고 싶어!` | 같은 집의 다른 NPC(House2_Text_PokefanF)를 포함해 프로젝트 전체(12개 파일 23줄)가 "리니어 기차"인데 이곳만 "리니어트레인"(저장소 전체 1곳) | `리니어 기차를 보고 싶어!` | 확정 |
| E05 | VermilionCity_PokemonCenter1F_Text_Sailor | data/maps/VermilionCity_PokemonCenter_hns/scripts.inc:39 | 5 (표기 불일치) | `고속선의 진정한 묘미야!` | FAST SHIP 표기 불일치. 같은 도시 항구(VermilionPortPassage_Text_Teacher)는 "쾌속선", 저장소 전체도 "쾌속선" 11개 파일 vs "고속선" 이 1곳. (HGSS 공식은 "고속선 아쿠아호"로 기억 — 어느 쪽으로든 통일 필요) | 프로젝트 다수 표기에 맞추면 `쾌속선의 진정한 묘미야!` (공식 표기로 통일한다면 나머지 11곳을 "고속선"으로) | 확정(불일치) / 어느 쪽이 공식인지는 의심 |
| E06 | VermilionGym_Text_ThunderBadgeInfo | data/maps/VermilionCity_Gym_hns/scripts.inc:312 | 10 (말투 불일치) | `마티스: 오렌지배지는\n네가 나를 이겼다는 증거다!\p그걸 당당하게 달고 다녀라!\n알겠나?` | 마티스의 다른 모든 대사(Intro/WinLoss/GiveTM/ExplainTM/Thunderstone/PostBattle, 재대결)는 "유/미" + "~에요/~요" 말투인데 이 대사만 "네가 나를/~다/~라" 평어체. 바로 앞뒤 대사와 연속 출력됨 | `마티스: 오렌지배지는\n유가 미를 이겼다는 증거예요!\p당당하게 달고 다녀요!\n알겠어요-?` | 확정 |
| E07 | VermilionCity_Gym_Text_GymGuyPostVictory | data/maps/VermilionCity_Gym_hns/scripts.inc:403 | 10 (말투 불일치) | `익사이팅한 시합이었어요!\n긴장했네요!` | 같은 체육관 가이드가 승리 전(GymGuyAdvice)에는 반말("어이! 미래의 챔피언!", "조심하라고")인데 승리 후에만 존댓말. 다른 체육관 가이드 승리 대사(노랑시티 "훌륭한 시합이었어!")도 반말 | `익사이팅한 시합이었어!\n긴장했다고!` | 확정 |
| E08 | SafariZone_Text_FirstCatch | data/maps/SafariZoneGate_hns/scripts.inc:88 | 9 (줄바꿈) | `사파리존에서 잡는다\l고 정했었어!` | "잡는다고"가 낱말 중간(어미 "고")에서 끊김. 3번째 줄이 "고"로 시작 | `내 첫 포켓몬은\n사파리존에서 잡는다고\l정했었어!` | 확정 |
| E09 | CopycatsHouse1F_Text_PokefanM | data/maps/SaffronCity_CopyCatsHouse_1F_hns/scripts.inc:27 | 9 (줄바꿈) | `근처에서 흉내내기 아가씨\l라고 불리지!` | 조사 "라고"가 다음 줄로 분리됨 | `근처에서는\n흉내내기 아가씨라고 불리지!` (폭 약 110px 예상, 확인 필요) | 확정 |
| E10 | SaffronCity_Text_Fisher_ReturnedPart | data/maps/SaffronCity_hns/scripts.inc:142 | 7 (문장부호) / 9 | `발전소에 큰일이 났었다.\n는 것 같아 우걱우걱...` | 마침표로 문장을 끝낸 뒤 다음 줄이 어미 "는 것 같아"로 시작 — 문장이 깨져 보임(말줄임표가 마침표 하나로 줄어든 것으로 추정) | `발전소에 큰일이 났었다...\n...는 것 같아 우걱우걱...` 또는 `발전소에 큰일이\n났었다는 것 같아 우걱우걱...` | 확정(문장부호) |
| E11 | SaffronCity_Text_PokefanM_ReturnedPart | data/maps/SaffronCity_hns/scripts.inc:118 | 9 (줄바꿈/페이지) | `리니어 기차에 타면\p순식간에\p성도로 돌아갈 수 있지.` | 한 문장을 `\p`로 3페이지로 쪼갬("순식간에" 한 낱말만 있는 페이지). 직전 형제 대사(SaffronCity_Text_PokefanM)는 같은 문장을 `\n`/`\l`로 처리 | `성도에서 왔니?\p리니어 기차에 타면\n순식간에\l성도로 돌아갈 수 있지.$` | 확정 |
| E12 | VermilionCity_Gym_Text_GymStatue | data/maps/VermilionCity_Gym_hns/scripts.inc:407 | 9 / 7 (불일치) | `갈색시티 포켓몬체육관\p체육관 관장 마티스\n인정 트레이너!\l그린 레드` | 페이지/줄 구성이 같은 석상의 PlayerWon 판(`…체육관\n체육관 관장 마티스\p인정 트레이너!\n그린, 레드, {PLAYER}`) 및 노랑시티 석상과 다름: 첫 페이지에 1줄만 나오고, 이후 3줄이 스크롤됨. 쉼표도 빠짐 | `갈색시티 포켓몬체육관\n체육관 관장 마티스\p인정 트레이너!\n그린, 레드$` | 확정 |
| E13 | SeafoamIslands_Gym_Text_GymStatue / _GymStatuePlayerWon | data/maps/SeafoamIslands_Gym_hns/scripts.inc:58, :64 | 7 (표기 불일치) | `관장 강연\p인정 트레이너\n그린 레드` / `그린 레드 {PLAYER}` | 노랑·갈색 석상은 "체육관 관장 ○○ / 인정 트레이너! / 그린, 레드(, {PLAYER})"인데 이곳만 "관장", 느낌표 없음, 이름 사이 쉼표 없음. "그린 레드 {PLAYER}"는 이름 구분이 안 됨 | `홍련 포켓몬체육관\n체육관 관장 강연\p인정 트레이너!\n그린, 레드, {PLAYER}$` (비-플레이어 판도 동일하게) | 확정(불일치) |
| E14 | UnionCave_B1F_Text_PokemaniacCalvinAfter | data/maps/UnionCave_B1F_hns/scripts.inc:78 | 2 (띄어쓰기) | `유명해 질지도 모르죠.` | "유명해지다"는 붙여 씀 | `유명해질지도 모르죠.` | 확정 |
| E15 | SlowpokeWell_B1F_Text_GruntM29Beaten | data/maps/SlowpokeWell_B1F_hns/scripts.inc:112 | 2 (띄어쓰기) | `전혀 안되겠군!` | 부정의 "안 되다"는 띄어 씀("안되다"는 '섭섭하다/딱하다' 뜻) | `전혀 안 되겠군!` | 확정 |
| E16 | TohjoFalls_GiovanniRoom_Text_GiovanniAfter | data/maps/TohjoFalls_GiovanniRoom_hns/scripts.inc:227 | 2 (띄어쓰기) | `또 다시 이런 어린애한테` | "또다시"는 한 낱말(같은 파일군의 웅·초련 재대결 대사는 "또다시"로 바르게 표기) | `또다시 이런 어린애한테` | 확정 |
| E17 | UnionCave_B2F_Text_CooltrainermNickBeaten | data/maps/UnionCave_B2F_hns/scripts.inc:58 | 2 (띄어쓰기) | `반짝 반짝 빛나고 있어!` | 첩어 "반짝반짝"은 붙여 씀 | `반짝반짝 빛나고 있어!` | 확정 |
| E18 | UnionCave_1F_Text_PokemaniacLarryAfter | data/maps/UnionCave_1F_hns/scripts.inc:95 | 4 (의미 누락) | `가끔 동굴 안쪽에서\n포켓몬의 울음소리가 들려온다.` | EN "Every Friday…" — 금요일(라프라스 출현 요일 힌트)이 "가끔"으로 바뀌어 힌트가 사라짐. 같은 동굴의 BillAfter는 "주말마다"로 요일 정보를 유지 | `금요일마다 동굴 안쪽에서\n포켓몬의 울음소리가 들려온다.` | 의심(공식 HGSS 한글 대사 확인 필요) |
| E19 | SaffronCity_Gym_Text_GymGuideIntro | data/maps/SaffronCity_Gym_hns/scripts.inc:181 | 5 (표기 불일치) | `여어!\n미래의 레전드!` | 같은 체육관 가이드의 호칭이 갈색시티(이 파일: "어이!\n미래의 챔피언!")와 다름. 저장소 전체에서도 "미래의 레전드" 6줄 / "미래의 챔피언" 5줄로 혼재. EN은 모두 "Champ in (the) making" | 한쪽으로 통일(EN 기준 `미래의 챔피언!`) | 확정(불일치) / 어느 쪽이 공식인지는 의심 |
| E20 | TinTower_RoofDay_Text_Kimono_Opening, _Closing1 외 | data/maps/TinTower_RoofDay_hns/scripts.inc:582, :592 | 5 (고유명사) | `크리스탈방울이 울릴 때` / `크리스탈방울이 울려` | CLEAR BELL의 HGSS 한국어 공식 명칭은 "투명한방울"로 기억함. 프로젝트 도구명(`src/data/items.h:16284`)도 "크리스탈방울"이라 대사-도구명은 서로 일치하지만 공식 명칭과 다를 가능성 | 공식 명칭 확인 후 도구명과 대사 7줄을 일괄 `투명한방울`로 | 의심 |
| E21 | SinjohRuins_ArceusRoom_Text_StevenCongrats, SinjohRuins_Lab_Text_StevenIntroCutscene2 | data/maps/SinjohRuins_ArceusRoom_hns/scripts.inc:364, data/maps/SinjohRuins_House1_hns/scripts.inc:155 | 5 (고유명사) | `전통무용수들은 우리 조사를…` / `신도마을의 전통무용수들이` | KIMONO GIRL의 HGSS 한국어 공식 명칭은 "무희"로 기억함. 프로젝트 전체(14개 파일 32줄)가 "전통무용수"로 통일되어 있어 내부 일관성은 있음 | 공식 명칭 확인 후 일괄 `무희` | 의심 |
| E22 | TinTower_RoofDay_Text_Kimono_Opening | data/maps/TinTower_RoofDay_hns/scripts.inc:582 | 8 / 4 | `옥희: 그래요 여기가\n칠색조를 맞이하는 곳` | EN 화자는 특정 이름이 아닌 "KIMONO GIRL:". KO만 "옥희"로 특정함 — 실제로 말하는 오브젝트가 옥희가 아니면 화자 표기가 틀림 | 스크립트에서 발화 오브젝트 확인 후, 아니면 이름 접두 삭제 | 의심 |
| E23 | MrPsychic_Text_2 | data/maps/SaffronCity_House1_hns/scripts.inc:26 | 4 / 5 (용어) | `상대의 특수능력을\l떨어뜨릴 수 있을지도 몰라!` | EN은 SPCL.DEF(특수방어). "특수능력"은 현행 능력치 용어가 아니며 저장소 전체에서 이 1곳뿐(다른 곳은 "특수방어") | `상대의 특수방어를\l떨어뜨릴 수 있을지도 몰라!` | 의심(HGSS 공식 대사가 이 표현일 가능성) |
| E24 | SinjohRuins_Lab_Text_Note4 | data/maps/SinjohRuins_House1_hns/scripts.inc:622 | 5 (고유명사) | `고대 공신민족의 것으로 보인다...` | "Celestica peoples"의 역어. 저장소 전체 1곳뿐인 자체 조어이며 공식 한국어(LEGENDS 아르세우스) 표현과 일치하는지 확인하지 못함 | 공식 표현 확인 필요(확인 불가 시 현행 유지) | 의심 |
| E25 | PokemonFanClub_Text_Chairman_Intro / _MoreTales | data/maps/VermilionCity_FanClub_hns/scripts.inc:82, :129 | 10 (말투 불일치) | `들으러 왔느냐?` ↔ `들으러 왔니?` / `또 와주렴 어게인!` | 같은 회장이 같은 질문을 Intro에서는 "~느냐", MoreTales에서는 "~니"로 말함 | 한쪽으로 통일(예: 둘 다 `들으러 왔니?`) | 의심(공식 대사 그대로일 가능성) |

## 문체 의견

| # | 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|---|
| S01 | SafariZoneGate_PokemonCenter_Text_NPC1 / _NPC2 | data/maps/SafariZoneGate_PokemonCenter_hns/scripts.inc:33, :39 | 5/문체 | `자주 포켓센에` / `포켓센의 지붕을 찾으면` | 줄임말 "포켓센"은 저장소 전체에서 2개 파일 3줄뿐. 다른 곳은 "포켓몬센터" | HGSS 공식 대사가 아니라면 `포켓몬센터` | 의심 |
| S02 | TrainerHill_Roof_hns_Text_FullUpBeBackLaterForThis | data/maps/TrainerHill_Roof_hns/scripts.inc:91 | 문체 | `이런 물건이 가득하군!` | 감탄사 "이런" 뒤 쉼표가 없어 "이런 물건(=이러한 물건)"으로 읽힘. 가방이 가득 찼다는 뜻이 약함 | `이런! 가방이 가득하군!` | 의심 |
| S03 | SaffronCity_Gym_Text_PsychicFranklinAfter | data/maps/SaffronCity_Gym_hns/scripts.inc:147 | 문체 | `마음까지 단련되어져 있다!` | 이중 피동 | `마음까지 단련되어 있다!` | 의심 |
| S04 | Alola_Ulaula_MtLanikalaSign_Text_0 | data/maps/UlaulaIsle_hns/scripts.inc:309 | 문체/7 | `불립니다\p…잊혀졌습니다` | 이중 피동("잊혀졌습니다"), 표지판 문장 끝 마침표 없음 | `…불립니다.\p본래 이름은 오랜 세월 속에\n잊혔습니다.` | 의심 |
| S05 | SproutTower_Text_SageNico_Beaten | data/maps/SproutTower_2F_hns/scripts.inc:34 | 2 | `소란피운 것 치고는 약했구려...!` | "소란 피운", 조사 "치고는"은 앞말에 붙여 씀 | `소란 피운 것치고는 약했구려...!` | 의심 |
| S06 | SaffronCity_Text_Lass1_ReturnedPart | data/maps/SaffronCity_hns/scripts.inc:106 | 2 | `막막해 하고 있었어` | "막막해하다"는 붙여 씀 | `막막해하고 있었어` | 의심 |
| S07 | VerdanturfTown_BattleTentLobby_hns_Text_MonsReluctantToUseDislikedMoves | data/maps/VerdanturfTown_BattleTentLobby_hns/scripts.inc:330 | 문체 | `사용하기 꺼려해.` | "꺼리다"가 기본형 | `사용하기를 꺼려.` | 의심 |
| S08 | SproutTower_Text_SageJin_AfterBattle | data/maps/SproutTower_3F_hns/scripts.inc:234 | 10 | `트레이너도 강해진다.\p…포켓몬도 강해진다.` | 같은 인물의 Seen/Beaten은 "~하고 있소!/부족하군" 하오체인데 After만 평서 "~다" | `…강해지는 법이오.\p아니 트레이너가 강해지면\n포켓몬도 강해지는 것이오.` | 의심 |
| S09 | Alola_Ulaula_Text_MoveTutorChoose / _MoveTutorWhichMon | data/maps/UlaulaIsle_hns/scripts.inc:624, :632 | 10/문체 | `자신이 써보고 싶은\n기술은?` / `어떤 포켓몬에게 배우게 할 거야?` | 기술 가르침 NPC의 다른 대사는 "~다/~나?/~와라" 투박한 말투인데 이 둘만 중립/부드러운 말투. "자신이 써보고 싶은"은 EN("Which move would you like?")과도 어긋남 | `어떤 기술을 배우고 싶나?` / `어떤 포켓몬에게 가르칠 건가?` | 의심 |
| S10 | SaffronCity_FightingDojoVIP_Text_Blaine_Rematch | data/maps/SaffronCity_FightingDojoVIP_hns/scripts.inc:904 | 10 | `네 실력은 최고야.\n나는 언제든 배틀할 준비가 됐다.\p다시 한번 싸워보겠느냐?` | 한 대사 안에서 "~야" / "~다" / "~느냐" 혼용 | `네 실력은 최고다.` 로 통일 | 의심 |
| S11 | SaffronCity_FightingDojoVIP_Text_Misty_RematchDefeat | data/maps/SaffronCity_FightingDojoVIP_hns/scripts.inc:849 | 10 | `이슬: 꽤 하는군...` | 직전 대사("성장했구나", "싸워볼래?")와 달리 남성적인 "~는군" 어투 | `이슬: 정말 잘하는구나...` | 의심 |
| S12 | SaffronCity_FightingDojoVIP_Text_Morty_Rematch / _Chuck_Rematch | data/maps/SaffronCity_FightingDojoVIP_hns/scripts.inc:755, :772 | 문체 | `성도 챔피언이구나!\n잘 왔구나.` / `또 왔구나!\p네 실력도 더 강해졌구나!` | "~구나" 연속 반복 | `잘 왔어.` / `네 실력도 더 강해졌군!` | 의심 |
| S13 | TinTower_RoofDay_Text_Kimono_Closing1, _Kimono_AfterCaught | data/maps/TinTower_RoofDay_hns/scripts.inc:592, :309 | 10 | `{PLAYER}의 마음과…드디어 나왔다…\p{PLAYER} 씨 보세요!` / `자신의 것으로 만들었다...\p정말 대단하네요.` | 존댓말 대사 중간에 평서 "~다" 문장이 섞이고, 한 대사에서 "{PLAYER}의"와 "{PLAYER} 씨"가 혼용 | `{PLAYER} 씨의 마음과…드디어 나타났어요…` / `자신의 것으로 만들다니...` | 의심(공식 대사 가능성) |
| S14 | UnionCave_B2F_Text_CooltrainermNickAfter | data/maps/UnionCave_B2F_hns/scripts.inc:61 | 문체 | `너의 포켓몬 센스\n장래가 있어 반짝였어!` | 문장 연결이 어색함 | `너의 포켓몬 센스\n반짝반짝 빛났어!` | 의심 |
| S15 | SaffronCity_Text_Elli | data/maps/SaffronCity_hns/scripts.inc:97 | 문체 | `식스테일 정말 좋아! :D` | 영문권 이모티콘 ":D"가 그대로 남음(원문 의도일 수 있음) | 유지 또는 `식스테일 정말 좋아!` | 의심 |

## 참고(오류 아님으로 판정)

- `Alola_Ulaula_*`의 "라나키라마운틴": EN의 "MT. LANIKALA"는 원작자의 철자 변형/오기로 보이며, KO는 공식 명칭(라나키라마운틴)으로 통일되어 있음.
- 기술 가르침 목록 26개(애크러뱃~분발)는 모두 공식 한국어 기술명과 일치.
- 포켓몬 이름·울음소리 접두(슈륙챙이, 쥬레곤, 우츠보트, 질뻐기, 윤겔라, 내룸벨트 등)는 공식 명칭과 일치.
- `SafariZoneGate_SafariZoneEntrance_Text_Boy`, `SaffronCity_Gym_Text_SabrinaIntro` 등 EN이 구판/중복으로 실려 KO와 내용이 다른 항목은 입력 EN이 낡은 것으로 보고 오류로 보지 않음.
- 범위 밖 발견(이 파일 항목 아님): `data/maps/ViridianCity_hns/scripts.inc:161`에 `TRAINER HOUSE` 영문 문자열이 남아 있음(E02 확인 중 grep으로 발견, 미번역 여부 별도 확인 필요).

검토한 항목 수 / 입력 항목 수: 544 / 544 (script_08.txt 1~2175줄 전부 읽음)
