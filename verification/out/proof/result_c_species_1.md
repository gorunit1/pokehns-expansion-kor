# 교정 결과: c_species_1.txt (종족 이름·분류·도감 설명, gen_3~gen_6 일부)

- 입력: 1,459항목 (이름 483 / 분류 약 483 / 도감 설명 441(1줄 21·2줄 414·3줄 6) / 기타 짧은 항목). 파일별: gen_3 299, gen_4 345, gen_5 583, gen_6 232.
- 방법: ① 전 항목 통독(1~1459행) ② 자동검사(줄 수·추정 픽셀폭·`~`·라틴문자·공백/제어코드) ③ PokeAPI 공식 한국어(분류 genus, 도감 flavor_text language_id 3)와 자동 대조.
- 보조 스크립트(보존): `aux_c_species_1_width.py`, `aux_c_species_1_official.py` (이 디렉터리).

## 자동검사 요약
| 검사 | 결과 |
|---|---|
| `~` 포함 항목 | **0건** |
| 5줄 이상 설명 | 0건 (최대 3줄, 6건) |
| `\l` `\p` `$`·이중 공백·줄머리/줄끝 공백·`\n\n` | 0건 |
| 미번역 영문 | 0건 (라틴 문자는 km/kg/DNA/UFO/m/Hz 단위·약어 8건뿐, 정상) |
| 분류명 vs 공식 genus | 기본종 전부 일치. 불일치 6건은 모두 리전폼 전용 분류(스핀·온후·달마·원한여우·저주여우·부르짖기)로, PokeAPI에 폼별 genus가 없어 **대조 불가(미검증)** |
| 도감 설명 vs 공식 텍스트 | 441건 중 340건 공식 문장과 완전 일치(공백 무시), 23건 부분 일치(비비용 무늬·사철록 폼 등 폼별 문장), 78건은 PokeAPI에 없는 폼(메가·리전폼·폼체인지) 설명 → 통독으로만 검토 |
| 이름↔설명 어긋남(다른 포켓몬의 설명) | 발견 없음 |

### 폭 기준에 대한 중요 참고
지시서의 "139px" 기준으로는 설명 441건 중 **388건이 초과**(추정폭 140~244px)한다. 그러나 kor-verify 코드(읽기만 함)상 도감 설명은 `src/pokedex_plus_hgss.c:1897` `PrintInfoScreenText(description, GetStringCenterAlignXOffset(FONT_NORMAL, description, 0xF0), 93)` — **화면 전폭 240px 기준 가운데 정렬, y=93 시작**(POKEDEX_PLUS_HGSS=TRUE)으로 출력된다. 즉 139px은 이 화면의 실제 한계가 아닌 것으로 보이며(다른 화면 수치일 가능성), 388건 전체를 오류로 보는 것은 부적절하다. 실제 위험은 240px에 근접/초과하는 아래 줄들이다(추정폭: 한글 8·공백 3·기타 6px 가정 — 마침표·숫자 실폭에 따라 ±수 px 오차, **실측 필요**).

