# 교정 결과: script_06.txt

- 입력: `/home/user/pokehns-expansion-kor/verification/out/proof/script_06.txt` (Route14 ~ Route36 일부, 544개 항목, 2174줄)
- 방법: 전 구간을 Read로 6개 구간(1–360, 360–729, 729–1098, 1098–1457, 1458–1817, 1818–2174)으로 나눠 끝까지 통독. 정적 텍스트 검토이며 실기 출력 확인은 아님.
- 참고: `MrPokemonHouse_Text_OakIntro`의 EN은 입력 파일에서 줄이 잘려 있어(…"and their mo") 마지막 문장의 의미 대조는 KO만으로 판단함.
- 공식 HGSS 한국어 대사 원문은 대조 자료가 없어 기억에 의존함. 공식 명칭·공식 대사 여부가 불확실한 것은 "의심"으로 표시.

## 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| Route25_Text_LassShannonSeen | data/maps/Route25_hns/scripts.inc:462 | 3 | `6번째는 상대는 나!` | 보조사 "는" 중복. 같은 연작의 2·4번째는 "2번째 상대는 나!", "4번째 상대는 나야!" | `6번째 상대는 나!` | 확정 |
| Route32_Text_FisherJustin_After | data/maps/Route32_hns/scripts.inc:424 | 2 | `소란 피지 말고...` | "소란을 피우다"가 표준. "피다"는 자동사 | `소란 피우지 말고...` | 확정 |
| Route27_Text_FisherMessage | data/maps/Route27_hns/scripts.inc:175 | 2 | `첫발을 내딛었다!` | "내딛다"는 모음 어미 활용 불가. "내디뎠다"가 표준 | `첫발을 내디뎠다!` | 확정(공식 대사가 원래 이 표기일 가능성은 미확인) |
| Route27_Text_CooltrainerfMeganAfter | data/maps/Route27_hns/scripts.inc:239 | 2 | `기술을 배우는게 늦어지네.` | 의존명사 띄어쓰기 | `배우는 게 늦어지네.` | 확정 |
| Route27_Text_FisherScottBeaten | data/maps/Route27_hns/scripts.inc:311 | 2 | `승부는 안되네.` | 부정 "안 되다" 띄어쓰기 | `승부는 안 되네.` | 확정 |
| Route20_Text_SwimmerfLoriBeaten | data/maps/Route20_hns/scripts.inc:151 | 2 | `안돼!` | "안 돼!" 띄어쓰기. 같은 파일의 Route27 Reena는 "안 돼."로 표기(불일치) | `안 돼!` | 확정 |
| Route34_Text_PicnickerGina_Beaten | data/maps/Route34_hns/scripts.inc:185 | 2 | `안돼!\n절대로 이길 수가 없어!` | 위와 동일 | `안 돼!` | 확정 |
| Route21_Text_SwimmerfNikkiBeaten | data/maps/Route21_hns/scripts.inc:40 | 2 | `햇볕에 탈까봐 걱정이야...` | 보조용언 "-ㄹ까 봐" 띄어쓰기 | `탈까 봐` | 확정 |
| Route21_Text_FisherArnoldAfterBattle | data/maps/Route21_hns/scripts.inc:55 | 2 | `가만히 낚시 하고 있어...` | "낚시하다"는 한 단어(같은 파일 Route32는 "낚시하고"로 표기) | `가만히 낚시하고 있어...` | 확정 |
| Route32_Text_CamperRoland_Seen | data/maps/Route32_hns/scripts.inc:494 | 2 | `왠지 신경쓰이는군` | "신경 쓰이다" 띄어쓰기 | `왠지 신경 쓰이는군` | 확정 |
| Route34_DayCare_Text_YourMonHasGrownXLevels | data/maps/Route34_DayCare_hns/scripts.inc:571 | 2 | `{STR_VAR_2}정도 자랐구먼.` | 숫자 변수 뒤 "정도" 붙여 씀 | `{STR_VAR_2} 정도 자랐구먼.` | 확정(경미) |
| Route32_Pokecenter_Text_FishingGuruNo | data/maps/Route32_PokemonCenter_hns/scripts.inc:60 | 1/9 | `아 \n그거 유감이군.` | `\n` 앞에 불필요한 공백. 첫 줄이 "아" 한 글자뿐 | `아\n그거 유감이군.` 또는 `아 그거 유감이군.` | 확정 |
| Route32_Text_MeetFrieda / Route29_Text_MeetTuscany | data/maps/Route32_hns/scripts.inc:563 / data/maps/Route29_hns/scripts.inc:219 | 5 | `요일남매의 금순` ↔ `요일 남매의 화홍` | 같은 고유 호칭의 표기 불일치. proof 전체 집계: "요일남매" 6회, "요일 남매" 1회(Route29만) | Route29를 `요일남매`로 통일 | 확정 |
| Route25_Text_Misty | data/maps/Route25_hns/scripts.inc:28 | 5 | `격투 도장에서 만나!` | 시설명 표기 불일치. proof 전체 집계: "격투도장" 13회, "격투 도장" 7회. 공식 명칭은 "격투도장" | `격투도장` | 확정(불일치) |
| Route25_BillsHouse_Text_TeleporterUnlocked / _ShownAll | data/maps/Route25_BillsHouse_hns/scripts.inc:573 / :606 | 5 | `이수재의 전송 장치란다` ↔ `전송장치는 언제든` | 같은 NPC의 같은 대상 표기 불일치 | 한쪽으로 통일(`전송장치`) | 확정 |
| Route25_BillsHouse_Text_ShownAll | data/maps/Route25_BillsHouse_hns/scripts.inc:606 | 4 | `전송장치는 언제든\n마음껏 사용하렴.` | EN은 "GALARIAN RECOMBINATOR". 기계 안내문(:38)은 "가라르지방의 모습으로 바꾸는 기계"인데 할아버지는 "전송장치"라 부름. EN 내부에서도 TELEPORTER/RECOMBINATOR가 섞여 있어 원문 탓일 수 있음 | 의도 확인 후 명칭 통일 | 의심 |
| Route31_Text_DescribeRest | data/maps/Route31_hns/scripts.inc:166 | 6 | `Good Sleep 즉 편안히\n잠들어서` | 대사 안에 영문 낱말이 그대로 남음(proof 전체에서 이 한 곳뿐) | `굿 슬립 즉 편안히` 등 한글 표기 | 의심(공식 대사 표기 미확인) |
| Route31_Text_DescribeRest | data/maps/Route31_hns/scripts.inc:166 | 4/5 | `기술머신44의 내용물은` | EN에는 기술머신 번호가 없음. 이 롬의 잠자기 기술머신 번호가 44가 아니면 오정보 | 실제 TM 번호 확인. 다르면 번호 삭제 | 의심 |
| Route31_Text_DescribeRest | data/maps/Route31_hns/scripts.inc:166 | 7 | `“잠자기”다!` | 둥근 따옴표 사용. 이 파일에서 유일 — charmap 등록 여부 확인 필요 | 글리프 확인. 미등록이면 따옴표 제거 | 의심 |
| Route22_Text_Giovanni1 | data/maps/Route22_hns/scripts.inc:293 | 8/5 | `... ... ...\p패배를 인정하지 않으면` | EN은 침묵 뒤 "GIOVANNI:" 화자 표시가 있음. KO는 Giovanni2·3에만 "비주기:"가 있고 첫 대사에는 없음. 말줄임표 표기도 Giovanni3(`...... ...... ......`)과 다름 | `...... ...... ......\p비주기: 패배를 인정하지 않으면` | 의심(공식 대사가 원래 이럴 수 있음) |
| Route17_Text_RileyRematchDefeat | data/maps/Route17_hns/scripts.inc:151 | 4 | `쫓겨났다...` | EN "I got kicked..."는 첫 패배 대사 "Whoa, you kick!"(=강하다)의 변주로 "당했다"는 뜻. "쫓겨났다"는 오역 | `또 당했다...` | 확정(HnS 고유 텍스트) |
| Route17_Text_CharlesRematchIntro | data/maps/Route17_hns/scripts.inc:178 | 4/9 | `난 도로의 스타일 뿐만 아니라` | "스타+일 뿐"이 "스타일(style)"로 읽혀 의미가 흐려짐. 첫 대사는 "폭주족"으로 번역해 용어도 다름 | `난 도로의 스타이기만 한 게 아니라\n여자를 울리는 남자라고!` | 의심 |
| Route35_Text_FirebreatherWaltAfter | data/maps/Route35_hns/scripts.inc:234 | 4 | `평상시보다 포켓몬이 기운이 넘친다!` | EN은 "포켓몬마치가 야생 포켓몬을 불러들인다(lures)". KO는 "기운이 넘친다"로 효과 설명이 다름 | 공식 대사 확인. 다르면 `야생 포켓몬이 잘 나온다!` | 의심 |
| Route19_Text_Sign | data/maps/Route19_hns/scripts.inc:144 | 4 | `여기는 19번수로\n남쪽 쌍둥이섬` | EN은 "FUCHSIA CITY - SEAFOAM ISLANDS". Route12·13은 EN도 "NORTH TO"라 일치하지만 이 표지판은 EN과 형식이 다름 | 공식 표기면 유지. EN에 맞추려면 `연분홍시티 - 쌍둥이섬` | 의심(공식 HGSS 표지판 문구일 가능성 높음) |
| Route32_Text_Sign1 | data/maps/Route32_hns/scripts.inc:591 | 4 | `여기는 32번도로\n남쪽 고동마을` | EN은 "VIOLET CITY - AZALEA TOWN". 위와 동일 | 공식 표기면 유지. EN에 맞추려면 `도라지시티 - 고동마을` | 의심(위와 동일) |
| Route25_Text_BillsHouseSign | data/maps/Route25_hns/scripts.inc:512 | 5 | `여기는 호수공원의 오두막\n이수재의 집` | EN "SEA COTTAGE"(바닷가 곶의 오두막). "호수공원"은 원문과 맞지 않고 25번도로에 호수공원이 없음 | 공식 HGSS 한국어 표지판 문구 확인 후 수정(예: `곶의 오두막`) | 의심 |
| Route32_Text_CooltrainerM_VioletGym | data/maps/Route32_hns/scripts.inc:378 | 9/10 | `\l너와 포켓몬을 단련하는 것이\p트레이너의 상식 아닌가\n가 보아라!` | 한 문장이 `\p`에서 끊겨 주어부와 서술부가 다른 페이지에 나옴. 같은 인물의 다른 대사는 "그대"인데 여기만 "너" | `포켓몬체육관엔 가 봤나?\p포켓몬체육관에 들러서\n그대와 포켓몬을 단련하는 것이\l트레이너의 상식 아닌가.\p가 보아라!` | 확정(페이지 분할) / 의심(호칭) |
| Route30_Text_JoeyPostRematch | data/maps/Route30_hns/scripts.inc:228 | 10 | `작전을 세우고 있단다!` | 반바지 꼬마가 어른 말투 "~단다" 사용. 같은 인물의 다른 대사는 "~야/~어/~하자" | `작전을 세우고 있어!` | 의심 |
| Route26_Text_HealHouseKeepAtIt | data/maps/Route26_House1_hns/scripts.inc:20 | 10 | `그럼 열심히 해!` | 같은 인물의 바로 앞 대사는 "쉬게 하거라", 이 대사 앞부분도 "되찾았구나"인데 끝만 "해!" | `그럼 열심히 하거라!` | 의심 |
| MrPokemonHouse_Text_ForeignMagazines | data/maps/Route30_MrPokemonsHouse_hns/scripts.inc:258 | 7 | `...... ..... .....` | 말줄임표 점 개수 불일치(6·5·5). 다른 대사는 `...... ...... ......` | `...... ...... ......` | 확정(경미) |
| Route25_BillsHouse_Text_WrongPokemon | data/maps/Route25_BillsHouse_hns/scripts.inc:614 | 7 | `우-움..` | 점 두 개 말줄임표(다른 곳은 세 개) | `우-움...` | 확정(경미) |
| Route28_Text_Scientist2 | data/maps/Route28_hns/scripts.inc:88 | 7 | `.......뚝` | 점 7개. 같은 인물 앞 대사는 `..................` | `......뚝` | 확정(경미) |

