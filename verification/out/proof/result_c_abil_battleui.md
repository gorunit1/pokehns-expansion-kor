# 교정 결과: c_abil_battleui (특성 이름/설명 + 배틀 UI 문자열)

- 기준 커밋: /home/user/kor-verify HEAD `0ab51b38e5` (읽기 전용, 수정 없음)
- 입력: `c_abil_battleui.txt` 1,329항목 (abilities.h 637 / battle_frontier_trainers.h 300 / battle_dome.c 114 / battle_main.c 101 / battle_tent.h 90 / easy_chat_group_battle.h 63 / apprentice.h 16 / battle_controller_player.c 6 / battle_interface.c 1 / battle_partners.party 1)
- 방법: 전 항목 통독 + (a) 특성 이름 320개를 pokeapi `ability_names.csv`(ko) 와 기계 대조, (b) 특성 설명·배틀돔 문구를 한글화 직전 커밋(`410fddfe04`) 영문 원문과 1:1 대조, (c) 설명 폭 추정(한글 8·공백 3·기타 6px), (d) `~` 포함 항목 검색.

## 1. 명백한 오류

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| gAbilitiesInfo[ABILITY_POWER_OF_ALCHEMY].name | src/data/abilities.h:1771 | 5 | `화학의힘` | 공식 한국어 명칭은 `과학의힘`(pokeapi ability 223, ko). 320개 중 공식 명칭과 다른 유일한 이름 | `과학의힘` | 확정 |
| gAbilitiesInfo[ABILITY_RUN_AWAY].description | src/data/abilities.h:406 | 4 | `교체를 방해하는 효과를 무시한다.` | 오역. 원문 "Enables a sure getaway."(야생 배틀에서 반드시 도망). 코드(battle_util.c:685 도주 판정)도 도망 전용이며 교체 봉쇄(그림자밟기 등)를 무시하지 않음 → 잘못된 효과 안내 | `야생 포켓몬에게서 반드시 도망친다.` (공식: "야생 포켓몬으로부터 반드시 도망칠 수 있다.") | 확정 |
| gAbilitiesInfo[ABILITY_MERCILESS].description | src/data/abilities.h:1534 | 2 | `…상대의 급소를 맞춘다.` | 맞춤법: 명중의 뜻은 "맞히다"(같은 파일 스나이퍼는 "맞혔을 때"로 올바름) | `독, 맹독 상태인 상대의 급소를 맞힌다.` 또는 `독 상태의 상대는 반드시 급소에 맞는다.` | 확정 |
| gAbilitiesInfo[ABILITY_FLOWER_VEIL].description | src/data/abilities.h:1310 | 2/5 | `풀 타입의 능력 하락과 상태이상 방어.` | 파일 내 표기 불일치: 다른 설명은 모두 `풀타입`(붙임), `상태 이상`(띄움) | `풀타입의 능력 하락과 상태 이상 방어.` | 확정 |
| sBattleDomeOpponentStyleTexts[DOME_BATTLE_STYLE_RARE_MOVE] | src/battle_dome.c:888 | 4 | `소수의 포켓몬만 레벨업으로 배우는 기술을 쓴다.` | 원문 "Uses startling and disruptive moves."와 의미가 다름(887행 RARE_MOVES "Occasionally uses a very rare move."의 변형을 두 항목에 모두 씀). 원작의 "두 문구가 뒤바뀐 듯" 주석을 근거로 의도적으로 고쳤을 수 있으나 원문 의미는 사라짐 | 원문 유지 시 `의표를 찌르는 교란 기술을 쓴다.` / 887행은 `가끔 매우 희귀한 기술을 쓴다.` | 의심 |
| sBattleDomeOpponentStyleTexts[DOME_BATTLE_STYLE_RARE_MOVES] | src/battle_dome.c:887 | 4/9 | `소수의 포켓몬만 레벨업으로 배우는 기술을 여럿 쓴다.` | 원문("가끔 매우 희귀한 기술을 쓴다")보다 크게 늘어나 한글 22자+공백 6 ≈ 198px(추정). 같은 표의 다른 문구(최대 약 150px)보다 훨씬 길어 정보 카드 창(폭 26타일=208px, 시작 x 포함) 우측 한계에 근접 — 실기 확인 필요 | `가끔 매우 희귀한 기술을 쓴다.` | 의심 |
| gTrainerClasses[TRAINER_CLASS_POKEMANIAC], [..._POKEMANIAC_HNS] | src/battle_main.c:326, 458 | 5 | `포켓몬 매니아` | (1) 같은 표 안에서 `오컬트마니아`·`유적마니아`·`곤충마니아`는 "마니아", 이 항목만 "매니아". (2) HGSS 한국어판 직업명은 `괴수마니아`로 기억됨(HnS 트레이너 15명이 사용) | `괴수마니아` (최소한 "마니아"로 통일) | 의심(표기 불일치는 확정) |
| gTrainerClasses[TRAINER_CLASS_KIMONO_GIRL_HNS] | src/battle_main.c:446 | 5 | `전통무용수` | HGSS 한국어판 인주시티 가무연습장 직업명은 `무희`로 기억됨(8명 사용) | `무희` | 의심 |
| gTrainerClasses[TRAINER_CLASS_SCIENTIST_HNS] | src/battle_main.c:479 | 5 | `괴짜 연구원` | 공식 직업명은 `연구원`으로 기억됨. "괴짜"는 Super Nerd(`이과계의 남자`) 쪽 뉘앙스로 근거 불명(5명 사용) | `연구원` | 의심 |
| gTrainerClasses[TRAINER_CLASS_FACTORY_HEAD_HNS] | src/battle_main.c:438 | 5 | `팩토리책임자` | 다른 프런티어 브레인은 음역(`아레나캡틴`,`돔슈퍼스타`,`타워타이쿤`,`피라미드킹`,`튜브퀸`,`팰리스가디언`)인데 이것만 의역. 공식(Pt/HGSS 프런티어)은 `팩토리헤드` | `팩토리헤드` | 의심 |
| gTrainerClasses[TRAINER_CLASS_TEAM_ROCKET_HNS] | src/battle_main.c:471 | 5 | `로켓단` | HGSS 한국어판 조무래기 직업명은 `로켓단 조무래기`(36명 사용). 간부는 `로켓단간부`로 따로 있어 구분은 되나 공식 표기와 다름 | `로켓단 조무래기` (이름 폭 확인 필요) | 의심 |

