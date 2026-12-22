# 교정 결과 — c_items (도구 이름·설명 / 나무열매 / 장식)

- 기준 커밋: `0ab51b38e5` (kor-verify, 읽기 전용)
- 입력: `c_items_0.txt`(1,122) + `c_items_1.txt`(1,123) = 2,245항목
  - src/data/items.h 1,765 · src/berry.c 204 · src/berry_blender.c 25 · src/berry_tag_screen.c 10 · src/data/decoration/header.h 241
- 방법
  - 전 항목 통독(정적 검토). items.h는 소스에서 `ITEM_*` 상수·이름·설명을 다시 묶어 PokeAPI 공식 한국어 이름/플레이버 텍스트와 나란히 놓고 읽음.
  - 이름 자동 대조: `ITEM_*` → PokeAPI identifier/영문명 매칭 후 한국어명 비교(기술머신·HnS 고유 도구 등 공식 데이터가 없는 것은 수동 판단).
  - 기술머신/비전머신 100종: `include/constants/tms_hms.h`의 HnS 목록(TM01~92, HM01~08)과 `src/data/moves_info.h` 기술 설명을 스크립트로 전수 대조.
  - 폭/줄 수: 한글 8px·영숫자/기호 6px·공백 3px 근사, 기준 104px·3줄. `gcc -E -DPOKEMON_HNS`로 전처리한 **활성 분기**(901개 도구) 기준으로 판정.
- 실기(mGBA) 확인은 하지 않음. 아래는 모두 정적 분석 결과다.

## 1. 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| gDecorations (DECOR_RHYDON_DOLL 이름) | src/data/decoration/header.h:1462 | 1, 5 | `코뿔리인형` | 포켓몬명 오타. 같은 항목 설명(1467)은 `코뿌리의 큰 봉제인형`으로 올바름 | `코뿌리인형` | 확정 |
| gDecorations (DECOR_ROUND_CUSHION 설명) | src/data/decoration/header.h:1337 | 4, 5 | `마릴리 쿠션` | 원문은 "A MARILL cushion". 마릴리는 Azumarill. 포켓몬이 바뀜 | `마릴 쿠션` | 확정 |
| gItemsInfo ITEM_LUCKY_PUNCH | src/data/items.h:8346 | 2 | `급소를 맞추기 쉽게된다.` | 띄어쓰기 오류(`쉽게된다`) + `맞추기`(→맞히기). 다른 항목은 모두 `급소에 맞기 쉬워진다` | `럭키에게 지니게 하면\n기술이 급소에 맞기\n쉬워진다.` | 확정 |
| gItemsInfo ITEM_BASEMENT_KEY 이름 | src/data/items.h:14556 | 5 | `지하열쇠` | 금빛시티 지하통로 열쇠의 공식명은 `지하의열쇠`(PokeAPI id 476/921). `지하열쇠`는 ORAS 뉴보라 열쇠(id 931)의 이름. 패치 내 다른 텍스트 2곳은 `지하의열쇠`로 써서 표기 불일치 | `지하의열쇠` | 확정(불일치) |
| gItemsInfo ITEM_FRESH_START_MOCHI 이름·복수형 | src/data/items.h:15878, 15879 | 5 | `새출발경단` | 공식 한국어명은 `순백떡`. 같은 계열은 `체력떡`·`근력떡` 등 공식명 사용 | `순백떡` | 확정 |
| gItemsInfo ITEM_POKEMON_BOX_LINK 이름 | src/data/items.h:14247 | 5 | `{PKMN} 박스링크` | 공식 한국어명은 `포켓몬 박스`. `{PKMN}` 글리프는 영문 "PKMN" 문양이라 한글 이름 안에서 영문 혼재가 됨(설명도 영문) | `포켓몬 박스` | 의심(이름 공식 불일치는 확정, `{PKMN}` 렌더 결과는 미확인) |
| gItemsInfo ITEM_CLEAR_BELL / ITEM_TIDAL_BELL | src/data/items.h:16286, 16424 | 2 | `아주 고풍스런 방울.` | `고풍스런`은 비표준 준말. 공식 문구는 `고풍스러운` | `들리는 아주 고풍스러운\n방울.` 등으로 재배치 | 확정 |
| gItemsInfo ITEM_TM_BULLET_SEED (기술머신09) | src/data/items.h:12415 | 7 (`~`) | `2~5회 연속으로 공격한다.` | `~`가 이 ROM에서 깨져 출력됨 | `2-5회` 또는 `2에서 5회` | 확정 |
| gItemsInfo ITEM_TM86 (기술머신86 풀묶기) | src/data/items.h:13483 | 7 (`~`) | `(위력은 20~120)` | 위와 같음 | `(위력은 20-120)` | 확정 |
| gItemsInfo ITEM_HM_WHIRLPOOL (비전머신08) | src/data/items.h:13769 | 7 (`~`) | `4~5턴 동안 상대를` | 위와 같음 | `4-5턴 동안` | 확정 |