| 식별자 | 파일:줄 | 추정 최대줄폭(px) | 현재 문구 |
|---|---|---|---|
| gSpeciesInfo | src/data/pokemon/species_info/gen_3_families.h:7398 | 235 | 사막에 만들어진 둥지는 원뿔형이므로 떨어지면 탈출할 수 없다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_3_families.h:7624 | 243 | 비가 적은 건조한 지역에 서식한다. 1년에 1번 노랑 꽃을 피운다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_3_families.h:11132 | 236 | 코의 신경이 민감하다. 처음 보는 것은 코로 문질러서 기억한다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_3_families.h:11431 | 238 | 봄이 되어 해수 온도가 올라가면 몸이 선명한 분홍색으로 물든다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_3_families.h:11965 | 235 | 몸에서 나오는 자력과 지상의 자력을 충돌시켜 하늘에 떠오른다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:1209 | 235 | 더듬이가 서로 부딪치면 딩동딩동 실로폰 같은 음색을 연주한다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:1476 | 233 | 동료와 꼬리를 이으면 더욱 강력한 전기를 발톱에서 낼 수 있다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:1563 | 238 | 렌트라의 투시능력은 위험한 것을 발견했을 때 매우 도움이 된다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:3201 | 235 | 천적에게 습격당했을 때는 보라색 액체를 몸에서 내어 도망간다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:4767 | 235 | 파동을 포착하여 보이지 않는 상대의 모습도 보인다고 전해진다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:4919 | 235 | 파동을 전신에 둘러서 모든 공격을 흘려보내고 춤추듯이 싸운다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:5305 | 230 | 손끝에서 짜낸 독액은 허리 통증을 완화하는 약의 재료가 된다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:6222 | 233 | 목욕물을 얼린다. 냉기를 이용해 장난을 즐기는 로토무의 모습. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:6949 | 243 | 하늘을 나는 모습은 만물의 창조주를 연상케한다. 창조주의 모습을\n흉내 냄으로써 그 힘을 자신의 것으로 만들었다고 추측된다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_4_families.h:7327 | 238 | 폼체인지로 인해 다리를 잃었다. 이것이 사는 곳은 천지가 분간이\n되지 않는 세계인 것으로 추측된다. 하지만 증명할 방법이 없다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_5_families.h:1613 | 244 | 단것을 매우 좋아한다. 체내의 불꽃을 태우기 위한 에너지가 된다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_5_families.h:4763 | 244 | 물길을 거슬러 오르는 여정에서 뜻을 이루지 못하고 죽은 동료들의\n혼을 두르고 있다. 히스이에 흐르는 하천에서는 대적할 자가 없다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_5_families.h:7580 | 233 | 둘로 분열된 뇌가 같은 일을 생각했을 때 최대 파워가 발휘된다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_5_families.h:8831 | 230 | 몬스터볼과 똑 닮은 무늬로 포켓몬을 유인해 독 포자를 뿌린다. |
| gSpeciesInfo | src/data/pokemon/species_info/gen_5_families.h:13546 | 236 | 영물의 모습으로 날아다닐 때 대지에 풍요를 가져다주고\n사람들은 이를 숭배한다. 순식간에 히스이 땅을 종단할 수 있다. |

위 표에서 240px 초과 추정(243~244): gen_3:7624(선인왕), gen_4:6949(펄기아 오리진), gen_5:1613(바오키), gen_5:4763(대쓰여너). 235~238: 11건. 또한 줄바꿈 없는 1줄 설명 21건은 다른 설명(2줄, 줄당 140~185px)과 달리 화면 폭을 거의 다 쓰므로 `\n`으로 2줄 분할 권장.

## 표 1. 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| gSpeciesInfo (메가다크펫) | gen_3_families.h:9834 | 7 | "통제가\n불가능하다 자신의 트레이너마저 저주한다." | 문장 사이 마침표 누락(자체 번역 문장) | "통제가\n불가능하다. 자신의 트레이너마저 저주한다." | 확정 |
| gSpeciesInfo (레지스틸) | gen_3_families.h:12435 | 1 | "어떤 금속보다고 딱딱하다고" | 오타 "보다고"(공식 DP 텍스트의 오타가 그대로 유입; 후속작 공식은 "금속보다도") | "어떤 금속보다도 딱딱하다고" | 확정 |
| gSpeciesInfo (메타그로스) | gen_3_families.h:12115 | 2 | "슈퍼컴퓨터 보다 우수하다고" | 조사 "보다" 띄어 씀(공식 DP 원문 그대로; 후속작 공식은 붙여 씀) | "슈퍼컴퓨터보다" | 확정 |
| gSpeciesInfo (가재군) | gen_3_families.h:8489 | 2 | "야생화 했다" | 띄어쓰기(공식 원문 그대로) | "야생화했다" | 확정 |
| gSpeciesInfo (파치리스) | gen_4_families.h:2583 | 1/4 | "전기 주머니를 가진 포켓몬\n친구. 꼬리에" | "포켓몬 친구"는 DP 초기 번역의 오역(仲間=일종). 후속 공식은 "포켓몬의 일종."; 줄바꿈도 "포켓몬/친구" 사이에서 끊김 | "볼에 전기 주머니를 가진 포켓몬의\n일종. 꼬리에 모인 전기를 방출한다." | 의심(공식 구판 원문과는 일치) |
| gSpeciesInfo (체리꼬) | gen_4_families.h:2916 | 2 | "꽃잎을\n피면" | "피다"는 자동사 → "꽃잎을 펴면/피우면"(공식 DP 원문 그대로) | "꽃잎을\n펴면" | 의심 |
| gSpeciesInfo (방패톱스) | gen_4_families.h:1789 | 4 | "1억 년 전에 지층에서 발굴된 화석" | "1억 년 전에 발굴"로 읽힘(공식 DP 원문 그대로) → 의미상 "1억 년 전의 지층" | "1억 년 전의 지층에서 발굴된 화석에서" | 의심 |
| gSpeciesInfo (루카리오 메가) | gen_4_families.h:4842 | 2 | "눈 앞의 적에게" | "눈앞"은 한 낱말(자체 번역) | "눈앞의 적에게" | 확정 |
| gSpeciesInfo (펄기아 오리진) | gen_4_families.h:6949 | 2 | "연상케한다" | 띄어쓰기(공식 LA 문체는 "연상케 한다") + 1행 추정 243px | "연상케 한다" + 줄 재분할 | 확정 |
| gSpeciesInfo (한카리아스 메가) | gen_4_families.h:4556 | 2 | "산산조각낸다" | 띄어쓰기(같은 파일군 gen_6:1048은 "산산조각 낸다") | "산산조각 낸다" | 확정 |
| gSpeciesInfo (사철록 여름) | gen_5_families.h:8155 | 4 | "밭에 들어오지 못하도록 천적인\n루가루암에게 경비를 맡기는 농가가 많다." | 앞 문장(공식: 새싹을 즐겨 먹는다는 내용)이 빠져 "무엇이" 못 들어오게 하는지 주어 없음. PokeAPI 한국어에 해당 문장 없어 원문 대조 불가 | 앞 문장 복원 또는 "사철록이 밭에 들어오지 못하도록…" | 의심 |

