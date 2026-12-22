# 배틀 텍스트 시스템 검증 결과 (agent_battle)

- 검증 대상: `/home/user/kor-verify` (커밋 `0ab51b38e5`, 한글패치 최신)
- 비교 기준: `/home/user/kor-base` (커밋 `e32e278909`, 한글화 전 영문 HnS) + pokeemerald-expansion 1.17.1 원본(`battle_message.c`, `battle_message.h`, `battle_string_ids.h`, `battle_scripts_1.s`)
- 검증 방식: **정적 분석만 수행**했다. 빌드, 자동 테스트 실행, mGBA 실기 확인은 이 조각에서 하지 않았다(읽기 전용 지시). 아래 "확정"은 모두 "코드·데이터 분석으로 확정"이라는 뜻이며 실기 재현은 별도로 필요하다.
- 어느 저장소도 수정하지 않았다.

## 0. 요약

| 구분 | 건수 |
|---|---|
| 높음 | 1 (B-01) |
| 보통 | 3 (B-02, B-03, B-04) |
| 낮음 | 14 |
| 문체 의견 | 6 |

가장 중요한 것은 **B-01**이다. 배틀 문자열 치환 과정에서 공백이 `CHAR_NBSP(0x39)`로 바뀌는데, 이 값이 한글 선행 바이트 범위(0x37~0x41)와 겹친다. 치환된 문자열 안에서 "공백 + 한글이 아닌 글자"가 나오면 공백과 다음 글자가 합쳐져 엉뚱한 한글 한 글자로 출력된다. 웅 관장 패배 대사 등 HnS 본편 대사 7건(인트로 포함 13건)이 해당한다.

배틀 메시지의 **고정 문구만으로 208px를 넘는 문자열은 0건**이고, STRINGID 표 누락도 0건이다. 영문으로 남은 배틀 문자열 40건 중 **일반 플레이에서 출력이 확정되는 것은 찾지 못했다**(대부분 미참조, FRLG 전용, 꺼진 설정, 미배포 도구 전용).

## 1. 검사 대상 수와 완료 수

| 검사 항목 | 전체 대상 | 검사 완료 | 비고 |
|---|---|---|---|
| `src/battle_message.c` 문자열 리터럴 추출 | 931 | 931 | 참조(다른 문자열 재사용) 14건 제외 시 917 |
| 한글 포함 배틀 문자열 통독(오탈자·조사·용어) | 850 | 850 | 플레이스홀더를 축약한 목록으로 읽음 |
| 영문만 있는 문자열의 참조·도달 가능성 추적 | 40 | 40 | 유령 배틀 6건은 "미확정"으로 남김 |
| STRINGID 표 완전성 | 733 | 733 | 누락 0, 열거형에 없는 항목 0 |
| 플레이스홀더·`\p` 비교(1.17.1 원문 대비) | 917 | 900 | 17건은 대응 원문 없음(HnS 전용). 불일치 141건 표시됨 |
| 위 불일치 141건의 스크립트 호출 경로 추적 | 141 | 약 25 | **나머지는 미검증**(5절 목록) |
| 픽셀 폭 측정(FONT_NORMAL, 208px, 2줄) | 917 | 909 | 8건은 빈 문자열·제어 전용 |
| 문자열 ID 하위 표(`g…StringIds`) 순서·내용 비교 | 67 | 67 | 원본 66개와 비교, 11개 차이 |
| `printselectionstring` 대상 문자열의 `\p` 종료 | 전체 사용 ID | 전체 | `\p` 없는 것 3건, 모두 정상 사유 |
| 데이터 이름 바이트 길이 한도 | 종 1403 / 기술 935 / 특성 320 / 도구 902 / 트레이너 이름 656 / 타입 21 | 전부 | 한도 초과 0, 인코딩 오류 0 |
| HnS 트레이너 배틀 대사의 NBSP 영향 | 838 (hns 맵 `trainerbattle` 텍스트 인수) | 838 | 패배 대사 7건, 인트로 포함 13건 해당 |
| 패배 대사 버퍼 길이 | 1086 텍스트 인수 | 1086 | 최대 203바이트 / 버퍼 425바이트, 초과 0 |
| 그 밖의 배틀 소스 영문 문자열 검색 | 17개 파일 | 17 | `battle_z_move.c`에서 9건 |
| `test/` 한글 기대 문장 | 123개 파일, 3257줄 | **0** | 테스트를 실행하지 않아 검증하지 않음 |
| 트레이너 슬라이드, 프런티어 인트로 문구 내용 | — | **0** | `src/trainer_slide.c`에 직접 문자열 없음만 확인. 데이터 쪽 문구는 읽지 않음 |
| `src/battle_debug.c` | — | **0** | 디버그 전용이라 영문 유지로 분류만 함 |