`~` 포함 항목은 입력 전체에서 위 3건이 전부다(berry/decoration 0건).

### 1-b. 공식 명칭 — 판단 보류(의심)

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| ITEM_RAINBOW_WING 이름·설명 | src/data/items.h:16361, 16363 | 5 | `무지갯빛날개` / `…이상한 날개.` | 최신 공식(PokeAPI)은 `무지갯빛깃털`, 설명 `무지갯빛으로 빛나는 이상한 깃털.` HGSS 당시 명칭은 날개 계열. 도구명은 "최신 공식" 방침이면 깃털 | 방침 확정 후 통일(패치 내 다른 텍스트도 `무지갯빛날개` 1곳) | 의심 |
| ITEM_SILVER_WING 이름·설명 | src/data/items.h:16408, 16410 | 5 | `은빛날개` / `…신비한 날개.` | 최신 공식은 `은빛깃털`. 패치 내 다른 텍스트 3곳도 `은빛날개` | 위와 같음 | 의심 |
| ITEM_FLOETTITE 이름 | src/data/items.h:6809 | 5 | `플라엣테나이트` | PokeAPI 값은 `플라베베나이트`지만 대상 포켓몬은 플라엣테이고 PokeAPI 설명문도 "특별한 플라엣테에게"라 PokeAPI 쪽 오기로 보임 | 현행 유지 | 의심(오류 아님 쪽) |
| ITEM_BASEMENT_KEY 설명 | src/data/items.h:14559 | 5 | `금빛지하통로에 있는` | PokeAPI 문구는 `금빛지하도`. 패치 전체는 `지하통로`(14회)로 통일돼 있어 내부 일관성은 있음 | 현행 유지 가능 | 의심 |

## 2. 출력 폭·줄 수 (가방 설명창 ~104px, 3줄)

- 4줄 이상: 활성 분기 0건. (ITEM_ASPEAR_BERRY 11101, ITEM_TM_ICE_BEAM 12474는 `#if B_USE_FROSTBITE` 분기 안의 영문이 섞여 보일 뿐이며 현재 설정 `FALSE`에서는 한글 2줄만 컴파일됨.)
- 104px 초과: 활성 분기 15건. 105~107px는 마침표·`·` 실제 글리프 폭에 따라 들어갈 수 있어 "의심", 109px 이상은 넘칠 가능성이 높음.

| 식별자 | 파일:줄 | 추정 px | 가장 긴 줄 | 확신도 |
|---|---|---|---|---|
| ITEM_SERIOUS_MINT | src/data/items.h:1981 | 112 | `특수공격·특수방어·스피드가` | 의심(높음) |
| ITEM_SILVER_WING | src/data/items.h:16410 | 111 | `은빛으로 빛나는 신비한 날개.` (1줄뿐 — 2줄로 나누면 해결) | 의심(높음) |
| ITEM_TM_THUNDER (기술머신25) | src/data/items.h:12651 | 109 | `비엔 필중, 공중에도 맞는다.` | 의심(높음) |
| ITEM_TM_REST (기술머신44) | src/data/items.h:12905 | 107 | `HP와 상태 이상을 회복한다.` | 의심 |
| ITEM_LURE_BALL | src/data/items.h:323 | 106 | `올린 포켓몬을 잡기 쉬운 볼.` | 의심 |
| ITEM_ABILITY_CAPSULE | src/data/items.h:1585 | 106 | `특성으로 바꿀 수 있는 캡슐.` | 의심 |
| ITEM_ABILITY_PATCH | src/data/items.h:1603 | 106 | `특성으로 바꿀 수 있는 패치.` | 의심 |
| ITEM_DIANCITE | src/data/items.h:6489 | 106 | `배틀 중 메가진화할 수 있다.` | 의심 |
| ITEM_DARKRANITE | src/data/items.h:6967 | 106 | 같음 | 의심 |
| ITEM_ZERAORITE | src/data/items.h:6984 | 106 | 같음 | 의심 |
| ITEM_MAGEARNITE | src/data/items.h:7192 | 106 | 같음 | 의심 |
| ITEM_TOXIC_ORB | src/data/items.h:9418 | 106 | `배틀 중에 맹독 상태가 된다.` | 의심 |
| ITEM_EXP_SHARE | src/data/items.h:9779 | 106 | `경험치를 받을 수 있는 장치.` | 의심 |
| ITEM_GOOD_ROD | src/data/items.h:14131 | 106 | `새로 나온 좋은 낚싯대. 물이` | 의심 |
| ITEM_SUPER_ROD | src/data/items.h:14148 | 105 | `물이 있는 장소에서 사용하면` | 의심 |