### 입력 범위 밖이지만 같은 표에서 확인된 사항(참고, 한글이 없어 입력 파일에 미포함)
- `gTrainerClasses[TRAINER_CLASS_DEVELOPER_HNS]` (src/battle_main.c:476) = `"DEVELOPER"` 미번역. `trainers_hns.party`에서 1명이 사용(Class: Developer Hns) → 실제 출력 가능.
- 같은 표의 에메랄드/FRLG 원본 클래스 약 80개(`LEADER`, `CHAMPION`, `ELITE FOUR`, `TWINS`, `COOLTRAINER`, `TEAM AQUA`, FRLG 전부 등)는 영문 그대로. `trainers_hns.party`가 쓰는 클래스는 `Tuber M`(번역됨) 외 전부 `_HNS` 계열이라 스토리 트레이너로는 출력되지 않는 것으로 보이나, 배틀프런티어 시설 트레이너(gFacilityClassToTrainerClass 경유)는 원본 클래스를 쓸 수 있으므로 별도 추적 필요(미확정).
- `abilities.h`의 `#else` 분기 영문 설명(Prevents attraction. 등 14개)은 현재 설정(`B_*` = GEN_LATEST, `B_USE_FROSTBITE FALSE`, `B_PREFERRED_ICE_WEATHER = B_ICE_WEATHER_BOTH`)에서 전부 컴파일 제외 → 출력 안 됨(설정 변경 시에만 노출).

## 2. 문체 의견