## 2. 확정·의심 문제 목록

발생 시점 표기: **신규** = 한글화 과정에서 생김, **기존** = 영문 HnS/expansion에도 있음.

### B-01 플레이스홀더 치환 중 공백이 한글 선행 바이트로 바뀜
- 심각도: 높음 / 분류: 코드 오류(출력 깨짐) / 확정(정적), 실기 확인 필요 / 신규(커밋 `1821fd6749`의 부분 수정이 불완전)
- 위치: `src/battle_message.c` 3755~3756행, `BattleStringExpandPlaceholders`
- 현재 코드:
  ```c
  if (*toCpy == CHAR_SPACE && toCpy[1] != EOS && !IsKoreanGlyph(toCpy[1]))
      dst[dstID] = CHAR_NBSP;
  ```
- 원인: `CHAR_NBSP`는 원본 값 0x39 그대로인데, 한글 2바이트 글자의 선행 바이트가 0x37~0x41이다. `src/text.c` 1387행의 렌더러는 0x37~0x41인 바이트를 모두 한글 선행 바이트로 보고 다음 바이트까지 먹는다. 가드가 "다음 글자가 한글일 때"만 막고 있어서, 다음 글자가 마침표·말줄임표·라틴 문자·숫자·제어 코드일 때는 여전히 깨진다. `docs/localization/STATUS.md` 2914행과 `SESSION_LOG.md` 2828행에 같은 원리가 "한글이 뒤따르는 경우"로만 기록되어 있다.
- 발생 상황: 치환되는 문자열(트레이너 패배·인트로 대사, 닉네임, 플레이어 이름, 직업명 등) 안에 `공백 + 한글 아닌 글자`가 있을 때.
- 해당 HnS 대사(패배 대사 7건):
  - `PewterCity_Gym_Text_Brock_WinLoss`: `웅: ...방어를` → `웅:람..방어를`로 보일 것(0x39 0xAD = `람`)
  - `IndigoPlateau_Text_RivalWin`, `ViridianCity_Gym_Text_LeaderBlue_Win`: `...... ...... ......`
  - `MtMoon_Cave_Text_Rival_Win`: `…… …… ……` (0x39 0xB0 = `랐`)
  - `CianwoodGym_Text_ChuckIntro2`, `Route18_Text_BirdKeeperBobBeaten`
  - `Alola_Melemele_SamsonOakVilla_Dialogue_Text_5`: `대단하구나 {PLAYER}!` — 플레이어 이름이 라틴 문자일 때만
  - 그 밖에 공백이 든 라틴 닉네임·플레이어 이름(`A B`), 공백이 든 영문 직업명
- 영향 없음 확인: 종·기술·특성·도구·타입·HnS 트레이너 이름 데이터에는 해당 패턴 0건.
- 권장 수정: 치환 경로에서 `CHAR_NBSP`를 쓰지 않거나(자동 줄바꿈이 이미 따로 처리), NBSP 값을 0x37~0x41 밖으로 옮기거나, 렌더러와 줄바꿈 코드에서 0x39 단독 처리를 분리한다.
- 근거: `out/agent_battle_nbsp.txt`, `out/agent_battle_nbsp_hns_all_trainer_texts.txt`, `tools/agent_battle_nbsp.py`