기술머신 설명은 기술 설명(144px 창용 2줄)을 가방용 3줄로 다시 나눈 것이라 내용은 같고 줄바꿈만 다르다. 재배치 누락으로 넘치는 것은 위 TM25·TM44 두 건이다.

나무열매 태그 설명(berry.c, 최장 약 172px)과 장식 설명(header.h, 최장 약 110px)은 창 폭 기준을 받지 못해 판정하지 않았다.

## 3. 의미 대조 결과 (공식 효과와 모순 여부)

- 숫자·능력치가 공식 효과와 어긋나는 설명은 발견하지 못했다. 상처약류(20/60/120), 맛있는물 30·미네랄사이다 50·후르츠밀크 70·튼튼밀크 100, 스프레이 200/250보, 동전케이스 9999개는 현재 설정(`I_HEALTH_RECOVERY`=GEN_LATEST 등)과 맞는다.
- 공식 문구와 다르지만 **엔진 동작과 일치**해 오류가 아닌 것:
  - ITEM_AMULET_COIN(9918) `배틀에 나가지 않아도 받는 돈이 2배` — `battle_main.c:2866 DoesPartyHoldDoublePrizeItem`이 파티 전체를 검사하므로 맞는 설명. 다만 같은 효과인 ITEM_LUCK_INCENSE(8675)는 `지닌 포켓몬이 가지고 있으면…`으로 표현이 다르고 어색함(문체 의견 참조).
  - 검정비드로/하양비드로(2203, 2222) 출현율 감소/증가, 레벨볼·루어볼·문볼·프렌드볼·러브러브볼·스피드볼·헤비볼의 타입 조건 — HnS 영문 원문과 일치.
  - ITEM_METEORITE(14681) `탄생의 섬에서 발견된 운석.` — HnS 원문 "found at Birth Island"와 일치.
- 기술머신/비전머신 100종 전수 대조: TM01~92·HM01~08의 설명은 모두 해당 기술 설명과 내용이 같다(줄바꿈만 다름). 불일치 0건. TM93~100은 설명이 `?????`(소스 주석 `// Todo`, 한글화 이전부터 있던 상태).

## 4. 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| gDecorations 음표매트 8종 | header.h:674, 687, 700, 713, 726, 739, 752, 765 | 9 | `…소리가 나는 매트 방향을\n바꾸면 음정이 변한다.` | 문장 경계가 사라져 "매트 방향을 바꾸면"으로 읽힘 | `…소리가 나는 매트.\n방향을 바꾸면\n음정이 변한다.` | 의견 |
| ITEM_LUCK_INCENSE | items.h:8675 | 3 | `지닌 포켓몬이 가지고\n있으면 배틀에서 받는\n돈이 2배가 된다.` | "지닌 포켓몬이 가지고 있으면" 중복 표현. 부적금화와 문구 통일 권장 | `지닌 포켓몬 중 하나가\n지니고 있으면 받는\n돈이 2배가 된다.` | 의견 |
| 메가스톤 설명 | items.h:6283, 7054 외 | — | `…되는 도구. (메가앱솔)` / `(메가앱솔Z)` | 메가스톤 설명이 세 가지 틀(`…메가진화할 수 있게 되는 도구.` / `…지니면 배틀 중 …로 메가진화할 수 있다.` / 괄호 표기)로 섞여 있음 | 한 가지 틀로 통일 | 의견 |
| ITEM_TM62 (은빛바람) | items.h:13147 | — | `공격·방어·특공·특방·스피드를` | 다른 설명은 `특수공격`·`특수방어`로 풀어 씀 | 기술 설명 쪽과 함께 검토 | 의견 |
| ITEM_TM65, ITEM_TM71 | items.h:13188, 13282 | — | `급소업+1로 공격한다.` | 게임 내 용어가 아닌 내부 표기. 공식은 "급소에 맞기 쉽다" | `급소에 맞기 쉽다.` (기술 설명과 동일 문구이므로 기술 쪽과 함께 수정) | 의견 |
| ITEM_SACHET | items.h:4607 | 4 | `향기가 은은하게 난다.` | 공식은 "살짝 강렬한 향기" — 뉘앙스 반대 | `살짝 강렬한 향기가 난다.` | 의견 |
| ITEM_METAL_COAT | items.h:9290 | — | `특수한 금속 장막.` | 공식은 `특수한 금속 코팅제.` | 공식 문구로 | 의견 |
| ITEM_CHERISH_BALL | items.h:518 | — | `상당히 진귀한 볼.` | 공식은 `상당히 희귀한 볼.`(프리미어볼은 `조금 희귀한`) | 공식 문구로 | 의견 |