| 식별자 | 파일:줄 | 분류 | 현재 문구 | 문제 | 권장 수정안 | 확신도 |
|---|---|---|---|---|---|---|
| ABILITY_STEADFAST | src/data/abilities.h:639 | 문체 | `풀이 죽으면 스피드가 올라간다.` | 배틀 용어는 `풀죽다`(악취·정신력 설명은 "풀죽을/풀죽지") — 용어 불일치 | `풀죽으면 스피드가 올라간다.` | 의심 |
| ABILITY_PROTEAN / LIBERO | src/data/abilities.h:1325, 1881 | 문체 | `한 번 기술과 같은 타입으로 변화한다.` | "한 번 기술과"가 어색하게 읽힘 | `한 번만 쓴 기술의 타입으로 변화한다.` | 의심 |
| ABILITY_AFTERMATH | src/data/abilities.h:833 | 문체 | `기절했을 때 접촉 시 데미지를 준다.` | "~때 ~시" 겹침 | `접촉 기술로 기절하면 데미지를 준다.` | 의심 |
| ABILITY_QUEENLY_MAJESTY / DAZZLING / ARMOR_TAIL | src/data/abilities.h:1704, 1741, 2369 | 문체 | `같은 편에게 선제 기술을 쓸 수 없다.` | 주어가 없어 "자신이 같은 편에게 못 쓴다"로 읽힐 수 있음 | `상대는 이쪽에 선제 기술을 쓸 수 없다.` | 의심 |
| ABILITY_MINDS_EYE | src/data/abilities.h:2399 | 문체 | `위협 뺀 배짱·날카로운눈의 배틀 효과.` | 다른 특성을 알아야 이해되는 설명, 어색 | `고스트에 노말·격투가 맞고 회피 무시.` | 의심 |
| ABILITY_EFFECT_SPORE | src/data/abilities.h:220 | 문체 | `접촉 시 독, 마비, 잠듦이 될 때가 있다.` | 대상(상대) 누락, "잠듦이 될"이 어색 | `접촉한 상대를 독, 마비, 잠듦으로 만든다.` | 의심 |
| 맑은 날씨 표기(엽록소·가뭄·선파워·리프가드·플라워기프트·건조피부·고대활성·진홍빛고동·메가솔라, 9문장) | src/data/abilities.h 여러 줄 | 문체 | `쾌청일 때 …` | 공식 특성 설명은 날씨를 "날씨가 맑을 때/맑음"으로 씀(쾌청은 기술명). 프로젝트 전반이 "쾌청"으로 통일돼 있다면 유지 가능 | `맑을 때 …` | 의심 |
| ABILITY_SNOW_WARNING, 서지 계열 4종 | src/data/abilities.h | 문체 | `등장했을 때 …` | 다른 설명은 대부분 `등장 시`로 축약 — 표기 혼용(공식 문구 그대로라 오류는 아님) | 통일 여부 선택 | 의심 |
| 자체 명명 특성 7종: 관통드릴·드래곤스킨·천정부지·메가솔라·불꽃의갈기·하바네로분출·파동의방호 | src/data/abilities.h:2508–2556 | 5(검증 불가) | 이름 | pokeapi 목록에 없는 신규(Z-A/챔피언스/HnS 고유) 특성이라 공식 명칭 대조 불가 | 공식 명칭 확인 후 확정 | 의심(미검증) |

## 3. 폭(144px, 1줄) 점검

- 지침의 추정식(한글 8px·공백 3px·그 외 6px)으로 144px 초과: 아래 42건(최대 153px). 다만 이 식은 `.` `,` 등 문장부호를 6px로 과대 계상한다. 실제 글리프 폭으로 계산한 기존 실측 결과(`out/agent_ui_desc.txt`: ability descriptions n=320, summary/hgss-dex 144px, width-over=0)는 초과 0건이고, 출력 함수도 `PrintDescriptionOnWindowToFit`(넘치면 축소)이다. → **추정상 경계선 항목(의심)이며 확정 초과는 아님.** 여유가 0~수 px이므로 실기 확인 권장.