### B-02 자동 줄바꿈이 일부 한글 뒤 공백을 줄바꿈 지점으로 인식하지 못함
- 심각도: 보통 / 분류: 코드 오류(줄바꿈) / 확정(정적) / 신규
- 위치: `src/line_break.c` 389~402행 `IsWordSplittingChar`
- 현재 코드: `if (index > 0 && IsKoreanGlyph(src[index - 1])) return FALSE;`
- 원인: 직전 **바이트 값**이 0x37~0x41인지로만 판단한다. 한글의 후행 바이트가 0x37~0x41인 글자(119자: 겠 결 난 날 남 드 든 들 마 만 말 비 시 식 신 울 원 하 한 할 함 합 등) 뒤의 공백은 "한글 글자 한가운데"로 오인되어 줄바꿈 후보에서 빠진다.
- 발생 상황: 수동 줄바꿈이 없는 배틀 문자열 260건이 `BreakStringAutomatic`으로 처리될 때. 줄이 예상보다 일찍 꺾이거나, 꺾을 지점이 없으면 폭을 넘을 수 있다.
- 권장 수정: 문자열 처음부터 선행·후행 짝을 세어 현재 위치가 후행 바이트인지 판정한다.
- 근거: 코드 분석. 실제로 폭을 넘는 문자열은 이번에 찾지 못했다(미확정).

### B-03 방어 문구가 다른 포켓몬 이름으로 나올 수 있음
- 심각도: 보통 / 분류: 코드 오류(플레이스홀더 대상) / 의심(개연성 높음) / 신규
- 위치: `src/battle_message.c` 212행 `STRINGID_PKMNPROTECTEDITSELF`
- 현재: `{B_DEF_NAME_WITH_PREFIX}`. 영문 기준(`kor-base` 207행)과 1.17.1은 `{B_SCR_NAME_WITH_PREFIX}`.
- 원인: `BattleScript_TargetProtected`(`data/battle_scripts_1.s` 6508~6513행)는 `BS_SCRIPTING`으로 동작하고, `src/battle_move_resolution.c` 2112~2191행의 취소 처리가 `gBattleScripting.battler`만 설정한다.
- 발생 상황: 더블배틀에서 광역기를 두 상대가 각각 방어했을 때, 두 번째 방어 문구에 첫 번째 대상 이름이 나올 수 있다.
- 같은 유형(의심, 낮음~보통):
  - 385행 `STRINGID_PKMNRESTOREDHPUSING` (`{B_DEF}` / 스크립트는 `BS_SCRIPTING`; 저수·축전에 광역기)
  - `PKMNALREADYASLEEP`, `PKMNWASALREADYPOISONED`, `PKMNISALREADYPARALYZED`, `PKMNUSEDSAFEGUARD` (`DEF` / 원본 `SCR`)
- 권장 수정: 해당 문자열을 `B_SCR_*`로 되돌리거나, 스크립트에서 대상을 맞춘다.
- 근거: `out/agent_battle_placeholder_mismatch.txt`. 기존 테스트는 두 이름을 모두 검사하지 않는다. 실기 확인 필요.

### B-04 `STRINGID_PKMNITEMMELTED` 둘째 줄 폭 초과(긴 이름 조합에서만)
- 심각도: 보통 / 분류: 출력 오류 / 확정(계산), 긴 가변 문자열에서만 / 신규
- 위치: `src/battle_message.c` 821행. `{A}은\n{D2}이 지닌 {ITEM}을 녹여 버렸다!`
- 실측: 한글 6자 이름 + 가장 긴 도구 이름일 때 둘째 줄 225px(한도 208). 일반적인 조합은 187~195px로 들어간다. 부식가스 사용 시에만 나온다.
- 권장 수정: `\n`/`\l`을 한 번 더 넣어 3단으로 나눈다.

### B-05 사용자가 지은 12자 라틴 닉네임에서만 넘는 문자열
- 심각도: 낮음 / 분류: 출력 오류 / 확정(계산), 긴 가변 문자열에서만 / 신규
- `STRINGID_PKMNSTOLEITEM` 329행 225px, `STRINGID_SYMBIOSISITEMPASS` 626행 225px, `STRINGID_PKMNREADYTOHELP` 364행 209px, `STRINGID_CANACTFASTERTHANKSTO` 722행 209px
- 한글 이름(최대 48px)에서는 모두 들어간다. 라틴 12자 닉네임(72px)일 때만 해당.