## 표 2. 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| 메깅 | gen_3_families.h:8410 | 2 | "크게 난동부려서" | "난동(을) 부리다" 띄어쓰기(공식 원문 그대로; 같은 표현 gen_3:11812 "난동부린다"도 동일) | "난동 부려서" | 의심 |
| 가재장군 / 엠페르트 | gen_3_families.h:8562 / gen_4_families.h:638 | 2 | "가차없이" | 표준은 "가차 없이"(공식 원문 그대로) | "가차 없이" | 의심 |
| 레지아이스 | gen_3_families.h:12352 | 2 | "몇 천 년이나" | "몇천 년"(공식 원문 그대로) | "몇천 년이나" | 의심 |
| 진주몽 | gen_3_families.h:11285 | 5 | "사이코파워를" | 다른 항목은 모두 "사이코 파워"(gen_5:7438, 7650, gen_6 등) — 표기 불일치 | "사이코 파워를" | 확정(불일치) |
| 캐스퐁 비 | gen_3_families.h:9430 | 10 | "모습. … 변화하지 않았다" | 태양/설운 폼은 "모습이다. … 변하지 않았다" — 형제 항목 간 문체 불일치 | "모습이다. … 변하지 않았다" | 의심 |
| 콩둘기 | gen_5_families.h:1968 | 4 | "명령을 받았어도 새로운 명령을 기다리고 있다" | 공식 원문 그대로이나 "잊어버리고" 뉘앙스가 약함 | 유지 가능 | 의심 |
| 1줄 설명 21건 | 위 폭 표의 1줄 항목 등 | 9 | (줄바꿈 없음) | 다른 설명과 달리 `\n` 없음 → 폭 220~244px | 2줄로 분할 | 확정(형식) |

## 미검증·한계
- 리전폼 분류명 6건, 메가/리전폼/폼체인지 설명 78건은 공식 한국어 원문 자료가 PokeAPI에 없어 통독(문장 자연스러움·오탈자)만 수행.
- 폭은 추정치(실제 글리프 폭표 미적용). 240px 근접 15건은 실측 필요.
- 입력에 분류·설명 없이 이름만 있는 항목(테오키스 분류, 아르세우스·게노세크트·트리미앙·분이벌레·분떠도리·나메일·개굴닌자 일부 설명 등)은 입력 범위 밖이라 판단하지 않음.

검토한 항목 수 / 입력 항목 수: **1,459 / 1,459** (전 구간 통독 완료)