## 5. 부록 — 입력에 없지만 통독 중 확인된 것 (items.h 활성 분기)

입력 파일은 한글 문자열만 담고 있어 아래는 검토 대상 밖이지만, 같은 파일에서 확인돼 기록한다.

- `gcc -E -DPOKEMON_HNS` 기준 활성 도구 901개 중 **설명이 영문 그대로인 도구 217개**(이름은 한글). 실제 입수 가능 여부는 추적하지 않았다. HnS 본편과 관련이 커 보이는 것:
  - 규토리 7종(RED/BLUE/YELLOW/GREEN/PINK/WHITE/BLACK_APRICORN, items.h:3740~3836)
  - 메일 11종(ORANGE~FAB_MAIL, 3925~4105; RETRO_MAIL만 한글)
  - 중요한 물건: TOWN_MAP(14180), VS_SEEKER, TM_CASE, BERRY_POUCH, POKEMON_BOX_LINK, RADIO(16439), ROOM_1/2/4/6_KEY(16470~16518), PARCEL, SECRET_KEY, BIKE_VOUCHER, GOLD_TEETH, LIFT_KEY, SILPH_SCOPE, TEA, RUBY, SAPPHIRE, TRI_PASS, RAINBOW_PASS, MYSTIC_TICKET, POKE_FLUTE, MACH_BIKE, ACRO_BIKE 등
  - 일반 도구: SUPER_LURE(2316; 벌레유인코롱·골드코롱은 한글), EXP_CANDY_XL(2102), BOTTLE_CAP·GOLD_BOTTLE_CAP, 고대 유물 7종, 화석 10종, 비료 8종, 떡 7종, 테라피스 19종, Z크리스탈 35종, HEALING_HEART, INFINITE_REPEL, FERTILIZER 등
  - 전체 목록은 `gItemsInfo`에서 한글이 없는 `.description`을 추출하면 재현된다.
- `ITEM_TM93`~`ITEM_TM100` 설명 `?????`, `ITEM_CHOICE_DUMPLING`·`ITEM_SWAP_SNACK`·`ITEM_TWICE_SPICED_RADISH` 설명 `?????` — 기존 expansion의 미완성 항목.
- `ITEM_UNUSED_BERRY_1` 이름 `자뭉열매`(16532) — 미사용 자리.

## 6. 검증하지 못한 것

- 가방 설명창의 실제 폭·폰트 글리프 폭(지침의 ~104px 근사값을 그대로 사용).
- 나무열매 태그·장식 설명창의 폭.
- `{PKMN}` 및 `~`의 실제 화면 출력(지침의 전제대로 처리).
- 영문 설명 217개 도구의 게임 내 입수 가능 여부.

---

**검토한 항목 수 / 입력 항목 수: 2,245 / 2,245** (c_items_0.txt 1,122 + c_items_1.txt 1,123, 끝까지 통독)

- 명백한 오류 10건(이 중 `~` 3건) + 공식 명칭 판단 보류 4건
- 폭 초과 의심 15건, 4줄 이상 0건
- 문체 의견 8건(음표매트 8개 항목은 1건으로 묶음)