### B-06 `STRINGID_GRAVITYPREVENTSUSAGE` 한 페이지에 `\n`이 두 번
- 심각도: 낮음(조건부) / 분류: 제어 코드 / 확정(정적) / 신규
- 위치: 642행 `{A}은\n중력이 강해서\n{MOVE}을 쓸 수 없다!\p`
- 원인: 두 번째 줄바꿈은 `\l`이어야 스크롤된다. `\n`을 두 번 쓰면 2줄 창에서 셋째 줄이 창 밖에 그려진다.
- 발생 상황: 중력 상태에서 공중 기술을 고르거나 쓰려 할 때(`battle_scripts_1.s` 3866, 3886, 3891행).
- 권장 수정: 두 번째 `\n`을 `\l`로 바꾸거나 2줄로 줄인다.

### B-07 `STRINGID_HURTBYITEM` 문장 중간의 느낌표
- 심각도: 낮음 / 분류: 오탈자(명백) / 신규
- 위치: 556행 `{A}은 {ITEM} 때문에!\n데미지를 입었다!` → `때문에\n데미지를 입었다!`

### B-08 `STRINGID_PKMNSWITCHEDSTATCHANGES` 줄 첫머리 공백
- 심각도: 낮음 / 분류: 오탈자(명백) / 신규
- 위치: 569행 `…상대와 자신의\n 능력 변화를 바꿨다!` — `\n` 뒤 공백 제거.

### B-09 `포켓몬스넥` 표기 불일치
- 심각도: 낮음 / 분류: 용어 불일치(명백) / 신규
- 위치: 469행 `STRINGID_THREWPOKEBLOCKATPKMN` — `포켓몬스넥`. 저장소의 나머지 90줄(16개 파일, 같은 파일 1530행 포함)은 모두 `포켓몬스낵`.

### B-10 `소란피다`/`소란피우다` 혼용
- 심각도: 낮음 / 분류: 용어 불일치 / 신규
- 위치: 294행 `소란피기 시작했다`, 298행 `소란피고 있어서` / 295행 `소란피우고 있다`. `소란피우다`로 통일 권장.

### B-11 `STRINGID_WAGGLINGAFINGER` 조사 누락 (프로젝트가 이미 인지)
- 심각도: 낮음 / 분류: 조사 / 신규
- 위치: 882행 `손가락을 흔들었더니\n{B_CURRENT_MOVE} 나왔다!` — `{B_TXT_IGA}` 없음.
- `docs/localization/TRANSLATION_PENDING.md`에 번역 대기로 등록되어 있다. 고칠 때 한글 회귀 테스트 `HNSB2021` 기대 문장도 함께 바꿔야 한다.

### B-12 `STRINGID_PKMNSTORINGENERGY`를 테라스탈 문구로 공유 (프로젝트가 이미 인지)
- 심각도: 낮음 / 분류: 문구 오용 / 기존(이식 전부터)
- 위치: `data/battle_scripts_1.s` 50행. 테라스탈 때 참기 문구가 나온다. 현재 HnS에서는 테라스탈 자체가 일반 플레이로 도달 불가(3절)라 실제 영향은 디버그 한정.

### B-13 통신 상대 도주 문구가 이름 없는 고정 문장으로 바뀜
- 심각도: 낮음 / 분류: 의미 변경 / 확정(정적) / 신규
- 위치: 88~89행 `sText_WildFled`, `sText_TwoWildFled` = `항복으로 대전이 중지되었습니다.`
- 영문 기준은 `{B_LINK_OPPONENT1_NAME} fled!`. 상대 이름이 빠졌고, 주변 문구(해라체)와 달리 합쇼체다. 통신 배틀에서만 출력.

### B-14 난동 후 혼란 문구의 대상
- 심각도: 낮음 / 의심 / 신규
- 위치: 308행 `STRINGID_PKMNFATIGUECONFUSION` `{B_ATK}`. `BattleScript_ConfusionAfterRampage`는 스카이드롭 대상 처리(`battle_move_resolution.c` 5180행, `battle_script_commands.c` 9037행)에서도 불리며 그때는 scripting 쪽이 대상이다.