| 특성 | 파일:줄 | 추정 px | 설명 |
|---|---|---|---|
| 둔감 | src/data/abilities.h:101 | 150 | 헤롱헤롱, 도발, 위협 효과를 무시한다. |
| 포자 | src/data/abilities.h:220 | 151 | 접촉 시 독, 마비, 잠듦이 될 때가 있다. |
| 날카로운눈 | src/data/abilities.h:413 | 150 | 명중률 하락 방지. 상대 회피 변화 무시. |
| 의욕 | src/data/abilities.h:444 | 151 | 공격 1.5배, 물리 기술 명중률 0.8배. |
| 해감액 | src/data/abilities.h:522 | 145 | HP 흡수 기술을 받으면 데미지를 준다. |
| 내열 | src/data/abilities.h:682 | 146 | 불꽃 기술과 화상의 데미지가 반감된다. |
| 건조피부 | src/data/abilities.h:698 | 151 | 물 기술·비 회복. 불꽃 취약·쾌청 피해. |
| 다운로드 | src/data/abilities.h:706 | 146 | 방어와 특수방어에 따라 능력을 올린다. |
| 속보 | src/data/abilities.h:755 | 148 | 상태 이상이면 스피드가 1.5배가 된다. |
| 노가드 | src/data/abilities.h:783 | 146 | 서로 사용하는 기술이 반드시 명중한다. |
| 색안경 | src/data/abilities.h:862 | 146 | 효과가 별로인 기술의 위력이 올라간다. |
| 슬로스타트 | src/data/abilities.h:877 | 147 | 5턴 동안 공격과 스피드가 절반이 된다. |
| 하드록 | src/data/abilities.h:918 | 146 | 효과가 굉장한 공격의 위력이 약해진다. |
| 나쁜손버릇 | src/data/abilities.h:988 | 146 | 자신에게 접촉한 상대의 도구를 훔친다. |
| 무기력 | src/data/abilities.h:1024 | 148 | HP가 절반 이하면 공격·특수공격 반감. |
| 깨어진갑옷 | src/data/abilities.h:1053 | 150 | 물리 피격 시 방어 -1, 스피드 +2단계. |
| 변덕쟁이 | src/data/abilities.h:1113 | 150 | 매 턴 능력 하나 +2·다른 하나 -1단계. |
| 애널라이즈 | src/data/abilities.h:1170 | 146 | 마지막에 기술을 쓰면 위력이 올라간다. |
| 일루전 | src/data/abilities.h:1177 | 146 | 제일 뒤의 포켓몬으로 둔갑하여 나온다. |
| 정의의마음 | src/data/abilities.h:1217 | 146 | 악타입 기술을 받으면 공격이 올라간다. |
| 주눅 | src/data/abilities.h:1224 | 151 | 악, 고스트, 벌레, 위협에 스피드 상승. |
| 초식 | src/data/abilities.h:1239 | 146 | 풀타입 기술을 받으면 공격이 올라간다. |
| 모래의힘 | src/data/abilities.h:1254 | 148 | 모래바람 시 바위, 땅, 강철 기술 강화. |
| 터보블레이즈 | src/data/abilities.h:1288 | 146 | 상대 특성에 상관없이 기술을 사용한다. |
| 테라볼티지 | src/data/abilities.h:1295 | 146 | 상대 특성에 상관없이 기술을 사용한다. |
| 풀모피 | src/data/abilities.h:1411 | 145 | 그래스필드에서 방어가 1.5배가 된다. |
| 오라브레이크 | src/data/abilities.h:1477 | 146 | 오라의 효과를 역전시켜 위력을 낮춘다. |
| 델타스트림 | src/data/abilities.h:1499 | 146 | 비행의 약점이 없어지는 날씨로 만든다. |
| 무도한행동 | src/data/abilities.h:1534 | 147 | 독, 맹독 상태인 상대의 급소를 맞춘다. |
| 유대변화 | src/data/abilities.h:1659 | 153 | 격파로 공격·특수공격·스피드 1회 상승. |
| 복슬복슬 | src/data/abilities.h:1733 | 145 | 접촉 기술 데미지가 반감, 불꽃은 2배. |
| 소울하트 | src/data/abilities.h:1749 | 146 | 포켓몬이 기절 시 특수공격이 올라간다. |
| 비스트부스트 | src/data/abilities.h:1781 | 146 | 상대를 쓰러뜨리면 최고 능력이 오른다. |
| 프리즘아머 | src/data/abilities.h:1843 | 146 | 효과가 굉장한 기술의 위력이 약해진다. |
| 브레인포스 | src/data/abilities.h:1850 | 146 | 효과가 굉장한 기술의 위력이 올라간다. |
| 그대로꿀꺽미사일 | src/data/abilities.h:1916 | 147 | 파도타기, 다이빙 후 맞으면 먹이 토함. |
| 무아지경 | src/data/abilities.h:2036 | 146 | 공격이 오르지만 같은 기술만 사용한다. |
| 화학변화가스 | src/data/abilities.h:2043 | 146 | 모든 포켓몬의 특성의 효과가 사라진다. |
| 편승 | src/data/abilities.h:2327 | 146 | 상대의 능력이 오르면 똑같이 올라간다. |
| 독치장 | src/data/abilities.h:2362 | 146 | 물리 데미지를 받으면 독압정을 뿌린다. |
| 테라셸 | src/data/abilities.h:2478 | 145 | HP 최대면 받는 공격은 효과가 별로다. |
| 메가솔라 | src/data/abilities.h:2533 | 146 | 쾌청이 아니어도 쾌청처럼 기술을 쓴다. |

## 4. `~` 포함 항목

- 입력 1,329항목 중 `~` 포함: **0건** (grep 전수 확인).

## 5. 이상 없음으로 확인한 범위(요약)

- 특성 이름 320개 중 공식 대조 가능 310개: 불일치 1건(과학의힘)뿐. 대조 불가 10개 = `-------` 3, 혼연일체×2·초상투영×4(변형 ID, 이름은 공식과 동일), 위 자체 명명 7종은 별도 표기.
- 특성 설명 한글 317문장: 영문 원문 대비 의미 대조 완료 — 오역 1건(도주) 외에는 최신 세대 효과를 구체 수치로 풀어 쓴 것으로 의미 변질 없음.
- 배틀돔 문구 114, 배틀 UI 7, 이지챗 배틀 단어 63: 오탈자·조사 오류 없음(`{STR_VAR_2}{K_EU}로`는 기술명 뒤 조사 토큰 사용 적절).
- 프런티어/배틀텐트/제자/파트너 인명 407개: 오탈자·깨진 글자 없음. 공식 한국어판이 없는 에메랄드 고유 인명이라 공식 대조는 불가(미검증).
- 트레이너 직업명 101개: 위 표의 의심 항목 외 이상 없음.

**검토한 항목 수 / 입력 항목 수: 1,329 / 1,329** (입력 전체 통독 완료)