## 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구(문제 부분) | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| SandstormHouse_Text_LoyalMon | data/maps/Route27_House_hns/scripts.inc:54 | 10 | `길을 떠나는 자네에게 주는 선물!` | 같은 인물의 직전 대사는 "너의 포켓몬", 여기만 "자네" | 호칭 통일(`너에게`) | 의심 |
| Route17_Text_CharlesPostRematch | data/maps/Route17_hns/scripts.inc:185 | 4 | `너는 쓰러지지 말라고!` | EN "Don't crash out!"은 폭주족의 사고 농담. "쓰러지지"는 뉘앙스가 약함 | `너는 사고 치지 말라고!` | 의심 |
| Route19_Text_SwimmerfDawnSeen | data/maps/Route19_hns/scripts.inc:94 | 4 | `난 깔끔하지 못한 사람\n싫어!` | EN은 "wimpy(한심한) 사람". 뒤 대사("힘을 내라고! 남자잖아!")와는 "한심한" 쪽이 맞음. 공식 대사일 가능성 있음 | `난 한심한 사람\n싫어!` | 의심 |
| Route34_DayCare_Text_ClerkBefore / _ClerkQuestion / _ReceivedOddEgg | data/maps/Route34_DayCare_hns/scripts.inc:154 / :167 / :177 | 5 | `이상한 알` ↔ `이상한알을 받았다!` | 대사 속 일반 표현과 획득 메시지의 표기가 다름 | 고유 명칭으로 쓸 곳은 한쪽으로 통일 | 의심 |
| Route19_Text_SwimmermHaroldAfterBattle, Route20_Text_SwimmerfNicoleSeen, Route35_Text_OfficerDirkAfter 등 | data/maps/Route19_hns/scripts.inc:77 외 | 7 | `기분이 들어$`, `무리하지 말라고$` | 문장 끝 부호 없이 끝나는 대사가 다수. HGSS 공식 대사 관행으로 보이나 HnS 고유 대사는 대부분 마침표가 있어 혼재 | 방침 확인(공식 대사는 유지) | 의심 |
| Route26_Text_GavenRegister / Route26_Text_BethRegister / Route27_Text_ReenaRegister / Route32_Text_RalphRegister / Route33_Text_AnthonyRegister / Route34_Text_ToddRegister 등 | data/maps/Route26_hns/scripts.inc:92 외 | 8 | (전화번호 등록 대사가 배틀 후 대사와 동일) | EN 원문도 동일한 임시 문구라 번역 오류는 아님. 전화번호 교환 상황과 문맥이 안 맞음 | 원작 쪽 문제로 기록만 | 확정(기존 문제) |
| Route24_Text_RocketAfter | data/maps/Route24_hns/scripts.inc:146 | 4 | `체육관 가운데 물속을 체크하면\n유-는 분명 찾아낼 거야.` | 의미는 맞음. 같은 대사 안에 "~어-요/~겁니-다/~거야"가 섞이나 외국인 어투 연출로 보임 | 유지 | 의심 |

---

검토한 항목 수 / 입력 항목 수: **544 / 544** (script_06.txt 1~2174줄 전체 통독)

- 명백한 오류 표: 32행(확정 19, 의심 12, 혼합 1)
- 문체 의견 표: 7행