### B-15 코스타 등장 시 이름
- 심각도: 낮음(조건부) / 의심 / 신규
- 위치: 343행 `STRINGID_PKMNCOPIEDSTATCHANGES` `ATK/DEF`. 코스타는 `battle_util.c` 4824행에서 `gEffectBattler`만 설정한다(원본 `SCR/EFF`).

### B-16 스포트라이트 문구의 대상
- 심각도: 낮음(조건부) / 의심 / 신규
- 위치: 351행 `STRINGID_PKMNCENTERATTENTION` `{B_ATK}`. 스포트라이트는 대상이 주목을 받으므로 대상 이름이어야 한다.

### B-17 `gText_PkmnGettingPumped`의 대상
- 심각도: 낮음(조건부, 거다이맥스 기술) / 의심 / 신규
- 위치: 75행 `{B_ATK}`. 유일한 사용처 `BattleScript_EffectRaiseCritAlliesAnim`은 `gBattlerTarget`을 아군에 차례로 돌린다. 다이맥스가 꺼져 있어 현재는 도달 불가.

### B-18 포획 후 닉네임·도감 문구의 이름
- 심각도: 낮음 / 의심 / 신규
- 위치: 450행 `STRINGID_GIVENICKNAMECAPTURED`, 451행 `STRINGID_PKMNDATAADDEDTODEX` — `{B_OPPONENT_MON1_NAME}`(원본 `{B_DEF_NAME}`). 야생 더블배틀에서 오른쪽 포켓몬을 잡으면 왼쪽 이름이 나올 수 있다. 야생 더블 설정값은 확인하지 못했다.

### B-19 버서크유전자 + 신비의부적 문구 대상
- 심각도: 낮음 / 의심 / 신규
- `BerserkGene_SafeguardProtected`가 `PKMNUSEDSAFEGUARD`(`{B_DEF}`)를 `BS_SCRIPTING` 보유자에게 출력한다.

### B-20 제어 코드 차이 (동작 영향 낮음)
- 218~219행 `PLAYERWHITEOUT2_WILD/TRAINER`: `\p` 추가 — 문제 없음.
- 462행 `ENEMYABOUTTOSWITCHPKMN`: 중간 `\p` 추가 — 문제 없음.
- 1625~1626행 통신 인트로: `\p` 대신 `{PAUSE 49}`; 110행 `TwoLinkTrainersIntroSendOutPkmn`에 `\p` 추가 — 통신 배틀에서만. 실기 미확인.
- 444~445행 `{PLAY_BGM 659}` 숫자 직접 표기(HnS 분기), 447~448행은 상수 사용 — 동작 동일, 일관성만 다름.

## 3. 영문으로 남은 배틀 문자열 40건의 분류

목록 원본: `out/agent_battle_english_left.txt`

**실제 일반 플레이에서 출력 확정: 0건**

**특정 조건(현재 HnS에서는 도달 불가 또는 디버그 한정)**
- 테라스탈: 864행 `PKMNTERASTALLIZEDINTO` — 플레이어는 `ITEM_TERA_ORB` 필요(맵·스크립트 배포 없음), AI는 `B_AI_TERASTALLIZATION FALSE`. 디버그로 도구를 주면 출력됨.
- 다이맥스: 889~892행 4건 — `B_FLAG_DYNAMAX_BATTLE 0`.
- Z기술 설명 창: `src/battle_z_move.c` 97~105행 9건(`Reset Lowered Stats`, `Power: ` 등) — `ITEM_Z_POWER_RING` 배포 없음, HnS 트레이너 데이터에 Z크리스탈 없음.
- 포켓몬피리: 872~874행 3건 — 도구 정의는 있으나 HnS 맵·스크립트에서 배포하지 않음.
- 승리 후 포획: 1537행 `gText_BattleCatchOrNot`(`Catch / Don't catch`) — `B_FLAG_VICTORY_CATCH_* 0`. 같은 기능의 921행 문구는 번역되어 있어 일관성이 없다.
- 수면 규칙: 883행 `BLOCKEDBYSLEEPCLAUSE` — 설정 꺼짐.
- 싸라기눈: 876행 `ITISHAILING` — `B_OVERWORLD_SNOW GEN_LATEST`라 선택되지 않음.
- 레이드: 121행 `sText_BeCarefulPkmn` — `BATTLE_TYPE_RAID`를 설정하는 코드 없음.
- FRLG 사파리: 902~905행, 1531행 — `IS_FRLG` 전용.
- 미구현 기술 효과: 644행 `NOTDONEYET` — `EFFECT_PLACEHOLDER`를 쓰는 기술 0개.

**미참조(사용처 없음)**
- 130행 `sText_PkmnSwitchOut`, 197행 `sText_TerrainReturnedToNormal`, 609행 `POISONHEALHPUP`, 616행 `SOLARPOWERHPDROP`, 620행 `ICEBODYHPGAIN`, 647~649행 `PKMNBLEWAWAY*` 3건, 683행 `THROATCHOPENDS`(스크립트 `BattleScript_ThroatChopEndTurn`은 선언만 있고 호출 없음), 693행 `ATTACKERCUREDTARGETSTATUS`, 715행 `SCREENCLEANERENTERS`(표 항목만 있음, 특성은 다른 스크립트로 출력), 727행 `STICKYBARBTRANSFER`, 796행 `PKMNSABILITYPREVENTSABILITY`

**출력 여부 미확정**
- 유령 배틀 6건: 98~99행, 897~900행. `BattleSetup_StartWildBattle`이 `CheckSilphScopeInPokemonTower`가 참일 때 유령 배틀로 들어간다. FRLG 포켓몬타워 맵 한정으로 보이지만 HnS 빌드에서 그 조건이 성립할 수 없는지는 끝까지 확인하지 못했다.

**의도적 영문 유지로 판단**
- 156행 `HP`, 1532행 `PP `, 1583행 `vs`(배틀아레나)

**트레이너 직업명·이름**
- `src/battle_main.c` 301행 이후에 영문 직업명이 다수 남아 있으나, HnS 트레이너가 쓰는 59개 직업 중 영문은 `TRAINER_CLASS_DEVELOPER_HNS`(`DEVELOPER`) 하나이고 이를 쓰는 `TRAINER_PHANTONOMY_UNUSED_HNS`는 미참조.
- `src/data/trainers_hns.h` 25873행 `LANCE`, 25964행 `CLAIR`는 `data/scripts/debug.inc` 306~314행에서만 참조(디버그 전용).

## 4. 문제 없음으로 확인한 항목

- 조사 플레이스홀더 ID 충돌 없음: `B_TXT_EUNNEUN`~`B_TXT_AYA` = FD 35~3B, 원본 ID는 3C 이후로 밀려 있고 `charmap.txt`와 헤더가 일치.
- STRINGID 표 733/733 채워짐. 중복 키는 `#if IS_HNS` 분기의 GOTCHA 쌍뿐.
- 고정 문구만으로 208px 초과 0건(909건 측정).
- 배틀 텍스트 버퍼: 접두어(`야생 `/`상대 ` 5바이트) + 닉네임 13바이트 = 19바이트로 `gBattleTextBuffN[24]` 안. `text[]` 버퍼(32바이트)는 직업명+이름 최대 30바이트를 담는다.
- 패배 대사 최대 203바이트로 `gDisplayedStringBattle[425]` 안.
- 하드코딩 조사 2건(576행 `{MOVE}가`, 657행 `{ITEM}와`)은 들어올 수 있는 값(와이드가드류, 메가스톤)이 모두 받침 없는 글자로 끝나 실제 출력은 맞다. 다만 토큰으로 바꾸는 편이 안전하다(문체 의견).
- `STRINGID_BELCHCANTUSE`에 `\p`가 없는 것은 HnS가 의도적으로 `printstring`으로 쓰기 때문(`battle_scripts_1.s` 6695~6696행 주석). 문제 아님.
- 하위 표 차이 11건(`gFlashFireStringIds`, `gRestUsedStringIds`, `gGotBurnedStringIds` 등)은 `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`와 `SESSION_LOG.md`에 의도적 변경으로 기록되어 있다. `STRINGID_PKMNSXMADEITINEFFECTIVE`(520행, "잠들지 않는다")가 스위트베일 전용으로 재정의된 것도 같은 문서에 있다. 단, `battle_scripts_1.s` 2400행의 야생 텔레포트 실패 경로가 이 문구를 여전히 가리키므로 그 경로가 실제로 닿으면 문구가 어긋난다(문서는 8세대 이후 닿지 않는다고 기록, 이번에 독립 확인은 하지 않음).

## 5. 검증하지 못한 항목

- **빌드, 자동 테스트, mGBA 실기**: 이 조각에서는 실행하지 않았다. 위 모든 판정은 정적 분석이다.
- **플레이스홀더 대상 변경 약 115건**: 원본과 다른 배틀러를 가리키는 문자열 중 스크립트 경로를 추적하지 못한 것. 대표: `PKMNKNOCKEDOFF`(DEF/EFF), `PKMNCHANGEDTYPEWITH`, `PKMNPREVENTSCONFUSIONWITH`, `PKMNRAISEDFIREPOWERWITH`, `PKMNSXBLOCKSY`, `PKMNSXMADEYUSELESS`, `REFLECT/LIGHTSCREEN/AURORAVEILWOREOFF`, `BECAMENIMBLE`, `FELLSTRAIGHTDOWN`, `FRISKACTIVATES`, `HEALERCURE`, `ARAINBOWAPPEAREDONSIDE`, `SEAOFFIRE/SWAMP`, `PKMNBLEWAWAYSHARPSTEEL`, `PKMNGOTFREE`(344행 `{D}` 추가), `PKMNANCHOREDITSELF`. 전체 목록은 `out/agent_battle_placeholder_mismatch.txt`. 개발 측이 여러 곳에서 배틀러 교체를 맞춰 둔 흔적이 있어 다수는 정상일 가능성이 높지만 확인하지 않았다.
- `test/`의 한글 기대 문장 3257줄과 실제 문자열의 일치 여부.
- 트레이너 슬라이드 문구 데이터, 배틀타워·프런티어 인트로 문구 내용, `battle_interface.c`의 체력바·특성 팝업 그래픽 폭.
- 라틴 문자로 끝나는 닉네임 뒤 조사 선택(`GetStringJongCode`가 라틴 문자를 받침 없음으로 처리하는지 실측하지 않음).
- B-02로 인한 실제 폭 초과 사례.

## 6. 문체 의견 (오류 아님)

- 다수 문장이 마침표 없이 끝난다(225, 226, 230, 243, 244, 251, 291, 296, 306, 312, 326행 등). 3세대 한국어판 관례와 같다.
- 264행 `지켜주고` / 673~680행 `지켜 주고` 띄어쓰기 불일치.
- 435행 `WALLYUSEDITEM`, 1527행에 `민진은` 하드코딩(HnS에서는 미사용 경로).
- 576행, 657행 하드코딩 조사는 토큰으로 교체 권장.
- 832행이 831행과 같은 문구(`강철이 사라졌다`)로 중복.
- 503행 `의욕이 넘치기 시작했다`와 542행 `아직도 의욕이 넘친다` 등 기합 계열 표현은 최신 공식 문구와 대조하지 않았다.

## 7. 수정 우선순위

1. B-01 (NBSP) — 본편 대사가 깨져 보인다. 실기로 웅 관장 패배 대사부터 확인.
2. B-03 (방어·흡수 문구 대상) — 더블배틀에서 실기 확인 후 수정.
3. B-02 (자동 줄바꿈 판정), B-04, B-06 (폭·줄 수).
4. B-07~B-10 (명백한 오탈자·용어).
5. B-14~B-19와 5절의 미검증 배틀러 대상 목록.

## 8. 산출물

- 스크립트: `/home/user/pokehns-expansion-kor/verification/tools/agent_battle_extract.py`, `agent_battle_placeholders.py`, `agent_battle_width.py`, `agent_battle_nbsp.py`, `agent_battle_losetext_len.py`
- 결과: `/home/user/pokehns-expansion-kor/verification/out/agent_battle_strings.json`, `agent_battle_strings.tsv`, `agent_battle_placeholder_mismatch.txt`, `agent_battle_width.txt`, `agent_battle_width.json`, `agent_battle_nbsp.txt`, `agent_battle_nbsp_hns_all_trainer_texts.txt`, `agent_battle_losetext_len.txt`, `agent_battle_english_left.txt`
