# 세션 기록

## 세션318 — 검증된 번역 보완 커밋·GitHub push

- 요청: 현재 검증된 미커밋 변경을 저장하고 `origin/integration/korean-localization`에 push한다. 메가진화 지급 이벤트 분석은 일시 중단하며, 관련 게임 소스는 아직 수정하지 않았다.
- 기준 HEAD `8e96d9c7ca581713d79735e3247f10746f42a802`. 세션317 최종 해시와 기존 변경32파일 전부 일치, 시작 index 비어 있음. TM/HM100개·온점77개·공통 이벤트9개·기술 가르침21개 및 items.h 닫는 위치3곳 복구를 포함한다. 게임소스30파일과 인수인계 문서2파일만 커밋한다.
- 최종 빌드317 성공 소스를 그대로 유지한다. ROM SHA256 `692a7aa39f1cd0a8e59e9e5d5a91d2f3c9059ba0453244b406b6a80445f16b97`. 기존 검증 재실행·재빌드·실기 검사는 하지 않는다. 이번 문서 기록은 ROM 내용에 영향을 주지 않는다.
- 커밋 메시지 `Fix Korean TM descriptions and remaining text omissions`. 로컬의 앞선 번역 커밋 `8e96d9c7ca`도 함께 현재 브랜치만 정상 push하며, 다른 브랜치·태그·ROM·산출물은 보내지 않는다. 실행 결과·커밋 SHA·원격 확인은 저장소 외부 `.hns-work/318/`에 보존한다.
- 다음 단계: push 결과 보고 후 대기. 오박사 전국도감 장면 및 SoulGold 메가링 지급 참고 분석은 사용자 재개 지시에 따라 계속한다.

## 세션317 — 문자열 닫는 위치3곳 복구·재빌드 성공

- `src/data/items.h`의 잘못 합쳐진 #if/#else3곳만 복구했다. 각 분기 내부에 `""),`를 별도 줄로 되돌렸으며 한국어 문구·코드·다른 변경은 보존했다. 헤더SHA `354d7c8a3f14bc99fe89ca6a93b500743031a90d64ffd9afab85ba29e7478a9e`.
- 최종 적용본의 HnS 실제C 전처리(경고0), 실제 전체 문자열 변환, GCC 문법·타입 검사, TM/HM100개 인코딩·EOS/문구 일치 PASS. 검증 후 소스를 다시 정리하지 않았으며 같은SHA로 빌드했다.
- `make hns -j16`, 종료0, 335.112초, 빌드성공. 브랜치 `integration/korean-localization`, HEAD `8e96d9c7ca581713d79735e3247f10746f42a802` 유지. 기존미커밋32파일·index0 유지, 이번게임소스추가수정은 items.h3곳뿐이다.
- C경고0/ASM경고2/PNG경고0/오류0. 증분 빌드 밖의 기존 경고가 해결됐다고 단정하지 않는다.
- ROM SHA256 `692a7aa39f1cd0a8e59e9e5d5a91d2f3c9059ba0453244b406b6a80445f16b97`. 보고서 `/mnt/c/users/tjkel/desktop/decomps/.hns-work/317/report.md`, 로그 `317/build.log`. 이전315/316 실패·정정 이력은 그대로 보존했다.
- 커밋·push·mGBA 없음. 원본·QA 미수정. 다음은 사용자 지시 후 새 ROM 실기 확인이다.


## 세션316 — 현재 통합본 빌드 실패

- `make hns -j16`, 종료2, 248.163초. 브랜치 `integration/korean-localization`, HEAD `8e96d9c7ca581713d79735e3247f10746f42a802` + 세션315 미커밋 소스30파일 포함.
- 의존성 확인 증분 빌드: 관련7오브젝트 갱신=False. 기존32수정 내용 보존=True, 빌드로 추가된 Git 변경=[]. 소스 임의 수정/클린/삭제 없음.
- C 경고1, ASM 경고0, PNG 경고0, 오류4. 재빌드하지 않은 단위의 경고가 사라졌다고 판정하지 않는다.
- ROM SHA256 `생성 ROM 미검증`. 로그·결과: `/mnt/c/users/tjkel/desktop/decomps/.hns-work/316/report.md`, `build.log`. 이전 산출물은 `previous-artifacts`에 보존.
- 스테이징·커밋·push·mGBA 없음. 게임 소스 변경은 기존315 그대로이며, 빌드 후 이 인수인계 기록만 추가한다. 다음은 사용자 지시 후 오류3곳 수정 및 재빌드.

- **정정:**315 빈 문자열 정리로 items.h12457/12478/13693의 `),`가 #if/#else 줄에 합쳐졌다. 정리 후 verify.log 실패를 최종 PASS에 반영하지 못했으며, 315 최종 C 정적 PASS는 철회한다. 게임 소스는 미수정이다. 다음은 사용자 지시 후 이3곳의 매크로 닫는 줄을 복구하고 C 전처리/재빌드를 수행한다. 새 ROM은 생성되지 않았다.


## 세션315 — 최신 로컬 상태: TM/HM·공통 이벤트·기술 가르침 영문 누락 보완

- 기준 브랜치 `integration/korean-localization`, HEAD `8e96d9c7ca581713d79735e3247f10746f42a802`. 이전 문서의 다른 브랜치 상태보다 실제 로컬 소스와 이 항목을 우선한다.
- 기술머신·비전머신 설명100개를 현재 한국어 기술 설명과 같은 문구로 반영(줄바꿈만 재배치), 온점 누락77곳 보완. 공통 이벤트9개와 C 참조 기술 가르침 설명21개도 번역했다. 총207문구/소스30파일, 인수인계 문서2파일. 종전 ‘실사용 영문 없음’ 완료 판정은 별도 저장 복사본을 누락했으므로 철회한다.
- 실제 변환기207/207, TM 최대104px·3줄·62B, 공통 안내166/208px·2줄, 기술 가르침95/96px·3줄. 전체 스크립트 라벨39615개 유지, 텍스트57라벨 외 코드 동일, 아이템 비설명 데이터/기타 C 구조 유지, diffcheck PASS. 조사·수량·EOS 검증. 기술 가르침 전기자석파1문구는96px에 맞춘 동의 축약이며 마비/땅타입 무효를 유지했다.
- 기존 번역·엔진·표지판 무온점 정책 보존. 남은 디버그/미사용 정의·호환성 키·외부 소포 경로를 정상 화면 또는 실기 PASS로 확대하지 않는다. 상세 보고서: `/mnt/c/users/tjkel/desktop/decomps/.hns-work/315/report.md`.
- **빌드·mGBA·스테이징·커밋·push 미실행**, index0. 현 ROM에는 이번 미커밋 소스 수정이 아직 반영되지 않았다. 다음 단계는 사용자 지시 후 변경 검토와 ROM 빌드/해당 화면 실기 확인이다.


오래된 기록은 이력으로 유지하고, 현재 상태는 STATUS.md에서 확인한다.

### 2026-11-14~15 — 친구 요청 3묶음(교체 학습 성공음·꿈먹기 문장 3번·공박사 알 대사) + 포팅 회귀 점검, 별도 브랜치 push (클라우드 세션)

- 요청: `FRIEND_REPLY_2026-11-14.md`, 후속 `FRIEND_REPLY_2026-11-15.md`. 결과 `results/1.17.0-port/followup-2026-11-14.md`(최종 7절).
- 기준: 포팅 전 HnS `c339f2b7`(얕은 저장소라 `git fetch --depth 1 origin c339f2b7…`로 받아 `git show`로 대조), upstream `expansion/1.17.1`.
- 성공음: 포팅 전 기술 떠올리기 자체 코드에는 교체 학습 `PlayFanfare(MUS_LEVEL_UP)`가 있었고 #8491 공통화 뒤 빠짐. 11-14에는 공용 `REPLACE_MOVE_1` → `LEARNED_MOVE_2`로 고쳐 필드 기술 가르침에도 생겼고, 11-15 친구 답으로 `MoveLearnUI.fanfareAfterReplace`를 넣어 기술 떠올리기에만 적용.
- 꿈먹기: `CancelerTargetFailure` 반복 6곳이 4까지 돌아 싱글의 없는 배틀러 2·3이 실패 문장을 더 띄움. seq 441 때 #10467의 이 hunk를 "해당 없음"으로 잘못 판단(내 실수) → 넣고 기록 정정.
- 공박사: `VAR_GOLDENROD_CITY_STATE` 조건 제거, 알 받음 플래그 + 토게피 알 보유 판정. 부화 뒤·파티에 없음은 쓰이지 않던 기존 `ElmThoughtEggHatched` 연결.
- 점검: 소리 호출 수 대조, "해당 없음" 45줄 재검토, 배틀 핵심 파일 upstream 대조, 배틀러 반복 범위, 진화·레벨업 경로 함수별 소리 호출·본문 대조(임시 스크립트, 저장소에 안 넣음). 추가 문제 없음.
- 브랜치: 작업 브랜치에는 push하지 않은 대사 조사 커밋 2개가 있어, 친구 지시로 `3b19978c`에서 `hns-1114-fixes`를 만들어 수정 커밋만 cherry-pick. 문서는 조사 내용이 없는 파일만 옮기고 STATUS·SESSION_LOG는 이 절만 새로 씀.
- 검증: 11-14 `verify_seq.sh r1114 d256f766`(작업 브랜치 `f3005833`, 새 PASS 8, ROM `ab244e09…`) / 11-15 `verify_seq.sh r1115 3b19978c`(`hns-1114-fixes` `d1e58233`, 새 PASS 12, 사라진 PASS 0, 세이브 PASS, 한글 회귀 555/652, 새 경고 0, ROM SHA1 `dafcc3a9…`). 실기 안 함.
- 친구 문자: 11-14 보고 **보냄**(2026-11-14 사용자 확인). 11-15 최종 보고 **보냄**(2026-11-15 사용자 확인).

### 2026-11-01 — 114 대기 8개 유지·실패 분기 기록 구분·자동 검사 보강 (클라우드 세션)

- 요청: 친구 답(사용자 전달, `FRIEND_REPLY_2026-11-01.md`) — 8개 유지(확장·압축·새 문장 없음), 실패 분기는 순서를 바꾼 시험 결과로 구분·복구 규칙 없음, 기존 회귀 검사 유지, 공급 상한·재생성 중복 방지·8/9 경계를 정식 자동 검사로, 테스트 전용 조건과 정상 도달 조건을 구분해 보고.
- 다시 따진 결과(코드·데이터): 8-1의 "최대 7"은 기본 설정 싱글 기준이었음. 랜덤화(야생·특성)면 볼 줍기 1회(`gHasFetchedBall`, 양쪽 합쳐 한 번)로 8. 이벤트 야생 더블 7곳(알로라 맵, `setwildbattle` 두 마리)은 야생 2 + 6 = 8이고 모두 `FLAG_NO_WILD_CATCHING`이라 볼 줍기 없음. → 정상 최대 8, 9번째 없음(여유 0).
- 테스트 작성 중 알게 된 테스트 러너 성질(임시 계측 테스트 `test/zz_tmp_supply_dbg.c`, 지움; `src/item.c` 임시 계측도 되돌림): ① 야생 배틀 테스트는 `MOVE(opponent, …)`가 적용되지 않음(싱글 야생 상대는 일반 컨트롤러) → 야생 기술 하나만. ② 한 테스트 16턴까지. ③ 도구 없는 야생은 배틀 시작 때 종 도구를 무작위로 받음(지그제구리 상처약) → 빈손 야생은 종 도구 없는 마자용에 줍기. ④ 분노의앞니 PP 10 → `MovesWithPP` 30. ⑤ 회복 뒤에도 절반 아래면 되살린 자뭉열매를 곧바로 또 먹음 → 자연의은혜로 소비.
- 기존 테스트 수정: `hns_stolen_item_storage.c` 두 번 훔치기·드롭보다 먼저 — 지그제구리 기술을 분노의앞니 하나로(1턴째 분노의앞니 난수에 기대던 것, 검사 내용 같음).
- 민감도 확인(임시, 모두 되돌림, `git diff --stat src include` 빈 것 확인): THEN `EXPECT(FALSE)`·매개변수별 횟수, `StealTargetItem`이 쓴 도구 기록을 남기게, `HNS_STOLEN_WILD_ITEMS_MAX` 7. 방법은 `probe/stolen114/README.md`.
- 검증: STATUS 현재 절. 작업 폴더 `<scratchpad>/v114`(라벨 f1101).
- 수정 파일: `test/hns_stolen_item_supply.c`(새), `test/hns_stolen_item_storage.c`, `dev_scripts/hns_verify/check_wild_doubles.py`(새), `verify_seq.sh`(검사 추가·기준 f1101), `probe/stolen114/README.md`, `followup-2026-10-31b.md`(4-2·4-3·4-7·8-1·8-2 표기 + 9절), `RECHECK_BEFORE_COMPLETION.md` 114 행, `FRIEND_REPLY_2026-11-01.md`(새), `test-baseline-f1101.txt`(새), STATUS·SESSION_LOG. 게임 코드 변화 없음.
- 게임 화면 확인: 하지 않음 — 이번엔 새 화면 없음.
- 친구 문자: **보냄**(2026-11-01 사용자 확인).

### 2026-10-31(3) — 114 추가 설명(대기 8개·최종 지급 실패) (클라우드 세션)

- 요청: 친구 질문(사용자 전달) — 설명·코드 확인만.
- 코드 대조: 수확·줍기·리사이클·되먹이가 `usedHeldItem`을 지움, 볼 줍기 1회·멍파치 야생 없음, 배틀 중 가방·PC 추가 호출 전수, 야생 파티는 다음 조우에서 지움(`wild_encounter.c` 628행).
- 임시 테스트(커밋 안 함): ① "훔친 도구 먼저"를 빼고 드롭 경쟁 장면 → 최종 실패 분기 실행, 훔친 열매는 야생 파티 0번 칸, 가방·PC 증가 없음(재현 파일 `probe/stolen114/`). ② 플레이어가 쓴 하양허브를 야생 줍기가 주운 뒤 도둑질 → 배틀 뒤 가방 0·플레이어 포켓몬 하양허브(복제 없음; 이 장면에서 실제로 훔쳤는지는 확인 안 함 — 보고에 넣지 않음).
- 수정 파일: `followup-2026-10-31b.md` 8절, `RECHECK_BEFORE_COMPLETION.md` 114 행, `probe/stolen114/`(새), STATUS·SESSION_LOG. 코드 변화 없음.
- 친구 문자: **보냄**(2026-10-31 사용자 확인).

### 2026-10-31(2) — 70 (a) 원본 복원·114 도구 보존 (클라우드 세션)

- 요청: 친구 메시지(사용자 전달, `FRIEND_REPLY_2026-10-31b.md`) — 70 (a) 알 처리 원본 복원(보호는 유지), 114 도구 보존 + 확정 문장 2개, 두 변경 따로 커밋·검증.
- 70: `NuzlockeWhiteOutRefill`만 원본 동작으로(`338a5ebd` revert 아님). 이전 코드로 돌리면 알 테스트 12개 FAIL 확인. 다른 경로: 반동 동시 기절은 무승부 → 패배로 보고 화이트아웃(임시 테스트, `probe/nuzlocke70/zz_tmp70b_wipe.c`).
- 114 판단: 대기 표시를 원래 도구(`originalItem`)가 아닌 실제 훔친 도구 목록으로 바꿈(트릭 등으로 다른 도구를 훔친 경우 대비). 예약은 실제 추가 함수로 시험하고 가방·PC·피라미드 가방을 복사본으로 되돌림. 승리 끝 야생 드롭 기능(`BS_TryGiveDroppedItems`)이 가방에 먼저 넣던 것을 발견 → 훔친 도구를 먼저. 업스트림 master처럼 "가방용 훔치기"를 호출하는 쪽이 정하고 상대 쪽 야생만(야생 포켓몬은 `CanStealItem`으로 원래 못 훔침 — 임시 테스트로 복제 없음 확인).
- 테스트 작성 중 실수·정정: ① 배틀 테스트는 배틀 시작 때 가방을 비우고 테스트 인벤토리(10칸)만 넣음 → 주머니 채우기 대신 나무열매 999개 규칙 사용. ② PC는 매개변수 사이에 안 비워짐. ③ **녹화 배틀 종료(`CB2_QuitRecordedBattle`, 테스트가 마지막 턴 뒤 쓰는 경로)에서 안내 스크립트를 시작하고 반환해 THEN을 건너뛴 채 PASS** → 그 경로는 안내 없이 지급하게 고치고, PC 안내 테스트는 울부짖기·KO·패배로 끝냄, 모든 THEN 실행을 `EXPECT(FALSE)`로 확인. ④ 패배 장면은 상대 둘째 턴 행동이 실행되지 않아 한 턴으로 바꿈. ⑤ 야생 접두는 "상대"가 아니라 "야생".
- 검증: STATUS 현재 절. 70은 worktree(`<scratchpad>/wt70`, 끝나고 지움) `<scratchpad>/v70`, 114는 `<scratchpad>/v114`.
- 수정 파일: 결과 문서 4-1 표 + `src/overworld.c`·`test/hns_nuzlocke_whiteout.c`. 문서 — `followup-2026-10-31b.md`(새), `FRIEND_REPLY_2026-10-31b.md`(새), `RECHECK_BEFORE_COMPLETION.md`(0절 + 70·114 행), `test-baseline-f1031b70.txt`·`test-baseline-f1031b.txt`(새), `verify_seq.sh` 기준, `probe/nuzlocke70` 추가, STATUS·SESSION_LOG.
- 게임 화면 확인: 하지 않음 — 친구 QA.
- 친구 문자: **보냄**(2026-10-31 사용자 확인).
- 다음 시작점: 친구 실기 결과·결정 반영.

### 2026-10-31 — 친구 답(남은 항목 결정) 반영 (클라우드 세션)

- 요청: 친구 메시지(사용자 전달, `FRIEND_REPLY_2026-10-31.md`) — 9 텔레키네시스·불사르기 공식 본문, 89(1) 테스트 기본값 페어리 ON, 37 팝업 입장 대기 수정, 70 PC 꽉 참 안전 확인, 114 추가 설계, 34 기록 정리, 나머지 유지.
- 판단: 37은 "가장 최근 팝업 하나"만 보고(다른 배틀러 팝업을 기다리지 않음) 스프라이트가 살아 있는지로 판정(파티·가방 화면 뒤 남은 표시 무시), 최대 대기는 원래 `pause` 길이. 89(1) OFF 테스트는 `GIVEN`에서 0 설정. 70은 기존 코드로 알이 배틀에 나가는 것을 임시 테스트로 확인 — 친구 지시대로 고치지 않고 복구 설계만 보고. 114는 구현 없이 설계.
- 37 계측: 헤드리스 패치 없는 `pokehns-test.elf`를 `mgba-rom-test-hydra`로 실행해 계측 줄 확인(화면 모드에서는 `task not freed` FAIL이 수정 전에도 나옴). 계측 코드는 지우고 patch·장면 파일만 `dev_scripts/hns_verify/probe/popup37/`에 둠. 70·34 확인용 테스트도 `probe/nuzlocke70`·`probe/noguard34`에(빌드에 안 들어감).
- 실수·정정: 89(1) OFF 테스트 첫 기대값(문포스 → 노말)이 틀려 FAIL — HnS `sFairyMoveAltTypes`는 문포스 = 악, 매지컬샤인 = 노말이라 기대값을 표에 맞춤. 검증 대기 루프의 grep이 `warncheck rc=`에 걸려 일찍 끝난 것을 다시 기다림.
- 수정 파일: 결과 문서 1절 표. 문서 — `followup-2026-10-31.md`(새), `FRIEND_REPLY_2026-10-31.md`(새), `RECHECK_BEFORE_COMPLETION.md`(0절 + 9·34·37·47·70·89·114 행), `followup-2026-10-30b.md`(순증 16 명시), `test-baseline-f1031.txt`(새), `verify_seq.sh` 기준, `dev_scripts/hns_verify/probe/`(새 3폴더), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh f1031 f9e68547 <scratchpad>/v4`.
- 게임 화면 확인: 하지 않음 — 친구 QA.
- 친구 문자: **보냄**(2026-10-31 사용자 확인).
- 다음 시작점: 친구 결정(70 복구 설계·114)·실기 결과 반영.

### 2026-10-30 — 보고 뒤 조사 2건(페어리 설정·노가드×프리폴) (클라우드 세션)

- 요청: 사용자 "둘 다 ㄱㄱ" — 승인 없이 할 수 있는 조사(89(1) 후속 페어리 설정 영향, 34 HnS 경로).
- 페어리: `test/test_runner.c` 백업 → `ClearSaveBlocks`에 한 줄 임시 추가 → `GITHUB_ACTION=1 make check BUILD=hns -j8` → 백업으로 복원(`cmp` 같음, `git status` 깨끗). 기준 목록에 없는 상태(INVALID·ASSUMPTION_FAIL)는 기준 실행 로그(`verify f1030b`)와 따로 대조. 로그·목록은 세션 임시 폴더(인수인계 수단 아님 — 결과는 조사 문서 1절).
- 노가드×프리폴: `trainers_hns.party`·`battle_partners.party` 파서(기본 기술 = GEN_7 레벨업 마지막 4개, 특성 미지정 = 1번 슬롯), 지도 `map.json` 시야 겹침(지형 무시), 프런티어·트레이너 힐·배틀텐트·피라미드·야생 더블 설정 확인. 처음 정리 때 트레이너 이름을 추측해 적었다가 `Name:`·클래스 표로 바로잡음, 트레이너 힐·배틀텐트 지도를 `head`로 잘라 놓쳤다가 다시 확인해 표 수정.
- 수정 파일: `survey-2026-10-30-fairy-skydrop.md`(새), `followup-2026-10-30b.md`(34·89(1)에 링크), `RECHECK_BEFORE_COMPLETION.md`(34·89 행), STATUS·SESSION_LOG.
- 게임 화면 확인: 하지 않음.
- 친구 문자: **보냄**(2026-10-30 사용자 확인).

### 2026-10-30 — 친구 후속 요청(2) (클라우드 세션)

- 요청: 친구 메시지(사용자 전달, `FRIEND_REPLY_2026-10-30b.md`) — README 원문 복원, 이미 전달한 결정(3b·23·70·71·72·82) 적용 상태, 34·37·89(1) 설명, 한글 문구 7개, 가방 꽉 참 처리안.
- 판단: 70 (b)는 "덮어쓰기만 막기"를 "기절 포켓몬이 남으면 보충 안 함"으로 구현(원래 파티가 회복되므로) — 보고서에 해석을 적고 다른 방식이 필요하면 알려 달라고 함. 70 PC 꽉 참은 지시대로 지우지 않고(지금 코드: 아무것도 안 바꿈) 설계만 보고. 82는 값 그대로 `// HnS:` 주석만. 6-1·6-7은 친구가 준 코드대로 조사만 고치고, 코퍼스 대조에서 공식 본문이 다르다는 것(텔레키네시스 = 허공에 띄웠다, 불사르기 = 불타 없어졌다, 친구 참고 행은 부식가스)을 보고. 6-3은 공식 시스템 문장이 없어 영문 유지. 6-4는 테스트로 재현 안 됨 확인.
- 34는 임시 테스트(커밋 안 함)로 지금 HnS와 hunk 적용판을 비교(명중 50 기술 + 강제 빗나감) — 실험 뒤 `src/battle_util.c`를 되돌리고 ROM SHA1이 같음을 확인. 89(1)은 upstream 1.17.1 사본(세션 임시 폴더 worktree, 끝나고 지움)에서 같은 테스트가 Emerald·`GEN_CHAMPIONS`·AI 굴림 MEDIAN 모두 PASS → HnS 임시 진단 테스트(커밋 안 함, 지움)로 테스트 안 푸크린이 `TYPE_NORMAL` 단일임을 확인 — 원인은 챌린지 설정 "페어리 타입"(`tx_Mode_Fairy_Types`, 테스트 세이브 0 / 새 게임 기본 1). 같은 장면에 설정 1만 더한 임시 사본은 PASS. 게임 코드 수정 없음.
- 수정 파일: 결과 문서 표. 문서 — `followup-2026-10-30b.md`(새), `FRIEND_REPLY_2026-10-30b.md`(새), `RECHECK_BEFORE_COMPLETION.md`(0절 + 17행 + 새 114), `test-baseline-f1030b.txt`(새), `verify_seq.sh` 기준, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh f1030b 5ec37f82 <scratchpad>/v4`.
- 게임 화면 확인: 하지 않음 — 친구 QA.
- 친구 문자: **보냄**(2026-10-30 사용자 확인).
- 다음 시작점: 친구 결정·실기 결과 반영.

### 2026-10-30 — README 크레딧 줄 1.17.1 (클라우드 세션)

- 요청: 사용자 "README 크레딧 줄도 1.17.1로 바꿔줘".
- 수정 파일: `README.md` 38행 — `pokeemerald-expansion version 1.15.1` → `1.17.1`(버전 숫자만, HnS 문장·위 TODO 주석 그대로). ROM 무관(빌드 안 함).
- 친구 문자: README 변경 알림(긴 형식, TODO 주석 두 줄을 지울지 친구에게 물음) — 세션 답변 문안 — **보냄**(2026-10-30 사용자 확인).

### 2026-10-30 — 친구 답(매지컬리프·엔진 버전) + upstream 버그 수정 8건 (클라우드 세션)

- 요청: 친구 메시지 2통(사용자 전달, `FRIEND_REPLY_2026-10-30.md`·`FRIEND_REQUEST_2026-10-30.md`). 사용자 "두 개 다 확인하고 작업하는 거지?" → 둘 다.
- 판단: 매지컬리프는 친구 결정대로 upstream 형태(타격은 앞당기지 않음). 버전은 숫자는 이미 1.17.1이라 플래그만 FALSE로. 버그 수정은 PR마다 diff·HnS 대조 → 테스트로 수정 전 재현 → 필요한 줄만. #10953·#10933은 upcoming에서 생긴 회귀라 HnS(1.17.1)에 없음, #10910·#10596은 HnS가 이미 막아 둠(재확인 86·20). #10866은 HnS getter로 상대 쪽 갈래만, #10878은 재현된 도둑질+포획 복제만(upstream과 같은 결과, 구조 변경은 안 받음). upstream 테스트 중 영문 문장·볼 사용 규칙 때문에 HnS에서 의미 없거나 INVALID인 것은 HnS 한글 테스트로 같은 장면을 씀.
- 수정 파일: 커밋 `860292b1`(`data/battle_anim_scripts.s`)·`6f13ac74`(`include/constants/expansion.h`)·`dddceca7`(`src/battle_gfx_sfx_util.c`)·`77888fde`(`include/battle.h`·`src/battle_hold_effects.c`·`src/battle_util.c`·테스트 2파일)·`9cfa17b2`(`src/battle_move_resolution.c`)·`aa04eeef`(`test/hns_post1171_bugfixes.c`)·`4c447b25`(`include/battle.h`·`src/battle_script_commands.c`·`src/battle_util.c`·테스트). 문서 — `post-1.17.1-bugfixes.md`(새), `FRIEND_REPLY/REQUEST_2026-10-30.md`(새), `test-baseline-post1171.txt`(새), `verify_seq.sh` 기준, `full-sync-completion-1.17.1.md` 6절, `RECHECK_BEFORE_COMPLETION.md` 108, `full-sync-seq-514.md`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh post1171 cc6fe552 <scratchpad>/v3`.
- 게임 화면 확인: 하지 않음 — 친구 실기(결과 문서 4절).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-30 사용자 확인).
- 다음 시작점: 친구 실기·결정 답 반영.

### 2026-10-30 — full-sync 완료 단계(1.17.1): 버전 상수 + 재확인 표 점검 (클라우드 세션)

- 요청: 사용자 "버전 상수 맞추고 완료 단계도 혼자 할 수 있는 거라면 ㄱㄱ".
- 판단: `expansion.h`는 1.17.1 파일 그대로(README 크레딧 줄은 HnS 문장이라 그대로, 사용자 확인). 재확인 표는 해결 칸이 빈 행을 1.17.1 태그·HEAD와 대조 — 닫을 수 있는 17행 닫고, upstream 미수정 행은 HnS 줄 유지로 적음. 88 (1)·8m은 계획에 있던 일을 그 seq 때 빠뜨린 것이라 고침(8m은 친구 Q10 결정 그대로라 혼자 넣음, 실기 확인 필요로 표시). 재확인 1은 임시 테스트로 1.17.1 코드에서 재현 확인만(친구 결정대로 고치지 않음).
- 작업 방식 메모: 버전 상수 검증이 저장소에서 `make check`를 도는 중에 테스트 러너를 고쳤다가, 검증에 섞이지 않게 그 파일만 되돌리고(패치는 세션 임시 폴더) 검증 뒤 다시 적용함.
- 수정 파일: 커밋 `17ec8742`(`include/constants/expansion.h`)·`8436136c`(`test/test_runner_battle.c`)·`1fee21fa`(`data/battle_scripts_1.s`). 문서 — `full-sync-completion-1.17.1.md`(새), `RECHECK_BEFORE_COMPLETION.md`(0절 + 행 33개), `full-sync-seq-514.md` 뒤이어, `port_sequence.tsv` 514, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 514v 9aecbc8e <scratchpad>/v`, `verify_seq.sh 557c 17ec8742 <scratchpad>/v2`.
- 게임 화면 확인: 하지 않음 — 친구 실기(8m 팝업 순서 등, 결과 문서 4절).
- 친구 문자: 완료 단계 — 세션 답변 문안 — **보냄**(2026-10-30 사용자 확인).
- 다음 시작점: 친구 답·실기 결과 반영, README 크레딧 줄 사용자 확인.

### 2026-10-29 — full-sync 묶음 87(seq 547~556) — 순서표 끝 (클라우드 세션)

- 요청: 합본 방침(사용자 취침 중). 여기서 멈춤 — 남은 완료 단계는 사용자 확인·친구 실기 필요.
- 판단: 547은 친구 Q2대로 넣고 녹화본 호환 불가 가능성을 명시, 재확인 56 가드 테스트 단독 실행 PASS. 552는 HnS 파일이 upstream 이전판과 같아 그대로. 554 뒤 한글 회귀 요약 상태 줄 같아 기대 요약 그대로. 순서표 14열 빈 행 확인 — seq 287~322는 결과 문서에 기록(14열은 seq 323부터), seq 323 이상 빈 행 0.
- 수정 파일: 커밋 8개(결과 문서 표). 문서 — `full-sync-seq-547-556.md`(새), `test-baseline-seq556.txt`(새), `verify_seq.sh` 기준, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행 + 문단, `port_sequence.tsv` 547~556, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 556 b8fca148 <scratchpad>/v`.
- 게임 화면 확인: 하지 않음 — 친구 실기 후보(결과 문서·합본 문자).
- 친구 문자: 묶음 83~87 합본 — 세션 답변 문안 — **보냄**(2026-10-30 사용자 확인).
- 다음 시작점: 완료 단계(`RECHECK_BEFORE_COMPLETION.md` 전체 재확인), 사용자 확인(버전 상수).

### 2026-10-29 — full-sync 묶음 86(seq 529~546) (클라우드 세션)

- 요청: 합본 방침(사용자 취침 중).
- 판단: 확장 계획 3절 메모대로. 532는 HnS가 같은 가드를 이미 가져 기록만, 546은 한 단위라 앞당김(HnS 가드 유지). 541은 N1(설명 위치만, 9개 블록 1.17.1 대조). 534는 출력 변화 1행.
- 실수: 532·546 첫 시도에서 3-way 결과를 충돌 확인 없이 복사하는 함수를 써서 충돌 표시가 남은 파일을 커밋(빌드 종료 2도 확인하지 않음) → push 전에 발견, `git reset --soft HEAD~2`로 그 두 커밋만 되돌리고 다시 함. 이후 충돌이 있으면 복사하지 않는 도우미로 바꿈. 546 해결 때 `resolve2.py`가 교체 텍스트 끝 빈 줄을 지워 빈 줄 한 줄 커밋(`f9fd1b19`). 533 테스트 include 누락은 첫 전체 검증에서 테스트 빌드 실패로 드러남 → 고치고 다시 검증.
- 수정 파일: 결과 문서 표의 커밋 16개. 문서 — `full-sync-seq-529-546.md`(새), `test-baseline-seq546.txt`(새), `verify_seq.sh` 기준, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `port_sequence.tsv` 529~546(542·545는 이미), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 544 aa5eb494`(테스트 빌드 실패) → `verify_seq.sh 544b aa5eb494 <scratchpad>/v`.
- 게임 화면 확인: 하지 않음 — 친구 실기 후보(결과 문서).
- 친구 문자: 합본 대기.
- 다음 시작점: seq 547 #10660.

### 2026-10-29 — full-sync 묶음 85(seq 524~528) (클라우드 세션)

- 요청: 합본 방침(사용자 취침 중).
- 판단: 524는 HnS에서 죽은 코드라 ROM 차이가 assert 줄 번호뿐임을 오브젝트 비교로 확인(계획 "변화 없음"과 SHA1이 달라 확인함). 526은 HnS `multi_do` 경로라 끝 콜백·`VAR_RESULT`·스크립트 분기를 따라가 봄 — 승패는 `ReturnFromBattleToOverworld`가 넣고, 반쪽 팀은 `0xFF`라 새 콜백은 필드 복귀만. 528은 친구 Q1 그대로(이름·설명 hunk는 HnS 한글).
- 수정 파일: 커밋 `e1589f09`(`src/wild_encounter_ow.c`)·`1a88578b`(upstream 5파일)·`f40be415`(`include/battle_special.h`·`src/battle_setup.c`·`src/battle_special.c`)·`daf33773`(`test/test_runner.c`·`test/test_test_runner.c`)·`e6097df6`(`src/data/moves_info.h`). 문서 — `full-sync-seq-524-528.md`(새), `test-baseline-seq528.txt`(새), `verify_seq.sh` 기준, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `port_sequence.tsv` 524~528, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 528 e094165a <scratchpad>/v`(524~528).
- 게임 화면 확인: 하지 않음 — 친구 실기 후보(결과 문서).
- 친구 문자: 합본 대기.
- 다음 시작점: seq 529 #10772.

### 2026-10-29 — full-sync 묶음 84(seq 519~522) (클라우드 세션)

- 요청: 합본 방침 그대로(사용자 취침 중).
- 판단: 1.17.1 확장 계획(친구 결정 2026-10-12c)을 이번에 처음 다시 읽음 — 519~556 seq별 메모·Q1/Q2/N1/U1 결정이 있어 그대로 따름(STATUS 새 세션 준비 절에 "먼저 읽기" 추가). 519~521 ROM 같음. 522는 수용(계획 5절), `IsAnyTargetTurnDamaged` 2인자·`enum SubCheck` 이동은 1.17.1 모양.
- 발견: 522 첫 빌드가 `IsAnyTargetTurnDamaged` 인자 수로 실패(HnS는 seq 115 때 1인자판) → 1.17.1 모양으로. `enum SubCheck` 옮기다 넣을 자리를 두 번 잘못 짚어(HnS 파일엔 `EjectPackTiming`·`WeatherFailure` 없음) 세 번째에 `ImmunityHealStatusOutcome` 앞으로. 전체 검증에서 사라진 PASS 5개를 하나씩 단독 실행해 원인 확인(이름 변경 4, HnS 테스트 1).
- 수정 파일: 커밋 `729fda6d`·`05e143f8`·`d850b057`·`3d24ae2f`(upstream 113파일 + `include/battle.h`·`include/battle_util.h`·`include/constants/battle_util.h`·`src/battle_util.c`·`src/battle_hold_effects.c`)·`4cb39b0e`(`test/hns_10488_assurance.c`). 문서 — `full-sync-seq-519-522.md`(새), `test-baseline-seq522.txt`(새), `verify_seq.sh` 기준, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행 + 문단, `full-sync-seq-518.md` 한 줄(#10816 계획 메모), `port_sequence.tsv` 519~522, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 522 b3cf74ee <scratchpad>/v`(519~522).
- 게임 화면 확인: 하지 않음 — 친구 실기 후보(결과 문서).
- 친구 문자: 합본 대기.
- 다음 시작점: seq 524 #10753(524~528은 임시 폴더에 3-way 결과 준비해 둠 — 새 세션이면 다시 만듦).

### 2026-10-29 — full-sync 묶음 83(seq 518 #10555 + 545 #10816 앞당김) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 518 시작해 혼자해도 되는거라면", 진행 중 "혼자 할 수 있는 작업은 최대한 많이 하고 한 번에 메시지"(친구 문자 합본으로 바꿈 — STATUS 새 세션 준비 절에 규칙), "자러 간다".
- 판단: 73파일 3-way, 충돌 6. 한글 문장 줄은 이름(`Pp` → `PP`)만 바꿈. HnS 옛 이름 3곳(호엔 사운드 조우·34번도로 키우미집 special). HnS 타이틀은 `hns/press_start.png`라 그림 변경 무관.
- 발견: `relocmp.py`는 이번 병합에 잡음이 너무 많아(이름 없는 assert 문자열 이동) 오브젝트 단위 함수 비교 `port/objcmp.py`를 새로 만듦(첫 실행은 30분 제한에 걸려 병렬로 다시). 바뀐 함수 중 `Task_LearnNextMoveOrClosePartyMenu`가 `learnMoveState` 대신 `data1`을 봄 → #10555 자체의 회귀, 1.17.1은 #10816으로 되돌림 → 앞당김. #10555가 넣은 줄 중 1.17.1에 없는 건 그 2줄뿐(파일별 대조).
- 수정 파일: 커밋 `6a935eef`(upstream 73파일 + HnS 2파일), `0bf43797`(`src/party_menu.c`). 문서·도구 — `full-sync-seq-518.md`(새), `port/objcmp.py`(새)·README, `port_sequence.tsv` 518·545, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 518 4fdda034 <scratchpad>/v`(518 + 545).
- 게임 화면 확인: 하지 않음 — 친구 실기 후보(결과 문서).
- 친구 문자: 합본 대기(묶음 83부터).
- 다음 시작점: seq 519 #10718.

### 2026-10-29 — full-sync 묶음 82(seq 517 #10061) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 517 시작해 혼자해도 되는거라면".
- 판단: upstream 30파일 충돌 0. 판정 기준 = seq 516 빌드(클론 `47fbedf4`)와 이벤트 스크립트 라벨 비교 차이 0 + ROM SHA1 같음. HnS 전용 special은 모든 호출이 바로 뒤 `waitstate`인 14개만 `waitstate=1`(섞인 것은 손대지 않음).
- 발견: 정리 스크립트가 격투 도장 1곳을 건너뜀 — 어셈블러 경고 줄 번호가 2줄 아래(주석 줄)를 가리킴. 같은 파일들의 `setvar` 안내 경고도 1줄 어긋남(원인 미조사, 기록만). 지운 줄이 맞다는 건 바이트 비교로 확인.
- 수정 파일: 커밋 `6c4ca257`(upstream 30파일, HnS 스크립트 70여 파일 `waitstate` 삭제, `data/specials.inc` 14줄). 문서 — `full-sync-seq-517.md`(새), `port_sequence.tsv` 517, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 517 47fbedf4 <scratchpad>/v`.
- 게임 화면 확인: 필요 없음(ROM 같음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 518 #10555.

### 2026-10-29 — full-sync 묶음 81(seq 516 #9986 pret 병합) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 516 시작해 혼자해도 되는거라면".
- 판단: 첫 부모 대비 109파일 3-way(충돌 12파일). 배틀 애니 39곳은 HnS가 seq 496·497에서 이미 expansion 매크로로 바꾼 줄이라 HnS 유지 + `tall` → `narrow`. 스크립트 충돌은 HnS 줄과 명시 `waitstate` 유지(517에서 정리). 매치콜은 HnS 파일 + upstream 이름(1.17.1 줄 모두 포함), preproc은 HnS 출력 버퍼 + upstream 줄 표시(1.17.1과 같아짐).
- 발견: 이식 전·후 `event_scripts.o` 라벨 비교(새 `port/scriptcmp.py`)로 대기 명령이 새로 생긴 HnS 스크립트 3곳(신오 유적 아르세우스 방) — 전설 배틀 2곳은 special 뒤 `playbgm` 다음 `waitstate`라 이중 대기(소프트락), 구슬 페이드는 대기 추가. → `callnative`로 이식 전 동작 유지, 다시 비교해 그 3곳은 인코딩만 다름 확인. 매치콜 표를 만들 때 `0xFFFE` 치환이 새 `#define`까지 바꾼 실수, 정렬을 맞출 때 들여쓰기를 바꾼 실수 — 둘 다 1.17.1 파일 대조로 잡고 다시 만듦.
- 수정 파일: 커밋 `376139af`(upstream 109파일 중 108 + 새 3파일, `data/maps/SinjohRuins_ArceusRoom_hns/scripts.inc`). 문서·도구 — `full-sync-seq-516.md`(새), `dev_scripts/hns_verify/port/scriptcmp.py`(새)·README, `port_sequence.tsv` 516, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 516 1cd6f5e3 <scratchpad>/v`.
- 게임 화면 확인: 하지 않음 — 친구 실기 3항목(아르세우스 방 우선).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 기록: 문서 커밋 `ffd73e84` 제목 앞에 "Record full-sync bundle 78 is done;"가 잘못 붙음(내용은 묶음 81). push된 뒤라 그대로 둠.
- 다음 시작점: seq 517 #10061.

### 2026-10-29 — full-sync 묶음 80(seq 515 #9914 — 이미 같음) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 515 시작해 혼자해도 되는거라면".
- 판단: upstream 병합 커밋 첫 부모 대비 `src/battle_anim.c` 탭 1줄. HnS 그 줄(268행)은 seq 161 #9168 이식 때부터 공백 → upstream 뒤 줄과 바이트 같음, 파일 전체 탭 0. 기록만.
- 수정 파일: 문서만 — `full-sync-seq-515.md`(새), `port_sequence.tsv` 515, STATUS·SESSION_LOG.
- 검증: 코드 변경 0이라 다시 돌리지 않음(묶음 78 결과).
- 게임 화면 확인: 필요 없음.
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 516 #9986.

### 2026-10-29 — full-sync 묶음 79(seq 514 #9900 — 보류) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 514 시작해 혼자해도 되는거라면".
- 판단: upstream 병합 커밋 첫 부모 대비 7파일 — 게임 영향분은 `expansion.h` 버전 상수뿐(ROM 헤더·디버그 메뉴). 계획서 g5 134행이 "중간 버전으로 올리지 말고 완료 때 한 번에"로 정해 둬서 코드 변경 없이 보류 기록. 목표가 1.17.1이라 완료 때 값은 `1.17.1`·`TAGGED_RELEASE TRUE`(upstream 태그 확인) — 그때 사용자 확인 항목으로 STATUS에 올림.
- 수정 파일: 문서만 — `full-sync-seq-514.md`(새), `port_sequence.tsv` 514, STATUS·SESSION_LOG.
- 검증: 코드 변경 0이라 다시 돌리지 않음(묶음 78 결과).
- 게임 화면 확인: 필요 없음.
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 515 #9914.

### 2026-10-29 — full-sync 묶음 78(seq 512 #10390) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 혼자 할수있다면".
- 판단: 러너·hydra·assert 화면 출력 형식만, 4파일 3-way 충돌 0. HnS에서 `%c`/`%C`/`%U` 쓰는 곳 없음. 게임 ROM은 `assertf.c`만 +176 B.
- 발견: 한글 회귀 로그에서 이전 러너가 `%C`를 몰라 기술 애니 제안 줄의 배틀러 자리에 기술 이름 바이트가 찍히던 것이 이식 후 바로잡힘(`MOVE__, opponent`). 한글 이름은 `%U`에서 `_`로만 나옴(진단 줄, 1.17.1과 같음 — 기록만). seq 394의 HnS `ITEM_POPUP` 주석이 seq 511 뒤로 낡아 문장만 고침.
- 수정 파일: 커밋 `9bd02555`(`src/assertf.c`, `test/test_runner.c`, `test/test_runner_battle.c`, `tools/mgba-rom-test-hydra/main.c`). 문서 커밋 — `full-sync-seq-512.md`(새), `port_sequence.tsv` 512, `test/test_runner_battle.c` 주석 1줄, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 512 d4d845ef <scratchpad>/v`.
- 게임 화면 확인: 새 후보 없음(assert 화면 코드만).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 514 #9900.

### 2026-10-29 — full-sync 묶음 77(seq 511 #9807 + 513 #10537 앞당김, 재확인 113) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 511 시작해 혼자해도 되는거라면".
- 판단: 러너만. `TearDownBattle`이 upstream에서 옮겨져 충돌 → 옮겨 간 함수에 HnS `DeactivateAllTextPrinters` 다시 넣음(본문이 이식 전과 같음 확인).
- 발견: 첫 전체 검증에서 목록 42줄이 사라짐 → 원래 FAIL이던 도구 테스트들이 FLAKY가 됐고 `testlist.sh`가 FLAKY를 몰라 줄을 버림. 원인은 재실행 때 가방이 비는 것 → upstream #10537(seq 513)이 바로 그 수정이라 앞당김(충돌 0), `testlist.sh`에 FLAKY 추가. 다시 검증하니 FLAKY는 시작 상태를 쓰는 2개(upstream Teraform Zero Gen9, 한글 회귀 K23)만 남음 — upstream도 같은 한계(재확인 113). 기준 목록·한글 회귀 기대 요약 갱신.
- 실수: 문서 갱신 스크립트의 자리표시자 검사가 `TEST_RESULT_FLAKY`의 "RESULT"에 걸려 결과 문서·순서표·STATUS·SESSION_LOG를 쓰기 전에 멈췄는데, 같은 명령의 커밋·push(`8daedcbc`)가 그대로 나감(도구·기대 요약·기준 목록·재확인만, 결과 문서는 자리표시자 상태) → 검사를 자리표시자 이름으로 고쳐 다시 돌리고 보충 커밋.
- 수정 파일: 커밋 `ee7fb48e`(`include/test/battle.h`, `include/test_result.h`, `test/test_runner.c`, `test/test_runner_battle.c`), `e4cd4538`(`test/battle/ghost.c`, `test/test_runner_battle.c`, `test/test_test_runner.c`). 문서·도구 — `full-sync-seq-511.md`(새), `test-baseline-seq511.txt`(새), `testlist.sh` FLAKY, `verify_seq.sh` 기준 seq511, `kortests/expected/summary.txt`·`summary.meta`, `RECHECK_BEFORE_COMPLETION.md` 113, `port_sequence.tsv` 511·513, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 511 fa537389`(511만, 목록 42줄 빠짐) → `verify_seq.sh 511b fa537389`(511+513).
- 게임 화면 확인: 필요 없음(ROM 같음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 512 #10390, 그다음 514.

### 2026-10-29 — full-sync 묶음 76(seq 510 #10155) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 510 시작해 혼자해도 되는거라면".
- 판단: 러너·hydra만. HnS 쪽 `":L` 검색 → HnS `ITEM_POPUP` 메시지 1줄만 남아 같이 지움. hydra 충돌은 HnS `FAILED:` 띄어쓰기 + upstream 변수 이름. 실패 테스트 1개로 새 출력 확인. 판정 기준 = ROM 바이트 같음·목록 같음·한글 회귀 상태 줄 같음(충족).
- 발견: 한글 회귀 요약의 hydra 실패 목록 줄 형식이 바뀌어 기대 요약과 바이트가 달라짐(판정엔 안 씀) → README "기준 갱신" 규칙대로 실행 요약으로 갱신, `summary.meta`에 기록. 코드 커밋과 따로(문서 커밋)인 점 기록.
- 수정 파일: 커밋 `139c9931`(`include/test/battle.h`, `include/test/test.h`, `test/test_runner.c`, `test/test_runner_battle.c`, `tools/mgba-rom-test-hydra/main.c`). 문서 — `full-sync-seq-510.md`(새), `dev_scripts/hns_verify/kortests/expected/summary.txt`·`summary.meta`, `port_sequence.tsv` 510, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 510 0e19318a <scratchpad>/v`.
- 게임 화면 확인: 필요 없음(ROM 같음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 511 #9807.

### 2026-10-29 — full-sync 묶음 75(seq 509 #10156, 재확인 112) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 509 시작해 혼자해도 되는거라면".
- 판단: 충돌 1곳(`CreateSpriteAtEnd`) — HnS에는 #9766(HnS 역사에 이미 있는 PR)의 슬롯 검사가 이식 전부터 없음 → 새 멈춤 화면을 만들지 않게 HnS 그대로(재확인 112). 호출부는 seq 349에서 이미 정리됨(HnS 전용 줄 1곳). `palette.pal`은 CRLF만 달라 HnS 파일을 `git mv`.
- 수정 파일: 커밋 `9ecda50d`(`include/assertf.h`, `src/assertf.c`·`bg.c`·`malloc.c`·`sprite.c`(+HnS 주석)·`window.c`, `test/test_test_runner.c`, `graphics/crash_screen/assertf.pal`(이름 바꿈)·`fatalf.pal`(새)). 문서 — `full-sync-seq-509.md`(새), `RECHECK_BEFORE_COMPLETION.md` 112, `port_sequence.tsv` 509, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 509 8859e5c0 <scratchpad>/v`.
- 게임 화면 확인: 하지 않았다(화면 변화 없음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 510 #10155.

### 2026-10-29 — full-sync 묶음 74(seq 508 #9892) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 508 시작해 혼자해도 되는거라면".
- 판단: upstream이 병합 커밋이라 첫 부모 대비 diff로 3-way(`git diff 3180f2767d^1 3180f2767d`). 계획서 경고대로 `InitWindows` 호출 82곳을 스캐너로 전수 검사(79 바로 OK, `UBFIX` 2곳·배틀 창 표 3종 손 확인). `BgTileAllocOp` assert는 HnS에서 켜는 경로 없음. 충돌: malloc은 seq 401에서 지운 함수라 HnS 쪽, text.c는 HnS에 본체가 없던 1.17.1 함수라 upstream 쪽, 테스트 러너 `config_changes.c` 예외는 upstream처럼 삭제, `InitTestBattlers` 유지.
- 발견: 테스트 목록 27줄 차이 → 원래 FAIL인 글자 폭 테스트 이름의 한글 라벨이 mini_printf로 `?`가 됨(상태 같음). 세이브 WARN 2는 assert 문자열 주소 이동(내용 같음, ELF에서 확인). dd.py는 병합 커밋 diff를 못 읽어 첫 부모 기준으로 직접 비교(차이 = 위 충돌 해소뿐, `SanitizeSpeciesId`는 HnS에 이미 있었음).
- 수정 파일: 커밋 `d84f57bf`(upstream 24파일). 문서·도구 — `full-sync-seq-508.md`(새), `test-baseline-seq508.txt`(새), `dev_scripts/hns_verify/port/wincheck.py`(새)·README 1행, `verify_seq.sh` 기준 seq508, `port_sequence.tsv` 508, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 508 ca00e564 <scratchpad>/v`.
- 게임 화면 확인: 하지 않았다(화면 변화 없음, assert 화면이 나오면 친구가 사진).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 509 #10156.

### 2026-10-29 — full-sync 묶음 73(seq 507 #10334, 재확인 111) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 507 시작해 혼자해도 되는거라면".
- 판단: 3-way 충돌 0. upstream diff를 읽다가 그림 효과 함수가 `.stdString`을 돌려주는 결함을 찾음(1.17.1·master·upcoming 모두 같음) → `.imageEffect`로 HnS 보정. 박물관 액자의 `…Wram`은 smolTM이라 같은 경로라 그대로. 콘테스트가 HnS에서 닿는지 확인(상록시티 로비 워프) → 실기 후보.
- 실수: 한글 테스트 초안에 `EXPECT_NE(imageEffect, stdString)`를 넣었는데 귀여움은 둘 다 2라 FAIL → 지움(효과 값은 `EXPECT_EQ`로 이미 확인). 표 초기화에 `_()`를 써서 컴파일 실패 → `COMPOUND_STRING`.
- 수정 파일: 커밋 `9dbdb90d`(`include/contest.h`, `src/contest.c`, `src/contest_painting.c`(+HnS 1줄), `src/contest_util.c`, `src/tv.c`, `test/hns_10334_contest_values.c`(새)). 문서·도구 — `full-sync-seq-507.md`(새), `test-baseline-seq507.txt`(새), `verify_seq.sh` 기준 seq507, `RECHECK_BEFORE_COMPLETION.md` 111, `port_sequence.tsv` 507, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 507 74bff041 <scratchpad>/v`, 이식 전 테스트는 `$S/v/w`에 임시 `test/zz_hns_10334_pre.c`(지움).
- 게임 화면 확인: 하지 않았다(친구 mGBA — 콘테스트 4항목).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 508 #9892.

### 2026-10-29 — full-sync 묶음 72(seq 506 #10172) (클라우드 세션)

- 요청: 묶음 68과 같은 요청(502부터 순서대로). 이 세션은 여기서 멈춤(도감 단위 끝, 친구 문자 전달).
- 판단: 헤더 나누기. 충돌은 옮겨 가는 블록 안 HnS 1줄 → 새 헤더로. `[2]` 선언 크기·선언 이동은 9518~10172 사이 upstream 병합 커밋 몫이고 1.17.1과 같아 그대로. `gUnusedPokedexU8`는 HnS에서 이 커밋이 지우는 곳 말고 안 씀.
- 수정 파일: 커밋 `d4fc70b2`(`include/pokedex.h`, `include/pokedex_common.h`(새), `src/new_game.c`, `src/pokedex.c`, `src/pokedex_plus_hgss.c`). 문서 — `full-sync-seq-506.md`(새), `port_sequence.tsv` 506, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 병합본은 세션 임시 폴더 클론에서 먼저 빌드(같은 SHA1). `verify_seq.sh 506 bfce163d <scratchpad>/v`.
- 게임 화면 확인: 하지 않았다(새 후보 없음).
- 친구 문자: 세션 답변 문안 — 묶음 68~72 한 통. **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 507 #10334(`git -C ../pokeemerald-expansion-upstream log --all --oneline --grep='(#10334)'`).

### 2026-10-29 — full-sync 묶음 71(seq 505 #10184) (클라우드 세션)

- 요청: 묶음 68과 같은 요청(502부터 순서대로).
- 판단: 지워지는 7개는 HnS 검색 0·이식 전 ELF에도 없음. 충돌 1곳은 전처리 구조(upstream `#else` 자리에 HnS Lab_Frlg + `#if IS_FRLG`) → `#endif // !IS_FRLG`로 닫고 HnS 조건 그대로. 판정 기준 = 심볼·크기 같고 차이가 배치뿐(충족).
- 발견: SHA1이 달라 확인 → 비밀기지·컨테스트 등 타일셋 데이터 24개와 링커 중계 스텁 39개 위치만 바뀜. 처음 비교 스크립트가 4바이트 정렬만 봐서 BL 차이를 못 풀어 68개가 남아 보였고, 반 워드 단위로 고쳐 스텁·ARM 함수만 남음.
- 수정 파일: 커밋 `1b640f80`(`src/data/tilesets/graphics.h`). 문서·도구 — `full-sync-seq-505.md`(새), `dev_scripts/hns_verify/port/relocmp.py`(새), `dev_scripts/hns_verify/README.md` 1행, `port_sequence.tsv` 505, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 ELF는 세션 임시 폴더 클론 `b504`(`dda68a3f`)와 `verify_seq.sh`의 `$S/v/w`(`faf5cf81`) 둘 다로 비교.
- 게임 화면 확인: 하지 않았다(내용 같음).
- 친구 문자: 묶음 72 한 통에 포함 — **보냄**(2026-10-29 사용자 확인). 원래 문안(묶음 68~70과 함께).
- 다음 시작점: seq 506 #10172(병합본 `<scratchpad>/s506/`에 있음 — 세션이 바뀌면 다시 만들 것: `pokedex.h` 충돌은 upstream 쪽, `pokedex_common.h`는 upstream 파일 + `OBTAINABLE_DEX_COUNT` 1줄).

### 2026-10-29 — full-sync 묶음 70(seq 504 #9518, 재확인 110) (클라우드 세션)

- 요청: 묶음 68과 같은 요청(502부터 순서대로).
- 판단: 3-way 병합은 `pokedex_plus_hgss.c` 충돌 32곳 → upstream 결과에서 출발해 HnS hunk(이식 전 upstream 기반 → HnS, `NationalPokedexNumToSpeciesHGSS` 이름만 미리 바꿈)를 하나씩 붙임. fuzz 3은 `sExternalReturnCallback`를 스프라이트 템플릿 안에, 콜백 지우기를 통계 화면에 붙이는 등 틀려서 버리고 fuzz 0만 자동, 13개는 손으로. 요약 화면 도감 진입은 정적 함수가 있는 `pokedex.c`, 진화·폼 페이드는 `pokedex_plus_hgss.c`. 판정 기준 = HnS 변경 줄 집합과 최종 변경 줄 집합이 같음(차이 = 의도한 둘).
- 발견: (1) 공통 울음소리 이름 함수가 HGSS에도 60 px 글꼴 맞춤을 적용 → 한글 이름 모두 60 px 안(테스트로 고정). (2) ROM +16,576 B — 훅 구조라 원래 도감 경로가 링크에 남음(upstream 설계, 재확인 110). (3) 세이브 비교 WARN 1 = 도감 작업 변수 파일 이동.
- 수정 파일: 커밋 `dda68a3f`(`include/constants/pokemon.h`, `include/pokedex.h`, `include/pokedex_plus_hgss.h`, `src/pokedex.c`, `src/pokedex_plus_hgss.c`, `test/hns_9518_pokedex.c`(새)). 문서·도구 — `full-sync-seq-504.md`(새), `test-baseline-seq504.txt`(새), `dev_scripts/hns_verify/port/verify_seq.sh` 기준 목록 seq504로, `RECHECK_BEFORE_COMPLETION.md` 110, `port_sequence.tsv` 504, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 병합본은 먼저 세션 임시 폴더 클론 `b504`에서 빌드·테스트(저장소 검증과 겹치지 않게), 같은 클론에서 이식 전 코드 + 새 테스트도 확인. `verify_seq.sh 504 3b2694a1 <scratchpad>/v`.
- 게임 화면 확인: 하지 않았다(친구 mGBA — 도감 전 화면 6항목).
- 친구 문자: 묶음 72 한 통에 포함 — **보냄**(2026-10-29 사용자 확인). 원래 문안(묶음 68·69와 함께).
- 다음 시작점: seq 505 #10184.

### 2026-10-29 — full-sync 묶음 69(seq 503 #10561) (클라우드 세션)

- 요청: 묶음 68과 같은 요청(502부터 순서대로).
- 판단: 메가찌르호크 아이콘은 seq 500 이관에서 같은 결과 → 3-way 병합이 같은 변경으로 처리(충돌 0). 마휘핑 아이콘 주석 8줄만. 판정 기준 = ROM 바이트 같음(충족).
- 수정 파일: 커밋 `a5a0c700`(`src/data/graphics/pokemon.h` 주석 8줄). 문서 — `full-sync-seq-503.md`(새), `port_sequence.tsv` 503, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 503 0bf2156c <scratchpad>/v`.
- 게임 화면 확인: 하지 않았다(ROM 바이트 같음).
- 친구 문자: 묶음 72 한 통에 포함 — **보냄**(2026-10-29 사용자 확인). 원래 문안(묶음 68과 함께).
- 다음 시작점: seq 504 #9518.

### 2026-10-29 — full-sync 묶음 68(seq 502 #10116) (클라우드 세션)

- 요청: 사용자 "full-sync seq 502 #10116부터 port_sequence 순서대로 이어서 (목표 1.17.1)". upstream 사본은 `../pokeemerald-expansion-upstream`에 이미 있었음(태그 포함, 1.17.1 확인).
- 판단: HnS는 seq 500 이관에서 같은 INCGFX 결과. 3-way 충돌 1곳은 들여쓰기 차이뿐(HnS가 주석 줄 `//    `째 지워 켬) → upstream 줄로 맞춤(1.17.1 블록과 같음). 판정 기준 = ROM 바이트 같음(충족).
- 수정 파일: 커밋 `21825159`(`src/data/graphics/pokemon.h` 4줄 공백). 문서 — `full-sync-seq-502.md`(새), `port_sequence.tsv` 502, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. `verify_seq.sh 502 0718a603 <scratchpad>/v`(이전 클론 `$S/v/w`, SHA1 `5ffecc87…`).
- 게임 화면 확인: 하지 않았다(ROM 바이트 같음).
- 친구 문자: 묶음 72 한 통에 포함 — **보냄**(2026-10-29 사용자 확인). 원래 문안 단독 전달 안 함.
- 다음 시작점: seq 503 #10561(병합 미리 확인: 충돌 0, 마휘핑 주석 8줄), 그다음 504 #9518.

### 2026-10-29 — 세션 교체 준비(클라우드 세션)

- 요청: 사용자 "컨텍스트를 너무 오래 써서 새 세션을 파서 하려고".
- 한 일: 세션 임시 폴더에만 있던 이식 보조 스크립트를 `dev_scripts/hns_verify/port/`(`verify_seq.sh`·`dd.py`·`resolve2.py`)로 옮기고 README 1행, STATUS 현재 절에 새 세션 준비(upstream 사본·seq 순서·친구 문자 형식) 추가. 코드 변경 없음.
- 다음 시작점: seq 502 #10116(이식 전 커밋 `86b70c85`의 다음 커밋 = 이 커밋, 게임 코드 = `4358b753`).

### 2026-10-29 — full-sync 묶음 67(seq 501 #10036) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 501 시작해 혼자해도 되는거라면".
- 판단: upstream C·테스트 변경이 정규식 치환 하나임을 upstream 기반에서 확인(파일 차이 0) → HnS에 같은 치환(HnS 타일맵 59곳 포함). scaninc 3-way 충돌 0. 판정 기준 = ROM 바이트 같음(충족).
- 발견: 없음. 규칙 파일은 더 지울 것 없음(정리 도구 확인).
- 수정 파일: 커밋 `4358b753`(`src` 46파일·`test/compression/smol.c`·`tools/scaninc/scaninc.cpp`). 문서 — `full-sync-seq-501.md`(새), `RECHECK_BEFORE_COMPLETION.md` 109 보충, `port_sequence.tsv` 501, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이전 클론 `$S/w`는 `e56a58ef`로 갱신해 빌드(SHA1 `5ffecc87…`).
- 게임 화면 확인: 하지 않았다(ROM 바이트 같음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-29 사용자 확인).
- 다음 시작점: seq 502 #10116.

### 2026-10-28 — full-sync 묶음 66(seq 500 #9881, 재확인 109) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 500 시작해 혼자해도 되는거라면".
- 판단: upstream C 변경이 `migrate_incgfx.py`의 결과(손 고침 2파일)임을 upstream 기반에서 확인 → HnS도 깨끗한 내보내기 트리에서 HnS 규칙으로 스크립트를 돌리고 손 고침 패치를 덧붙임. 규칙 파일은 3-way 병합이 안 맞아 정리 도구(`prune_rules.py`)를 만들어 upstream 기반 결과 재현을 먼저 확인한 뒤 HnS에 적용. 판정 기준 = ROM 바이트 같음(충족).
- 발견: HnS preproc는 출력을 `CFile::printf`로 모으므로 upstream 새 `std::printf` 4곳을 멤버로(1.17.1과 같음). 재확인 106 매크로는 #9881에 없고 seq 516 #9986에 있음 → 정정. 모든 PNG를 빌드 때 변환하면서 libpng iCCP 도구 경고가 보여 warncheck에서 허용.
- 수정 파일: 커밋 `2bfd086c`(upstream 141파일 상당 + HnS C 소스 이관, 규칙 파일 2개, `dev_scripts/hns_verify/warncheck.sh`). 문서·도구 — `full-sync-seq-500.md`(새), `dev_scripts/hns_verify/incgfx/prune_rules.py`(새), `dev_scripts/hns_verify/README.md` 1행, `RECHECK_BEFORE_COMPLETION.md` 106 정정·109, `port_sequence.tsv` 500, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이전 클론 `$S/w`는 `04e2cfd6`로 갱신해 빌드(SHA1 `5ffecc87…`).
- 게임 화면 확인: 하지 않았다(ROM 바이트 같음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인). 친구 PC 빌드 확인 부탁 포함.
- 다음 시작점: seq 501 #10036.

### 2026-10-28 — full-sync 묶음 65(seq 499 #10401, 재확인 108) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 499 시작해 혼자해도 되는거라면".
- 판단: 충돌 0 병합. 라벨별 비교에서 매지컬리프가 달라 확인 → upstream이 PR 제목 밖에서 매지컬리프 잎도 새 매크로(`duration=22`, 원래 32)로 바꿔 잎이 타격보다 8프레임 먼저 닿음 → 매지컬리프는 원래 두 줄 유지(재확인 108). 나뭇잎·시드플레어 잎 대상 변화는 upstream 의도라 받음.
- 수정 파일: 커밋 `12f11105`(`asm/macros/battle_anim_script.inc`, `data/battle_anim_scripts.s`). 문서 — `full-sync-seq-499.md`(새), `RECHECK_BEFORE_COMPLETION.md` 108, `port_sequence.tsv` 499, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이전 클론 `$S/w`는 `99c7baeb`로 갱신해 빌드(SHA1 `88b276f6…` = 묶음 64 기록과 같음).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 500 #9881.

### 2026-10-28 — full-sync 묶음 64(seq 498 #10374, 재확인 107) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 498 시작해 혼자해도 되는거라면".
- 판단: 미래예지 애니는 HnS 형태 + 새 서브루틴 이름. 라벨별 비교로 동작 확인. 독압정 그래픽 변화는 HnS 설정을 따르는 upstream 의도라 받고 실기 후보로.
- 발견: 라벨별 비교가 0 차이인데 파도 팔레트 상수가 바뀌었어야 해서 확인 → 애니 스크립트 전처리에서 `TRUE` 미정의라 `#if`가 늘 거짓(upstream 결함, 1.17.1·master 같음) → C에서 설정 적용(재확인 107).
- 수정 파일: 커밋 `7c19730f`(upstream 5파일 + `src/battle_anim_water.c` HnS 보정). 문서 — `full-sync-seq-498.md`(새), `RECHECK_BEFORE_COMPLETION.md` 107, `port_sequence.tsv` 498, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 499 #10401.

### 2026-10-28 — full-sync 묶음 63(seq 497 #9924) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 497 시작해 혼자해도 되는거라면".
- 판단: 모래모으기는 HnS seq 428 결정대로 `call HealingEffect` 없이. 전기 연기 충돌은 upstream 쪽 + 빠진 매크로(pret#2290) 앞당김(재확인 106). ROM 크기가 바뀌어 라벨별 비교 도구를 만들어 확인.
- 발견: 첫 빌드 어셈블 오류(`create_electric_puff_sprite` 없음 — pret 합치기가 순서표 뒤쪽). 첫 비교는 ARM REL 재배치의 더할 값이 바이트 안에 있어 323개가 달라 보였고, `Call`(대문자) 줄을 펼치지 못해 악마의키스·치근거리기가 달라 보였음 → 고쳐서 4개만 남음(모두 upstream 수정).
- 수정 파일: 커밋 `9d35c02a`(`asm/macros/battle_anim_script.inc`, `data/battle_anim_scripts.s`). 문서·도구 — `full-sync-seq-497.md`(새), `dev_scripts/hns_verify/animcmp/`(새: `run.sh`·`flatten.py`·`dump.sh`·`cmp.py`), `dev_scripts/hns_verify/README.md` 1행, `RECHECK_BEFORE_COMPLETION.md` 106, `port_sequence.tsv` 497, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 비교 중간 파일은 scratchpad.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 498 #10374.

### 2026-10-28 — full-sync 묶음 62(seq 496 #9676) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 496 시작해 혼자해도 되는거라면".
- 판단: 매크로로 묶는 정리, 충돌 0, ROM 바이트 같음(이식 전 ROM과 `cmp` 0).
- 수정 파일: 커밋 `e254fc86`(`asm/macros/battle_anim_script.inc`, `data/battle_anim_scripts.s`). 문서 — `full-sync-seq-496.md`(새), `port_sequence.tsv` 496, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 필요 없음(ROM 같음).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인). 처음 준 짧은 문안은 규칙(ROM 기준 커밋·SHA1·빌드 환경, 빌드/자동 테스트/코드 대조/세이브/mGBA 구분)에서 빌드 환경·코드 대조·mGBA가 빠져 긴 문안으로 대체해 보냄.
- 다음 시작점: seq 497 #9924.

### 2026-10-28 — full-sync 묶음 61(seq 495 #9677) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 495 시작해 혼자해도 되는거라면".
- 판단: 값 같은 상수화. 처음 빌드 SHA1이 달라 확인 → 효과음 번호 13개는 같은 값, 싸라기눈 pan 0 → 63만 실제 변화(upstream 의도) — 이식 전 ROM과 1바이트 차이로 확인. 충돌은 HnS가 이미 지운 착탄 애니(HnS 형태), 옮겨 간 줄 1개는 1.17.1처럼 상수로.
- 수정 파일: 커밋 `2fdced80`(`data/battle_anim_scripts.s`, `include/constants/battle_anim.h`). 문서 — `full-sync-seq-495.md`(새), `port_sequence.tsv` 495, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 496 #9676.

### 2026-10-28 — full-sync 묶음 60(seq 494 #9641, 빠른 시작 끔) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 494 시작해 혼자해도 되는거라면".
- 판단: upstream은 릴리스 빌드에서만 꺼지는데 `make hns`는 릴리스 빌드가 아님 → 사용자 지침대로 HnS 설정에서 `ENABLE_QUICKSTART FALSE`(인트로 건너뜀·영문 기본 이름·타이틀 SELECT 조합과 겹침). 새 파일은 upstream blob 그대로.
- 발견: ROM 크기는 같은데 SHA1이 달라 확인 → 링커 중계 스텁 배치 순서만 바뀜(심볼·크기 같음), `quickstart.o`는 링크에서 버려짐. 처음 비교한 클론이 492 이전 코드여서 의미 없는 차이가 나왔다가, 494 이전 코드(`e4ade92a`)로 다시 비교.
- 수정 파일: 커밋 `44978ff2`(upstream 11파일, `include/config/quickstart.h` HnS 1줄 + 주석). 문서 — `full-sync-seq-494.md`(새), `port_sequence.tsv` 494, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 495 #9677.

### 2026-10-28 — full-sync 묶음 59(seq 492 #10640) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 492 시작해 혼자해도 되는거라면".
- 판단: 동작 같은 정리, 새 문장 0, 충돌 0, upstream 대조 차이 없음.
- 실수: 변환자재 한글 테스트 초안에서 기술 사용 문장을 팝업 뒤로 놓음(실제는 앞) → 고침.
- 수정 파일: 커밋 `8da1491c`(upstream 7파일 + `test/hns_10640_msg_display.c`(새)). 문서 — `full-sync-seq-492.md`(새), `test-baseline-seq492.txt`(새), `port_sequence.tsv` 492, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `a6b4d7b1`의 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 494 #9641.

### 2026-10-28 — full-sync 묶음 58(seq 491 #10630) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 491 시작해 혼자해도 되는거라면".
- 판단: 동작 같은 정리, 새 문장 0, 충돌 0. 지워지는 필드를 HnS 코드·테스트·한글 회귀 세트에서 검색 → 세트 1줄을 upstream 테스트와 같은 검사로.
- 실수: 배턴터치 한글 테스트 초안이 회복봉인 상태의 HP회복을 고르게 해서 테스트 기록 오류(선택 단계에서 막힘) → 발버둥 확인으로.
- 수정 파일: 커밋 `c311121f`(upstream 14파일 + `dev_scripts/hns_verify/kortests/sets/zz_hnspopup_mentalherb.c` 1줄 + `test/hns_10630_heal_block_embargo.c`(새)). 문서 — `full-sync-seq-491.md`(새), `test-baseline-seq491.txt`(새), `port_sequence.tsv` 491, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `e83c57fb`의 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 492 #10640.

### 2026-10-28 — full-sync 묶음 57(seq 490 #10593) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 490 시작해 혼자해도 되는거라면".
- 판단: 동작 같은 리팩터, 새 문장 0. 옮기기 전 함수를 upstream 이전 형태와 HnS 형태로 뽑아 비교해 HnS 줄 6종을 찾고 새 파일의 대응 함수에 다시 넣음. 불태우기 vs 점착은 동작 같은 upstream 형태로.
- 발견: 새 파일이 `gSaveblock3`를 몰라 첫 빌드 실패 → `load_save.h` include(`// HnS:`). `battle_util.h` 충돌은 HnS가 그 자리에 둔 열거형 3개 때문 → 유지.
- 수정 파일: 커밋 `98b25dbc`(upstream 9파일(새 3) + `test/hns_10593_set_effect.c`(새)). 문서 — `full-sync-seq-490.md`(새), `test-baseline-seq490.txt`(새), `port_sequence.tsv` 490, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `e7cb895f`의 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 491 #10630.

### 2026-10-28 — full-sync 묶음 56(seq 489 #10600) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 489 시작해 혼자해도 되는거라면".
- 판단: 새 문장 0, upstream 그대로. 충돌 1곳(`BattleStruct` 끝 HnS `removedScreens`). 저장된 상성 배율이 계산되지 않은 대상에 쓰일 경로가 있는지 확인(저장·사용 단계의 건너뜀 조건이 같음) + 전체 테스트로 확인.
- 실수: 한글 테스트 초안의 더블 지진 상대를 이상해씨(풀·독 — 지진 보통 효과)로 써서 FAIL → 치코리타로.
- 수정 파일: 커밋 `1f406399`(upstream 6파일 + `test/hns_10600_scrappy.c`(새)). 문서 — `full-sync-seq-489.md`(새), `test-baseline-seq489.txt`(새), `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `port_sequence.tsv` 489, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `74fc1c60`의 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 490 #10593.

### 2026-10-27 — full-sync 묶음 55(seq 488 #10595, 재확인 8v 해결·105) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 488 시작해 혼자해도 되는거라면".
- 판단: 새 문장 0. 명중 판정 순서 변화는 upstream이 본가(Showdown) 순서에 맞춘 것이라 그대로 받고 출력 변화로 기록. 빈 명령은 HnS 번호로(`UNUSED_40`·`41`). 옮겨진 다단 기술 코드에 HnS 3줄을 다시 얹음.
- 발견: (1) 한글 회귀 `HNS9714 2-04`가 FAIL → 새 `CancelerSubstitute`가 상대 필드 기술을 대타출동으로 막는 upstream 결함(압정류 4종), HnS 보정(재확인 105). (2) 같은 함수 루프가 `cv->battlerDef`로 건너뜀을 보는데, 흔들흔들댄스·일구다 등 9개 장면을 이식 전과 상태 비교해 차이 없음 → 그대로.
- 실수: 처음엔 루프 건 때문에 흔들흔들댄스가 대타출동을 뚫을 거라 추정했는데 실제로는 PASS(대상마다 판정). 초음파 대신 처음 쓴 이상한빛은 명중률 100이라 `hit: FALSE`가 안 먹어 테스트가 의미 없었음 → 초음파로. 결과 문서 초안의 삭제 줄 수(42·14)와 도희 이름을 upstream diff·트레이너 데이터로 고침.
- 수정 파일: 커밋 `daca9a9c`(upstream 7파일 + `test/hns_10595_substitute.c`(새)), `c03e1b92`(`src/battle_move_resolution.c`, 테스트). 문서 — `full-sync-seq-488.md`(새), `test-baseline-seq488.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 8v 해결·105, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행, `port_sequence.tsv` 488, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교·상태 비교 프로브는 scratchpad 클론 `05925d4a`와 작업 트리의 임시 `zz_probe_*` 테스트(커밋 안 함, 지움). 보정 필요성은 작업 트리에서 보정을 잠시 빼서 확인(복구).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-28 사용자 확인).
- 다음 시작점: seq 489 #10600.

### 2026-10-27 — full-sync 묶음 54(seq 486 #10566, 재확인 97 해결) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 486 시작해 혼자해도 되는거라면".
- 판단: 새 문장 0, 재확인 97은 미리 정해 둔 정리(보정 줄 삭제 + `HnS 10330` 확인)라 혼자 진행. 충돌 1곳(상수 정의 순서 → upstream).
- 발견: upstream 새 테스트 5개 중 영문 `NOT MESSAGE`만 보는 것은 HnS에서 늘 통과 — 같은 장면을 한글 문장으로 다시 검사(3개). 이식 전 코드도 같은 출력(HnS는 보정·다른 코드가 이미 막음). upstream 생존 검사를 잠시 빼서 테스트가 회귀를 잡는지 확인(5개 FAIL).
- 수정 파일: 커밋 `2ae2ad83`(upstream 4파일 + `src/battle_move_resolution.c` HnS 보정 삭제 + `test/hns_10566_spread.c`(새)). 문서 — `full-sync-seq-486.md`(새), `test-baseline-seq486.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 97 해결, `port_sequence.tsv` 486, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `00775c1f`의 `ZZ old` 사본, 생존 검사 제거 확인은 작업 트리에서 잠시 바꿨다 복구(둘 다 커밋 안 함).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-27 사용자 확인).
- 다음 시작점: seq 488 #10595.

### 2026-10-27 — full-sync 묶음 53(seq 485 #10488) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 485 시작해 혼자해도 되는거라면".
- 판단: 새 문장 0, 판정만 바뀌는 upstream 수정이라 그대로. 충돌 1곳(아이스바디 — HnS 문장 없음 형태 + 인자). HnS 고유 스크립트에 `datahpupdate` 없음 확인.
- 실수: 첫 아픔나누기 한글 테스트가 upstream처럼 양쪽 HP를 같게 둬서 HP가 안 바뀜 → 이식 전에도 PASS. 800/200으로 고쳐 이식 전 FAIL 확인.
- 수정 파일: 커밋 `312792d9`(upstream 8파일 + `test/hns_10488_assurance.c`(새)). 문서 — `full-sync-seq-485.md`(새), `test-baseline-seq485.txt`(새), `port_sequence.tsv` 485, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `9a6cb2a9`의 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-27 사용자 확인).
- 다음 시작점: seq 486 #10566.

### 2026-10-27 — full-sync 묶음 52(seq 394 #10268, 재확인 36 B) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 394 시작해 혼자해도 되는거라면".
- 판단: 재확인 36은 친구 결정 B(2026-10-26)라 새 질문 없음, 새 문장 0. 묶음 31 작업분 대신 지금 코드에 다시 3-way(7파일). upstream 대기 조건(`activeAbilityPopUps` 표시만)은 HnS 파티·가방 화면 뒤 남은 표시 때문에 끝나지 않을 수 있어 `IsBattlerPopUpSpriteLive`로 셈(재확인 104). `BattleScript_BerryReduceAnimation`의 HnS 주석을 upstream `waitabilitypopup`으로.
- 발견: upstream 애슈열매 팝업이 스크립트 배틀러(이미 다음 배틀러)에 뜸 — 한글 테스트로 확인, `BattleScript_ItemPopUp_Attacker`로(재확인 103). upstream `upcoming`도 같은 수정.
- 실수: 묶음 31 질문 문안의 열매 이름(캄라·이바·초나)과 "`COULDNTFULLYPROTECT` 토큰은 이미 `B_DEF`" — 실제는 랑사·애슈·미클, `B_SCR` + 배틀러 지정. 결과 문서에 정정. 이번 세션 초안에서도 애슈열매를 다른 이름으로 불렀다가 공식 명칭·HnS 도구 이름과 대조해 고침.
- 수정 파일: 커밋 `5fca546a`(`asm/macros/battle_script.inc`, `data/battle_scripts_1.s`, `include/battle_interface.h`, `src/battle_interface.c`, `src/battle_message.c`, `src/battle_move_resolution.c`, `src/battle_script_commands.c`, `test/battle/move_animations/all_anims.c`, `test/hns_10268_popup.c`(새)). 문서 — `full-sync-seq-394.md`(새), `test-baseline-seq394.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 36 해결·103·104, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 3행, `port_sequence.tsv` 394, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `73cdc0b8`의 `ZZ old` 사본, 애슈 보정 확인은 작업 트리에서 되돌렸다 복구(둘 다 커밋 안 함).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-27 사용자 확인).
- 다음 시작점: seq 485 #10488.

### 2026-10-26 — 묶음 51 검증(빌드·전체 테스트·한글 회귀·세이브) (클라우드 세션)

- 요청: 친구 메시지(사용자 전달) — 빌드, 전체 자동 테스트, 한글 회귀, 세이브 정적 비교 후 실기용 ROM 기준 커밋·SHA1·빌드 환경 보고.
- 결과: 정적 이식(`131f14ba`)이 한 번에 컴파일·경고 0. 전체 테스트에서 9세대 기본값을 전제한 upstream 테스트 6개의 상태가 바뀜(HnS `GEN_LATEST = GEN_CHAMPIONS`) → `WITH_CONFIG(…, GEN_9)` 고정. 실제로 사라진 PASS 0. 한글 테스트 8/8, 이식 전 0/8, 얼음 보정 필요성 확인. 세이브 PASS(WARN 4 — `CalculateMonStatsCont` 본문이 옛 함수와 기계어 같음 확인). 한글 회귀는 2-08 소금절이(의도)·1-11(마비 가중 난수의 러너 기본값) → 1-11 고정, 기대 555/652로 갱신, 다시 돌려 바이트 같음.
- 실수: 1차에 쓴 속이기 한글 테스트가 이식 전에도 PASS(`allowed: FALSE`는 기록에서 빼기만 함) — 발버둥 확인으로 고침. 1차 문서의 "한글 회귀 세트 `RNG_PARALYSIS` 사용 0"은 grep 출력이 30줄에서 잘려 놓친 것 — 실제 3곳(영향 없음), 문서 정정.
- 수정 파일: 커밋 `ba5922ac`(`test/battle/ability/unseen_fist.c`, `test/battle/move_effect/last_resort.c`, `test/test_test_runner.c`, `test/hns_10151_champions.c`, 한글 회귀 `zz_hns9680_endturn1.c`·`expected/summary.txt`·`summary.meta`). 문서 — `test-baseline-seq475.8.txt`(새), `full-sync-seq-475.5-475.8.md` 검증 절, `friend-reply-2026-10-26.md` 2차 검증, `RECHECK_BEFORE_COMPLETION.md` 92·99·101, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 표시, `port_sequence.tsv`, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교·얼음 보정 확인·한글 회귀 세트 단건 확인용 임시 파일은 커밋 안 함, 지움.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-26 사용자 확인).
- 다음 시작점: seq 394 #10268(재확인 36 B) → 485.

### 2026-10-26 — 친구 결정 반영: 묶음 51(seq 475.5·475.8), 재확인 92~95·36, 무용극장 (클라우드 세션)

- 요청: 사용자가 친구 메시지 전달("맞다 친구한테 온 메시지가 있어") — 재확인 92~95·99 결정(전부 A), 36 B 확인, 무용극장 조우곡 수정. **빌드·테스트·ROM·실기 금지, 정적 확인까지.**
- 판단: #10151은 파일별 3-way(45파일, 충돌 12파일 23곳). HnS가 뒤 형태를 가진 곳(선택 제한 함수, MoveEnd 대상 루프, #10426 union)은 1.17.1 함수·형태와 함수 단위로 비교해 #10151·#10282 차이만 얹음. 설정 파일은 HnS 값 그대로 두고 새 14줄만. 트림 실행 실패는 upstream이 쓰지 않는 `BELCHCANTUSE`로(친구 요청 "단계에 맞는 문장"). 무용극장은 HGSS `ScrCmd_StopBGM` 구현을 받아 보니 인자 무시·즉시 정지라 `playbgm` 한 줄로, 자동 조우곡은 선택 인자로 다섯 곳만 끔.
- 발견: (1) upstream #10151 얼음 카운트 결함(기술로 얼면 `freezeTurns = 2` → 다음 행동에 무조건 해동, 모든 설정) → HnS 0(재확인 101). (2) 마비 판정이 가중 난수로 바뀌어 `WITH_RNG(RNG_PARALYSIS, x)` 의미가 뒤집힘 — #10282가 upstream 테스트를 고쳤고 HnS 고유·한글 회귀 세트엔 사용 0. (3) 재확인 99·묶음 49 문서의 "1.17.0 기본값 = Champions"로 읽히는 표현을 정정(upstream `GEN_LATEST`는 `GEN_9`). (4) 재확인 36 B 승인은 저장소에 기록이 없었음 — 이번 답을 기록으로.
- 실수: 결과 문서 초안에 킬러스핀·암석액스를 다른 이름으로, 재확인 번호를 100(이미 묶음 50 해감액 행)으로 적었다가 데이터·표와 대조해 고침. 한글 테스트 초안의 쓰러짐 문장을 `기절했다`로 썼다가 HnS 문장(`쓰러졌다`)으로 고침.
- 수정 파일: 커밋 `131f14ba`(upstream #10151 45파일 + #10282 소스·테스트 + `include/constants/battle_util.h`·`src/battle_ai_main.c` + `test/hns_10151_champions.c`), `d0995087`(`src/pokemon_summary_screen.c`), `3ab91838`(`asm/macros/event.inc`, `data/maps/EcruteakCity_Theater_hns/scripts.inc`). 문서 — `FRIEND_REPLY_2026-10-26.md`(새), `full-sync-seq-475.5-475.8.md`(새), `friend-reply-2026-10-26.md`(새), `full-sync-seq-475.6-475.7.md`(녹화 배틀 메모·표현 정정), `RECHECK_BEFORE_COMPLETION.md` 36·92·93·94·95·99 결정, 101·102 새 행, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 5행, `port_sequence.tsv` 475.5·475.8, STATUS·SESSION_LOG.
- 검증: 정적 확인만(STATUS 현재 절). 빌드·자동 테스트·세이브 정적 비교·한글 회귀·음악 청취·mGBA **미실행**.
- 게임 화면 확인: 하지 않았다(친구가 새 ROM에서 직접 확인).
- 친구 문자: 세션 답변 문안 — **보냄**(2026-10-26 사용자 확인).
- 다음 시작점: 빌드 허용 시 이번 세 커밋 검증(STATUS 다음 할 일 2) → seq 394(36 B) → 485.

### 2026-10-26 — full-sync 묶음 50(seq 484 #10426) (클라우드 세션)

- 요청: 사용자 "ㅇㅇ 혼자할 수 있다면 ㄱㄱ"(484를 #10151 없이).
- 판단: 새 문장 0, 한글 문장은 이름 토큰만(정책 74), 화면 순서 변화는 일반 진행에 없는 휘적휘적포 하나라 혼자 진행. #10151의 `brokeProtect`(union 필드·5기술 줄·병합된 MULTISTRING 줄)만 빼고 upstream 그대로. 빈 명령 자리는 HnS 번호대로 `UNUSED_39`.
- 발견: 첫 전체 테스트에서 `Liquid Ooze HP loss from Leech Seed is blocked by Magic Guard`가 사라진 PASS → #10426이 `gEffectBattler`를 채우지 않는 upstream 결함, upstream master 합치기 `5340d262a4`의 한 줄을 받음(빼면 FAIL 2개 확인, 재확인 100). 힘흡수 흡수 경로가 `gBattleScripting.battler`를 따로 안 채우는 것도 의심했으나 클리어바디(능력 하락 없음)에서도 대상 이름 PASS. 휘적휘적포 순서는 이식 전 코드에서 화상 → 흡수임을 임시 테스트로 확인(지움) 뒤 한글 테스트로 고정.
- 실수: 결과 문서 초안에 페인트(Feint)를 속이기로, 이차원홀·이차원러시를 다른 이름으로, `genOneRecharge`를 잘못된 설명으로 적었다가 `moves_info.h`·`global.h`와 대조해 고침. 병합 중 `battle_scripts_1.s`의 빈 줄 하나가 빠진 것을 upstream 대조로 되돌림. 커밋 꼬리 줄에 모델 이름을 넣었다가 push 전 amend로 뺌(이전 push된 64개는 그대로 — STATUS 메모).
- 수정 파일: 커밋 `15b75297`(upstream 25파일 + `test/hns_10426_absorb.c`(새)). 문서 — `full-sync-seq-484.md`(새), `test-baseline-seq484.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 100, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `port_sequence.tsv` 484, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `989080a0`에서 효과 상수만 옛 이름으로 바꾼 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(새 질문 없음, 실기 4) — **보냄**(2026-10-26 사용자 확인).
- 다음 시작점: seq 485 #10488.

### 2026-10-25 — full-sync 묶음 49(건너뛴 seq 475.6·475.7 늦게, 475.5·475.8 보류) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 484 시작해 혼자해도 되는거라면".
- 발견: 484 #10426 3-way 중 HnS에 #10299 형태가 없음 → 순서표 475.5~475.8 적용 기록 빔(묶음 43이 476부터 시작). 소수 번호 seq 전체를 결과 문서와 대조해 다른 누락 없음 확인.
- 판단: 475.6 #10299(484 의존, kor=N)·475.7 #10310(테스트)은 혼자 가능해 적용. 475.5 #10151은 계획상 외부결정(Champions 설정 14개·새 문장 2개)이라 보류하고 친구 질문(재확인 99), 475.8 #10282는 그 설정을 쓰는 테스트라 함께 보류. 484는 #10151 없이도 맞출 수 있지만 순서 결정이라 사용자 확인 뒤로.
- 실수: 테스트 주석에 페이탈클로를 다른 이름으로, 재확인 99 초안에 기술 이름 5개를 비공식 표기로 적었다가 `moves_info.h`와 대조해 고침. 트라이어택 얼음 THEN 검사는 그 턴 해동 가능성 때문에 문장 검사만 남김.
- 수정 파일: 커밋 `28407e92`(upstream 9파일 + `test/hns_10299_random_effect.c`), `78571464`(`test/battle/ability/victory_star.c`). 문서 — `full-sync-seq-475.6-475.7.md`(새), `test-baseline-seq475.7.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 99, `port_sequence.tsv` 475.5~475.8, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `18a89793`에서 옛 난수 태그 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(질문 99) — **보냄**(2026-10-26 사용자 확인).
- 다음 시작점: 사용자 확인(484를 #10151 없이 진행할지) → seq 484 #10426.

### 2026-10-25 — full-sync 묶음 48(seq 482 #10362 + 483 #10431 + 493 #10714) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 482 시작해 혼자해도 되는거라면".
- 판단: 반감열매 순서는 친구 Q9(2026-10-04)로 이미 정해져 있어 혼자 진행. 482만이면 반감열매가 HP 바 뒤로 가는 중간 상태가 생겨 483을 같은 커밋으로, 전투 애니 끄기 옵션 회귀는 493을 앞당겨 막음. 486은 HnS seq 479 보정이 같은 역할이라 순서대로. 재확인 96 보정 3개를 하나씩 빼고 테스트 — (1)만 불필요해 upstream 형태로.
- 발견: 482 첫 전체 테스트에서 공생 전체기 반감열매 테스트가 사라진 PASS로 나옴 → 원인은 열매 애니 순서(슬롯 순서)뿐이고 upstream도 뒤 합치기 커밋에서 같은 두 줄을 바꿈 → 같은 갱신 + 친구가 유지하라고 한 동작을 새 순서로 확인하는 한글 테스트 추가. 483 스크립트의 `waitabilitypopup`은 394 보류 명령이라 어셈블 실패로 발견 → 뺌(재확인 36에 메모). 처음 커밋 메시지에 얼음몸 문장 삭제를 친구 결정으로 잘못 적어 push 전 amend로 고침.
- 수정 파일: 커밋 `e6b976e0`(27파일 — upstream 25 + `test/hns_10362_canceler.c`(새) + 한글 회귀 세트 `zz_hns9680_endturn2.c`), `50dcea2e`(공생 테스트, `kortests/expected/summary.txt`·`summary.meta`). 문서 — `full-sync-seq-482.md`(새), `test-baseline-seq482.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 8l 해결·36 메모·96 진행, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행, `port_sequence.tsv` 482·483·493, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `ec6cbcc5`에서 `ZZ old` 사본(커밋 안 함, 지움). 열매 문장 순서 확인용 임시 테스트도 지움.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(새 질문 없음, 실기 5) — **보냄**(2026-10-25 사용자 확인).
- 다음 시작점: seq 484 #10426.

### 2026-10-25 — full-sync 묶음 47(seq 481 #10326 + 487 #10586) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 481 시작해 혼자해도 되는거라면".
- 판단: kor=N 리팩터라 혼자 진행. 48파일 → 파일별 3-way 병합, 충돌 37곳은 upstream master(둘 다 들어간 형태)를 기준으로 HnS 뒤쪽 형태 유지. 병합 뒤 변경 줄 대조로 정렬 실수 2줄(일렉트릭메이커·하드론엔진의 옛 상수) 발견·수정. 테스트 작성 중 Teraform Zero 결함 발견(보정, 재확인 98). `B_TERRAIN_BG_CHANGE = TRUE`라 같은 단위 #10586을 앞당김. AI 테스트 1개 `KNOWN_FAILING_PASSING`은 upstream 테스트 파일을 건드리지 않고 기록만.
- 수정 파일: 커밋 `15bb0685`(49파일 — upstream 46 + `src/battle_util2.c`(#10586) + `test/battle/ai/values_moves_over_splash.c`(upstream `can_use_all_moves.c` 자리) + `test/hns_10326_terrain.c`(새) + 한글 회귀 세트 `zz_hns9717_k1_ee.c` 이름). 문서 — `full-sync-seq-481.md`(새), `test-baseline-seq481.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 98, `port_sequence.tsv` 481·487, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `588d3ea1`에서 옛 상수로 바꾼 `ZZ old` 사본(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(새 질문 없음, 실기 4) — **보냄**(2026-10-25 사용자 확인).
- 다음 시작점: seq 482 #10362.

### 2026-10-25 — full-sync 묶음 46(seq 479 #10330) (클라우드 세션)

- 요청: 사용자 "seq 479 #10330(Adjust TargetFailure)부터 이어서" — 문서·git log 대조, STATUS 검증 절차대로.
- 판단: 2파일 게임 코드 리팩터라 upstream 전·후 파일로 3-way 병합(`git merge-file`), 충돌 4곳 손으로(HnS `checkUserFailure`·`GetPartnerBattler` 유지, HnS에서 위치가 다른 꿈먹기 함수 삭제, 반사 블록 삭제). 결과 함수 영역이 upstream과 같음을 diff로 확인. upstream이 지운 "쓰러진 대상" 분기를 upstream master와 비교해 #10566(seq 486)에서야 다시 걸러짐을 확인 → 사이 구간 회귀 후보 6개를 한글 테스트로 → 쓰러진 고스트 무효 문장 1개만 실제 FAIL → HnS 보정(재확인 97).
- 수정 파일: 커밋 `d1e2dcae`(`include/constants/battle_move_resolution.h`, `src/battle_move_resolution.c`, `test/hns_10330_target_failure.c`(새)). 문서 — `full-sync-seq-479.md`(새), `test-baseline-seq479.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 97, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행, `port_sequence.tsv` 479, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 scratchpad 클론 `7b2c0b9e`에서 임시 이름으로(커밋 안 함, 지움). 이 컨테이너의 클론 ROM SHA1이 seq 478 기록과 같아 빌드 재현 확인.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(새 질문 없음, 실기 3) — **보냄**(2026-10-25 사용자 확인).
- 다음 시작점: seq 481 #10326.

### 2026-10-25 — full-sync 묶음 45(seq 478 #10300 + 480 #10365) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 478 시작해 혼자해도 되는거라면".
- 판단: 분류 enum 앞에 `NONE`이 들어가 번호가 밀리는 것을 먼저 점검 — 분류 아이콘 애니 표가 번호로 골라 upstream 그 시점 표가 어긋남 → 같은 단위 #10365(seq 480)을 앞당김. 나머지는 upstream대로 손 병합(`git apply --reject` 뒤 거부 hunk 손으로). HnS `optionStyle` 조건·프레젠트 회복 반짝임 유지.
- 발견·수정(upstream 결함 3개, 재확인 96): 프레젠트 회복이 회복하지 않음(`attackcanceler`가 스크립트를 덮어씀 → 하위 스크립트 실행), 동적 타입 초기화가 지워져 호출 기술이 앞 타입을 이어받음(초기화 유지), 동적 분류가 스마트 AI 턴에만 지워짐(행동마다 초기화). 회복 추첨의 지난 위력은 #10362(seq 482) 한 줄 앞당김. 세 보정과 그 한 줄은 각각 빼고 돌려 해당 테스트가 FAIL함을 확인.
- 실수: 짓궂은마음 테스트에 처음 깜까미(고스트)를 써서 몸통박치기가 안 맞아 엉뚱한 FAIL → 니로우로 바꿈.
- 수정 파일: 커밋 `00ff6d5a`(스크립트, 매크로, 헤더 4, AI 2, 애니, `battle_main.c`, `battle_move_resolution.c`, `battle_script_commands.c`, `battle_util.c`, Z기술, 기술 효과 표, 요약 화면, `test/hns_heal_sparkle.c` 주석, `test/hns_10300_category.c`). 문서 — `full-sync-seq-478.md`(새), `test-baseline-seq478.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 96, `port_sequence.tsv` 478·480·482, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 클론 `014ea81b`에서 임시 이름으로(커밋 안 함, 지움). 보정 확인용으로 고친 파일은 백업에서 원복(`grep` 확인).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 묶음 43·44·45 합쳐 보냄(사용자 확인). 다음 seq는 새 세션에서 — 검증 절차를 STATUS 현재 절에 명령으로 정리(이 세션의 임시 스크립트는 남지 않음).
- 다음 시작점: seq 479 #10330.

### 2026-10-25 — full-sync 묶음 44(seq 477 #10311) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 477 시작해 혼자해도 되는거라면".
- 판단: `end2` → `end` 기계적 치환(43곳)과 라벨 이름, 명령 표·enum 정리(HnS `UNUSED_39` 이미 있음). 실패 턴 4개 스크립트가 전체 MoveEnd로 끝나는 건 upstream 그대로 — 새 테스트로 이식 전과 비교해 분함의발구르기 2배만 달라짐을 확인. 아레나 기술 점수는 upstream 루프가 공격자 자신을 세어 점수가 바뀌는 것을 코드에서 발견 → 이식 전 점수 유지(HnS 적응) + 친구 질문(재확인 95).
- 수정 파일: 커밋 `63b6a114`(스크립트 2, 매크로, 헤더 3, `battle_arena.c`, `battle_main.c`, `battle_move_resolution.c`, `battle_script_commands.c`, 튜토리얼 문서, `test/hns_10311_end.c`). 문서 — `full-sync-seq-477.md`(새), `test-baseline-seq477.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 95, `port_sequence.tsv` 477, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 클론 `a8f6dfb8`에서 임시 이름으로(커밋 안 함, 지움).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 묶음 43+44 합쳐서(세션 답변).
- 다음 시작점: seq 478 #10300.

### 2026-10-25 — full-sync 묶음 43(seq 476 #10220) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 476 시작해 혼자해도 되는거라면".
- 판단: 게임 코드만 바꾸는 리팩터(kor=N, 테스트 변경 없음) — 15파일 손으로. HnS 고유 코드가 지워지는 명령·라벨을 쓰지 않음을 확인. 대미지 문맥에 HnS `baseMove`(#10616) 유지, 잠자기는 사용자 기준 유지. 재확인 32의 `cv->moveEffect` 항목을 후속 커밋으로 맞춤.
- 실수·수정: `Cmd_damagecalc`를 지울 때 끝 위치를 앞쪽 함수 선언에서 잡아 파일 일부가 중복된 것을 빌드 오류로 발견 → 그 파일만 HEAD로 되돌려 다시 적용(최종 diff 줄 수가 upstream과 같음).
- 수정 파일: 커밋 `84d0b6f8`·`0fed230b`. 문서 — `full-sync-seq-476.md`(새), `test-baseline-seq476.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 32, `port_sequence.tsv` 476, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 이식 전 비교는 클론 `63f94554`에서 임시 이름으로(커밋 안 함).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 476은 화면 변화 없음 — 다음 묶음과 합쳐도 됨.
- 다음 시작점: seq 477 #10311.

### 2026-10-25 — full-sync 묶음 42(seq 475 #9777) (클라우드 세션)

- 요청: 사용자 "혼자할 수 있는 것이라면 ㄱㄱ"(seq 475 진행).
- 판단: 9/19·20 선별 이식분이 많아 hunk마다 HnS와 대조(스크립트 라벨 52개 블록 비교, 코드 줄 대조) 뒤 남은 것만. 친구가 이미 정한 것(회복 문장 삭제 Q3~Q5, 능력 상승 열매 팝업 Q6 A안, 8zb)은 적용, 친구 결정과 부딪히는 것(주눅구슬 도구 이름 — 결정 7, 맹독·화염구슬 — "정상")은 HnS 유지 + 질문 93·94. 기존 문자열 영문 변경은 한글 유지(정책), 토큰 변경 1개만. 방어 우회는 HnS의 #10389 형태에 맞춰 조건 보완, upstream이 안 정하는 이름·팝업 도구를 HnS에서 정함.
- 수정 파일: 커밋 `5cd8e493`(결과 문서 참조). 문서 — `full-sync-seq-475.md`(새), `test-baseline-seq475.txt`(새), `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 15행, `RECHECK_BEFORE_COMPLETION.md` 8k·8zb·8o·89(2) 해결·93·94 새, `port_sequence.tsv` 475, STATUS·SESSION_LOG. 한글 회귀 세트 7파일(`dev_scripts/hns_verify/kortests/sets`) — 지운 회복 문장 37줄을 같은 자리 회복 애니 검사로.
- 발견: 테스트 작성 실수 2(치리열매 HP 조건, 고스트 상대 몸통박치기) — 고친 뒤 PASS. 회복 문장 줄을 단순 삭제하면 K7-01이 거짓 PASS가 되는 것을 확인해 애니 검사로 바꿈.
- 검증: STATUS 현재 절. 이식 전 비교는 클론 `c96eea27`에서 임시 이름으로(커밋 안 함).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 묶음 42 문안(ROM SHA1 `819b0d9e…`, 질문 93·94) — **보냄**(2026-10-25 사용자 확인).
- 다음 시작점: seq 476.

### 2026-10-25 — 친구 답 10-25: 조우곡 25개 / 설명 글꼴 방어 (클라우드 세션)

- 요청: 사용자가 친구 메시지를 붙여 줌(원문 `docs/friend-handoff/FRIEND_REPLY_2026-10-25.md`). 조우곡은 표시 클래스 기준으로 25개 엔트리 `Music`만, 재확인 91 A안(설명 5곳만 실제 폭이 줄 때만 다른 글꼴). 조우곡·글꼴 별도 커밋, mGBA는 친구.
- 판단: 조우곡은 원본 `.party`·생성 헤더·ROM 바이트 3단계 비교로 다른 필드 보존 확인. 테스트 러너는 실제 트레이너 표를 못 쓰고 에뮬레이터도 없어 음악 흐름은 코드 추적만(청취 아님으로 기록). 글꼴은 공통 함수를 건드리지 않고 설명 전용 함수를 새로 둠. 요약 화면 설명이 x=6부터 찍히는 것을 반영해 154로 재면 영문 콘테스트 설명 20개가 바뀌어 범위 밖 화면 변화라 되돌리고 질문(재확인 92)으로.
- 수정 파일: 커밋 표(결과 문서 0절). 문서 — 원문, `results/bgm-font-2026-10-25.md`(새), `RECHECK_BEFORE_COMPLETION.md` 91 해결·92 새, `trainer-class-2026-10-11/README.md` 10절, `egg-move-bgm-2026-10-24.md` 2.4 메모, `test-baseline-bgmfont.txt`(새), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절. 임시 측정 테스트는 커밋하지 않고 지움.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(새 ROM SHA1 `d58ccdf8…`, 질문 92) — **보냄**(2026-10-25 사용자 확인).
- 다음 시작점: 친구 답, 또는 seq 475 #9777.

### 2026-10-25 — full-sync 묶음 41(seq 470~474) (클라우드 세션)

- 요청: 사용자 "ㅇㅋㅇㅋ 가자"(seq 470 #9939와 같은 단위 진행).
- 판단: 470·471·471.5·474를 한 단위(`U-accuracy-9939`)로, 472는 이미 적용, 473은 데이터 2칸. 빗나감 한글 문장은 친구 결정 D1 그대로(이름 토큰만 B_DEF/B_SCR — 정책 74). HnS 방어 애니(10-24b A안)·트레이너 슬라이드 함수명 유지. 미래예지 착탄 HnS 분기는 upstream 형태로 정리. `hit: FALSE`는 명중 100 미만에서만 고정돼 테스트에 반짝가루. 475 #9777은 한글 문장이 많아 다음 묶음으로 끊음.
- 수정 파일: 커밋 표(결과 문서). 문서 — `full-sync-seq-470-474.md`(새), `test-baseline-seq474.txt`(새), `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 7행, `RECHECK_BEFORE_COMPLETION.md` 8y·8z·45 해결·27·43, `port_sequence.tsv` 470~474, STATUS·SESSION_LOG.
- 발견·수정: 471.5에서 손본 멀티 트레이너 슬라이드 테스트가 연속 `NOT` 두 줄로 INVALID → `NONE_OF`(`0f1284db`).
- 검증: STATUS 현재 절. 임시 테스트(이식 전 동작 확인, 미래예지+구멍파기)는 커밋하지 않고 지움.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 묶음 40·41 합본 문안(ROM SHA1 `841971fc…`, 화면 변화 7, 실기 후보 5, 질문 없음) — **보냄**(2026-10-25 사용자 확인).
- 다음 시작점: seq 475 #9777.

### 2026-10-24 — full-sync 묶음 40(seq 469 #9916) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 469 시작해 나 혼자 할 수 있는 것이라면 말이야".
- 판단: 11파일 중 5개 그대로, 6개 손으로(HnS 구조체 필드·명령 번호 자리·대상별 루프). 통찰 한글 문장은 이름 토큰만(정책 74). upstream 통찰·점착 테스트가 영어 `MESSAGE`라 한글 문장 테스트를 새로 넣고 이식 전 클론에서도 돌려 출력이 같음을 확인. 470 #9939는 XL이라 다음 세션.
- 수정 파일: 커밋 `f1d4a9a6` — 결과 문서 참조. 문서 — `full-sync-seq-469.md`(새), `test-baseline-seq469.txt`(새), `port_sequence.tsv` 469, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 아직(다음 묶음과 합쳐도 됨).
- 다음 시작점: seq 470 #9939.

### 2026-10-24 — 친구 답 10-24b: 회복·방어 애니 / 설명 글꼴 / 스마트 테라 + AI 테라 설정 / 화학의힘 (클라우드 세션)

- 요청: 사용자가 친구 메시지를 붙여 줌(원문 `docs/friend-handoff/FRIEND_REPLY_2026-10-24b.md`). 428·441·444 A안, 스마트 테라 이식 + AI 트레이너 테라 허용 설정(HnS OFF, 파트너 포함), 레드 테라 지정 해제, 화학의힘, 솔라빔 실기 기대 정정. 작업 단위별 커밋.
- 판단: AI 여부는 "플레이어 반대편"이 아니라 컨트롤러(`BattlerHasAi`)로 — 테스트 스크립트 입력 상대(녹화 컨트롤러)·통신·플레이어는 막지 않음. 테스트 전용 예외는 만들지 않음(기본 OFF에서 AI 상대 테라 upstream 테스트 4개 FAIL은 의도, ON 빌드로 따로 확인). 회복 반짝임 대상은 upstream `BS_ATTACKER` 대신 `BS_TARGET`(프레젠트). 처음에 회복·태만함·회복지령 애니 반짝임도 지웠다가 공통 경로가 아님을 테스트로 알고 되돌림. 방어 애니는 HnS 문장 경로(`gMissStringIds`) 유지한 전용 스크립트. 설명 글꼴은 세션 임시 측정으로 영문/한글 구분 — 한글 NARROWER 11 px 문제는 질문(재확인 91).
- 수정 파일: 결과 문서 커밋 표. 문서 — 원문, `ai-tera-anim-font-2026-10-24b.md`(새), `RECHECK_BEFORE_COMPLETION.md` 86·89·90·91, `full-sync-seq-423-431.md` 솔라빔, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `test-baseline-seq468c.txt`(새), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(질문 91, 실기 6, ROM SHA1 `ce168c03…`) — **보냄**(2026-10-24 사용자 확인).
- 다음 시작점: 친구 답, 또는 seq 469 #9916.

### 2026-10-24 — 친구 요청: 알기술 전수·트레이너 조우 BGM·목호 패배 장면 음악 (클라우드 세션)

- 요청: 사용자가 친구 메시지를 붙여 줌(원문 `docs/friend-handoff/FRIEND_REPLY_2026-10-24.md`). 재확인 79 결정 반영, HnS 트레이너 조우곡을 HGSS 클래스 표와 대조해 틀린 것만 고치기, 목호 패배 뒤 문 열림에 `MUS_HG_ENCOUNTER_GIRL_1`. 기존 작업 브랜치에서 필요한 부분만, mGBA는 친구.
- 판단: 알기술은 upstream `TransferEggMovesFromBoxmonToBoxmon` 모양(가르치는 쪽 순서, 빈 칸만)에 HnS 맡길 때마다·향로 베이비 목록을 얹음. upstream 테스트는 Gen 3 학습표 때문에 ASSUME에서 멈추므로 새 게임 기본값(현대 기술)을 켠 HnS 테스트 9개를 새로 씀(이전 코드에서 4개 FAIL로 규칙 차이를 잡는 것 확인). BGM은 pokeheartgold `field_bgm.c` 표로 651명 대조, 동작 클래스가 있는 트레이너는 10-10b 결정상 HnS 의도라 고치지 않고 질문. 목호 장면은 `playbgm …, FALSE`(저장 안 함)로 전당 워프 때 원래 맵 곡으로 돌아가는 것을 코드로 추적.
- 수정 파일: `src/daycare.c`, `test/hns_daycare_egg_moves.c`(새), `src/data/trainers_hns.party`, `data/maps/PokemonLeague_ChampionsRoom_hns/scripts.inc`. 문서 — 원문, `results/egg-move-bgm-2026-10-24.md`(새), `RECHECK_BEFORE_COMPLETION.md` 79 해결·정정, `full-sync-seq-366-375.md` 정정, `test-baseline-seq468b.txt`(새), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 세션 답변 문안(질문 2·실기 3, ROM SHA1 `9d319c09…`) — **보냄**(2026-10-24 사용자 확인).
- 다음 시작점: 친구 답, 또는 seq 469 #9916.

### 2026-10-24 — full-sync 묶음 39(seq 466~468) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시의 연속.
- 판단: 466은 hunk 절반이 HnS와 달라, upstream 전·후 파일을 함수 단위로 짝지어 같은 줄만 바꾸는 방식(세션 임시 스크립트 `b41/funcmap.py`·`apply.py`)으로 옮기고, 전역 대상을 바꾼 뒤 `cv`를 읽는 곳을 따로 찾아 맞춤. 468은 HnS `GetDynamicMoveType` 시그니처 유지. 469 #9916은 한글 문장 토큰·여러 파일 충돌이라 다음 세션으로.
- 수정 파일: 커밋별 — `full-sync-seq-466-468.md` 커밋 표. 문서 — `full-sync-seq-466-468.md`(새), `test-baseline-seq468.txt`(새), `port_sequence.tsv` 466~468, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 묶음 32~39 합본 — **보냄**(2026-10-24 사용자 확인). 처음 문안에서 빠진 #10434 동작 변화·묶음 36 실기 2개를 사용자 질문 뒤 보충한 판으로 보냄.
- 다음 시작점: seq 469 #9916.

### 2026-10-24 — full-sync 묶음 38(seq 446~465 + 167 #9819, 452 앞당김) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시의 연속.
- 판단: 167은 재확인 7대로 #10548 바로 앞. #10459의 회귀는 upstream #10634를 바로 뒤로 앞당김(선례). 448·450·457은 9/15 선별 이식분으로 게임 코드가 이미 있음, 455는 HnS 형태에 해당 경로 없음, 449는 디버그 메뉴 제외(재확인 87). 461은 한글 파일 표기만(바이트 같음 확인). 465는 1.17.0 최종형으로 — 마지막 상대 KO 때 능력 변화가 생기는 것을 세션 임시 테스트로 확인해 메시지 표에 기록.
- 수정 파일: 커밋별 — `full-sync-seq-446-465.md` 커밋 표. 문서 — `full-sync-seq-446-465.md`(새), `test-baseline-seq465.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 7 해결·27·32 진행, `port_sequence.tsv` 167·446~465, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `dev_scripts/hns_verify/kortests/expected/summary.txt`·`summary.meta`(FAILED 줄 모양), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로.
- 다음 시작점: seq 466 #9859(STATUS 다음 할 일 3의 방법).

### 2026-10-24 — full-sync 묶음 37(seq 434~445, 441 일부, 444 보류) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시의 연속.
- 판단: 434·434.5는 9/15 선별 이식분 위에 남은 것만. 439 한글 3문장은 이름 토큰만(정책 74). 441의 방어함 애니는 연출·템포라 질문, 반복 범위 hunk는 HnS 구조상 해당 없음. 444는 세션 임시 테스트로 한글 설명 폭을 재 보니 92개가 글꼴이 바뀌어 질문(테스트 파일은 지움). 440 이름 변경으로 한글 회귀 세트 1파일이 컴파일되지 않아 필드 이름만 맞춤.
- 수정 파일: 커밋별 — `full-sync-seq-434-445.md` 커밋 표. 문서 — `full-sync-seq-434-445.md`(새), `test-baseline-seq445.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 90 새, `port_sequence.tsv` 434~445, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 4행, `dev_scripts/hns_verify/kortests/sets/zz_hns9168_k1_berry.c`(필드 이름), STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로.
- 다음 시작점: 167 #9819 → 446 #10548.

### 2026-10-24 — full-sync 묶음 36(seq 423~431 + #10440·#10466 앞당김, 428 보류) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시의 연속.
- 판단: 423은 upstream 회귀 2개를 낳아 432·436을 바로 앞당김(선례). 426·430·431은 9/15 선별 이식분으로 게임 코드가 이미 있음. 428은 9/15 이식 때 회복 반짝임이 반만 들어온 상태를 발견 — 연출·템포 문제라 친구 질문(89(3))으로 보류.
- 수정 파일: 커밋별 — `full-sync-seq-423-431.md` 커밋 표. 문서 — `full-sync-seq-423-431.md`(새), `test-baseline-seq431.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 89 새, `port_sequence.tsv` 423~432·436, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로.
- 다음 시작점: seq 434 #8647(테스트·죽은 함수만).

### 2026-10-24 — full-sync 묶음 35(seq 407~420 + #10407 앞당김, 416 적용 안 함) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시("혼자 할 수 있는 건 다 끝내고 보고는 마지막에 한 번에")의 연속.
- 판단: 413은 재확인 8n, 420은 재확인 31 방침대로. 409는 팝업 글자 그리는 방식이 바뀌어 처음엔 친구 확인 대상으로 봤으나, 팝업 그림 색·글리프 줄을 분석해 HnS 데이터는 이전과 같은 픽셀임을 확인하고 적용(실기 후보로 남김). 416은 HnS HGSS 도감 한글 전역 문자열 때문에 적용 안 함. #9335 뒤 `updatemoneybox` 회귀 → #10407 앞당김. #10384는 upstream 중간형에 자속 결함이 있어 최종형으로.
- 수정 파일: 커밋별 — `full-sync-seq-407-420.md` 커밋 표(HnS 맵 스크립트 10파일은 417 인자만). 문서 — `full-sync-seq-407-420.md`(새), `test-baseline-seq420.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 8n 해결·31 진행·88 새, `port_sequence.tsv` 407~422, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로.
- 다음 시작점: seq 423 #10404(+ #10440·#10466 앞당김).

### 2026-10-23 — full-sync 묶음 34(seq 401·403·404·406 + #10320 앞당김) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시("혼자 할 수 있는 건 다 끝내고 보고는 마지막에 한 번에")의 연속.
- 판단: 401 리팩터, 403은 재확인 8s 방침(이로치 HnS 줄 보존) + 이식 전 동작 유지 적응, 404는 대상 줄 없음, 406은 2026-09-16 사용자 결정(메가 울음소리 되돌림)대로 적용 안 함 → 모두 혼자 가능. #9970 뒤 givemon 지정 기술 PP 0 회귀 → #10320 앞당김(선례).
- 방법: 403은 세션 임시 클론에서 편집 → 저장소에 옮겨 빌드 → givemon·createmon·랜덤 몬 테스트 → HnS 테스트 2개(보정을 빼면 INVALID·FAIL 확인) → 전체 검증.
- 수정 파일: `c9cb789a`(114파일), `e01cf28b`(10파일 + 새 `test/hns_givemon_template.c`), `5fba1e7d`(2파일). 문서 — `full-sync-seq-401-406.md`(새), `test-baseline-seq403.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 8s 진행·8zb·87 새, `port_sequence.tsv` 401·403·404·406·410, STATUS·SESSION_LOG.
- 실수: 문서 작업 중 `pkill -f rev`로 멈춘 명령을 끄려다 셸 자신까지 끊음(파일 영향 없음, 다시 확인함).
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로.
- 다음 시작점: seq 407 #10293.

### 2026-10-23 — full-sync 묶음 33(seq 400 #9440 + #10463 앞당김) (클라우드 세션, 사용자 취침 중)

- 요청: 묶음 32 때 지시("혼자 할 수 있는 건 다 끝내고 보고는 마지막에 한 번에")의 연속.
- 판단: #9440은 재확인 51에 방침이 있어 혼자 가능 범위로 진행. 이식 중 #9440만으로는 트레이너 테라·다이맥스가 꺼지는 upstream 회귀 발견 → #10463 앞당김. #10463의 스마트 테라 규칙은 동작 변화라 HnS는 이전 규칙 유지(친구 선택 질문 86).
- 방법: 세션 임시 클론에서 이식 → 트레이너 1,832마리 파티 덤프 비교 프로브(이식 전·후) → 클론 전체 테스트·한글 회귀 → 저장소로 옮겨 커밋(소스 같음 확인).
- 수정 파일: `0e85395c`(14파일 + 새 `src/trainer_util.c`·`include/trainer_util.h`), `6029378d`(7파일). 문서 — `full-sync-seq-400.md`(새), `test-baseline-seq400.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 51 진행·86 새, `port_sequence.tsv` 400·438, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로.
- 다음 시작점: seq 401 #10179.

### 2026-10-23 — full-sync 묶음 32(seq 396~399) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 혼자 되는지 보자" → 사전 분석(재확인 대조, 혼자 가능) → "ㄱㄱ, 혼자 할 수 있는 건 다 끝내고 보고 메시지는 마지막에 한 번에, 자러 간다".
- 적용: 396 테스트만(코드 이미 있음), 397 디버그 목록 손 맞춤, 398 `sprite.c` 손, 399 테스트만.
- 수정 파일: 커밋별 — `full-sync-seq-396-399.md` 커밋 표. 문서 — `full-sync-seq-396-399.md`(새), `test-baseline-seq399.txt`(새), `port_sequence.tsv` 396~399, STATUS·SESSION_LOG.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 마지막에 합본으로(사용자 지시).
- 다음 시작점: seq 400 #9440.

### 2026-10-23 — full-sync 묶음 31(seq 392·393·395, 394 보류) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 혼자 되는지 보자" → 사전 분석(392~395 혼자 가능으로 보고) → "ㄱㄱ".
- 적용: 392는 게임 코드가 이미 있어 테스트·튜토리얼만, 393 거부 3 손 맞춤, 395는 HnS가 이미 같은 형태.
- **실수·정정:** 394 #10268 적용 중 `BS_DestroyItemPopup` 거부 hunk에서 재확인 36(친구 요청 10-09 팝업 수정, seq 394 때 결정)을 확인. 사전 분석에서 놓친 것이다. 커밋 전에 되돌리고(`git apply -R`, 세션 임시 `b32/10268-wip.patch` 보관) 친구 질문으로 돌림.
- 수정 파일: 커밋 `c9340152`(2파일), `a512bb9b`(3파일). 문서 — `full-sync-seq-392-395.md`(새), `test-baseline-seq393.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 36 진행 메모, `port_sequence.tsv` 392~395, STATUS·SESSION_LOG.
- 결정: 메인 — 394 보류(친구 결정 사항이라 적용 전 보고), 395 변경 없음.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 1개(재확인 36 팝업 대기, A 유지 / B upstream), 실기 1개. 내용은 `full-sync-seq-392-395.md`와 같다).
- 다음 시작점: 친구 답(36) 뒤 394, 또는 seq 396 #10258.

### 2026-10-23 — full-sync 묶음 30(seq 387~391 + #10747 앞당김) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 혼자 되는지 보자" → 사전 분석(전부 혼자 가능, #10747 앞당김 필요) → "ㄱㄱ".
- 적용: 387 거부 2(INCBIN 경로) 손, 388 깨끗, 523 #10747 한 줄, 390 거부 4(chooseboxmon 이미 있음·`UIEndTask` 1.17.0 최종형·요약 화면 선언/문구 표) 손, 391은 게임 코드가 이미 있어 테스트만(패치가 `AI_HPAware`에 잘못 붙인 덩어리 되돌림).
- 수정 파일: 커밋별 — `full-sync-seq-387-391.md` 커밋 표. 문서 — `full-sync-seq-387-391.md`(새), `test-baseline-seq391.txt`(새), `port_sequence.tsv` 387·388·390·391·523, STATUS·SESSION_LOG.
- 결정(메인, 사용자 위임 범위): `C_HIDE_CONTEST_DATA` FALSE 유지, #10747 앞당김, `UIEndTask` 1.17.0 최종형.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 없음, 알림(#10747 앞당김·콘테스트 숨김 설정 꺼둠)·실기 3개. 내용은 `full-sync-seq-387-391.md`와 같다).
- 다음 시작점: seq 392 #10243 또는 친구 답.

### 2026-10-23 — full-sync 묶음 29(seq 386 #10217) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 혼자 되는지 보자" → 사전 분석(혼자 가능, 한글 토큰 1개는 정책 74, 일루전 보정 제안) → "ㄱㄱ".
- 적용: `git apply --reject` 후 거부 12 hunk 손 적용(`redCardSwitched` 치환, `MoveEndPickpocket`은 upstream HEAD 형태를 HnS `gBattlerAttacker`로). 한글 토큰 1개, `StealTargetItem` 일루전 보정.
- 발견·보정: `switchoutabilities`가 기술 밖 교체에서도 값을 적는데 기술 끝에서만 지워서, 양쪽 교체 뒤 첫 기술에 생명의구슬 반동·유턴 교체가 빠짐(세션 임시 클론 프로브 — 이식 전 PASS, upstream 그대로 FAIL, 보정 후 PASS). `HandleAction_UseMove`에서 초기화, 회귀 테스트 추가(재확인 84).
- 수정 파일: 커밋 `467845f6`(12파일, 새 `test/battle/hns_original_battler_reset.c`). 문서 — `full-sync-seq-386.md`(새), `test-baseline-seq386.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 84·85, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `port_sequence.tsv` 386, STATUS·SESSION_LOG.
- 결정: 사용자 — 적용·일루전 보정. 메인 — 회귀 보정 84(이식 전 동작 유지, 위임 범위)와 회귀 테스트.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 없음, 알림(회귀 보정 84·일루전 85·소매치기 새 동작)·실기 3개. 내용은 `full-sync-seq-386.md`와 같다).
- 다음 시작점: seq 387 #10206 또는 친구 답.

### 2026-10-23 — full-sync 묶음 28(seq 385.5 #10454) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ 혼자 되는지, 친구 물어봐야하는지 보자" → 사전 분석 보고(설정 값 1개는 친구 결정, 나머지는 혼자 가능) → "1번으로 가자"(코드는 넣고 값은 HnS 동작 유지 `GEN_8`, 질문은 결과 문자와 함께). 질문은 결과 문자와 함께 보냄.
- 사전 분석: HnS `map.json` 날씨(비 5·뇌우 2·눈 8)와 스크립트 `setweather`(4맵), 그 맵들 트레이너의 날씨 기술·특성 스캔 → 은빛산 정상 레드 OBC 후 팀(쾌청·엽록소·솔라빔)이 Gen 9에서 깨짐. 모래뿜기 경로에서 `MoveEndAbilities`가 스크립트 배틀러를 넣지 않음을 확인.
- 적용: `git apply --reject` 후 거부 7 hunk(스크립트 2·`battle.h`·`battle_util.h` 2·`battle_util.c` 2) 손 적용. 지형은 HnS `gFieldStatuses`. 모래뿜기 HnS 가드.
- 수정 파일: 커밋 `6002c047`(15파일). 문서 — `full-sync-seq-385_5.md`(새), `test-baseline-seq385_5.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 82·83, `port_sequence.tsv` 385.5(`de752ae3`), STATUS·SESSION_LOG(이 커밋 — 앞 커밋에서 스크립트 오류로 빠져 따로 넣음).
- 결정: 사용자 — 설정 값 `GEN_8`(질문은 친구에게). 메인 — 모래뿜기 가드, 새 테스트 7개 FAIL 이유 확인(영어 문장).
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 1개(재확인 82 필드 날씨 Gen 9, A 유지 추천), 알림(모래뿜기 가드 83)·실기 3개. 내용은 `full-sync-seq-385_5.md`와 같다).
- 다음 시작점: seq 386 #10217 또는 친구 답.

### 2026-10-23 — full-sync 묶음 27(seq 381~384) (클라우드 세션)

- 요청: 사용자 "나 혼자 할 수 있는거야? 그렇다면 ㄱㄱ" → 사전 분석으로 혼자 정할 수 있는 범위라고 판단(아래 결정) → 바로 적용.
- 사전 분석: #10181은 패치 + 거부 hunk 손 적용, #9147은 upstream 후 `field_door.c`에 HnS 부분을 다시 얹음, #10145는 세션 임시 `m10145/`에 파일별 3-way(`b28/merge3.py`) 후 충돌 16곳(`battle_util.c`)·AI 교체 1곳 손 해결(목표는 upstream HEAD 형태 + HnS `GetPartnerBattler`·트레이너별 기절 수). #10211은 HnS에 이미 있음.
- 수정 파일: 커밋별 — `full-sync-seq-381-384.md` 커밋 표. 문서 — `full-sync-seq-381-384.md`(새), `test-baseline-seq384.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 46 해결, `port_sequence.tsv` 381~384, STATUS·SESSION_LOG.
- 결정(메인, 사용자 위임 범위): HnS 문 동작 유지 적응, 총대장 HnS 게이트·저장 복원 제거(결과 같은 코드), 과도기 함수 제거, `ai_thinking_time.c` HnS 상한 유지, `GetBattlerSideFaintCounter` 선언 안 넣음.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 없음, 알림(#9147 문·#10145 총대장·AI 계산·재확인 46 해결)·실기 4개. 내용은 `full-sync-seq-381-384.md`와 같다).
- 다음 시작점: seq 385.5 #10454 또는 친구 답.

### 2026-10-23 — full-sync 묶음 26(seq 376~380 + #10214 앞당김) (클라우드 세션)

- 요청: 사용자 "나 혼자 할 수 있는게 있을까" → 범위 설명(#8893은 TRANSLATION_POLICY 5·6항으로 이미 정해진 경우) → "ㄱㄱ".
- 사전 분석: 세션 임시 `b26/w` 클론에 4개 PR `git apply --reject`. #8893은 705 hunk 거부(한글 이름 줄이 문맥) → upstream 전·후·HnS 3-way. `git merge-file`은 인접 변경도 충돌로 봐서, 겹치지 않는 인접 변경을 둘 다 적용하는 병합기(`b28/merge3.py`)와 설정 주석 맞춤(`b28/cfgfix.py`)을 썼다. 남은 충돌(도구 48·기술 12·설정 15)은 손으로 분류.
- 수정 파일: 커밋별 — `full-sync-seq-376-380.md` 커밋 표. 문서 — `full-sync-seq-376-380.md`(새), `test-baseline-seq380.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 6 해결, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 행, `port_sequence.tsv` 376·378~380·385, `dev_scripts/hns_verify/kortests/expected/summary.{txt,meta}`·`README.md`(558/652), STATUS·SESSION_LOG.
- 결정(메인, 사용자 위임 범위): HnS 도구 설명·설정 값 보존, 기술 설명은 정책대로 upstream, #10214 앞당김(#10170 회귀 수정 — 선례), 재확인 6은 해결 조건대로 해결 처리, 한글 회귀 기대 갱신(받아들인 변화).
- 실수 정정: `cf44d86e` 커밋 메시지에 "불바다 종료 진영은 이전과 같다"고 썼는데 틀렸다(한글 회귀가 바로잡음). 결과 문서에 정정을 적었다(이미 push한 커밋이라 메시지는 그대로).
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 없음, 알림(#8893 처리·재확인 6 해결·한글 회귀 558/652)·실기 4개. 내용은 `full-sync-seq-376-380.md`와 같다).
- 다음 시작점: seq 381 #10181 또는 친구 답.

### 2026-10-23 — 친구 답: BGM 추가 7곳·로켓단 점거 곡 라디오타워만 (클라우드 세션)

- 요청: 사용자가 친구 답 전달 → 원문 저장·대조·분석 보고(트리거 1줄 삭제와 참고 빌드를 추천) → "ㄱㄱ".
- 수정 파일: `data/maps/{GoldenrodCity_BikeShop,GoldenrodCity_DepartmentStoreBasement,GoldenrodCity_DepartmentStoreElevator,ViridianCity_House1,ViridianCity_House2,WhirlIslands_LugiaChamber,PokemonLeague_HallOfFame}_hns/map.json`(`4c8ad588`), `src/overworld.c`·`data/maps/GoldenrodCity_hns/scripts.inc`(`c25ec76d`). 문서 — `FRIEND_REPLY_2026-10-23.md`(새), `bgm-hgss-2026-10-23.md`(새), `bgm-hgss-2026-10-22.md` 3절 머리 메모, STATUS·SESSION_LOG.
- 결정: 친구 — 대상 맵·곡, 점거 범위. 사용자 — 금빛시티 남쪽 입구 트리거(`GoldenrodCity_Trigger_Music`, 점거 기간)의 `fadenewbgm MUS_HG_ROCKET_TAKEOVER` 삭제(친구 표 "시내 = 금빛 곡"에 맞춤), 참고 빌드 실행.
- 조사: pokeheartgold `sMusicOverrideMap`(라디오타워 1~5F·전망대·엘리베이터), 금빛 지하 원작 곡(`TUNNEL_1F`·`B1F` = `C_KOGANE`, `B2F`·`WAREHOUSE` = `D_CHIKATSUURO`). HnS 라디오타워 맵은 1~5F뿐. `VAR_GOLDENROD_CITY_STATE` 6~10과 `VAR_MAHOGANY_TOWN_STATE` 16이 같은 스크립트에서 함께 바뀜을 확인.
- 검증: STATUS 현재 절(정적 + 참고 빌드).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 보고 5항목, 남쪽 입구 트리거 1줄 삭제 알림, 실기 5개. 내용은 `bgm-hgss-2026-10-23.md`와 같다).
- 다음 시작점: seq 376 #8893 또는 친구 답.

### 2026-10-22 — full-sync 묶음 25(seq 366~375 + #10159 앞당김·#10176 흡수) (클라우드 세션)

- 요청: 사용자 "나 혼자 할 수 있는거야? 그렇다면 ㄱㄱ" → 사전 분석으로 혼자 정할 수 있는 범위인지 판단 → 그렇다고 보고 바로 적용.
- 사전 분석: 세션 임시 `b26/w`(로컬 클론)에 10개 PR `format-patch`를 차례로 `git apply --reject`. #9878은 upstream 전·후와 HnS 3-way(`git merge-file`)로 잔여분만 추림(게임 코드는 2026-09-15 선반영, 남은 차이는 HnS 규칙). #9080은 HnS 음악 번호(HG/DP 559~745)·`MUS_NONE` 때문에 표 밖 읽기, 시각 갱신 BGM 전환(upstream #10176이 지움), 헤더 정렬(upstream #10159가 고침)을 찾음. #10166은 `nm` 심볼 크기로 최장 학습표 30 확인.
- 수정 파일: 커밋별 — `full-sync-seq-366-375.md` 커밋 표. 문서 — `full-sync-seq-366-375.md`(새), `test-baseline-seq375.txt`(새), `RECHECK_BEFORE_COMPLETION.md` 79~81, `port_sequence.tsv` 366~375·377·462, STATUS·SESSION_LOG.
- 결정(메인, 사용자 위임 범위): HnS 동작 보존(알기술 규칙·부화·이로치 유지, 새 기능 안 켬), #10159·#10176 앞당김(upstream의 #9080 결함 수정), 밤 곡 표 범위 검사(HnS 적응), 팝업 테스트 NULL 헤더 건너뛰기(테스트 결함 — 게임 코드 0). 친구 질문 1개(79).
- 조사 중 발견: 중간 전체 테스트에서 `Map names fit in popup` PASS → FAIL. HnS 빌드에서 빠진 맵 935개의 NULL 헤더를 테스트가 주소 0으로 읽어 생긴 것(게임 회귀 아님) — 임시 디버그 출력(커밋 안 함)으로 그룹 31 맵 0(NULL)·층수 229 확인.
- 검증: STATUS 현재 절. `make check`는 `build/b25-final-check.log`(무시됨), 한글 회귀 `kor-b25`, 세이브 `b25/save-run366`(세션 임시).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-23 사용자 확인 — 질문 1개(79 알기술 전수 규칙), 알림 3개(81·80·팝업 테스트 NULL 헤더), 실기 4개. 내용은 `full-sync-seq-366-375.md`와 같다).
- 다음 시작점: seq 376 #8893 또는 친구 답(79·72·70·71·BGM·실기).

### 2026-10-22 — 친구 요청: 장소별 BGM을 HGSS 원작과 맞추기 (클라우드 세션)

- 요청: 사용자가 친구 BGM 요청 전달 → 원문 저장·분석 보고 → "ㄱㄱ".
- 출처: pret pokeheartgold(`https://github.com/pret/pokeheartgold`, 2026-10-22 sparse 클론, 세션 임시 `phg/`) `src/data/map_headers.h`(맵 540개 낮·밤 곡), `src/sys_flags.c`(이벤트 음악 덮어쓰기 — 점거는 라디오타워만), `include/constants/sndseq.h`. 외부 자료라 데이터로만 씀.
- 수정 파일: `data/maps/*_hns/map.json` 36개(`3f718b1a`), `src/overworld.c`(`fc5ff3fc`), `data/maps/TinTower_Roof{Day,Night}_hns/{map.json,scripts.inc}`·`include/constants/vars_hns.h`·`src/start_menu.c`(`c5415296`). 문서 — `FRIEND_REPLY_2026-10-22.md`(새), `bgm-hgss-2026-10-22.md`(새), STATUS·SESSION_LOG.
- 결정: 친구 — 대상 맵과 곡. 메인(요청 범위) — 금빛 지하 점거 중 점거 곡 유지("이벤트 음악 우선"), `IS_MAP` 목적지 수정(새 곡 전환이 끊기지 않게), 옥상 바람은 은빛산 구조 그대로 + 배틀 뒤 재개, 호오 `waitse` 삭제(소프트락 방지). 추가 불일치는 보고만.
- 조사: `sound.c`·`overworld.c` 음악 상태 기계 읽음(`MUS_NONE` → `PlayBGM` 0번). `SE_M_BLIZZARD`가 `GOTO` 루프 SE1이고 `SE_EXIT`(SE1)가 덮는 것, `waitse`·`Std_FindItem`·DexNav의 `IsSEPlaying()` 대기, 배틀 시작의 30프레임 SE 정지를 확인. 전체 대조는 세션 임시 `audit.py`(지역별 곡 집합 + 같은 지역 이름 짝짓기, 잘못 짝지은 것 손으로 거름).
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-22 사용자 확인 — 질문 2개(추가 불일치 7건, DexNav 멈춤 위험), 알림 3개, 실기 6개. 내용은 `bgm-hgss-2026-10-22.md` 8·9절과 같다).
- 다음 시작점: 친구 답 또는 seq 366 #10080.

### 2026-10-21 — full-sync 묶음 24(seq 365 #8678 + 회귀 수정 앞당김) (클라우드 세션)

- 요청: 사용자 "나 혼자 할 수 있는거야? 그렇다면 ㄱㄱ" → 사전 분석으로 혼자 정할 수 있는 범위인지 판단 → 그렇다고 보고 바로 적용.
- 사전 분석: 세션 임시 `b26/w`(로컬 클론 + 빌드 산출물 tar 복사 — 컨테이너에 `rsync`가 없어 `mkcopy.sh`는 실패)에 upstream `format-patch`를 `git apply --reject`. 거부 hunk 4파일(`battle_setup.c` 음악 함수, `battle_pyramid.c` 이름, `script.c` 2개, `SUMMARY.md`). 함수 단위 3자 대조(upstream #8678 전·후 vs HnS)로 HnS가 다른 함수가 `CB2_EndTrainerBattle`(#10568, 이미 적용)·`PlayTrainerEncounterMusic`·`InBattlePyramid_`·`ScriptCall`뿐임을 확인. upstream `specials.inc`의 `waitstate=1`과 HnS `special` 매크로를 비교해 implicit waitstate 부재를 찾음(400788ddf6). 회귀 수정 4개 + #10168을 넣은 뒤 바뀐 함수·매크로가 upstream 1.17.1과 같음(HG 음악 case 제외)을 확인.
- 수정 파일: 커밋별 — `full-sync-seq-365.md` 커밋 표. 문서 — `full-sync-seq-365.md`(새), `RECHECK_BEFORE_COMPLETION.md` 76~78, `port_sequence.tsv` 365·389·402·421·435, STATUS·SESSION_LOG.
- 결정(메인, 사용자 위임 범위): 회귀 수정 PR별 커밋으로 앞당김(묶음 22 선례), HnS 적응 3개(옛 HnS 동작 보존), upstream 결함 3개 기록만(HnS 미도달), 추가한 줄 끝 공백 36줄 제거·튜토리얼 끝 줄바꿈. 친구 질문 없음(알림·실기만).
- 검증: STATUS 현재 절. `make check`는 `build/b26-check.log`(저장소 밖으로 무시됨), 한글 회귀 `kor-b26`.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-21 사용자 확인 — 질문 없음, 알림·실기 6개. 내용은 `full-sync-seq-365.md`와 같다).
- 다음 시작점: seq 366 #10080 또는 친구 답(72·70·71·실기).

### 2026-10-21 — 친구 답 2026-10-21: 재확인 69·70, 디버그 슬롯, 타이틀 v3, 금액 표시 (클라우드 세션)

- 요청: 사용자(새 컨테이너)가 문서·git 대조 뒤 친구 메시지를 기다리라고 함 → 친구 원문 + 첨부 3개 전달 → ① 원문 저장 ② 대기 목록과 대조 ③ 결정 구분 보고 → "ㄱㄱ".
- 환경: upstream 사본 `/home/user/pokeemerald-expansion-upstream`은 이미 있었다(전체 히스토리, 다시 클론 안 함). `18dfc352` 빌드 SHA1 `c474df46…` = 묶음 23 → 세션 임시 `verify/save/post-363` 수집.
- 수정 파일: `src/debug.c`(`a71a6cad`); `graphics/title_screen/hns/{pokemon_logo.png,pokemon_logo.pal,emerald_version.png,rayquaza.bin}`·`src/title_screen.c`·`graphics_file_rules.mk`(`98f74651`); `src/money.c`(`4bc77b1c`). 문서 — `FRIEND_REPLY_2026-10-21.md`·`attachments/2026-10-21/`(새, `e4bb2368`), `friend-reply-2026-10-21.md`(새), `RECHECK_BEFORE_COMPLETION.md`(69·70·8za, 72~75 새), STATUS·SESSION_LOG.
- 결정: 친구 — 69 하드 삭제 유지, 70 보류, 디버그 2줄 삭제, 타이틀 v3 값, 금액 요구 1~6. 메인(요청 범위) — 금액은 참고 패치에서 `left = 0` 분기 제외(수량 표시를 지움, 닿지 않음)·지우는 색을 글꼴 배경 속성으로, 엄마 저금 입력도 요구대로 오른쪽 정렬(친구 알림). 배너 `-num_colors 144`는 gbagfx가 PNG 입력에서 무시함을 확인하고 규칙은 요청대로 둠(알림). Set Ability 방어·70 수정은 보고만.
- 조사: Set Ability 취소 주소를 `pokehns.map`으로 확인(`gParties` `0x0203490C` + 25,500 → `0x0203ACA8`, `gOamMatrices` 끝)하고 `IsBadEgg()` 쓰기 경로를 읽음. upstream `git grep`으로 master도 같음(`waitstate` 없음), `git log`로 #10121(seq 449)이 디버그 편집기를 다시 씀을 확인. 1.17.1까지 `money.c` PR은 #10322(seq 259, 이미 적용)뿐, 타이틀은 없음. 70은 `NuzlockeDeleteFaintedPartyPokemon`·`CompactPartySlots`·`MoveFirstBoxPokemonToParty`·`HealPlayerParty`·`CalculatePlayerPartyCount`를 읽고 파트너 배틀 예외를 관찰(미측정). 금액은 테스트 러너 임시 테스트(세션 임시 `zz_money_tmp.c`)로 진짜 창 버퍼를 읽어 수정 전·후를 실측.
- 검증: STATUS 현재 절. `make check`는 `build/f1021-check.log`(저장소 밖으로 무시됨), 한글 회귀 `kor-f1021`.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 친구 문자: 보냄(2026-10-21 사용자 확인, 문안은 세션 답변 — 내용은 `friend-reply-2026-10-21.md` "친구에게 물을 것·알릴 것"과 같다).
- 다음 시작점: 친구 답(72·70·71·실기) 또는 사용자 지시 시 seq 365 #8678.

### 2026-10-14 — full-sync 묶음 23(seq 352~363) (클라우드 세션)

- 요청: 사용자 "ㄱㄱ"(seq 352부터) → 사전 분석 결정 보고 → "추천대로 적용". 사전 분석 3갈래(세션 임시 `b25/` — a 352·354·356·362, b 355, c 357~361·363), 각 사본에서 빌드·테스트.
- 수정 파일: 커밋별 — `full-sync-seq-352-363.md` 커밋 표. 검증 마무리 커밋: `dev_scripts/hns_verify/kortests/expected/summary.txt`·`summary.meta`, `dev_scripts/hns_verify/README.md`, `test-baseline-seq363.txt`(새), `full-sync-seq-352-363.md` 검증 절, STATUS·SESSION_LOG.
- 결정: 사용자 "추천대로" — 355 꺼진 채 + 가방 수정, 361 HnS 경험치 수정, 363 긴 풀 표 HnS 유지, 슬라이드 gimmick 테스트 12개 KNOWN_FAILING(upstream 병합 상태, seq 453에서 연결). 361 빈 표 축소 여부는 친구 질문(재확인 71).
- 조사: c 갈래가 361의 경험치 회귀(승패 결정 뒤 건너뛰기 대상)를 찾았고 메인이 `battle_end_turn.c`를 읽어 HnS 수정을 확인. 363 프레임 결함은 c 갈래가 ELF 심볼로 대조. 한글 회귀 4-16 변화는 이름의 "UPSTREAM ORDER CHANGE EXPECTED"와 361 순서 변경이 맞음을 메인이 확인. 전체 테스트 사라진 PASS 10은 메인이 기준 목록과 비교해 모두 이름 바뀜임을 확인(슬라이드 FAIL 27→43은 이식 전과 같은 영문 `MESSAGE` 원인).
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 문자 → seq 365 #8678.

### 2026-10-14 — 친구 답 2026-10-14(3): 재확인 66·67 확정, 집계 기준, `HNSB2021`, 너즐록 보존 테스트 (클라우드 세션)

- 요청: 사용자가 친구 답(묶음 20·21·A1~A3 확인 — 66 제외 유지·67 보호 장치 유지·64 정정 확인, 검사·집계 확인 요청) 전달. 원문 `FRIEND_REPLY_2026-10-14c.md`.
- 수정 파일: `test/hns_nuzlocke_whiteout.c`(새), `dev_scripts/hns_verify/kortests/sets/zz_hnsb2021_kor.c`(새), `kortests/expected/summary.txt`·`summary.meta`, `dev_scripts/hns_verify/README.md`, `kortests/run.sh` 주석. 문서 — `friend-reply-2026-10-14c.md`(새), `TRANSLATION_PENDING.md`(새), `evidence/seq348-10711/`(새), `test-baseline-hnsfix1014c.txt`(새), `RECHECK_BEFORE_COMPLETION.md`(35·64·66·67 갱신, 69·70 새), `friend-reply-2026-10-14.md`, `full-sync-seq-337-350.md`, `full-sync-seq-351.md`, `port_sequence.tsv`(`port_status` 열), `BATTLE_MESSAGE_OUTPUT_CHANGES.md`, `TRANSLATION_POLICY.md`, STATUS·SESSION_LOG.
- 결정: 친구 — 66·67 유지, 64 철회 확인. 메인(요청 범위) — 너즐록 테스트는 `test/`(평소 make check), 한글 회귀는 kortests 세트. 하드코어(69)는 친구에게 질문.
- 조사: 집계 차이는 메인이 원 로그에서 PASS 줄 수와 고유 수를 세어 같은 이름 4쌍을 찾음. #10656 감사는 메인이 `91d4f798` 변경 줄 161곳을 스크립트로 분류하고 남은 6곳을 직접 읽음. 사전 분석 2갈래(세션 임시 `b24/` — 한글 세트, 너즐록)가 각각 이식 전·보호 장치 없는 트리와 대조. 너즐록 갈래가 하드코어 세이브 삭제 경로(69)를 찾았고 메인이 `CB2_WhiteOut`을 읽어 확인.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 문자 → seq 352 #9688.

### 2026-10-14 — full-sync 묶음 22(seq 351 #9927 + #10089·#10142 앞당김) (클라우드 세션)

- 요청: 사용자 "보냈어"(친구 문자) → seq 351 단독 묶음 제안 → "혼자 할 수 있는 것이라면 ㄱㄱ". 사전 분석 1갈래(사본 `b23/w`, 보고서 `b23/seq351-9927.md`).
- 수정 파일: `asm/macros/event.inc`, `data/event_scripts.s`, `data/scripts/tv.inc`, `data/specials.inc`, `docs/SUMMARY.md`, `docs/tutorials/how_to_mass_outbreak.md`(새), `include/constants/mass_outbreak.h`(새), `include/global.h`, `include/global.tv.h`, `include/mass_outbreak.h`(새), `include/wild_encounter.h`, `src/clock.c`, `src/debug.c`, `src/mass_outbreak.c`(새), `src/tv.c`, `src/wild_encounter.c`, `src/wild_encounter_ow.c`, `test/mass_outbreak.c`(새). 문서 — `full-sync-seq-351.md`(새), `RECHECK_BEFORE_COMPLETION.md` 68, `port_sequence.tsv` 353·364 앞당김 표시, STATUS·SESSION_LOG.
- 결정(메인, 사용자 위임 범위): `outbreakIndex` `u8` — 친구의 세이브 호환 원칙과 upstream 주석 의도에 맞춰 사용자 결정 없이 진행, 친구에게 알림(재확인 68). #10089·#10142는 사전 분석의 "351에 합치기" 대신 PR별 커밋으로 351 바로 뒤에 앞당김(결과 코드 같음). 새 파일 끝 빈 줄 제거.
- 조사: 메인이 `flags_hns.h`의 TV 플래그 `0`을 확인(처음엔 `flags.h`만 보고 커밋 메시지를 잘못 고침 — 정정 기록). 세이브 정적 비교 diff 5줄 직접 확인. 최종 ROM SHA1이 사전 분석 사본과 같음.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 검증 마무리 → seq 352 #9688.

### 2026-10-14 — full-sync 묶음 21(seq 337~350) (클라우드 세션)

- 요청: 사용자 "보냈음 이제 seq 337부터 시작해" → 사전 분석 3갈래(a 337·338·339·341·343·345·346, b 340·342·347·348, c 344·349·350 — tar 사본, 세션 임시 `b22/`; upstream 패치는 `/home/user/pokeemerald-expansion-upstream` `git show`) → 중간에 친구 답 2026-10-14 반영(앞 기록) → 보고 → "나 혼자 정할 수 있는거야?"에 "모두 사용자 — 348은 8d에서 이미 HnS 보정이 필요하다고 정한 것이고 HnS 동작 변화 0, 친구에게는 알림만" 답 → "추천대로 적용". 사용자가 "앞으로 친구 메시지는 대화 맥락 끝에 한 번에"라고 정함(앞서 준 2026-10-14 반영 문자는 아직 안 보냄 — 합침).
- 수정 파일: `include/battle_util.h`, `include/constants/form_change_types.h`, `src/data/pokemon/form_change_tables.h`, `src/battle_move_resolution.c`, `src/battle_script_commands.c`, `src/battle_util.c`, `src/follower_npc.c`, `src/party_menu.c`, `src/trainer_see.c`, 349의 스프라이트 호출부(`src/battle_anim_*.c`·`src/field_effect*.c`·`src/pokedex_area_screen.c`·`src/pokemon_storage_system.c`·`src/region_map.c` 등 47파일 — HnS 전용 `src/intro_hns.c`·`src/surfable.c`·`src/field_weather_effect.c` 포함), 테스트(`metronome.c`, `ai/ai.c`, `ai/check_bad_move.c`, `red_card.c`, `battle_bond.c`, `shell_trap.c`). 문서 — `full-sync-seq-337-350.md`(새), `RECHECK_BEFORE_COMPLETION.md`(8d 해결·8i 닫음·64 정정), `full-sync-seq-312-322.md` 끝 정정, `friend-reply-2026-10-14.md` 1절 정정, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 3행, STATUS·SESSION_LOG.
- 결정: 사용자 — seq마다 커밋, 339·346 테스트만, 346 끝 공백 제거, 349 HnS 전용분 포함 한 커밋, 344 출력 변화 행 없음, 348 HnS판(안 E), 340·342·344·347 기록만, 8d·8i 닫음.
- 조사: 재확인 64 — 사전 분석 b가 반쪽 팀 멀티의 `specialTrainerBattleType = 0xFF`를 찾았고, 메인이 `multi_do` 매크로(`MULTI_BATTLE_CHOOSE_MONS`)·`HandleSpecialTrainerBattleEnd`·`ReturnFromBattleToOverworld`와 `git log -S`(첫 업로드부터)로 확인 → 묶음 19의 원인 해석이 잘못이었음을 기록. 348 판정은 사본 강제 게임 분기 측정 13개.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 검증 마무리 → 친구 문자 한 번에 → seq 351 #9927(단독 묶음).

### 2026-10-14 — 친구 답 2026-10-14: 미러 챌린지 패배(재확인 35)·너즐록 보호(67), 웅 머그샷 (클라우드 세션)

- 요청: 묶음 21 사전 분석을 띄운 직후 사용자가 친구 메시지 2개 전달("맞다 친구한테 온 메시지가 있었어") — 미러 패배 `battle_setup.c` hunk 적용 결정, 웅 머그샷 `sheetTileStart` 방식(친구 로컬 실기 화면 `pokehns-12.png`). 원문 `FRIEND_REPLY_2026-10-14.md`·`-14b.md`.
- 수정 파일: `src/battle_transition.c`(웅 머그샷), `src/battle_setup.c`(#10568 hunk), `src/overworld.c`(너즐록 보호). 문서 — `friend-reply-2026-10-14.md`(새), `RECHECK_BEFORE_COMPLETION.md`(35 갱신, 67 새), `trainer-class-2026-10-11/README.md` 9절, STATUS·SESSION_LOG.
- 결정: 친구 — 미러 패배 화이트아웃, 웅 머그샷 방식. 사용자 — 너즐록 보호를 친구 답 전까지 넣어 둠("보호 장치 넣고 친구한테 확인 요청"; 먼저 "나 혼자 정할 수 있나"에 "최종은 친구, 잠정 상태는 사용자" 답).
- 조사: `CB2_EndTrainerBattle`을 타는 배틀(일반 `trainerbattle_*`·피라미드·트레이너힐·디버그) 중 "패배인데 필드에서 산 포켓몬이 있는" 경우를 따져 일반 미러(+디버그 파트너)만 달라짐을 확인. 비상 체육관 스크립트가 `trainerbattle_no_intro` 바로 뒤에서 배지·기술머신을 줌. 검토 중 `DoWhiteOut` 너즐록 보충이 산 파티를 덮어쓰는 경로(미러 패배 새로, 기권·미러 재전은 이전부터)를 찾아 사용자에게 보고. 첫 전체 테스트는 보호 장치 넣기 전이라 중단하고 최종 코드로 다시 돌림.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 문자 → 묶음 21 사전 분석 결과 보고.

### 2026-10-14 — full-sync 묶음 20(seq 323~336) (클라우드 세션)

- 요청: 사용자 "보냈음 이제 seq 323부터 시작해"(2026-10-13) → 사전 분석 3갈래(a 323·331·335 + 이미 적용 확인, b 325·328·336, c 327·332·333·334 — tar 사본, 세션 임시 `b21/`) → 보고 → 사용자 "나 혼자 정할 수 있나, 아니면 친구한테 물어보는게 좋나?"에 "HP(999)·331 주석·커밋 단위는 사용자, 332 hunk는 친구(제외하고 진행 — 지금 동작 유지)" 답 → "추천대로 진행".
- 수정 파일: `include/battle.h`, `include/battle_util.h`, `include/battle_dynamax.h`, `include/battle_controllers.h`, `include/pokemon.h`, `src/battle_hold_effects.c`, `src/battle_main.c`, `src/battle_move_resolution.c`, `src/battle_script_commands.c`, `src/battle_util.c`, `src/pokemon.c`, `src/battle_ai_main.c`, `src/battle_ai_switch.c`, `src/battle_ai_util.c`, `src/battle_controller_player.c`, `src/battle_controllers.c`, `src/battle_dynamax.c`, `src/battle_tv.c`, `src/field_name_box.c`, 테스트(`sleep_clause.c`, `ai/gimmick_dynamax.c`, `ai/gimmick_z_move.c`, `gimmick/dynamax.c`, `gimmick/zmove.c`, `court_change.c`, `acupressure.c`, `cursed_body.c`, `ai/ai_switching.c`, `copycat.c`, `symbiosis.c`), 한글 회귀 세트 `zz_hns9680_endturn3.c`. 문서 — `full-sync-seq-323-336.md`·`test-baseline-seq336.txt`(새), `RECHECK_BEFORE_COMPLETION.md`(66·8z·8za 새, 8w 해소), `BATTLE_MESSAGE_OUTPUT_CHANGES.md`(8행), STATUS·SESSION_LOG.
- 결정: 사용자 — 325에 `HNS9680 3-04` `HP(999)` 같이, 331 주석 넣기, seq마다 커밋. 친구 확인 — 332 `GetBattleMoveTarget` hunk(제외 상태로 질문, 재확인 66).
- 조사: 332 hunk 결함은 사전 분석 c가 조사용 테스트로 재현하고, 메인이 HnS·upstream 1.17.1·master `GetBattleMoveTarget`의 `targetBattler = 0` 시작과 같은 hunk를 직접 확인. 323 계획표의 "HnS 버그 없음"이 #8943 뒤로는 낡음(새 테스트가 적용 전 FAIL). 334 커밋 메시지는 내용 정정으로 push 전에 amend.
- 검증: STATUS 현재 절. 새 FAIL 2개는 메인이 단독 실행해 `Unmatched MESSAGE`(영문 기대 줄) 확인.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 답 → 반영. 아니면 seq 337(기준 `test-baseline-seq336.txt`).

### 2026-10-13 — 친구 답(2): #10535, 방벽 진영 문구 (가), 배리어프리 타이머, 한글 회귀 `HNSSCREEN` (클라우드 세션)

- 요청: 사용자가 묶음 18·19 문자를 보냈다고 알리고 와 있던 친구 답(2026-10-13 결과 문자에 대한 답)을 전달. 원문 `FRIEND_REPLY_2026-10-13b.md`.
- 수정 파일: `src/data/pokemon/species_info/gen_7_families.h`(#10535), `include/battle.h`(`removedScreens`), `src/battle_script_commands.c`(`BS_SetUpRemovedScreensMessages`, 깨기 진영 기록), `src/battle_util.c`(`TryRemoveScreens` 진영별·타이머), `asm/macros/battle_script.inc`(`setupremovedscreensmessages`), `data/battle_scripts_1.s`(`BattleScript_BreakScreensMessages` 진영 반복), `dev_scripts/hns_verify/kortests/sets/zz_hnsscreen_kor.c`(새), `kortests/expected/summary.txt`·`summary.meta`, `dev_scripts/hns_verify/README.md`. 문서 — `FRIEND_REPLY_2026-10-13b.md`·`results/1.17.0-port/friend-reply-2026-10-13b.md`(새), `friend-reply-2026-10-13.md`(보강), `TRANSLATION_POLICY.md`, `full-sync-seq-301-310.md`(305), `RECHECK_BEFORE_COMPLETION.md`(63), STATUS·SESSION_LOG.
- 결정: 모두 친구 지시. 진영 (가)는 문장·토큰을 바꾸지 않고 만료 스크립트와 같은 "그 진영 포켓몬을 공격자로" 방식. 배리어프리 순서는 이전 `TryRemoveScreens`와 같이 사용자 진영 먼저.
- 조사·검증 방법: 테스트를 먼저 쓰고(진영만 고친 뒤 8/15 → 타이머 뒤 15/15), 고치기 전 트리는 `git archive 306b0cc0` 사본에서 같은 세트를 돌림(4/15). 처음 세트의 C02~C05가 고치기 전에도 통과해 기준점을 넣었고, 축하하기가 테스트 러너의 기본 기술이라 다시 걸려 단단해지기·싫은소리로 바꿈.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 답 → 반영. 아니면 seq 323 #10608.

### 2026-10-13 — full-sync 묶음 19(seq 312~322) + #10814 앞당김 (클라우드 세션)

- 요청: 사용자 "나 혼자 할 수 있는거야? 그렇다면 ㄱㄱ" → 사전 분석 3갈래 → 보고(아테나 멀티 회귀 포함) → "나 혼자 정할 수 있는거야?"에 "315 `battle_setup.c` hunk만 친구, 나머지는 사용자" 답 → "ㄱㄱ".
- 수정 파일: `src/battle_special.c`(#10814), `test/battle/ai/ai_doubles.c`, `src/battle_main.c`, `src/battle_move_resolution.c`, `src/battle_script_commands.c`, `src/battle_util.c`, `test/battle/ability/symbiosis.c`, `src/trainer_slide.c`, `data/battle_scripts_1.s`, `data/battle_scripts_2.s`, `include/battle_scripts.h`, `src/battle_dynamax.c`, `test/battle/move_effect/attack_up_user_ally.c`, `src/mauville_old_man.c`, `src/text.c`. 문서 — `full-sync-seq-312-322.md`·`test-baseline-seq322.txt`(새), `BATTLE_MESSAGE_OUTPUT_CHANGES.md`(공생), `port_sequence.tsv`(542), `1.17.1-extension-plan.md`, `RECHECK_BEFORE_COMPLETION.md`(22·35·64·65), STATUS·SESSION_LOG.
- 결정: 사용자 — #10814 한 줄 앞당김(10-04 이식 회귀 되돌림, upstream 수정 그대로), 313+318 한 커밋·`GEN_9` 유지, 312 `KNOWN_FAILING`, 나머지 그대로. 친구 — 315 `battle_setup.c` hunk(재확인 35)는 제외하고 질문.
- 조사: 아테나 회귀는 사전 분석이 찾았고 메인이 `multi_2_vs_2` → `multi_do` → `DoSpecialTrainerBattle(SPECIAL_BATTLE_MULTI)` → `HandleSpecialTrainerBattleEnd` → `AreMultiPartiesFullTeams()`(`gSpecialVar_Result = FALSE`) 경로와 `TRAINER_ARIANA_1_HNS`의 `Multi Party: Half`, upstream 1.17.1·master의 같은 수정(#10814 `c93efe865f`)을 확인. 스크립트 흐름은 테스트 러너로 못 돌려 실기 확인 필요.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 답 → 반영. 아니면 seq 323 #10608(기준 `test-baseline-seq322.txt`).

### 2026-10-13 — full-sync 묶음 18(seq 311 #10542 단독) (클라우드 세션)

- 요청: 사용자가 2026-10-13 결과 문자를 보냈다고 알림 → seq 311 시작 제안에 "응 시작해".
- 방식: 세션 임시 `b18/w`(tar 사본 — 이 클라우드엔 `rsync`가 없어 `mkcopy.sh` 대신 같은 제외 규칙의 `mkcopy_tar.sh`)에 upstream 패치를 `git apply --reject`로 넣고, 에이전트 1개가 거부 hunk 42개·HnS 전용 사용처를 손으로 맞춰 빌드·전체 테스트·한글 회귀까지 사본에서 돌림 → 메인이 HnS 전용 치환 검토 → 실제 저장소 적용.
- 수정 파일: upstream과 같은 53개(`include/battle.h`, `include/battle_util.h`, `include/constants/battle.h`, `src/battle_*.c` 다수, `src/pokemon.c`, `src/party_menu.c`, `src/trainer_slide.c`, `test/test_runner_battle.c` 등 — 커밋 `1b1fa5fe`). 문서 — `full-sync-seq-311.md`·`full-sync-seq-311-sites.tsv`(새), `RECHECK_BEFORE_COMPLETION.md`(8q·32), STATUS·SESSION_LOG.
- 결정: 필요 없음(모두 upstream 규칙, HnS 보정 유지).
- 검증: STATUS 현재 절. 사본 한글 회귀 요약은 `-j3`이라 줄 순서가 달라 바이트 비교만 "no"였고, 실제 저장소에서 `-j8`로 다시 돌려 바이트 같음 확인.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 다음 시작점: 친구 답 → 반영. 아니면 seq 312 #9448(기준 `test-baseline-hnsfix1013.txt`).

### 2026-10-13 — 친구 답(묶음 16 확인) 반영: 폭주족 그림 ID 정리, #10428 설명, #10829 앞당김 (클라우드 세션)

- 요청: 사용자가 묶음 17 문자를 보냈다고 알리고, 앞서 와 있던 친구 답(묶음 16·트레이너 마무리에 대한 답)을 전달("너한테 줬었나?" — 처음 받음). 원문 `FRIEND_REPLY_2026-10-13.md`.
- 수정 파일: `graphics/trainers/front_pics/biker_hns.png`, `graphics/trainers/palettes/biker_hns.pal`, `graphics/trainers/front_pics/biker_hgss_hns.png`(삭제), `include/constants/trainers.h`, `src/data/graphics/trainers.h`, `src/data/trainers_hns.party`(15줄), `CREDITS.md`(파일 이름), `src/data/moves_info.h`(파찌파찌액셀 설명 `#if`), `src/battle_script_commands.c`(타이머 3줄), `test/battle/move_effect_secondary/break_screens.c`. 문서 — `FRIEND_REPLY_2026-10-13.md`·`results/1.17.0-port/friend-reply-2026-10-13.md`·`test-baseline-hnsfix1013.txt`(새), `TRANSLATION_POLICY.md`(5절 6번), `BATTLE_MESSAGE_OUTPUT_CHANGES.md`, `port_sequence.tsv`(seq 551), `1.17.1-extension-plan.md`, `RECHECK_BEFORE_COMPLETION.md`(61·62·63), `full-sync-seq-287-300.md`(293 메모), STATUS·SESSION_LOG.
- 결정: 모두 친구 지시 그대로. 친구가 말한 #10829의 `MULTISTRING_CHOOSER` 초기화는 HnS에 원래 있어 타이머 3줄만 더함. 배리어프리·진영 표시는 범위 밖이라 보고만.
- 조사 방법: 그림 — 정리 전 빌드를 세션 임시 폴더에 복사해 ELF 심볼 바이트 비교(`cmp_syms.py`)·파티 개인값 재계산(`party_hash.py`) — 트레이너 그림 후속 때 만든 임시 스크립트. #10829 — 임시 테스트 `test/battle/zz_tmp_10829.c`를 수정 전(타이머 줄을 잠시 뺀 사본 상태, 다시 넣고 확인)·후에 실행, 실행 뒤 지움.
- 검증: STATUS 현재 절.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 남은 문제: 재확인 63, 도감 설명 규칙.
- 다음 시작점: 친구 답 → 반영. 아니면 seq 311 #10542(기준 `test-baseline-hnsfix1013.txt`).

### 2026-10-13 — full-sync 묶음 17(seq 301~310) (클라우드 세션)

- 요청: 사용자가 친구 문자 2개(묶음 16·트레이너 마무리)를 보냈다고 알리고 "이제 seq 301부터 시작해" → 사전 분석 보고 → "추천대로 적용"(AskUserQuestion).
- 범위: 301~310(311 #10542 XL은 다음 묶음). 사전 분석 에이전트 3개(그림·배틀·기타), 적용은 메인, 리뷰 1개(읽기 전용).
- 수정 파일: `graphics/pokemon/**`(301 그림 11, 302 그림 10 수정·31 삭제), `src/data/pokemon/species_info/gen_{1,4,7,8}_families.h`, `src/data/pokemon/species_info/shared_front_pic_anims.h`, `include/battle_hold_effects.h`, `include/constants/battle_end_turn.h`, `src/battle_end_turn.c`, `src/battle_hold_effects.c`, `src/battle_main.c`, `src/battle_switch_in.c`, `src/data/hold_effects.h`, `data/scripts/pkmn_center_nurse.inc`, `src/trainer_card.c`, `src/battle_gfx_sfx_util.c`, `src/battle_controller_player.c`, `src/battle_util.c`, `asm/macros/event.inc`, `data/script_cmd_table.inc`, `src/scrcmd.c`, `test/battle/{ability/opportunist,hold_effect/mirror_herb,move_effect/misty_terrain}.c`. 문서 — `full-sync-seq-301-310.md`(새), `test-baseline-seq310.txt`(새), `BATTLE_MESSAGE_OUTPUT_CHANGES.md`(303 행), STATUS·SESSION_LOG.
- 결정(사용자): 302 텅구리 알로라 옛 뒷모습 유지, 305 skip, 나머지 upstream대로.
- 도중에 컨테이너가 재시작됐다(저장소·세션 임시 폴더 유지, 배틀 사전 분석 결과는 재시작 전에 받음). 재시작 뒤 이식 전 빌드·세이브 사실(`pre-301`)부터 다시 만들었다.
- 검증: STATUS 현재 절. 처음 문서 초안에 종명 2개(투구뿌논·모단단게)를 틀리게 적었다가 HnS `speciesName`으로 확인해 고침.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 남은 문제: 재확인 62 앞당김 답, 텅구리 알로라 화면 확인.
- 다음 시작점: 친구 답 → 반영. 아니면 seq 311 #10542(기준 `test-baseline-seq310.txt`).

### 2026-10-12 — full-sync 묶음 16(seq 287~300), 친구 답(트레이너 그림 마무리) (클라우드 세션)

- 요청: 사용자 "응 시작해" → 사전 분석 보고 → "응 추천대로 적용해"(묶음 16). 도중에 친구 답(트레이너 그림 마무리 — 원문 `FRIEND_REPLY_2026-10-12d.md`)을 전달하며 "이거까지 끝내면 친구한테 보낼 메시지 한 번에 줘".
- 수정 파일: 묶음 16 — `src/battle_setup.c`, `src/overworld.c`, `include/config/battle.h`, `include/constants/config_changes.h`, `src/battle_main.c`, `src/battle_script_commands.c`, `src/data/moves_info.h`(데이터 4줄), `src/battle_message.c`(조건 1줄), `asm/macros/event.inc`, `src/battle_ai_items.c`, `src/battle_anim_water.c`, `src/string_util.c`, `src/pokemon_summary_screen.c`, `src/battle_anim_throw.c`, `src/pokemon_animation.c`, `test/battle/{capture,exp,front_anim}.c`, `test/battle/move_effect/struggle.c`. 트레이너 — `src/data/trainers_hns.party`(2줄), `CREDITS.md`. 문서 — `full-sync-seq-287-300.md`(새), `test-baseline-seq300.txt`(새), `RECHECK_BEFORE_COMPLETION.md`(62), `FRIEND_REPLY_2026-10-12d.md`(새), 트레이너 README 8절, STATUS·SESSION_LOG.
- 결정: 묶음 16은 사용자(upstream 버그 수정 수용, #10432 skip, #10428 설명 `#if` 제외). 폭주족 그림은 친구 조건(배정 대상 밖 트레이너 그림 불변)에 따라 구조 유지 — KAZU가 유일한 사용자라 덮으면 KAZU가 바뀜.
- 조사 방법: 그림 출처는 SoulGold sparse clone(`Eemeliri/soulgold` `acfbed1dfd`, 세션 임시)의 파일 이력 판마다 PNG 인덱스·보이는 색을 HnS 파일과 비교(PIL, 임시 스크립트). 재확인 62는 임시 테스트 `test/battle/zz_tmp_recheck62.c`(실행 뒤 지움).
- 검증: STATUS 현재 절. 커밋 제목 2개(298 끝 "Screen" 빠짐, 299 줄임)는 다음 커밋을 쌓은 뒤라 고치지 않음 — 결과 문서 표에 upstream 제목.
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 남은 문제: 재확인 62 앞당김 답, 폭주족 정리 답, 실기.
- 다음 시작점: 친구 답 → 반영. 아니면 seq 301(기준 `test-baseline-seq300.txt`).

### 2026-10-12 — 친구 답(묶음 15 후속): 1.17.1 계획 확정 기록 (클라우드 세션)

- 요청: 사용자가 트레이너 그림 답장 2개를 보냈다고 알리고, 앞서 와 있던 친구 답(묶음 15 후속 3개에 대한 답)을 전달. 원문 `FRIEND_REPLY_2026-10-12c.md`.
- 수정 파일: `docs/friend-handoff/FRIEND_REPLY_2026-10-12c.md`(새), `docs/friend-handoff/results/1.17.0-sync-plan/port_sequence.tsv`(seq 519~556), `docs/friend-handoff/results/1.17.0-port/{1.17.1-extension-plan,RECHECK_BEFORE_COMPLETION,PORT_INSTRUCTIONS}.md`, `docs/localization/TRANSLATION_POLICY.md`, STATUS·SESSION_LOG.
- 결정(친구): 1.17.1 확장 계획 그대로, Q1 기술 5개 수용(upstream이 이미 `GEN_CHAMPIONS` 조건 형태라 그대로), Q2 #10660 수용(녹화 재생 비교·가드 테스트 재확인·호환 한계 기록), #10822는 배치만 최소, #10829는 재현 먼저(순서 불변), 배틀 외 새 텍스트는 영문·목록 보고.
- 검증: 문서만(`git diff --check`, 순서표 563행·13열 확인). 빌드 불필요.
- 게임 화면 확인: 해당 없음.
- 다음 시작점: seq 287 #10415 사전 분석(재확인 62 재현 포함).

### 2026-10-12 — 친구 답(트레이너 그림): 웅 머그샷, PARKER, 새 그림 6종 (클라우드 세션)

- 요청: 사용자가 친구 메시지와 zip(`hns_trainer_sprites_16c.zip`, SHA1 `e419182b…`)을 전달 — 웅 머그샷 Y −8, PARKER HnS 수영팬티소년 복원, 친구 그림 5종 적용, SoulGold 태권왕 적용·크레딧, 검증. 원문 `FRIEND_REPLY_2026-10-12b.md`.
- 수정 파일: `src/battle_transition.c`, `src/data/trainers_hns.party`, `include/constants/trainers.h`, `src/data/graphics/trainers.h`, `graphics/trainers/front_pics/{school_kid,bird_keeper,pokemaniac,biker,swimmer_m,black_belt}_hgss_hns.png`(새), `CREDITS.md`, 결과 README 7절·`phase5_*.tsv`, 재확인 59, STATUS·SESSION_LOG.
- 결정 이유: 파일 이름은 기존 `biker_hns.png`와 겹쳐 `*_hgss_hns`(216~224 규칙). 대상은 `sprites_needed.tsv`(HGSS 스토리 목록) + PARKER(친구 3절). 알로라 수영팬티소년 2명(HGSS 원작 없음)·미배치는 그대로 두고 질문.
- 출처(2026-10-12 확인): SoulGold `https://github.com/Eemeliri/soulgold` `acfbed1dfd28bd5eb061f444890a62d758c9c71c`, `graphics/trainers/front_pics/black_belt.png`(`git log`: `77dece957` 2026-06-26 Eemeliri, `c8afeea18` 2022-09-05 GriffinR), SoulGold `README.md` 크레딧 줄(MrDollStreak·Young-Dante). 원 축소자는 찾지 못함.
- 검증: 단계마다 `make hns -j8` 종료 0·새 경고 0. 그림·시설 표·트레이너 데이터·파티 해시·세이브 정적 비교는 README 7절. 한글 회귀 517/607(기대 요약과 바이트 같음), 전체 `make check BUILD=hns -j4` 목록이 `test-baseline-seq285.txt`와 바이트 같음(새 PASS 0·사라진 PASS 0, PASS 2,650 / 5,572).
- 게임 화면 확인: 하지 않았다(친구가 mGBA로 함).
- 남은 문제: 알로라 수영팬티소년 2명 그림(친구), PARKER 그림 해석 확인, 제작자 이름.
- 다음 시작점: 친구 답 → 반영. 아니면 seq 287 #10415.
- 친구 문자 2개는 보냄(2026-10-12 사용자 확인).

### 2026-10-12 — 친구 답(묶음 15): 281 공식 줄바꿈, 번역 정책, 메가 특성 대조, 1.17.1 확장 계획 (클라우드 세션)

- 요청: 사용자가 친구 메시지(2026-10-12)를 전달 — 원문 저장, 281 문장 4개 공식 줄바꿈, 번역 정책 문서, 메가 특성 문서·코드 대조(고치지 않고 보고), 1.17.1 PR 38개 계획(이식하지 않음), 문서·push·디스코드 답장. 실기는 친구가 한다.
- 시작: 클라우드 clone이 origin보다 34커밋 뒤라 `git merge --ff-only origin/pokehns-expansion-kor`로 맞춤(HEAD `1c1e8033`, 작업 트리 깨끗).
- 수정 파일: `src/battle_message.c`(4줄), `docs/friend-handoff/FRIEND_REPLY_2026-10-12.md`(새), `docs/localization/TRANSLATION_POLICY.md`(새), `AGENTS.md`(1줄, 사용자 승인), `docs/friend-handoff/results/1.17.0-port/{PORT_INSTRUCTIONS,RECHECK_BEFORE_COMPLETION,full-sync-seq-268-285}.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`, `results/1.17.0-port/mega-abilities-check-2026-10-12.md`(새), `results/1.17.0-port/1.17.1-extension-plan.md`(새), STATUS·SESSION_LOG.
- 결정: 281은 친구 지시 그대로(폭 안 넘음 — 다시 줄바꿈하지 않음). 정책 문서의 "포트로 새로 들어오는 배틀 외 텍스트" 처리는 원문에 없어 "영문 그대로·목록 보고"로 적고 친구 확인 후보로 표시. 메가 특성·대여르는 코드 변경 없음.
- 출처(2026-10-12 확인): Poké Corpus `https://raw.githubusercontent.com/abcboy101/poke-corpus/5d1da078d70dea5c9feaaba7575626eab4f10a08/corpus/ScarletViolet/ko_common.txt` 8441·8445·8449·8453행, `…/LegendsZA/ko_common.txt` 6379·6383·6387·6391행(8줄 모두 친구 문안과 같음, SV = Z-A). upstream `expansion/1.17.0` = `e8bd1cd7b0`, `expansion/1.17.1` = `bb1093a7c7`(2026-09-29).
- 조사 방법: 메가 특성 — `d7d3194f`·`1821fd6749`·HEAD·upstream 1.17.0·1.17.1의 `gen_1~9_families.h` `[SPECIES_*MEGA*]` `.abilities` 비교 + #9678(`8e02c319e6`)·#10250(`3e1dbace90`) PR 값. 1.17.1 — `git log --no-merges expansion/1.17.0..expansion/1.17.1`, PR마다 `git apply --check` 정·역방향, 바뀐 줄 `git blame`(부모 커밋)으로 1.17.0 순서표 의존. 둘 다 저장소 밖 임시 스크립트.
- 검증: `make hns -j8` 종료 0, 새 컴파일 경고 0(libpng `iCCP` 15줄은 클라우드 도구 경고), ROM 32,781,524 B, SHA1 `16ea4db5…`. 한글 회귀 `ALLOW_REPO=1 dev_scripts/hns_verify/kortests/run.sh <저장소> kor-281-official 8` → 517/607, 기대 요약과 바이트 같음, 종료 0. 281 upstream 테스트 2파일 11줄 = 기준. 전체 테스트 `GITHUB_ACTION=1 make check BUILD=hns -j4` PASS 2,650 / 5,572, 목록 = `test-baseline-seq285.txt`(바이트 같음, 사라진 PASS 0).
- 게임 화면 확인: 하지 않았다(친구가 새 테스트 ROM에서 함).
- 남은 문제: 친구 Q1(#10777 기술 수치)·Q2(#10660 녹화 배틀)·정책 해석 확인. U1 #10829 방벽 타이머 중복 문장은 코드 해석뿐 — 재현 필요. 마기아나 원래색 메가 `소울하트/없음/없음` 표기 차이(동작 같음)는 보고만.
- 다음 시작점: 친구 답 → 반영. 아니면 seq 287 #10415(묶음 15 지시서 틀, 테스트 기준 `test-baseline-seq285.txt`).
- 친구 문자 3개는 보냄(2026-10-12 사용자 확인).

### 2026-10-11 저녁 — 친구 답(트레이너 질문 12개·추가 지시) 반영

- 요청: 사용자가 친구 답(`FRIEND_REPLY_2026-10-11.md`)과 웅 그림 zip을 전달(묶음 15 친구 문자는 보냄). zip은 새 폴더에 원본 그대로(`trainer-class-1011/friend-zip/`, SHA1 `90e74e8d…`), 파이썬 `zipfile`로 이름 검사 뒤 풀기.
- 준비 조사 2개(`trainer-class-1011/TASK-PREP.md` — G 그림·크레딧, O 오버월드·GRUNT_27·이름) → 메인 결정(오버월드 빈 번호 388·389, PARKER 보류, 웅 크레딧) → 적용 1개(`APPLY-PHASE4.md`, 커밋 11개, 손 맞춤 0) → 리뷰 2개(수정 필요 0, R2 크레딧 보완 제안 → `6a09e9b94d`) → 메인 검증(`trainer-class-1011/main/main-verify.sh`).
- 문서: 결과 README 6절·`phase4_*.tsv` 3개·`hold_list.tsv` 20행 상태, 재확인 53·58·59, `full-sync-seq-063-082.md` 빈 번호 예외, HANDBACK 27절.
- 출처(새로 받은 파일, 2026-10-11): imgur `fmJk0yH`·`7fpQBkd`(이전 사본과 바이트 같음), Wayback imgur `Zw7AHbY`(Battle Trainer 1823 "HGSS Super Nerd"), SoulGold GitHub 커밋 기록 — URL·SHA1은 `prep-G/RESULT.md` 11절·`prep-O/dl/MANIFEST.tsv`.
- 검증: 최종 `6a09e9b94d` 종료 0, 새 경고 0, ROM 32,781,524 B, SHA1 `496faa3f…`. 전체 테스트 목록 = `test-baseline-seq285.txt`, 한글 517/607 = 기대, 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 게임 화면 확인: 하지 않았다(ROM 그림·맵 데이터 해독과 실행 테스트만).
- 다음 시작점: 친구 문자(`trainer-class-1011/main/discord-pending.md`) 전송 → 친구 답(PARKER 등) → seq 287 #10415.

### 2026-10-11 — full-sync 묶음 15(seq 268~285) 적용·리뷰·검증

- 요청: 사용자 "친구 답 아직 안 왔는데, 나 혼자 할 수 있는게 있으면 진행". 묶음 15 결정은 앞서 받음(추천대로).
- 적용 1개(`chunk-268-285/APPLY.md`, 커밋 17개, 손 맞춤 0, 281은 SV 공식 한글 4줄 같은 커밋) → 리뷰 2개(R1 수정 필요 1, R2 문제 없음) → HnS 가드 `c8e7bcc866` → 메인 검증(`chunk-268-285/main/main-verify.sh`).
- R1 발견: 284 #10399 뒤 같은 파티 AI 더블(LEA_AND_PIA·FINLEY·MUALANI)에서 오른쪽 상대가 좋은 후보 없이 교체하고 왼쪽이 마지막 벤치 몬을 고른 턴(판단 순서 뒤집힘 50%)에 6 저장 → 행동 취소로 읽혀 무한 반복(이식 전은 255 → 오류 화면 뒤 복구). 1.17.0·master도 같음. 회귀 가드라 혼자 정할 수 있는 범위로 넣고 보고(`IsSwitchinValid` 15줄 + 테스트 2개, 사본·저장소에서 PASS).
- 문서: 결과 `full-sync-seq-268-285.md`, `test-baseline-seq285.txt`, 재확인 55~57, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 6행, HANDBACK 26절.
- 검증: 최종 `c8e7bcc866` 종료 0, 새 경고 0, ROM 32,773,732 B, SHA1 `e7377c2c…`. PASS 2,650 / 5,572(사라진 PASS 8 = 280 삭제·이름 변경) → 기준 `test-baseline-seq285.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자(`chunk-268-285/main/discord-pending.md`) 전송 → 친구 답 → seq 287 #10415.

### 2026-10-11 — full-sync 묶음 15(seq 268~285) 사전 분석

- 요청: STATUS "다음 할 일" 순서대로. 친구 답은 아직 없어 full-sync seq 268부터. 범위는 크기·겹침을 보고 268~285(286 #10424는 이미 적용, 289 #10301부터 아이템 설명 한글 영향이라 다음 묶음).
- 기준 사본 `chunk-268-285/base`(HEAD `15c66cafc9`): ROM 32,772,452 B, SHA1 `e3ccf1fe…`, 새 경고 0, 전체 테스트 목록 = `test-baseline-hnsfix1010e.txt`. 세이브 이식 전 사실 `main/save/pre-268`.
- 사전 분석 4개(A 배틀 동작·메시지, B AI·애니메이션·테스트, C 스크립트·필드·도구, D 그림) → patch 17개, 274 이미 적용. 메인이 seq 순으로 모두 쌓아 붙는 것 확인.
- 281 새 문장 4개: 분석은 공식 출처를 못 찾았으나 메인이 Poké Corpus(로컬 `trainer-class-1010/p2/corpus/`, 커밋 `5d1da078`) SV `ko_common.txt` 8441·8445·8449·8453행에서 공식 한국어를 찾음(Z-A 6379·6383행 같음) → `seq281-10395-kor-official-optional.patch`.
- 결정: 사용자 "추천대로 하긴 할텐데 지금 할 것이 아니라 나중에 내가 시키면 해"(2026-10-11) — STATUS 맨 위 목록. 적용은 사용자 지시 뒤.
- 저장소 코드 변경 없음(문서만). 게임 화면 확인: 해당 없음.
- 다음 시작점: 친구 답이 오면 반영 먼저. 아니면 사용자 지시 뒤 `chunk-268-285/APPLY.md`로 적용.

### 2026-10-11 — 트레이너 클래스·이름·그림 HGSS 복원: 리뷰·메인 검증·push

- 세션 한도 리셋 뒤 리뷰 2개를 처음부터(R1 구조·동작 보존 — 수정 필요 0·경미 1(seq 400 규칙 문서화 → 재확인 51), R2 그림·이름·성별·크레딧 — 수정 필요 0·ANN&ANNE 그림만 교체는 원칙에 맞다는 의견) → 메인 검증(`trainer-class-1010/main/main-verify.sh`).
- 검증: 최종 `3b356beb2e` 종료 0, 새 경고 0, SHA1 `e3ccf1fe…`. 전체 테스트 목록 = `test-baseline-hnsfix1010e.txt`, 한글 517/607 = 기대, 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 문서: 결과 `results/trainer-class-2026-10-11/`(README + TSV 8개), HANDBACK 25절, 재확인 51~54, STATUS.
- 게임 화면 확인: 하지 않았다(헤드리스 mGBA 함수 실측만).
- 다음 시작점: 친구 문자 `trainer-class-1010/discord-final.md`는 보냄(2026-10-11 사용자 확인) → 친구 답 → seq 268 #10368.

### 2026-10-10 밤 ~ 10-11 — 트레이너 클래스·이름·그림 HGSS 복원 2단계 조사·적용(리뷰 중 중단)

- 요청: 친구 답 `FRIEND_REPLY_2026-10-10b.md`(질문 13개 답, 메인 스토리 트레이너 복원 목표, 확정된 부분 단계별 반영 허용).
- 2단계 조사 3개(저장소 밖 `trainer-class-1010/q1|q2|q3/`): 배치 확정 577(미배치 67), Collector 5 = HGSS 괴짜 연구원, BEVERLY·RUTH = 애호가클럽♀, JAIME·ALLAN = 크리스탈 애호가클럽, 클래스 다른 42항목, 로켓단간부·보스 확정, 프런티어 칭호 타워타이쿤·돔슈퍼스타·팰리스가디언, 공개 그림 허가(사용 가능 6클래스 80항목), SoulGold 25종 중 15종 크레딧 누락 발견, 오버월드는 조사만.
- 적용 12커밋(로컬, push 전 — STATUS 맨 위 목록). 한글 회귀가 클래스명 번역으로 512로 떨어진 것을 테스트 이름 상수 수정(`887bf5b81f`)으로 517 복구.
- 리뷰 2개 시작 뒤 사용자 요청으로 중단(세션 한도). 친구 문자는 아직 안 보냄(다 끝난 뒤 한 번에).
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: STATUS 맨 위 "이어서 할 일" 1~4(리뷰 → 메인 검증 → 문서 → push → 친구 메시지).

### 2026-10-10 밤 — 친구 답(묶음 14): 미러아머 9세대, 사령탑 문장 이름, 사령탑 테스트 복구

- 요청: 친구 답(`FRIEND_REPLY_2026-10-10.md`) — 묶음 14 수용, Q1 `GEN_9`, Q2 사령탑 이름, 사라진 PASS 복구, 재확인 50 검토.
- 조사·patch 1개(저장소 밖 `hnsfix-1010e/RESULT.md`) → 커밋 `e1efb8e08b`·`d60b33a2c4`·`8bc73a727c`(fix4 방어 코드는 넣지 않음). 결과 `hnsfix-2026-10-10c.md`, `test-baseline-hnsfix1010e.txt`, 출력 변화 2행, 재확인 49·50·13 D6c 해결, HANDBACK 24절.
- 검증: 최종 `8bc73a727c` 종료 0, 새 경고 0, SHA1 `662ba2c3…`. PASS 2,649 / 5,566(사령탑 1줄 복구) → 기준 `test-baseline-hnsfix1010e.txt`. 한글 517/607 = 기대.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자(`hnsfix-1010e/discord-pending.md`) 전송 확인 → 트레이너 질문 답 → seq 268 #10368.

### 2026-10-10 밤 — 친구 최종 방침: 트레이너 클래스·이름·그림 HGSS 복원 1단계 조사

- 요청: 친구 디스코드(원문 `docs/friend-handoff/FRIEND_REQUEST_2026-10-10.md`, 첨부 4개는 디스코드 zip을 원본 그대로 받아 저장소 밖 `trainer-class-1010/friend-files/`).
- 1단계 조사 3개(저장소 밖 `trainer-class-1010/`): P1 651항목 원작 대조(동일 인물 확정 500, 클래스 다른 확정 30명, 원작 그림 없는 13클래스, `collector.png` = HGSS 이과계의 남자), P2 Poké Corpus(`abcboy101/poke-corpus` `5d1da078`) 공식 한국어 대조(근거 1,219건 재대조, 이름 확정 489), P3 설계(추천 (d) `Behavior Class:`, 시험 빌드 동작 변화 0, 클래스명 칸 18, 새 그림 번호 213·214).
- 친구 질문 13개 보냄. 사용자 결정: 친구 답을 받은 뒤 적용.
- 저장소 코드 변경 없음(문서만). 게임 화면 확인: 해당 없음.
- 다음 시작점: 친구 답 → `trainer-class-1010/p3/DESIGN.md` 추천안으로 단계별 적용.

### 2026-10-10 밤 — full-sync 묶음 14(seq 253~267)

- 요청: 친구 문자 3개 보냄 확인 뒤 사용자 "혼자 가능하면 ㄱㄱ". 사전 분석 4개(`chunk-253-267/ANALYZE.md`) → 결정 모두 혼자 정할 수 있는 범위(266 `GEN_8`+적응, 257 Champions 분기, 262 토큰 제외, 267 영문 MESSAGE 수용) → 적용 1개(커밋 13개, 손 맞춤 0) → 리뷰 2개(수정 필요 0, R1이 기존 결함 발견 → `68035b152d` 코트체인지 가드, 선택안 alive 체크는 보류 = 재확인 50) → 메인 검증.
- 문서: 결과 `full-sync-seq-253-267.md`, `test-baseline-seq267.txt`, 재확인 8y·49·50, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 13행, HANDBACK 23절.
- 검증: 최종 `68035b152d` 종료 0, 새 경고 0, ROM 32,764,116 B, SHA1 `27ac2c48…`. PASS 2,648 / 5,566(사라진 PASS 1 = 영문 MESSAGE) → 기준 `test-baseline-seq267.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자(`chunk-253-267/main/discord-pending.md`) 전송 확인 → 친구 답 → seq 268 #10368.

### 2026-10-10 밤 — full-sync 묶음 13(seq 240~251 + #10424), 이름 번역 1단계 조사

- 요청: 사용자 "혼자 가능하면 ㄱㄱ"(묶음 13), 친구 요청 3(트레이너 클래스명·이름·NPC 이름 HGSS 공식 명칭, "여유가 된다면").
- 묶음 13: 사전 분석 4개(`chunk-240-251/ANALYZE.md`) → 결정 모두 혼자 정할 수 있는 범위(upstream 수정 수용, #10424 앞당김) → 적용 1개(커밋 11개, 손 맞춤 0) → 리뷰 2개(수정 필요 0) → 메인 검증. 결과 `full-sync-seq-240-251.md`, `test-baseline-seq251.txt`, 재확인 8v·8w·8x·47·48, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 7행, HANDBACK 22절.
- 검증: 최종 `51f6f5f85d` 종료 0, 새 경고 0, ROM 32,763,268 B, SHA1 `e90a4680…`. PASS 2,621 / 5,536(사라진 PASS 0) → 기준 `test-baseline-seq251.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 이름 조사(저장소 밖 `names-1010/NAMES-PLAN.md`): 클래스명 172·HnS 트레이너 651·프런티어계 413 모두 영문, 맵 대사도 영문(약 2만 줄). 공식 화면·덤프 수준 출처 없음 — 불바피디아·포켓몬 위키 대조로 클래스 77/129, 트레이너 491/651 후보. 새 인물 98명. 클래스명 버퍼 12바이트 → 확장 필요. 친구 질문 10개(`names-1010/discord-pending.md`). 출처 URL·확인일은 `names-1010/sources.md`·`web/WEB-SOURCES.md`.
- 중단: 2026-10-10 API 주간 한도로 에이전트 6개가 한 번 멈춤 → 리셋 뒤 이어서. 저장소는 깨끗했고(남은 프로세스·`zz_` 파일 없음), 저장소 적용·검증은 모두 다시 실행.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자 3개는 보냄(2026-10-10 사용자 확인) → 친구 답(이름 질문 등) → 이름 2단계 또는 seq 253 #10306.

### 2026-10-10 밤 — 친구 요청: SoulGold 트레이너 그림 25종, 기술 설명 창 팔레트

- 요청: 친구 디스코드 3건(사용자 전달) — 그림 25종, 볼 단축 팝업 뒤 기술 설명 창 팔레트, 트레이너·NPC 이름 HGSS 공식 명칭(조사 중). 조사 3개(저장소 밖 `hnsfix-1010c/`, `hnsfix-1010b/`, `names-1010/`), 2026-10-10 API 주간 한도로 모두 한 번 끊겼다가 리셋 뒤 이어서.
- 수정: `8048e62e51` 그림(PNG 25 + `.pal` 5, 원본 SoulGold `73a66207ee`), `7fff683741` 볼 창 전용 팔레트 태그(`battle_interface.c`). 결과 `hnsfix-2026-10-10b.md`, HANDBACK 21절.
- 검증: 각 커밋 `make hns -j8` 종료 0, 새 경고 0, SHA1 `5aff2bab…` → `360b50ad…`(사본 검증값과 같음). 그림은 ROM 데이터 렌더·요청 밖 그림 395개 바이트 같음, 팔레트는 Gen3·Gen4 덤프 전후, 전체 테스트 목록 = `test-baseline-seq239.txt`(사본).
- 게임 화면 확인: 하지 않았다(친구가 새 ROM으로).
- 다음 시작점: 친구 문자 전송 확인 → 이름 조사 결과(`names-1010/NAMES-PLAN.md`)를 사용자에게 → 묶음 13 적용.

### 2026-10-10 — full-sync 묶음 12(seq 227~239) 적용·리뷰·검증

- 요청: 사용자 "ㄱㄱ"(결정 4개 추천대로). 적용 1개(`chunk-227-239/APPLY.md`, 커밋 13개, 손 맞춤 0) → 리뷰 2개(R1 수정 필요 1·경미 1, R2 문제 없음) → R1 후속 patch 2개(fixA 메인 결정, fixB 사용자 결정 "넣기") → 메인 검증(`chunk-227-239/main/main-verify.sh`).
- 수정 경로: 커밋 `41e4f16717`..`6155f43690`(upstream 11 + HnS 4), 문서 결과 `full-sync-seq-227-239.md`, `test-baseline-seq239.txt`, 재확인 목록(2·8e·8h 해결, 8u·43~46), `BATTLE_MESSAGE_OUTPUT_CHANGES.md`(미래예지 착탄·불바다·일격기·총대장 4행), HANDBACK 20절.
- 검증: 최종 `6155f43690` 종료 0, 새 경고 0, ROM 32,761,764 B, SHA1 `b45491da…`. PASS 2,598 / 5,515(사라진 PASS 0) → 기준 `test-baseline-seq239.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 0)·왕복 PASS(문서 수정 중이라 `mkcopy.sh --allow-dirty`로 다시 실행 — 바뀐 것은 문서뿐).
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자 2개(`hnsfix-1010/discord-pending.md`, `chunk-227-239/main/discord-pending.md`)는 보냄(2026-10-10 사용자 확인) → 친구 답 → seq 240 #10226.

### 2026-10-10 — 친구 요청: 실버 멀티 머그샷 목호·이향 간격, 묶음 12 사전 분석

- 요청: 사용자 "STATUS 다음 할 일 순서대로". 친구 문자 2개 보냄 확인. 친구 답(사용자 전달, 시안 그림 1장): `7ceb3d5a53` mGBA PASS(재확인 40), 실버 멀티 상대 목호 ←4·이향 ←12 px.
- 실버 멀티: 조사 1개(저장소 밖 `hnsfix-1010/SILVER-MULTI.md`, 덤프 재구성 19장면) → `738d089968` 상대 A 목호·B 이향 그림일 때만 `x2`. 정지 화면 겹침 836 → 432 px, 오른쪽 여유 8 → 12 px, 다른 장면 덤프 같음.
- 묶음 12 사전 분석 4개(`chunk-227-239/ANALYZE.md`, 영역 A~D) → 사용자 결정 4개(혼자 정함: 228 가드, 229 AI 가드, 231 수용, 236 문서 제외) → `APPLY.md` 준비.
- 검증: `738d089968` `make hns` 종료 0, 새 경고 0, ROM 32,754,900 B, SHA1 `8d642d35…`. 전체 테스트 목록 = `test-baseline-seq226.txt`(바이트 같음).
- 게임 화면 확인: 하지 않았다(친구가 새 ROM으로).
- 다음 시작점: 묶음 12 적용(`chunk-227-239/APPLY.md`) → 리뷰 → 메인 검증.

### 2026-10-09 밤 — 머그샷 상대·플레이어 그림 미리 노출(재확인 40)

- 친구 스크린샷 2장(실버·목호 멀티, 수정 전 ROM) → 같은 조사 에이전트 재개(저장소 밖 `hnsfix-1009c/round2/`): 스크린샷과 덤프 재구성 일치, `Mugshot:` 107명 전수 — 싱글 머그샷 43명에도 상대 A 노출. `7ceb3d5a53` 머그샷 그림 넷 모두 슬라이드 시작 뒤·화면과 겹칠 때만(파트너 전용 코드 대체).
- 검증: 최종 `7ceb3d5a53` 종료 0, 새 경고 0, SHA1 `c1b6a0fe…`, 전체 테스트 목록 = `test-baseline-seq226.txt`, 한글 517/607, 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 게임 화면 확인: 하지 않았다.

### 2026-10-09 밤 — 친구 요청: 목호·실버 시작 연출 손, GS볼 볼 바꾸기

- 목호·실버: 조사 1개(저장소 밖 `hnsfix-1009c/`, 프레임별 OAM·VRAM 덤프) — 원인은 머그샷 전환의 9비트 OAM x 감김(파트너 앞모습 x=480, double affine). `41543493a2` 목호·실버 파트너 그림을 감김이 끝날 때까지 숨김, `133d8569db` `437e1bd9d6`의 −112 원복(닿지 않는 코드). 상대 그림의 같은 감김은 재확인 40.
- GS볼(재확인 38, 친구 결정 허용): 메인이 직접 — 볼 번호와 도구 번호가 다른 볼은 GS볼뿐(사본 탐침 전수), `1fa8438034` 이름·가방 차감을 `gSpecialVar_ItemId`로, 탐침으로 전후 확인. 이벤트 영향 스크립트 조사.
- 검증: 최종 `133d8569db` 종료 0, 새 경고 0, SHA1 `05405951…`, 전체 테스트 목록 = `test-baseline-seq226.txt`, 한글 517/607, 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자(`hnsfix-1009c/discord-pending.md`) 전송 확인 → 친구 답(35·37·40·42) → seq 227 #10141.

### 2026-10-09 밤 — full-sync 묶음 11(seq 217~226) + upstream #10837 앞당김

- 요청: 친구 답 대기 중 "혼자 할 수 있으면 ㄱㄱ". 사전 분석 3개 → 사용자 결정 2개(혼자 정함) → 적용 1개(10커밋, 손 맞춤 0) → 리뷰 2개(R1이 편지 취소 assert 발견 → #10837 앞당김) → 메인 검증(`chunk-217-226/main/main-verify.sh`).
- 검증: 최종 `e804379040` 종료 0, 새 경고 0, ROM 32,754,676 B, SHA1 `b8aa06d0…`. PASS 2,588 / 5,502(사라진 PASS 0, 이름 변경 1) → 기준 `test-baseline-seq226.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 0)·왕복 PASS.
- 문서: 결과 `full-sync-seq-217-226.md`, 재확인 38·39, HANDBACK 17절, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 문자 3묶음 전송 확인 → 친구 답(35·37·38) → seq 227 #10141.

### 2026-10-09 저녁 — 친구 실기 검사 5건 + 그림 3개

- 요청: 친구 디스코드(테스트 ROM `83319349db` = X4 전). 조사 3개(저장소 밖 `hnsfix-1009b/` F1 무희, F2 그래픽 2건, F3 팝업 2건) → 수정 커밋 → 메인 검증(`hnsfix-1009b/main/main-verify.sh`).
- 커밋: `ca0b6f8eb7` 그림 3개, `4afa26e9a1` 무희 테스트 13개(코드는 X4로 이미 반영), `7876d23b68` 아레나 판정 상자(새 대화창 때 빠뜨림), `9eb49bce06` 멀티 인트로 배경(새 배경 옵션용 맵 2개), `f84019a062` 도구 팝업 공통 수정. 선파워 팝업 등장 대기 patch는 사용자 결정으로 친구에게 물음(재확인 37).
- 검증: 최종 `f84019a062` 종료 0, 새 경고 0, ROM 32,754,916 B, SHA1 `590959a6…`. PASS 2,585 / 5,499(사라진 PASS 0) → 기준 `test-baseline-hnsfix1009b.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 2)·왕복 PASS. 그래픽은 테스트 빌드 VRAM 덤프 재구성, 팝업은 프레임 계측.
- 게임 화면 확인: 하지 않았다(친구가 새 ROM으로).
- 다음 시작점: 친구 문자 2묶음 전송 확인 → 친구 답(35·37) → seq 217 #10106.

### 2026-10-09 — 친구 요청 2건 조사(불복종 난수 3d, 위기회피 → 무희) — 코드 변경 없음

- 조사 3개(저장소 밖 `hnsfix-1009/`): OB 불복종 실게임 경로 실측, DR 본가 웹 조사(Smogon 연구 스레드 5,394글·Bulbapedia·일본 위키·Showdown), DC 코드 비교·mGBA 관찰 재현·수정안 a/b/b2.
- 결과: 3d는 `c1e44ade43`으로 충분. 무희는 본가 직접 근거 없음 → 친구 지시대로 코드 유지. 친구 관찰은 HEAD에서 재현 안 됨, X4 직전 커밋에서 재현 → 친구 ROM에 X4가 빠졌을 가능성.
- 문서: `hnsfix-2026-10-09.md`, 재확인 3d·3b 해결 칸 보탬, HANDBACK 15절, STATUS.
- 다음 시작점: 친구 답(ROM 커밋, 무희 방향, 재확인 35) → 반영. 없으면 seq 217 #10106.

### 2026-10-09 — full-sync 묶음 10(seq 204·205·207·208·209·214·216) (데스크탑, 랩탑에서 Remote Control)

- 요청/범위: 묶음 9 뒤 사용자가 "혼자 할 수 있는 것" → full-sync 다음 묶음 "ㄱㄱ". 204~216 중 206·215는 이미 적용, 210~213 선반영.
- 진행: 사전 분석 3개(A #10051·#9885, B #10059·#10039, C #10066·#10100·#10104) → 사용자 결정 7개 "ㄱㄱ" → 적용 1개(7커밋, 손 맞춤 0) → 리뷰 2개(수정 필요 0) → 메인 검증(`chunk-204-216/main/main-verify.sh`).
- 결정 이유: #10051은 upstream diff 대신 HnS 트리 전체 기계적 이름 변경(HnS 전용 줄 186줄, ROM 같음으로 검증). #10039는 HnS 규칙(반쪽 팀·시설·`cc0576a543`) 유지 — 사용자 혼자 결정(현재 동작 유지).
- 검증: 최종 `f838255c83` `make hns -j8` 종료 0, 새 경고 0, ROM 32,754,164 B, SHA1 `6995c392…`. `make check BUILD=hns -j8` PASS 2,572 / TOTAL 5,486, 사라진 PASS 0 → 기준 `test-baseline-seq216.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 2)·왕복 PASS.
- 문서: 결과 `full-sync-seq-204-216.md`, 재확인 8b 해결·8c·8i·32 갱신·35 추가, 출력 변화 문단, HANDBACK 14절, STATUS.
- 같은 날 친구 요청 2건(불복종 난수 3d 검증, 위기회피 → 무희 본가 조사) 조사 시작 — 저장소 밖 `hnsfix-1009/`.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 친구 요청 2건 결과 정리 → seq 217 #10106.

### 2026-10-08 — full-sync 묶음 9(seq 196·197·200·202) + 친구 요청 4건 (데스크탑, 랩탑에서 Remote Control)

- 요청/범위: STATUS 다음 할 일 순서대로. 친구 문자 3개(주눅구슬·묶음 7·8)는 사용자가 이미 보냄. 묶음 9 = 196 #9988 + 200 #10024(춤추기 unit, 친구 결정 3b·X4 보존 확인) + 197 #9861 + 202 #10050(`gSaveBlock3Ptr`). 진행 중 친구 메시지 2번(AI 날씨부정 추측 확인, UI 그래픽 ZIP / 목호·실버 파트너 슬라이드, 포켓기어 헤더).
- 진행: 사전 분석 2개(A 춤추기 unit, B #9861·#10050) → 사용자 결정 6개 "ㄱㄱ" → 적용 1개(4커밋, 손 맞춤 0) → 리뷰 2개(R1 GEN_7 순서 예외 경미, R2 도구 주석 경미) → HnS 수정 6커밋 → 메인 검증(`chunk-196-202/main/main-verify.sh`).
- 결정 이유: `B_DANCER_ORDER` upstream `GEN_LATEST`는 HnS에서 교체 때 정렬한 값이라 본가 8세대 순서도 못 맞춤 → `GEN_7` + 이식 전 선택(사용자 혼자 결정 — 이식 전 동작 유지). UI는 친구 지정 5곳만 바꾸면 같은 테두리를 쓰는 다른 HnS 창 10개의 오른쪽 테두리가 30열(화면 밖)로 나가 사용자 결정 B로 같이 폭 26. AI 날씨는 친구 요청 형태(좁은 수정), 넓은 안은 다른 판단 138판이 바뀌어 비추천.
- 수정 파일(코드): `src/battle_util.c`, `src/battle_move_resolution.c`, `src/battle_script_commands.c`, `src/battle_main.c`, `include/config/battle.h` 등 #9988 18파일, `src/pokemon_summary_screen.c`, `src/clock.c`·`src/new_game.c`·`include/clock.h`, `src/battle_ai_util.c`, `src/menu.c` 외 창 템플릿 10파일, `src/battle_controller_player_partner.c`, 그래픽 PNG 8개·`textbox_map.bin`, 테스트 `test/battle/hns_dancer.c`·`test/battle/ai/hns_weather_negation.c`, 도구 `dev_scripts/hns_verify/save/savetest/`(기준 `expect-newgame-flash.bin`, 주석).
- 검증: 최종 `f9df186f69` `make hns -j8` 종료 0, 새 경고 0, ROM 32,753,828 B, SHA1 `1d961bba…`. `make check BUILD=hns -j8` PASS 2,561 / TOTAL 5,475, 사라진 PASS = 이름 변경 2 → 기준 `test-baseline-seq202.txt`. 한글 517/607 = 기대. 세이브 정적 PASS(WARN 0)·왕복 PASS. 대사 폭 측정(저장소 밖 `hgss-ui-1008/textwidth/`): 필드 208px 초과 새로 12줄(영어), 추가 창 0줄.
- 문서: 결과 `full-sync-seq-196-202.md`, 출력 변화 5행, 재확인 8g 해결·8t·31 갱신·33·34 추가, HANDBACK 13절, 도구 README 5절, STATUS.
- 게임 화면 확인: 하지 않았다(UI 그래픽은 PNG·빌드 산출물로 조립한 정적 미리보기만).
- 남은 문제: 실기 확인 항목(결과 문서), 재확인 34(노가드 × 프리폴), 영어 필드 대사 12줄 208px 초과(한글화 때 다시 잼).
- 다음 시작점: 친구 문자(HANDBACK 13절) 전송 여부 확인 → seq 204 #10051(12v12 unit, XL).

### 2026-10-08 새벽 — full-sync 묶음 8(seq 188~192) (데스크탑, 랩탑에서 Remote Control)

- 사전 분석 3개(A #9918 + 한글 세트 HNS9918, B #9805·#9968·#9965, C #9896) → 사용자 결정 4개 "ㄱㄱ"(사용자가 "혼자 정해도 되나" 물어 규칙상 혼자 정해도 된다고 답함) → 적용 1개(6커밋, 손 맞춤 0) → 리뷰 2개 → 메인 검증 → 리뷰 R1 발견 맹세 assert 9종 가드(`b857f809e0`)·K07 보강(`a1f5e58f85`) → 최종 검증(`chunk-188-192/main-verify2.sh`).
- 결과: ROM 32,752,756 B, SHA1 `e617f3b1…`, PASS 2,547 / 5,457, 사라진 PASS 0, 한글 517/607 = 기대, 세이브 정적·왕복 PASS → 기준 `test-baseline-seq192.txt`.
- 문서: 결과 `full-sync-seq-188-192.md`, 출력 변화 4행, 재확인 32, HANDBACK 12절, README, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: seq 196 #9988(춤추기 config, 3b·X4 HnS 코드와 겹침).

### 2026-10-07 밤 — full-sync 묶음 7 적용 (데스크탑, 랩탑에서 Remote Control)

- 사용자 결정 6개 "ㄱㄱ"(`chunk-182-187/APPLY.md`). 적용 1개(커밋 7개, 손 맞춤 0) → 리뷰 2개(R1 배틀·AI, R2 필드·디버그·세이브, 수정 필요 0) → 메인 검증(`chunk-182-187/main-verify.sh`: 재빌드·전체 테스트·한글·세이브 정적·왕복).
- 세이브 왕복 기준 갱신: `dev_scripts/hns_verify/save/savetest/baseline/pre-load-{make,newgame}/load.txt` sb3 해시 `3b703d18` → `919cf698`(#9920 확정 형식 변화, README 5절). 이전 기준이면 이 1줄로 FAIL.
- 결과: ROM 32,751,812 B, SHA1 `b6626f5b…`, PASS 2,521 / 5,426, 사라진 PASS 0(Growth 이름 변경), 한글 494/584 = 기대 → 기준 `test-baseline-seq187.txt`.
- 문서: 결과 `full-sync-seq-182-187.md`, 재확인 8p 갱신·31 추가, HANDBACK 11절, README, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: seq 188 #9918(Pledge, 한글 Y).

### 2026-10-07 밤 — 친구 답(저녁) 주눅구슬 본가 맞춤 X6, 묶음 7 사전 분석 (데스크탑, 랩탑에서 Remote Control)

- 친구 답: 막힌 위협에도 주눅구슬 → "본가대로(전부 발동)"(`e34512d599`로 기록). 사용자가 묶음 7(seq 182~187)도 "같이 ㄱㄱ".
- X6 분석 1개(`hnsfix-1007b/X6.md`, 본가 조건 Showdown·Bulbapedia, 탐침 46개) → 추가 발견 ①②③(#9730 회귀) 패치 → 메인이 커밋 4개 적용(`79129cb876`(+한글 HNSX1 16 갱신), `1a0deef861`, `8979334b2d`, `3accada01e`), 커밋마다 빌드·새 테스트, 최종 전체 테스트·한글 회귀(저장소 도구 첫 실전 사용)·세이브 정적 비교. 검증 스크립트 `hnsfix-1007b/x6-verify.sh`.
- 결과: ROM 32,752,628 B, SHA1 `41f6b7ee…`, PASS 2,518 / TOTAL 5,424, 사라진 PASS 0, 한글 494/584 = 기대, 세이브 정적 비교 PASS → 기준 `test-baseline-hnsfix1007c.txt`.
- 묶음 7 사전 분석 4개(`chunk-182-187/ANALYZE.md`): 182 #9865(일부 적용, H1 보존, AI 날씨 판단 변화), 184 #9857(순수 이름 변경, 예측 트레이너 25명만 5/57,379 결정 변화), 185 #9910(그대로), 186 #9890(디버그 "Trainer 1:" 저장 버그 막는 HnS 1줄 권장, #10211 앞당김 후보), 186.5 #9920(확정 A, SaveBlock3 52 → 56 B, 이식 전 세이브 호환 실측), 187 #9877(`WEATHER_DYNAMIC=24`). 결정 6개를 사용자에게 보임(답 대기).
- 문서: 결과 `full-sync-hnsfix-2026-10-07b.md` 추가 절, 출력 변화 4행, 재확인 28 해결·30 갱신, HANDBACK 10절, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 사용자 답 → 묶음 7 `APPLY.md` 작성·적용.

### 2026-10-07 밤 — 검증 도구 저장소 이전 (데스크탑, 랩탑에서 Remote Control)

- 요청: 친구 질문 5 승인(재확인 17). 설계 `/home/hjm0725/hns-sync-work/hnsfix-1007/tools-migration.md`, 에이전트 1개.
- 커밋: `2e60559d0b`(스크래치 원본 바이트 그대로 → 다음 커밋 diff로 경로 수정이 보이게), `a368916c5c`(환경 변수 경로·`.git` 판정·정리·README). `dev_scripts/hns_verify/` 56파일 1.05 MB(한글 세트 28파일 584개, 세이브 이미지 2개는 `.gitignore` `*.sa*`를 피해 `*-flash.bin`). trace·로그·`verify/pre`·selftest는 넣지 않음.
- 검증: 폴더 추가 뒤 `make hns` SHA1 `eab66f3f…` 그대로, `make check` 테스트 소스 958개(이 폴더 0개). 새 위치 실행: 한글 494/584(`finalx5`와 바이트 같음), 세이브 왕복 PASS(사본·저장소), 정적 비교 같은 ELF끼리 FAIL 0·WARN 0, `pre181` 기준이면 옛 도구와 판정 줄 같음, 경고·테스트 목록 도구 확인. 실행 뒤 저장소 `git status` 깨끗.
- 고친 것: 세이브 왕복이 이미지를 바꾼 뒤 테스트를 다시 빌드하지 않던 문제(실행마다 오브젝트 삭제, `LOAD image=` 해시 검사), 같은 사본을 두 도구에 쓰면 테스트가 섞이던 문제.
- 문서: 재확인 17 해결, `PORT_INSTRUCTIONS.md` 테스트 절에 도구 안내, HANDBACK 9절, STATUS.
- 남은 일: 노트북 실측, 2단계(selftest, 테스트 머리 주석 정리).

### 2026-10-07 저녁 — 친구 답 반영: #9730 단위 + HnS 수정 10개 (데스크탑, 랩탑에서 Remote Control)

- 요청: 사용자가 친구 답(회신 4/6 질문 5개, 6/6 #9730 결정 9개)을 붙여 넣었다 → `FRIEND_REPLY_2026-10-07.md`.
- 진행: 친구 답 기록·CREDITS → #9730 적용 1개(`chunk-181/APPLY.md`, 커밋 23개)와 2차 HnS 분석 4개(`hnsfix-1007b/X1~X4`, 공통 사본 = 기준 + #9730 patch) 병렬 → 1차 리뷰 2개(R1 본체, R2 후속 22개) → 2차 적용 1개(`APPLY2.md`, 커밋 7개) → 2차 리뷰 R3 → 리뷰 발견 수정(주석, X5 경혈찌르기·비축하기) → 메인 검증 두 번.
- 메인 결정(친구 결정 3의 "본가 우선·현재 동작 유지" 원칙, 친구 보고): 눈덩이·충전지·구근·빛이끼 한계(X1 분석 발견), 경혈찌르기 심술꾸러기·단순(R2 발견), 비축하기 심술꾸러기(X5 전수 조사 발견) — 모두 이식 전 HnS = 본가인데 #9730이 바꾼 것. 심술꾸러기 주눅구슬 문장에 도구 이름이 붙는 것(K3-25)은 결정 7 제안 범위로 받아들임. 배북+단순(+6, #9730이 고친 이식 전 버그)·흰안개 아래 심술꾸러기 아군 경혈찌르기(막힘, 본가)는 받아들임. 막힌 위협 + 주눅구슬은 친구 질문(재확인 28).
- 수정 파일: #9730 단위 177파일(새 `battle_stat_change.[ch]`, `constants/battle_stat_change.h`), HnS: `data/battle_scripts_1.s`, `src/battle_stat_change.c`, `src/battle_hold_effects.c`, `src/battle_main.c`, `src/battle_message.c`, `src/battle_util.c`, `src/battle_move_resolution.c`, `include/battle.h`, `include/random.h`, `CREDITS.md`, 새 테스트 `test/battle/hns_stat_item_max.c`·`hns_totem_boost.c`·`hns_stat_message_space.c`·`hns_dancer.c`·`hns_acupressure.c`·`hns_stockpile_contrary.c`(+`hns_disobedience.c` 확장).
- 검증: 최종 `820148e779` ROM 32,752,244 B, SHA1 `eab66f3f…`, 새 경고 0, 전체 테스트 PASS 2,494 / 5,400(사라진 PASS 0), 한글 584개 = 기대, 세이브 정적 비교·왕복 PASS. 로그 `build/localization-logs/hns-20261007-183422-seq181-final2.log`, `build/port-check-seq181-final.log`.
- 리뷰 결과 파일: `chunk-181/review-R1/`, `review-R2/`, `hnsfix-1007b/review-R3/`(모두 REVIEW-RESULT.md).
- 문서: 결과 2개, 출력 변화 행(#9730 단위 15행 + HnS 9행, seq 129 중간 상태 2행 해소), 재확인(3b·3d·4·5·8f·8j·12 해소, 8o·8t 갱신, 26~30 추가), HANDBACK 9절, README, 테스트 기준 2개.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: STATUS 맨 위 "다음 할 일" 1(검증 도구 이전).

### 2026-10-07 낮 — #9730 사전 분석, 친구 결정 요청 (데스크탑, 랩탑에서 Remote Control)

- 사용자가 데스크탑 세션을 Remote Control(`/rc`)로 열어 두고 랩탑에서 이어서 진행했다.
- 시작: HEAD `a8491bed29`, origin과 같고 깨끗함. 새벽에 멈춘 분석 에이전트의 중간 파일(`chunk-181/tmp-A~F`)을 지우고 같은 지시(`chunk-181/ANALYZE.md`)로 영역 A~F 6개를 다시 띄웠다.
- 결과(요약은 HANDBACK 8절, 상세는 `part-A~F.md`): 이식 가능, 새 한글 문장 0, 합본 빌드 성공(ROM −3,664 B, EWRAM +272 B, 새 경고 0), 후속 행 22개 동반 시 사라진 PASS 0(ROM +752 B), seq 129 중간 상태 3건 해소, 한글 회귀 새 235개(이식 전 235/235).
- 결정: 사용자는 남은 결정(후속 PR 동반, AI 변화, 아이템 +6 발동, 독실, 토템 문장, 이중 공백, 문장 유지 제안)을 "내가 정할 수 있는 게 아닐 것 같다"며 친구에게 넘겼다 → `HANDBACK_2026-10-07.md` 8절, 디스코드 초안 6번. #9730은 저장소에 넣지 않았다.
- 진행 중: AI 변화 실측 에이전트(`chunk-181/ai-compare/`).
- 친구 디스코드 문자 6개(HANDBACK_2026-10-07 1~8절 요약)를 사용자가 보냈다.
- AI 실측 결과(`chunk-181/ai-compare/AI_COMPARE.md`): 트레이너 650명 + 프런티어 90마리 첫 턴 15,328가지, 다른 비율 #9730만 5.8% / AI 3개 뺀 19개 5.7% / 22개 0.9%. 남는 차이 중 체감 3가지(작아지기 증가, 특수기뿐인 포켓몬 용의춤, 일반 트레이너 껍질깨기 반복). HANDBACK 8절 2번 갱신, 9번(용의춤류 감점)·10번(숨은 버그·템포) 추가. 보충 메시지 `chunk-181/discord-9730-followup.md` — 사용자가 보냈다.
- 수정 파일(문서만): `HANDBACK_2026-10-07.md`, STATUS, SESSION_LOG.
- 게임 화면 확인: 해당 없음.
- 다음 시작점: AI 비교 결과 확인 → 친구 답 → `chunk-181/APPLY.md` 작성 후 적용.

### 2026-10-07 새벽 — 프런티어패스 2건, #9730 사전 분석 준비 (데스크탑)

- 요청: STATUS "다음 할 일" 순서대로 (1) 친구 프런티어패스 2건(커밋 2개, 테스트 러너 렌더 전후 비교) → (2) 친구 문자 정리(HANDBACK에 프런티어패스 절) → (3) seq 181 #9730 사전 분석. 시작 HEAD `3d76ed478b`, origin과 같고 깨끗함.
- 수정 파일: `graphics/frontier_pass/map_heads_hns.png`(`00461d5cf6`), `graphics/frontier_pass/bg.png`(`364ab51c7f`)
- 결정
  - `bg.png`는 upstream 1.17.0 `bg.png`의 PLTE(384 B)를 그대로 쓰고 HnS 픽셀 인덱스로 8bpp PNG를 새로 썼다(`frontierpass-1007/work/mkbg.py`). kr `tiles.pal` 128색과 upstream PLTE가 같음을 스크립트로 확인.
  - 렌더링은 스크래치 사본 두 개(`render/before`·`render/after`)에서 에이전트 1개가 진행(계측 `instr.patch`, 덤프 `run-*.log`).
- 검증
  - `make hns -j8` 두 번 모두 종료 코드 0, ROM 32,754,340 → 32,754,564 B, SHA1 `5876c53d…`, 새 경고 0
  - `bg.4bpp` 바이트 동일, `bg.gbapal` = upstream gbagfx 결과 = kr `tiles.pal` 결과, ROM `gFrontierPassBg_Pal` 256 B = upstream
  - 전체 테스트 `build/port-check-fpass.log`(250 s): 목록이 `test-baseline-seq179.txt`와 바이트 동일, INVALID 21(이전과 같음). 스크립트 `frontierpass-1007/apply/fulltest.sh`
- 문서: `results/frontier-pass-2026-10-07.md`(새), `HANDBACK_2026-10-07.md` 7절, `FRIEND_REQUEST_2026-10-07.md` 2부 결과 링크, README, STATUS. 디스코드 초안(5개, 각 2,000자 이하) `/home/hjm0725/hns-sync-work/frontierpass-1007/discord-2026-10-07.md` — 사용자 아직 안 보냄.
- #9730: 지시서 `chunk-181/ANALYZE.md`, 기준 사본 `chunk-181/base`, upstream diff·`--check` 결과를 만들고 영역 에이전트 6개(A~F)를 띄웠으나 사용자가 자러 가서 몇 분 만에 멈췄다(산출물 없음).
- 렌더링(종료 직전 완료): 수정 전 렌더가 친구 스크린샷과 일치(패스 96.8%, 맵 93.4%)하고, 수정 후에는 뱅크 1~7 픽셀과 머리 아이콘 OBJ만 바뀌었다. 기록은 `frontierpass-1007/render/RENDER.md`·`report.txt`, 결과 문서 3절에 있다.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: STATUS 맨 위 "다음 할 일" 2(문자 전송은 사용자) → 3(#9730 분석).

### 2026-10-07 — 친구 지시서 3건, 엔진 수정 3건, full-sync 묶음 6 (데스크탑)

- 노트북 작업(`4501e7cc47`..`ba9824bba9`, 10커밋)을 `git pull --ff-only`로 받았다.
- 사용자 요청 순서: (1) 엔진 수정 3건(바꿀 내용을 먼저 보여 주고 승인) → (2) 묶음 6 → (3) 도구 저장소 이전 검토. 도중에 친구 지시서(그림 3장·엘리베이터·HP 박스)가 와서 엔진 수정과 함께 보여 주고 승인("ㄱㄱ")받았다.
- 진행: 분석 6개(3b·3c·10f·HP 박스·도구 이전 + 묶음 6 분석 3개) → 적용(커밋 6개) → 메인 검증 + 리뷰 2개 → 묶음 6 적용(커밋 4개) → 메인 검증 + 리뷰 1개.
- 결정
  - HP 박스: 친구 예시(자릿수만 계산, 기존 xPos 유지)를 쓰면 숫자가 아이콘 아래에 깔려(실측 0/60) SoulGold식 오른쪽 정렬로 했다. 친구 보고에 차이를 적었다.
  - 3b A안(교체 뒤 들어온 춤추기 판정), 위기회피 춤추기는 범위 밖(친구 질문). 3c 테스트 훅·러너 수정 포함. 10f 애드온 포함.
  - #9879 A안(upstream 형태, +224 B 죽은 코드), #9906 HnS 사파리 1줄, #10014 seq 198에서 선반영.
- 검증
  - 수정 6개: ROM 32,754,084 B(`0c10bfbb…`), `build/port-check-hnsfix1007.log` 새 PASS 10, 세이브 왕복 PASS
  - 묶음 6: ROM 32,754,340 B(`94079f56…`), `build/port-check-chunk179.log` TO_DO 이름 1줄, 세이브 왕복은 도구 이미지 문제로 첫 실행 FAIL → 새 사본 재실행 PASS
  - 한글 회귀: 기대값 갱신 뒤 `post1007b` = `post179`
  - 메인 검증 스크립트: `/home/hjm0725/hns-sync-work/hnsfix-1007/apply/main-verify.sh`, `chunk-176-179/apply/main-verify.sh`
- 문서: `FRIEND_REQUEST_2026-10-07.md`, `full-sync-hnsfix-2026-10-07.md`, `full-sync-seq-176-179.md`, `test-baseline-hnsfix1007.txt`, `test-baseline-seq179.txt`, 출력 변화 3행, 재확인 갱신, `HANDBACK_2026-10-07.md`, README, STATUS(c327 정정 주석 포함).
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: seq 181 #9730(STATUS "멈춘 지점").

### 2026-10-06 — 심향·금선 플레이어 그래픽 이식 (노트북)

- 요청: 친구 지시서 `ETHAN_LYRA_PLAYER_GRAPHICS.md`대로 HGSS 심향·금선 그래픽을 Gold·Kris 자리에 넣는다. 사용자 추가 지시: 심향 배틀 앞모습은 바꾸지 않는다. 사용자 결정: 단계별 커밋을 push한다.
- 원본: `RafaPierangeli/pokemonemeraldrp` `RHH-Expansion-Costume-Slawter`를 `--filter=blob:none` + sparse checkout으로 스크래치(`/home/jinmo/hns-sync-work/sprites-ethan-lyra/src-repo`)에 받았다. HEAD `bcc37fa723…`가 지시서 기준과 같았다.
- 커밋: `fe939d6456`(1단계), `eb46975ff9`(2단계), `f24bfd60de`(3단계), `1a17daf00f`(4단계)
- 결정·조사
  - 반사 팔레트: 1.17.0은 `ApplyPondFilter()`로 본 팔레트에서 반사 색을 만든다. `LoadPlayerObjectReflectionPalette()`는 호출하는 곳이 없다. 반사 `.pal`은 같은 필터로 계산했다(스크래치 `mkpal.py pond`).
  - 원본 PNG의 잘못된 `bKGD` 청크(libpng 경고 7개)를 지웠다(`stripbkgd.py`). 나머지 청크가 원본과 같음을 확인했다.
  - 금선 회전 4개는 지시서 순서로 새로 만들었다(원본에는 `ANIM_SPIN` 없음).
- 검증: 4단계 빌드 모두 종료 코드 0, 새 경고 0. Kris 애니메이션 프레임 번호와 표 항목을 스크립트로 대조했다. 전체 테스트(`1a17daf00f`) 목록이 `test-baseline-seq174.txt`와 바이트 동일.
- 게임 화면 확인: 하지 않았다(친구, 결과 문서 끝 체크리스트)
- 다음 시작점: STATUS 맨 위 "다음 할 일" 1(엔진 수정 3건)

### 2026-10-06 — 친구 답 반영 1차: 문자열 4줄, 프런티어 로비 직원 번호 (노트북)

- 요청: 친구 답(2026-10-06)을 정리하고, 노트북에서 할 수 있는 1(답 기록)·2(작은 문자열 수정)·3(배틀타워 로비 직원)을 먼저 한다.
- 시작: `e43d6fc997..4501e7cc47`(데스크탑 96커밋) fast-forward pull. 데스크탑 세션 마지막 정리를 사용자가 붙여 넣었고 커밋·HANDBACK_2026-10-05 7절·재확인 24와 맞음을 확인했다.
- 기록: `FRIEND_REPLY_2026-10-06.md`(결정), `ETHAN_LYRA_PLAYER_GRAPHICS.md`(지시서 원문 + 사용자 추가 지시 "심향 앞모습 유지")
- 수정
  - `0276c7310f`: `src/data/party_menu.h`(`MENU_MAIL`, `MENU_READ`), `src/battle_message.c`(`sText_LinkTrainer2SentOutPkmn2`), `src/data/script_menu.h`(`MultichoiceList_YesNo` → `gText_No`). 네 값 모두 `1821fd6749` 업로드 때부터 있었다. `메일을 읽는다` 폭 59 px ≤ 64 px(`FONT_NORMAL` 한글 8 px, 공백 3 px, 커서 8 px)
  - `9126e5f8df`: 배틀타워·배틀돔 HnS 로비 `map.json`에 `local_id` `*_HNS`, HnS 스크립트 8줄. 빌드 뒤 `map_event_ids.h` 값 1·6·7·8 / 1·5 확인
- 조사: HnS 맵이 다른 맵의 `LOCALID_*`를 빌려 쓰는 89곳을 오브젝트 위치·스크립트로 대조(일회성 스크립트). 별건 `TinTower_RoofDay_hns` 기모노 번호를 재확인 25로 올렸다. 프런티어 동선은 `OlivineCity_PortInside_hns`·`VermilionCity_PortInside_hns` 선원 스크립트(`VAR_SSAQUA_STATE` ≥ 7, `MULTI_OLIVINE_HARBOR` 5번째)
- 검증: `make hns -j8` 종료 코드 0, ROM 32,738,292 B. 전체 테스트(13분 10초) 목록이 `test-baseline-seq174.txt`와 바이트 동일, Killed 0
- 게임 화면 확인: 하지 않았다(친구용 항목은 HANDBACK_2026-10-06 5절)
- 다음 시작점: STATUS 맨 위 "다음 할 일" 1(엔진 수정 3건) 또는 2(그래픽, push 여부 확인 뒤)

### 2026-10-06 — 작업 중단, 친구 보고 (데스크탑, 새벽)

- seq 175 문서 push(`838886f00e`) 뒤 사용자가 멈추기로 했다. 친구 보고용 디스코드 메시지 3개(진행·친구 답 반영 / 메인 결정 보고(#9847 HnS 유지, #8434 꺼 둠, #9799) / mGBA 확인·질문 5개)를 만들어 사용자에게 넘겼다. 내용은 `HANDBACK_2026-10-05.md` 1~7절과 같다.
- 다음 시작점: 친구 답이 오면 그 반영 → seq 176 #9864(STATUS "멈춘 지점").

### 2026-10-05 — full-sync seq 175 #8434 Overworld Encounters (+ seq 199 #10020 선반영) (데스크탑, 밤)

- 진행: 사전 분석 2개(patch·impact, 병렬, 같은 문제 5건을 독립적으로 찾음) → 메인 결정 → 적용 1개(커밋 2개, 손 수정은 D4 1곳) → 메인 검증 + 리뷰 2개(code·runtime) 병렬.
- 결정: `WE_OW_ENCOUNTERS FALSE` 유지, HnS 적응 전부 승인(색조 회귀·16칸·배열 밖 읽기·이로치 줄·이동 타입 번호), D4(`LoadObjectEvents` 호출을 `if (WE_OW_ENCOUNTERS)`로), ROM +21 KB 수용, png 도구 경고 허용, #10020을 seq 199에서 선반영.
- 검증
  - 빌드: `4d8ecf63…`, ROM 32,738,308 B, 새 경고 0(`build/localization-logs/hns-20261005-232717-seq175.log`)
  - 전체 테스트: `build/port-check-seq175.log`, 목록이 `test-baseline-seq174.txt`와 같음
  - 한글 회귀 328개: 이식 전후 요약 같음
  - 세이브: 정적 비교 `--pre` seq 174 기준 PASS(FAIL 0, WARN 5 = 종 데이터 간격), 세이브 왕복 PASS
  - 메인 검증 스크립트: `/home/hjm0725/hns-sync-work/chunk-175/apply/main-verify.sh`
- 문서: `full-sync-seq-175-175.md`, 재확인 8s·24, `HANDBACK_2026-10-05.md` 7절, README, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: seq 176 #9864(STATUS "멈춘 지점").

### 2026-10-05 — full-sync 묶음 5(seq 171·172·173, 174 이미 적용) (데스크탑, 밤)

- 사용자가 컨텍스트 여유(37%)를 보고 이 세션에서 계속하자고 했다. 친구 문자(묶음 1~4·친구 답 반영 보고, 새 질문 3개)는 사용자가 따로 보내고, 사전 분석은 바로 시작했다.
- 진행: 사전 분석 4개(병렬) → 메인 결정 → 적용 1개(커밋 4개, 손으로 맞춘 곳 0) → 메인 검증 + 리뷰 2개(link·ai) 병렬 → 리뷰 반영(B안 커밋에 테스트 `// HnS:` 표시, 미push 상태에서 수정해 `18d216675f` → `cc8fa0418a`).
- 결정
  - #9799: 분석 기본값(H1~H5 HnS 보정), 녹화 통신 멀티 재생은 upstream대로.
  - #9847: 기본 교체 삭제가 HnS 트레이너 624/651명의 AI를 바꿔 사용자에게 물었고, 사용자가 "허락받을 필요 없이 B로 가고 친구에게 보고"로 정했다. `SHOULD_SWITCH_LOSES_1V1_PERCENTAGE` 0.
  - #9856: 이미 적용(seq 127).
- 검증
  - 빌드: `1a03f47f…`, ROM 32,716,836 B, 새 경고 0(`build/localization-logs/hns-20261005-221348-chunk171.log`)
  - 전체 테스트: `build/port-check-chunk171.log`, 사라진 PASS는 upstream 이름 변경 1개뿐
  - 한글 회귀: `chunk-171-174/tmp-171/kortests/run.sh` 328개, 적용 담당 결과와 같음(K2-02 의도 변화 1)
  - 세이브 정적 비교: 이전과 같은 표시
  - 메인 검증 스크립트: `/home/hjm0725/hns-sync-work/chunk-171-174/apply/main-verify.sh`
- 문서: `full-sync-seq-171-174.md`, `test-baseline-seq174.txt`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행 추가·1행 갱신, 재확인 8p~8r·10e·10f·22, `HANDBACK_2026-10-05.md` 6절, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: seq 175 #8434 단독 사전 분석(STATUS "멈춘 지점").

### 2026-10-05 — 친구 답(팝업 Q1~Q11·조사 10b) 반영 (데스크탑)

- 사용자가 묶음 4 뒤 친구 답(묶음 1 전에 온 것)을 전달했다. 메인이 질문별 처리(지금 / 그대로 / 뒤 seq)를 제안했고 사용자가 추천대로 승인했다(Q10도 seq 394 때).
- 진행: 적용 1개(커밋 3개, 손으로 맞춘 곳은 `@ HnS:` 주석 문구 하나) → 메인 검증 + 리뷰 1개 병렬.
- 검증
  - 빌드: `1c4a6c81…`, ROM 32,716,452 B, 새 경고 0(`build/localization-logs/hns-20261005-194948-friend1005.log`). 가드 커밋은 게임 ROM SHA1 불변
  - 전체 테스트: `build/port-check-friend1005.log`, 사라진 PASS 0, FAIL → PASS 37
  - 한글 회귀 316개 같음, 팝업 trace(`chunk-friend-1005/apply/check_c3.py`) 새 팝업 44개 말고 같음, 조사 임시 테스트 20개 + 리뷰 6개
  - 세이브 정적 비교: 이전과 같은 표시
  - 메인 검증 스크립트: `/home/hjm0725/hns-sync-work/chunk-friend-1005/apply/main-verify.sh`
- 리뷰 경미 2(특성 팝업 → 새 도구 팝업 겹침, 기본 설정에서 팝업 앞 문장이 짧게 보임)는 기록만.
- 문서: `friend-reply-2026-10-05.md`, `test-baseline-seq170-friend1005.txt`, `FRIEND_REPLY_2026-10-04.md` 3절, `popup-champions-compare.md`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 4행, 재확인 10b 해결·8k~8o, `HANDBACK_2026-10-05.md` 5절, README, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 사용자 확인 뒤 seq 171 #9799(테스트 기준 `test-baseline-seq170-friend1005.txt`).

### 2026-10-05 — full-sync 묶음 4(seq 166·168·169·170) (데스크탑)

- 진행: 적용 1개(커밋 4개, 손으로 맞춘 곳 0) → 메인 검증 + 리뷰 3개(ejectcode·ejectout·misc) 병렬. 대화 컨텍스트가 묶음 3 리뷰 대기 중 한 번 압축됐고, 압축 뒤 git·PROGRESS·리뷰 결과 파일로 상태를 다시 맞췄다. 묶음 3 문서 커밋이 `git diff --check`에 걸린 사이 같은 명령의 push가 먼저 실행돼 코드 커밋 3개가 문서보다 먼저 올라갔다(검증 끝난 커밋이라 문제 없음, 바로 문서 커밋 push).
- 결정
  - #9784: HnS `BS_EffectsAfterFormChange` 루프 유지(seq 193), 출력 변화 upstream대로 수용.
  - #9832: Acrobatics 제외. #9751: 가드 A(`#if !TESTING`).
  - 리뷰 발견은 모두 문서 보완(코드 수정 없음).
- 검증
  - 빌드: `32883308…`, ROM 32,716,452 B, 새 경고 0(`build/localization-logs/hns-20261005-173107-chunk166.log`)
  - 전체 테스트: `build/port-check-chunk166.log`, 사라진 PASS 0
  - 한글 회귀: `tmp-166/kortests` 316개 요약이 적용 담당 seq 168 뒤와 같음
  - 세이브: 정적 비교 새 차이 `gBattlersByRawSpeed`뿐, 왕복 PASS
  - 메인 검증 스크립트: `/home/hjm0725/hns-sync-work/chunk-166-170/apply/main-verify.sh`
- 문서: `full-sync-seq-166-170.md`, `test-baseline-seq170.txt`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 4행 추가·3행 수정, 재확인 3b·8f~8j, `HANDBACK_2026-10-05.md` 4절, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 사용자 확인 뒤 seq 171 #9799(STATUS "멈춘 지점").

### 2026-10-05 — full-sync 묶음 3(seq 159·161·162) (데스크탑, 사용자 복귀 뒤)

- 사용자가 자러 가기 전에 멈춘 지점(묶음 3 적용 전)에서 재개했다.
- 진행: 적용 1개(커밋 3개, 손으로 맞춘 곳은 patch에 포함) → 메인 검증 → 리뷰 2개(berry·misc). 그 사이 묶음 4 사전 분석 4개를 병렬로 끝내고 적용 지시 `chunk-166-170/APPLY.md`를 썼다.
- 결정
  - #9168 결정 1(a) 먹은 열매 애니메이션 재생. 결정 2 숙성+쥬스 팝업 소멸 기록. 결정 3 시드 팝업 rebased patch 보관.
  - 리뷰 berry 경미 2건(숙성 팝업이 새로 뜨는 경우, 볼주머니 회복 애니메이션)은 코드 수정 없이 기록.
- 검증
  - 빌드: `a50009270f…`, ROM 32,717,060 B, 새 경고 0(`build/localization-logs/hns-20261005-164805-chunk159.log`)
  - 전체 테스트: `build/port-check-chunk159.log`, 사라진 PASS는 이름만 나뉜 1개
  - 한글 회귀: `chunk-159-162/tmp-161/kortests/run.sh` 요약이 기대와 같음, 166개 세트 같음, 턴 종료 70개는 스크래치 기대값 갱신 뒤 66/4
  - 세이브 비교: 묶음 1과 같은 표시
- 문서: `full-sync-seq-159-162.md`, `test-baseline-seq162.txt`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행, 재확인 10d, `HANDBACK_2026-10-05.md` 3절, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: `chunk-166-170/APPLY.md`로 묶음 4 적용(시작 HEAD는 이 문서 커밋).

### 2026-10-05 — full-sync 묶음 2(seq 150·152·153·154) (데스크탑)

- 진행: 사전 분석 3개(묶음 1 리뷰와 병렬) → 적용 1개(커밋 5개, 손으로 맞춘 곳 0) → 리뷰 3개(switch·ctx·ai) → 리뷰 F1 수정 커밋 → 메인 검증. 묶음 3 사전 분석 3개를 병렬로 끝냈다.
- 결정
  - #9717: KO 애니 소프트락 HnS 보정 넣음. 턴 종료 순서 변화 수용.
  - #9757·#9710: `config/ai.h` 상한 hunk 제외.
  - #9710: D3 그대로, D4 HnS 3줄, D5 수용, 미스트필드 최종형.
  - #9779: 상한 HnS 값.
  - switch F1(미래예지 두 번)은 HnS 보정 `8552b5e9a8`(seq 228에서 제거).
  - ctx 경미 1(상성 미리 계산 ctx `{0}`)은 기록만.
- 검증
  - 빌드: `92571c71…`, ROM 32,717,956 B, 새 경고 0
  - 전체 테스트: `build/port-check-chunk150b.log`, 사라진 PASS는 이름만 바뀐 1개
  - 한글 회귀: `chunk-150-155/tmp-150/kortests/run.sh` 166개 같은 요약
  - 세이브 비교: 묶음 1과 같은 표시
- 문서: `full-sync-seq-150-154.md`, `test-baseline-seq154.txt`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, 재확인 3c·8e·21b·22b, `HANDBACK_2026-10-05.md` 2절, STATUS.
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: `chunk-159-162/APPLY.md`로 묶음 3 적용(시작 HEAD는 이 문서 커밋).

### 2026-10-05 — full-sync 묶음 1 검증·리뷰 마무리 (데스크탑, 오후)

- 사용자 복귀 뒤 중단 지점부터 재개했다.
- 진행: 리뷰 3개(dex·evo·battle) + 메인 검증 + 묶음 2 사전 분석 3개를 병렬로 돌렸다.
- 검증
  - 재빌드: SHA1 `2ba17086…`(적용 담당과 같음)
  - 전체 테스트: `build/port-check-chunk142.log` PASS 2,366 / TOTAL 5,298, 사라진 PASS 0
  - 한글 회귀: D 66/4, B 31/3
  - 세이브: 정적 비교는 FAIL 2·WARN 4(#7573 `ZeroPlayerPartyMons` 파티 수 초기화 1줄 + `gTriedEvolving` 이동). 세이브 왕복 `verify/savetest/run_all.sh`(사본 `tmp-D/post142`)는 두 이미지 모두 PASS다.
- 리뷰 결과
  - dex 문제 없음
  - evo 경미 F1(슬레이트포트 텐트 이어하기 파티 수 0)
  - battle: #8472 결과 문서 문장 오류 1건(실제로 닿는 경로 2개)
- 수정: `9eae3b51dc`(텐트 스크립트 `special CalculatePlayerPartyCount`). 빌드 SHA1 `b223236e…`, ROM 크기 같음, 새 경고 0. 맵 스크립트 1줄이라 전체 테스트는 다시 돌리지 않았다(테스트 러너는 맵 스크립트를 쓰지 않음).
- 문서: `full-sync-seq-142-147.md`(새 파일), `test-baseline-seq147.txt`, `HANDBACK_2026-10-05.md`(새 파일, README 링크), STATUS
- 게임 화면 확인: 하지 않았다.
- 다음 시작점: 묶음 2 사전 분석 결과(`chunk-150-155/seq*.md`)를 받으면 적용 지시서 → 적용 → 리뷰 → 검증 → 문서 → push 순서로 진행한다.

### 2026-10-05 — full-sync 묶음 1(seq 142~147) 적용, 검증 전 중단 (데스크탑)

- 요청/범위: 친구에게 보고를 보낸 뒤, 친구 답 없이 할 수 있는 이식을 진행하라는 지시. 묶음 단위로 진행.
- 진행
  - 묶음 1 사전 분석 4개: #8930, #7573, #8472+#9735, #9761(+#9780). 산출물 `/home/hjm0725/hns-sync-work/chunk-142-147/seq*.md`·`.patch`
  - 메인 결정: #8930 조토 도감 그대로, #7573 D1 = A안(스핀 진화 HnS 파티 확인 유지), #9735 바다의 몸 A안·메가니움 기본 폼 hunk 제외, #9761 `strings.c` 정렬 hunk 제외, #9780은 #9761 다음 별도 커밋(seq 155 선반영).
  - 적용 에이전트 1개가 커밋 6개를 만들었다(손으로 맞춘 곳 0). 빌드 ROM 32,715,844 B, SHA1 `2ba17086…`, 새 경고 0, 한글 줄 0. 지정 테스트는 기준과 같다(PROGRESS).
  - 묶음 2 사전 분석 3개를 병렬로 시작했다(기준 사본 `chunk-150-155/base` = 묶음 1 patch 6개를 얹은 코드, HEAD와 소스 동일 확인).
- **중단:** 사용자가 데스크탑을 꺼야 해서 리뷰 3개, 메인 검증(빌드·전체 테스트·한글 회귀), 묶음 2 분석 3개를 모두 멈췄다. 저장소에 임시 파일은 남지 않았다. 묶음 1 커밋은 로컬에만 있고 push하지 않았다.
- 다음 시작점: STATUS 맨 위 항목의 "다음에 할 일" 1~5. 새 세션 시작 문장은 다음과 같다.

```text
HnS 한글화 저장소에서 pokeemerald-expansion 1.17.0 full-sync 이식을 이어서 해. 이 컴퓨터(데스크탑)에서 하던 작업이야.
1. git status --short --branch 확인(묶음 1 커밋 6개가 로컬에만 있고 origin보다 앞서 있는 게 정상). pull하지 마.
2. AGENTS.md, docs/localization/STATUS.md 맨 위 항목, docs/friend-handoff/results/1.17.0-port/PORT_INSTRUCTIONS.md를 읽어.
3. STATUS "다음에 할 일" 1~5를 순서대로: 묶음 1 리뷰 3개 → 메인 검증 → 결과 문서·push → 묶음 2 분석부터 다시 → 묶음 3·4.
4. 방식은 지금까지와 같아(병렬 사전 분석 → 적용 에이전트 1개 → 커밋별 병렬 리뷰 → 메인 검증 → 문서 → push, 스크래치 절대 경로만).
   친구 답 대기 항목(팝업 Q1~Q11, 조사 2곳)은 손대지 마. 결정이 필요하면 멈추고 물어봐.
```

### 2026-10-04 — full-sync seq 139 #9714 (데스크탑)

- 요청/범위: 사용자 지시 (2). 사용자가 쉬는 동안 A·B·C에 이어 진행했고, 끝나면 멈춘다.
- 진행: 사전 분석 2개(A 이식 patch, B 한글 출력 회귀 테스트 34개)를 A·B·C 적용과 병렬로 진행했다(저장소 밖 사본). 이어서 적용 에이전트 1개 → 리뷰 2개(C 코드, 스크립트·한글) → 메인 재빌드·전체 테스트·세이브 비교 순서로 진행했다.
- 커밋: `32b62b550f` Port upstream #9714. 수정 파일 5개: `data/battle_scripts_1.s`, `include/battle_scripts.h`, `src/battle_end_turn.c`, `src/battle_message.c`, `src/battle_script_commands.c`.
- 결정
  - HnS 고유 스크립트 9개와 `RemoveHazards`에 upstream과 같은 저장/복사/복원을 넣어 한글 진영 문구를 유지했다.
  - 방벽 `*WoreOff`/`*WoreOffReturn` 4쌍은 합치지 않았다(seq 132 결정).
  - 안개제거 확인 단계 결함 수정과 거다이풍격 변화는 upstream 동작으로 받아들였다. 안개제거는 출력 변화 문서에, 거다이풍격(HnS 미도달)은 결과 문서에만 적었다.
- 검증
  - 빌드: `make hns -j8` 종료 0, ROM 32,715,348 B, SHA1 `900161aa4719a126211e11751d6d4d6d6884e7f6`, 새 경고 0. 로그 `build/localization-logs/hns-20261004-211044-seq139.log`
  - 전체 테스트: `build/port-check-seq139.log`가 기준과 같다 → `test-baseline-seq139.txt`
  - 세이브: `save_compat.py run` 판정 줄 68개가 기대 보고서와 같다
  - 한글 회귀: `chunk-139/B-tests` 이식 전 34/34, 이식 후 31/3. `chunk-132/D-tests` 66/4
- 게임 화면 확인: 하지 않았다.
- 문서: `full-sync-seq-139-139.md`(새 파일), `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행, `HANDBACK_2026-10-04.md` 7절, STATUS.
- 다음 시작점: seq 142 #8930. 시작 프롬프트는 바로 아래 A·B·C 항목의 "다음 세션 시작 프롬프트"와 같은 형식이고, 할 일만 "seq 142 #8930부터"로 바꾼다. 친구 답이 왔으면 팝업 선택 patch와 조사 2곳을 먼저 넣는다.

### 2026-10-04 — 친구 요청 A·B·C 수정, 계획서 열매 이름 정정 (데스크탑)

- 요청/범위: 사용자가 "추천대로" 진행을 지시했다. 순서는 A·B·C → seq 139이고, (1) 보고를 남긴 뒤 (2)까지 이어서 한다.
- 수정 파일
  - `src/battle_message.c`(A·B 각 1줄), `data/battle_scripts_1.s`(C 4줄)
  - 계획서 3곳: `pokeemerald-expansion-1.17.0-full-sync-plan.md:167`, `g2_battle_fixed_b_plan.md:122`, `g2_battle_fixed_b_plan.tsv:59`
  - 문서: `friend-requests-abc-2026-10-04.md`(새 파일), `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 3행, `popup-champions-compare.md`, `RECHECK_BEFORE_COMPLETION.md` 10b·10c, `HANDBACK_2026-10-04.md` 6절
- 커밋: `3464fa89b6`(A), `ef8c779b55`(B), `f79f3baf2b`(C). 적용 에이전트 1개 → 리뷰 1개(문제 없음) → 메인 재빌드·전체 테스트.
- 결정
  - A는 친구 제안대로 `{B_ATK_TEAM1}`을 썼다(종료 문장과 같은 토큰).
  - B는 친구가 지정한 공용 본문을 썼다.
  - C는 하양허브와 같은 NoFlush 팝업을 지닌 경우와 내던지기 모두에 넣었다. 내던지기는 친구 Q1에 따라 뺄 수 있다.
  - A·B는 원래 출력 변화 문서 범위 밖(문자열만 변경)이지만, 사용자 지시에 따라 기록했다.
- 검증
  - 빌드: `make hns -j8` 종료 0, ROM 32,715,172 B, SHA1 `b826980d2c2dda90f76c1bfe99d3482ee66c1557`, 로그 `build/localization-logs/hns-20261004-204651-abc.log`
  - 전체 테스트: `build/port-check-abc.log`가 기준 목록과 같다
  - 임시 한글 테스트: A 4개, B 2개가 수정 전 FAIL → 수정 뒤 PASS. C는 trace 12시나리오(리뷰에서 다시 실측)
  - 한글 회귀: `chunk-132/D-tests` 2-10 기대 문장을 갱신한 뒤 66/4
- 게임 화면 확인: 하지 않았다.
- 남은 문제: 같은 유형의 조사 문제 2곳(주술 시작, 팀 가드)은 친구 확인 대기다. 선택 팝업 patch는 친구 Q3~Q8 답을 받은 뒤 정한다.
- 다음 시작점: seq 139 #9714 적용(`/home/hjm0725/hns-sync-work/chunk-139/part-A.patch`, 회귀 `B-tests/run.sh`).

### 2026-10-04 — seq 138.5 #8943 단위 적용, 지닌 도구 팝업 대조, 친구 디스코드 답 반영 (데스크탑)

- **요청/범위:** 사용자 지시 (1) #8943 적용 + 같은 단위 후속 7개 + HnS 보호 수정, (2) 친구 요청 C 읽기 전용 분석(병렬). (3) A·B·C 코드 수정은 다음 단계. 작업 중 사용자가 친구 디스코드 답을 전달했다(`B_MULTI_HALF_TEAMS` (a) FALSE 확정, 상대 141 분리 검토, 인트로 주인공 Y 통일). 사용자는 데스크탑을 켜 둔 채 랩탑에서 원격으로 지시했다.
- **진행 방식:** 사전 분석(이전 세션, `chunk-1385/part-A~E`) → 적용 에이전트 1개 → 커밋 리뷰 5개(A·B·C·E·H) → 수정 에이전트(R1~R3) → 수정 커밋 리뷰 FR1·FR2 → 상대 141 에이전트 → R4 → 리뷰 FR3. 팝업 분석 P1(경로 전수)·P2(Champions 근거·멘탈허브 patch)·P3(통합). 메인은 재빌드·세이브 검증·전체 테스트·한글 회귀·문서를 맡았다. 에이전트는 저장소 밖 스크래치만 썼고, 임시 테스트는 저장소에 잠시 넣었다 지웠다.
- **커밋(코드):** `022e666847` #8943(+#9725), 후속 `4b437cd5da` #9729, `8e205d9e92` #9811, `7db72aa705` #9843, `4616fac998` #10102, `262bd0abd7` #10415, `93656e609b` #10536, `b09e11c9b5` #10662, HnS `70fe10ecd8`·`c68e8e13ba`·`cc0576a543`, 리뷰 후 HnS `8bcf557c20`·`624ef7d4bd`·`6c15064bce`·`f3a58f9939`, 친구 요청 `b43032bf03`(상대 141)·`5bbd01e69f`(인트로 Y).
- **결정과 이유**
  - `B_MULTI_HALF_TEAMS FALSE` + 로켓단 아지트 4명 Half(사용자 결정 → 친구 확정, HGSS도 각자 파티 사용).
  - `struct Trainer` 5/4, 녹화 시작 파티 정적 배열, #10536 `>> 1`, `sText_LinkTrainerSentOutPkmn` 유지(#9799 때): 사전 분석 권장 그대로.
  - 리뷰가 찾은 "목호 파티 번호가 플레이어 파티 번호와 겹침" 결함 묶음(upstream 1.17.0·master·upcoming 같음)은 이식 전 HnS 동작을 기준으로 HnS 보호 수정했다. 지금 구조에서 불가능한 이식 전 동작 3곳은 차이로 기록했다(목호 자리가 빈 뒤 내 포켓몬 기력의조각, 조수 후보, 치유방울의 목호 대기 포켓몬).
  - 상대 141: 배틀 자원이 있을 때만 시설 배틀 플래그를 믿는 조건(필드의 `multi_do`가 지난 플래그를 읽는 문제를 실측으로 기각).
- **검증(최종 코드 `f3a58f9939`)**
  - 빌드 `make hns -j8` 종료 0: ROM 32,715,172 B(−1,872) / EWRAM 250,128(+1,192) / IWRAM 25,516. SHA1 `4f87458453ed4d9f701debe458f1a038531ad2ef`, 새 경고 0. 로그 `build/localization-logs/hns-20261004-174522-post8943r4.log`
  - `python3 /home/hjm0725/hns-sync-work/chunk-1385/verify/save_compat.py run`: PASS(FAIL 0, WARN 3)
  - 세이브 왕복 `verify/savetest/run_all.sh`: PASS(`cc0576a543`에서)
  - 전체 테스트 `make check BUILD=hns -j6`: PASS 2,350 / TOTAL 5,271, 사라진 PASS 0. 목록이 세 번 모두 같다 → `test-baseline-seq138.5.txt`
  - 한글 회귀 `ALLOW_REPO=1 chunk-132/D-tests/run.sh`: 66/4
- **게임 화면 확인:** 하지 않았다(mGBA 없음). 친구 확인 목록은 `HANDBACK_2026-10-04.md` 5절이다(로켓단 아지트 멀티 위주).
- **문서:** 결과 문서 `full-sync-seq-138.5-138.5.md`, 팝업 대조 `popup-champions-compare.md`, 친구 회신 `HANDBACK_2026-10-04.md`(+README 링크), `FRIEND_REPLY_2026-10-04.md` 2절, `RECHECK_BEFORE_COMPLETION.md` 8b~8d·18~23, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 2행, `test-baseline-seq138.5.txt`.
- **남은 문제**
  - 실기 확인
  - 친구 Champions 확인 답(Q1~Q11)
  - 계획서 열매 이름 오기 3곳(애슈·랑사로 정정할지)
  - #10711(seq 348) HnS 적응, #10039~#10568 화이트아웃 중간 상태
- **다음 세션 시작 프롬프트:**

```text
HnS 한글화 저장소에서 pokeemerald-expansion 1.17.0 full-sync 이식을 이어서 해.
1. git status --short --branch가 깨끗하면 git pull --ff-only origin pokehns-expansion-kor.
2. AGENTS.md, docs/localization/STATUS.md 맨 위 항목, docs/friend-handoff/HANDBACK_2026-10-04.md,
   docs/friend-handoff/results/1.17.0-port/popup-champions-compare.md,
   docs/friend-handoff/results/1.17.0-port/PORT_INSTRUCTIONS.md를 읽어.
3. 할 일: 친구 요청 A(순풍 시작 문장)·B(그래스필드 회복 문장)·C(멘탈허브 팝업,
   /home/hjm0725/hns-sync-work/chunk-popup/p2-mentalherb.patch; 친구가 Q1~Q11에 답했으면 선택 patch도)를
   HnS 커밋으로. 새 한글 문장 금지, 한글 임시 테스트로 문장·팝업 순서 확인, BATTLE_MESSAGE_OUTPUT_CHANGES.md 기록.
   그 뒤 seq 139 #9714.
4. 방식: 병렬 사전 분석 → 적용 에이전트 1개 → 커밋별 병렬 리뷰 → 메인이 한글 줄 검사·재빌드·테스트
   → 결과 문서·STATUS/SESSION_LOG·HANDBACK 갱신 → push. 에이전트는 스크래치 절대 경로만 쓰게 해.
```

### 2026-10-04 — #8943 사전 분석, 친구 mGBA 결과 수신 (데스크탑, 세션 종료)

- #8943 사전 분석 5개를 끝냈다(스크래치 `/home/hjm0725/hns-sync-work/chunk-1385/`, STATUS의 "#8943 사전 분석 완료" 항목).
  - A+B+C를 스크래치에서 빌드·테스트했다.
  - 세이브 호환을 실측했다.
  - 같은 단위 후속 7개와 HnS 보호 수정 후보 4개를 정했다.
- 친구 mGBA 결과(`60b32d674d`): 전부 정상. 새 요청 3건이 있다. 기록은 `docs/friend-handoff/results/1.17.0-port/mgba-check-seq127-138.md`다.
- 사용자에게 `B_MULTI_HALF_TEAMS`(TRUE 권장)와 진행 순서를 물었다. 답을 받기 전에 컨텍스트가 차서 세션을 넘긴다.
- **다음 세션 시작 프롬프트:**

```text
HnS 한글화 저장소에서 pokeemerald-expansion 1.17.0 full-sync 이식을 이어서 해.
1. git status --short --branch가 깨끗하면 git pull --ff-only origin pokehns-expansion-kor.
2. AGENTS.md, docs/localization/STATUS.md 맨 위 3개 항목,
   docs/friend-handoff/results/1.17.0-port/PORT_INSTRUCTIONS.md,
   docs/friend-handoff/results/1.17.0-port/mgba-check-seq127-138.md,
   docs/friend-handoff/results/1.17.0-port/RECHECK_BEFORE_COMPLETION.md를 읽어.
3. 스크래치 /home/hjm0725/hns-sync-work/chunk-1385/ 의 part-A~E.md(+patch, verify/)가
   seq 138.5 #8943 사전 분석 결과야. 이식 전 빌드는 chunk-1385/base/.
4. 할 일 (내 결정: B_MULTI_HALF_TEAMS = [TRUE/FALSE], 순서는 아래대로)
   (1) #8943 적용: part-A→B→C(+#9725 포함) 한 커밋, 이어서 같은 단위 후속 7개
       (#9729, #9811, #9843, #10102, #10415, #10536, #10662, E-*.patch)를 PR별 커밋,
       그 뒤 HnS 보호 수정(강제 교체 오른쪽 트레이너, 멀티 경험치 참가 비트,
       반 팀 멀티 화이트아웃, #10536 상대 B 경험치 인덱스)을 리뷰 거쳐 별도 커밋.
       빌드, 세이브 검증(chunk-1385/verify/save_compat.py run), 전체 테스트를
       test-baseline-seq138.txt와 비교(LC_ALL=C 추출).
   (2) 동시에 친구 요청 C(지닌 도구 팝업 전수 대조) 읽기 전용 분석을 병렬로.
   (3) 친구 요청 A·B 문장 수정과 C 팝업 수정을 HnS 커밋으로(한글 임시 테스트로 확인).
5. 방식: 병렬 사전 분석 → 적용 에이전트 1개 → 커밋별 병렬 리뷰 → 메인이 한글 줄 검사·재빌드·테스트
   → 결과 문서·STATUS/SESSION_LOG·HANDBACK 갱신 → push. 에이전트는 저장소에 파일을 만들지 말고
   스크래치 절대 경로(/home/hjm0725/hns-sync-work/)만 쓰게 해. 단위 하나가 끝나면 보고하고 멈춰.
   멀티 에이전트 병렬 오케스트레이션을 써.
```

### 2026-10-04 — 친구 답 반영 HnS 수정 3건, 재확인 목록 (데스크탑)

- 요청: 친구 답장(HANDBACK_2026-10-01 5~9절에 대한 답)을 사용자가 전달했다. 기록은 `docs/friend-handoff/FRIEND_REPLY_2026-10-04.md`다.
  - 질문 1·3·4는 고치고, 2는 기록만 한다.
  - #8943은 A안 그대로 진행한다.
- 커밋
  - `d78de7fdb5` 녹화 배틀 Gold/Kris(그림 비교 도구 표 포함): 메인이 직접 넣었다.
  - `d37911167c` 전자부유 종료 이름: 메인이 직접 넣었다. 턴 종료 한글 회귀 3-07 기대값을 갱신해 저장소에서 66/4를 확인했다.
  - `b07fd88953` 탈출 아이템 뒤 반사·가로채기 assert, 매직코트·가로채기 승계 제거: 분석 에이전트 1개 → 메인 적용 → 독립 리뷰 1개. 스크래치는 `/home/hjm0725/hns-sync-work/chunk-hnsfix-1004/`다.
- 결정: 배턴터치에서도 매직코트·가로채기를 지운다. 근거는 친구 결정과 upstream #10338이고, Showdown은 복사한다는 점을 기록했다.
- 발견(고치지 않음, 재확인 목록): 한글 조사 고정 2건(`STRINGID_HURLEDINTOTHEAIR` `{이름}는`, `STRINGID_CLOAKEDINAHARSHLIGHT` `{이름}로부터`), 탈출버튼으로 들어온 춤추기 포켓몬이 춤을 따라 추지 않음.
- 검증
  - 빌드: ROM +96 B. 새 경고 0, 한글 소스 줄 0.
  - 임시 테스트 16+8개 PASS(저장소에 잠시 두고 지움).
  - 전체 테스트: seq138 기준과 바이트 동일
  - 리뷰: 세 커밋 문제 없음. 문서·도구 정리 2건을 반영했다.
- 새 문서: `docs/friend-handoff/results/1.17.0-port/RECHECK_BEFORE_COMPLETION.md`, `full-sync-hnsfix-2026-10-04.md`
- 다음 시작점: **seq 138.5 #8943**(12v12, XL, 세이브 영향). 사용자 지시를 받은 뒤 진행한다.

### 2026-10-03 — full-sync port seq 135~138 (데스크탑)

- 요청: seq 135 #9709부터 진행한다. 작은 행이라 seq 136 #9711까지 한 구간으로 묶었다. seq 137은 선진행, 138은 예전에 이미 적용이다.
- 진행: PR별 병렬 사전 분석 2개 → 적용 1개 → 커밋별 병렬 리뷰 2개 → 메인 확인. 스크래치는 `/home/hjm0725/hns-sync-work/chunk-135/`다.
- 커밋
  - #9709 `a642657907`, #9711 `62d1876d6f`
  - 진행 기록 `f4f62e1182`·`dded2bcc34`, 결과 `68d3be50e5`, 시작 기록 `90ae8c6774`
- 결정과 확인
  - #9709 `config/ai.h` 테스트 hunk 제외: HnS 값 유지
  - #9711: 계획서의 "빌드 산출물 불변"이 틀렸다(비트필드 압축, ROM +32 B). 커밋 메시지에 이 점을 적었다.
  - 구조체 크기 144 B 그대로라 통신·세이브 영향 없음
- 검증
  - 메인 검사: 한글·모드·HnS 표시 변경 0. 재빌드 SHA1이 같다.
  - 빌드: ROM +48 B. 전체 테스트는 seq 132 기준과 바이트 동일.
  - 리뷰 2개: 모두 문제 없음
- 다음 시작점: **seq 138.5 #8943**(12v12, XL, 세이브 영향). 사용자 지시를 받은 뒤 진행한다.

### 2026-10-03 — full-sync port seq 132 #9680 (데스크탑)

- 요청: 순서표대로 seq 132 #9680(End Turn events use BattleScriptCall, XL, 한글 닿음)을 이식한다.
- 진행: 영역별 병렬 사전 분석 4개 → 적용 1개 → 병렬 리뷰 3개 → 메인 확인.
  - 분석 영역: A 엔진, B 스크립트, C 호출부, D 이식 전 한글 출력 순서 회귀 테스트 70개(저장소 밖)
  - 스크래치: `/home/hjm0725/hns-sync-work/chunk-132/`
- 커밋: #9680 `5f580ab12e`, 결과 문서 `00c8698be8`, 시작 기록 `18f412e9ff`
- 결정
  - HnS 스크립트는 본문을 두고 끝만 `return`으로 바꿨다(맹독구슬·화염구슬·아이스바디·치유의마음·스위트베일 하품·방벽 `*WoreOff`).
  - 하양허브 내던지기 분기를 유지하고, 안개제거 `DEFOG_CLEAR` hunk는 뺐다.
  - part-B 정리 결정 3건은 기본안이다.
  - 하양허브 강제 발동 경로 변화는 D4로 받아들였다.
- 검증
  - D 테스트: 저장소에 잠시 두고 돌린 뒤 지웠다. 이식 전 70/70, 이식 후 66/4(의도한 4개).
  - 빌드: ROM 32,716,900 B(+16 B), SHA1 `512ccdbe…`. 새 경고 0, 한글 줄 0.
  - 전체 테스트: PASS 2,344 / TOTAL 5,261. 사라진 PASS 0, FAIL→PASS 4.
  - 리뷰 3개: 수정 필요 0. 문서 정정 반영 — 미래예지 빗나감 실측, 기절 처리·아레나 문구, 불바다 질문을 seq 385 메모로, 하양허브 행의 "이전" 칸.
- 게임 화면 확인: 안 했다. 친구 확인 항목은 결과 문서에 있다.
- 다음 시작점: **seq 135 #9709**(S). 사용자 지시를 받은 뒤 진행한다.

### 2026-10-03 — full-sync port seq 129 #9674 unit (+ seq 274 #10386 선반영) (데스크탑)

- 요청: 순서표대로 seq 129 #9674(Magic Bounce / Magic Coat / Snatch refactor, L, 한글 닿음)를 이식한다.
- 진행: 영역별 병렬 사전 분석 3개 + #10386 분석 1개 → 적용 1개(커밋 2개) → 병렬 리뷰 3개 → 메인이 리뷰 수정 반영·확인.
  - 분석 영역: A 판정, B 스크립트, C 메시지·테스트, D #10386
  - 스크래치: `/home/hjm0725/hns-sync-work/chunk-129/`
- 커밋
  - #9674 `49415e3007`
  - #10386 `887c8e9ef8`(seq 274 선반영)
  - 결과 문서 `58af055d4c`
  - 리뷰 후 HnS 수정 `587f4e7cdc`
  - 시작 기록 `eb9c747212`
- 결정
  - #10386 선반영: 계획서 "리팩터 회귀 수정 후속 PR은 같은 단위로 바로 붙인다"를 따랐다. 선례는 #9494+#9864, #9594+#9796이다.
  - 가로채기 연출 `gEffectBattler` HnS 1줄: upstream 1.17.0의 잠재 버그를 보호한다.
  - 가로챈 멀리짖기 assert: upstream대로 두고 친구에게 묻는다. 단순 가드는 엉뚱한 포켓몬이 오를 수 있어 쓰지 않는다.
  - 되살린 막말내뱉기 테스트 2개: 넣는다. seq 181까지 알려진 FAIL이다.
  - 분함의발구르기 위력 2배 조건: upstream 동작으로 둔다.
  - 반사 순서를 스피드 순으로 바꾸는 후속 PR은 #9784로 바로잡았다.
- 리뷰 결과와 처리
  - 리뷰 D가 이식 전에는 정상이던 회귀 2건을 찾았다. 반사자의 다음 행동에서 방어 판정 누락, 더블에서 반사자 행동의 대상 변경이다.
  - 메인이 리뷰어 수정안을 넣어 `587f4e7cdc`로 고쳤다. 리뷰어 임시 테스트 16개는 저장소에 잠시 두고 PASS를 확인한 뒤 지웠다.
  - 리뷰 A가 찾은 탈출버튼·탈출팩 뒤 assert(upstream 같음)는 친구 질문으로 남겼다. 가로챈 쪽 대상 판정 중간 상태는 출력 변화 행으로 남겼다.
- 검증
  - 메인 검사: 한글 줄은 토큰 2개뿐이다. 모드·config 변경 0.
  - 빌드: ROM 32,716,884 B(+928 B), SHA1 `f453524c…`. 새 경고 0.
  - 전체 테스트: PASS 2,340 / TOTAL 5,261. 수정 뒤에도 `test-baseline-seq129.txt`와 바이트 동일, INVALID 21개 같음.
- 문서: `full-sync-seq-129-129.md`, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 12행, STATUS, `HANDBACK_2026-10-01.md` 7절.
- 게임 화면 확인: 안 했다. 친구 확인 항목은 결과 문서 1~9다.
- 다음 시작점: **seq 132 #9680**(XL). 사용자 지시를 받은 뒤 진행한다.

### 2026-10-03 — full-sync port seq 128 #9475 (데스크탑)

- 요청: 순서표대로 seq 128 #9475(Refactor/trainer pic info, XL)를 이식한다.
- 진행: 영역별 병렬 사전 분석 4개 → 적용 1개 → 영역별 병렬 리뷰 3개 → 메인 확인.
  - 분석 영역: A 상수·표·도구, B 배틀 호출부, C 배틀 밖·세이브 호환, D 이식 전후 그림 데이터 비교 도구
  - 스크래치: `/home/hjm0725/hns-sync-work/chunk-128/`(이식 전 ELF `base/` 포함)
- 커밋: #9475 `06c6bac8c2`(35파일), 결과 문서 `0c3f45b29a`. 시작 기록 `ea90cbff3a`.
- 결정
  - ID 이름: upstream 새 이름을 쓴다. HnS 뒷모습 4개는 같은 인물 앞모습 ID에 합친다(목호 → `CHAMPION_LANCE_HNS`).
  - `GetPlayerTrainerPic`: `IS_HNS`이면 성별만 보고 Gold/Kris를 돌려준다.
  - 녹화 배틀 재생: Brendan/May를 유지한다(친구에게 질문).
  - 멀티 테스트 2곳: `GetPlayerTrainerPic(MALE, GAME_VERSION)`
  - Emerald·FRLG 기존 빌드 실패(`FLAG_DEFEATED_RED`): 기록만 한다.
- 검증
  - 메인 검사: 한글 줄·config·기존 파일 모드 변경 0. HnS 항목과 `GetPlayerTrainerPic` 분기를 확인했다.
  - 그림 데이터 비교: 차이 0. 리뷰 A가 소스·ROM으로 따로 224개를 대조해도 차이 0이었다.
  - 빌드: 종료 코드 0, ROM 32,715,956 B(+160 B), SHA1 `4b3b96bf…`. 새 경고 0.
  - 전체 테스트: `test-baseline-seq127.txt`와 바이트 동일. 새 기준 `test-baseline-seq128.txt`.
  - 리뷰 3개: 전부 문제 없음. 경미·정보 사항은 결과 문서에 반영했다(Emerald 추가 컴파일 대상, 볼 던지기 팔레트 설명, 머그샷 확인 대상, 닿지 않는 파트너 슬라이드 경로 등).
- 도구 보존: 그림 데이터 비교 도구와 이식 전후 덤프를 `docs/friend-handoff/results/1.17.0-port/trainerpic-9475/`에 넣었다. 새 구조끼리 비교용 `player_cases_new.tsv`를 더했다. README 명령으로 같은 ELF를 비교해 차이 0을 확인했다.
- 게임 화면 확인: 안 했다. 친구 확인 항목은 결과 문서 1~15다.
- 다음 시작점: **seq 129 #9674**(L, korean_touch Y). 사용자 지시를 받은 뒤 진행한다.

### 2026-10-03 — seq 127 친구 답 반영, HnS 보호 수정 2건 (데스크탑)

- 시작: 노트북 세션의 `e43d6fc997`(seq 127 완료)까지 fast-forward로 pull했다.
  - 데스크탑 `make hns -j8`: 종료 코드 0, ROM 32,715,764 B로 노트북 기록과 같다.
  - SHA1 `f12d5c8e…`는 노트북 `a6ad839c…`와 다르다. 툴체인 차이다.
- 요청: 친구 답(HANDBACK_2026-10-01 3절)을 사용자가 전달했다. 기록은 `docs/friend-handoff/FRIEND_REPLY_2026-10-03.md`다.
  - 2번(헤롱헤롱 문장)과 3번(대기 포켓몬 범위 밖 쓰기)은 HnS 보호 수정으로 넣는다.
  - 1번은 `몸저림` 유지, 4번은 기록만 한다.
- 수정 파일과 커밋(#9655와 분리)
  - `src/battle_util.c` `ItemHealMonVolatile`: `2cba47a010`
  - `src/battle_script_commands.c` `BS_ItemCureStatus`: `fdc110d528`
- 결정 이유: upstream 1.17.0에도 있는 기존 버그다. 친구 지시대로 최소 수정으로 고쳤다.
  - 헤롱헤롱만 풀 때만 문장을 바꾸고, 혼란·상태이상 우선 순서는 그대로 두었다.
  - 대기 포켓몬 경로에는 `targetBattler != MAX_BATTLERS_COUNT` 조건 1줄을 더했다.
- 검증
  - 빌드: 종료 코드 0, ROM 32,715,796 B(+32 B), SHA1 `817f500d…`. 새 경고 0, 한글 줄 0.
  - 임시 테스트 4개(`test/battle/item_effect/`에 잠시 두고 지움): 모두 PASS다. 헤롱헤롱 수정을 되돌리면 2개가 `Matched MESSAGE`로 FAIL한다.
  - 관련 5파일 110줄이 기준과 같다.
  - 전체 테스트: `test-baseline-seq127.txt`와 바이트 동일, 로그 `build/port-check-hnsfix127.log`.
- 문서: `full-sync-seq-127-127.md`("친구 답"·"HnS 보호 수정"·실기 확인 7번), `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 가방 도구 행, `HANDBACK_2026-10-01.md` 5절, STATUS.
- 게임 화면 확인: 안 했다. 친구 확인은 seq 127 실기 확인 7번이다.
- 다음 시작점: **seq 128 #9475**(XL). 사용자 지시를 받은 뒤 병렬 사전 분석 → 적용 → 리뷰 순서로 진행한다.

### 2026-10-01 — 친구 답장 반영, full-sync port seq 127 #9655 unit (노트북)

- 요청: 친구 답장(D1~D7 결정, 선진행 중단, MCP 시험 도입)을 기록하고 seq 127 #9655로 돌아가 진행한다. 노트북에서 진행하기로 사용자가 정했다.
- 시작: `bf35dce76a..254b12c226`(데스크탑 작업 47커밋)을 fast-forward pull했다. 친구가 올린 커밋은 없었다.
- 답장 기록(`fcf855d4e8`): `FRIEND_REPLY_2026-10-01.md` 새로 작성. 반영 위치는 HANDBACK_2026-09-30 9절, REPORT, seq 121~126 결정 대기, ahead README(구간 2 중단), #9006 문장 확정, MCP 제안 상태, README다.
- 이식 전 기준(노트북, `05319fd9b7`): `make hns -j8` 종료 코드 0, ROM 32,715,492 B(데스크탑과 같음). 전체 테스트 목록이 `test-baseline-seq167-ahead1.txt`와 바이트 동일(12분 20초).
- 진행
  - 읽기 전용 사전 분석 4개(A 문자열, B 스크립트, C C 코드, D 테스트·문서)
  - 메인이 patch 4개를 합쳐 적용 → 빌드 한 번에 통과 → 전체 테스트(13분 53초)
  - 병렬 리뷰 4개 → 지적 반영 → 재빌드
  - #9655·#10064 커밋을 나눴다. #9655 단독 빌드도 확인했다.
  - 스크래치는 `/home/jinmo/hns-sync-work/chunk-127/`이고, 문서 사본은 `results/1.17.0-port/seq127-9655/`에 있다.
- 커밋: #9655(+#9856 흡수) `f3b491dfc4`, #10064 `47515a949e`.
- 메인 결정
  - 힐볼 포획 `MULTISTRING` 저장·복원(분석 C 제안, 리뷰 R3 확인)과 `HealStatusConditions()` 범위 밖 읽기 방지(리뷰 R2·R3)를 `// HnS:` 보호 줄로 넣었다. 둘 다 upstream 1.17.0에도 있는 문제다.
  - 가방 도구 마비는 승인된 `new_sentences.tsv`대로 `몸저림`을 쓰고 친구에게 확인을 요청했다.
  - 레이징불 중복 테스트 삭제(upstream)와 iron_barbs TO_DO 유지(1.17.0 최종형)는 upstream을 따랐다.
- 검증
  - 빌드: 종료 코드 0, ROM 32,715,764 B, EWRAM 248,936 B, IWRAM 25,516 B, SHA1 `a6ad839c…`. 새 경고 0.
  - 한글 줄: 결정분 18줄뿐이다.
  - 테스트: PASS 2,335 / TOTAL 5,253. 사라진 PASS 4·새 PASS 7은 분석 D 예측과 같다. 새 FAIL 28은 관련 파일 15개를 따로 돌려 모두 영문 `MESSAGE`임을 확인했다. 보호 줄 반영 뒤 관련 테스트 3파일 32건을 다시 돌려 결과가 같았다.
  - 리뷰: 수정 필요 3건(중복 1)을 반영했다. 출력 변경 문서는 R4 지적 M1~M9를 고쳤다.
- 게임 화면 확인: 하지 않았다. 친구용 항목은 결과 문서 "실기 확인 항목" 1~14다.
- 노트북이 덮개를 닫아 약 35분 잠든 동안 작업이 멈췄다가 깨어난 뒤 이어서 진행됐다(손실 없음).
- 남은 문제: 친구 질문 3건(HANDBACK_2026-10-01 3절). MCP 시험은 데스크탑에서 진행할 예정이다.
- 다음 시작점: seq 128 #9475(XL 단독). `port_sequence.tsv` 128행과 g6 plan의 approach부터 읽는다.

### 2026-09-30 — #9655 대기 중 선진행 목록 작성, 선진행 구간 1 (데스크탑)

- 요청: seq 127 #9655가 D1~D7 결정 대기라서, #9655와 무관한 뒤쪽 행을 골라 목록으로 보여 주고 승인을 받아 구간 단위로 진행한다.
  - 조건 1: deps 사슬로 #9655에 의존하지 않는다.
  - 조건 2: #9655의 11개 파일을 건드리지 않는다.
  - 조건 3: 이미 적용된 행이 아니다.
- 시작
  - `77dc9d4b68`는 pull 결과 최신이었다.
  - `make hns -j8` 종료 코드 0, ROM 32,722,852 B(기록과 같음).
- 목록 작성(`docs/friend-handoff/results/1.17.0-port/ahead-of-9655/`, 커밋 `e629de8bdf`)
  - 방법: upstream 변경 파일로 조건을 거르고, 후보 hunk를 upstream `git blame`으로 추적했다. "앞 seq의 보류 행이 쓴 줄을 고치는지"를 보고 줄 겹침 행 41개와 거기 딸린 12개를 보류했다.
  - 결과: 397행 중 선진행 114, 보류 53, 나머지는 제외였다.
  - 사용자 결정: 114행으로 진행하고 pokemon.c 조건은 완화하지 않는다.
- 진행: 병렬 사전 분석 5개 → 메인이 patch 15개를 스크래치에서 쌓아 확인 → 적용 1개(14행) → 병렬 리뷰 4개 → 메인 확인. 스크래치는 `/home/hjm0725/hns-sync-work/chunk-ahead-130-167/`다.
- 커밋: #9575 `0f60183f1f`, #9462 `99388d6158`, #9006 `fc205e1a40`, #9903 `cf71e21e56`, #9713 `d057cee5c2`, #9721 `f3893a4cb4`, #9690 `aeab20beac`, #9461 `9f6c5b5c58`, #9755 `ce1fc01da9`, #9774 `adb22cd5f0`, #8628 `5381abba16`, #9765 `2cef59f506`, #9762 `8d46f0241b`, #9813 `4442f1a559`, 결과 문서 `c1f24e6121`.
- 메인 결정
  - #9713: B안(곡 이름 저장 안 함)으로 현재 화면을 유지한다. ROM −1.3 KB이고, 이름 복사 EWRAM 오버런 잠재 버그가 없어진다.
  - #9006: #10223 1줄 선반영, 가르침 최대 PP `// HnS:`, 새 문자열 2개 한글 초안(미결).
  - #9819: 보류하고 #10548 직전에 넣는다(파티 메뉴 중간 회귀 회피). **승인받은 114행 목록에서 1행을 뺀 것이므로 보고한다.**
- 검증
  - 메인 한글 줄 검사: 새 문자열 2줄뿐이다. 모드·config 변경, `// HnS:` 삭제는 0이다.
  - 재빌드: SHA1 `a1aa5ea8…`, ROM 32,715,492 B, EWRAM 248,936 B, IWRAM 25,516 B. 새 경고 0.
  - 전체 테스트: PASS 2,332 / TOTAL 5,241, 사라진 PASS 0. 기준 목록 `test-baseline-seq167-ahead1.txt`.
  - 리뷰: 수정 필요 0, 경미 1(디버그 메뉴 영문 선택지, 기록). 결과 문서 사실 오류 1건(ROM 사용률)을 고쳤다.
- 게임 화면 확인: 하지 않았다. 친구 mGBA 확인 항목은 결과 문서 "실기 확인 항목" 1~8이다.
- 다음 시작점: 사용자 지시가 있으면 선진행 구간 2(seq 186 #9890부터)를 진행한다. D1~D7 답이 오면 seq 127로 돌아간다.

### 2026-09-30 — full-sync port seq 121~126 (데스크탑)

- 진행: 병렬 사전 분석 5개 → 적용 1개 → 병렬 리뷰 3개(전부 문제 없음).
- 커밋
  - #9594+#9796 `0e6b9c22ec`
  - #9425 `2397ef4e08`
  - #9624 `5fa2bc3746`
  - #9667 `d77ed650ae`
  - #9616 `673240f6ae`
  - #9668: 이미 적용
  - 결과 문서: `12f07d0a29`
- HnS 적응
  - 얼루기 점 y=25를 유지했다.
  - `pokemart 0` assert 위치를 조정했다.
  - 기술 설명 HnS 문구 6개를 유지했다.
  - `B_UPROAR = GEN_4`로 두고 턴 끝 방음 HnS 줄을 유지했다.
  - `STRINGID_PKMNWOKEUPINUPROAR` ATK→EFF는 결정 대기(D7)로 두고 적용하지 않았다.
- 출력 변화: 지옥찌르기로 소란이 끝나는 동작(upstream). `BATTLE_MESSAGE_OUTPUT_CHANGES.md`에 1행을 추가했다.
- 검증
  - 장식 `verify.sh` OK
  - 기술 문자열 `cmp` 0 differences
  - 얼루기 네이티브 비교 그림 차이 0
  - 메인: 한글 줄은 `TARGETWOKEUP` 토큰 1쌍뿐, config는 `B_UPROAR` 추가(`B_ABSORB_MESSAGE`는 주석만), 모드 변경 0
  - 빌드: ROM 32,722,852 B, EWRAM 248,944 B, IWRAM 25,516 B, SHA1 `197afe076fa94dccc2579157efc696d93ca3a63b`
  - 테스트: 사라진 PASS 0. 기준 목록은 `test-baseline-seq126.txt`다.
- 문서: `NON_NPC_TEXT_AUDIT.md`의 옛 경로 2개를 고쳤다. `HANDBACK_2026-09-30.md`에 D7을 추가하고 10절을 새로 썼다.
- 다음 시작점: **seq 127 (#9655)**. D1~D7 답을 받은 뒤, seq 127 직전 HEAD 기준으로 다시 분석해서 진행한다.

### 2026-09-30 — full-sync port seq 120 (#9657), #9655 한글 영향 사전 조사 (데스크탑)

- 시작: 노트북 세션의 `bf35dce76a`까지 pull했다(seq 108~119 완료). clean build ROM 32,718,964 B가 기록과 같았다. 이어서 `17aa03192f` 제안 문서를 커밋했다.
- 진행: #9657을 4개 영역으로 나눠 병렬 사전 분석했다. 산출물은 스크래치 `/home/hjm0725/hns-sync-work/chunk-120/`에만 있다. A~D patch를 한 커밋 `aa175914e9`로 적용했다. 결과 문서·기준 목록은 `c6e4a4e29a`다. 영역별 병렬 리뷰 4개는 전부 문제 없음이었다.
- HnS 보존: 메가솔, 불면·의기양양 문구, 관통드릴(`IsBattlerProtected(cv)`), 집단구타 챌린지, 참기 연출, `// HnS:` 전부. `BattleContext` 146곳을 모두 `DamageContext`/cv로 바꿨다.
- 출력 변화: 프리폴 무게가 대상의 헤비메탈·라이트메탈·가벼운돌을 반영하게 됐다(1.17.0 동작, `BATTLE_MESSAGE_OUTPUT_CHANGES.md` 1행 추가).
- 검증:
  - 메인: `git diff --check` 통과. 한글 줄·모드·config 변경 0. 코드에 `BattleContext`와 `CANCELER_RESULT_BREAK`/`PAUSE`가 0개다.
  - 빌드: ROM 32,719,060 B(+96 B), EWRAM 248,940 B, IWRAM 25,516 B, SHA1 `2ef9b346a463da48dc2a7f41f12d58ca4a619b53`
  - 테스트: 지정 160파일은 이식 전후가 같다. 전체 목록은 seq119와 바이트 동일하다(`test-baseline-seq120.txt`). 관통드릴·프리폴 임시 테스트는 커밋하지 않았다.
- #9655 사전 조사(읽기 전용, `17aa03192f` 기준):
  - 결과: `docs/friend-handoff/results/1.17.0-port/pre-9655/`(REPORT.md와 tsv 3개)
  - 요약: hunk 112개, 게임 화면 문장 변화 18곳, 권장안이면 새 번역 0, 결정 필요 D1~D6
- 다음 시작점: **seq 121**. seq 127 #9655 전에 D1~D6 답이 필요하다(`HANDBACK_2026-09-30.md` 9절).

### 2026-09-30 — 제안 문서: AI가 mGBA MCP로 실기 확인 일부 대체 (검토 중, 확정 아님)

- 요청: 사용자가 mGBA를 조작하는 MCP 서버로 실기 확인의 일부(메모리 값, 특정 화면)를 Claude가 대신하는 방안을 검토하고, 다른 세션과 친구가 볼 수 있게 문서로 남기라고 했다. **확정이 아니라 검토 중인 제안**이다.
- 조사:
  - 후보 5개를 비교했다: mgba-live-mcp, mcp-mgba, mgba-mcp, pymgba-mcp, PokeMCP.
  - mgba-live-mcp 코드를 검토했다(커밋 `bacaf68`). 실행하는 명령은 `mgba-qt`뿐이고, 네트워크를 쓰지 않으며 포트도 열지 않는다. 파일은 `~/.mgba-live-mcp/runtime/`에 둔다.
  - 주의점: `run_lua`는 권한이 크다. PyPI 0.5.0과 GitHub 코드가 달라서 커밋 고정 설치를 권한다.
- 산출물: `docs/friend-handoff/PROPOSAL_AI_MGBA_CHECKS.md`, `docs/friend-handoff/README.md` "검토 중인 제안" 절. 소스 변경은 없고 설치도 하지 않았다.
- 다음: 친구와 합의(시험 여부, 범위, 확인용 세이브, 운영 규칙). 합의하면 첫 시험은 seq 107 #7305 세이브 호환 확인으로 한다.

### 2026-09-30 — full-sync port seq 108~119 (노트북, 16:50 마감)

- 진행: 병렬 사전 분석 4개(필드 그래픽 #9537·#9241·#9557 / 배틀 메시지 #9610·#9578·#9634 / 배틀 엔진 #9532·#9494 / AI #9587·#9596·#9630, 스크래치 `chunk-108-119/`) → 적용 에이전트 1개(14:20~16:01) → 병렬 리뷰 3개. 마감 때문에 리뷰는 적용 도중에 이미 커밋된 9개부터 커밋 기준(`git show`/`git archive`)으로 돌렸고, 마지막 3건은 메인이 직접 확인했다. 리뷰 판정은 전부 "문제 없음".
- 메인 판단:
  - 폴터가이스트+대타출동 도구 문장 미출력은 upstream대로 두었다(버그라고 단정할 근거가 없음). 사용자에게 한 줄로 되돌릴 수 있다고 알렸다.
  - #9532 방출 연출 1줄, #9494 원시 날씨 해제 2줄은 upstream 회귀를 막는 `// HnS:` 수정으로 넣었다(기존 원칙).
  - #9557은 변형 B(가드)로 넣었다. 계획서의 "HnS ROM 영향 없음" 전제가 틀렸다(그대로면 +110 KB).
  - 같은 unit의 #9668(seq 126)·#9864(seq 176)는 함께 넣고, #9784(seq 166)는 선행이 없어 미뤘다.
- 사고: AI 분석 에이전트가 objdump 출력을 상대 경로로 써서 저장소 루트에 빈 `*.dis` 파일 4개가 생겼다. 에이전트 확인 후 메인이 지웠다(0바이트, 추적 안 됨).
- 메인 검증:
  - docs 밖 한글 줄 변경: `battle_message.c`의 #9610 토큰 교체 2쌍, #9578·#9634 미사용 문장 삭제 1줄씩. 삭제된 STRINGID 참조 0, #9634 대체 한글 문장 존재 확인. #9630 +/− 줄이 upstream `c107917e6c`와 같음.
  - `rm -f pokehns.elf pokehns.gba` 뒤 `make hns -j8`: 종료 코드 0, ROM 32,718,964 B, EWRAM 248,940 B, IWRAM 25,516 B, SHA1 `d439ac3b54a464827093a1a0d80d33e74c83ea5e`.
  - 테스트 로그 목록 = `test-baseline-seq119.txt`. seq107 대비 PASS 손실 4건의 분류(이름 변경 2, upstream과 같은 KNOWN_FAILING 2)를 확인했다. `Blunder Policy … Dragon Darts`의 `KNOWN_FAILING`은 upstream 병합 `7ff83c6542`와 같고 seq 467 #9841에서 풀린다.
- 기타: mGBA를 조작하는 MCP 서버(mgba-live-mcp, mcp-mgba)를 조사했다. 데스크탑에 설치할 예정이며 설치 안내 프롬프트를 사용자에게 줬다(이 노트북에는 설치하지 않음).
- 다음 시작점: **seq 120 (#9657, XL 단독)**. 이 세션에서는 구간마다 멈추고 사용자 지시를 받은 뒤 시작한다.

### 2026-09-30 — full-sync port seq 107 (#7305 나무열매 개편, XL 단독, 노트북)

- 시작: 데스크탑에서 seq 92~106을 진행한 뒤 노트북으로 돌아왔다. pull(`7b4e3dba40..84fd460dc0`, 34커밋). 노트북 증분 빌드 결과 ROM 32,716,260 B / EWRAM 248,924 B / IWRAM 25,516 B로 데스크탑과 크기가 같았다(SHA1만 `e4508999…`로 툴체인 차이).
- 진행: 병렬 사전 분석 4개(a1 세이브 호환, a2 C 코드, a3 스크립트·데이터, a4 테스트·후속 PR, 스크래치 `chunk-107/`) → 적용 에이전트 1개 → 병렬 리뷰 3개(세이브·순서, HnS 동작·C, 스크립트·데이터·그래픽). 리뷰는 모두 "문제 없음".
- 메인 판단:
  - 순서 고정 `STATIC_ASSERT`를 넣었다. 확정 방침(열매 번호 36~65 유지)을 지키는 장치이고, 새 정책이 아니다.
  - 블렌더 NPC 열매 세트는 분석이 엇갈렸다. 적용 에이전트가 실제 코드로 432행을 비교해 upstream 회귀(30행 차이)를 확인했고, `// HnS:` 최소 수정으로 이식 전 동작을 유지했다.
  - 통신 번호 차이(구버전 ROM과 베리 크래시·도도리오), 무효 저장값 처리는 upstream대로 두고 기록만 했다.
- 커밋: `f2a0395e90`(#7305), 진행 기록 `20877875be`, 결과 `2b5ec2bb98`. 자동 push가 13:32에 이 세 커밋을 올렸다.
- 메인 검증:
  - docs 밖 한글(U+AC00~D7A3)이 든 변경 줄 0(비ASCII 6줄은 영문 설명의 "Pokémon" 들여쓰기).
  - `rm -f pokehns.elf pokehns.gba` 뒤 `make hns -j8`: 종료 코드 0, ROM 32,716,084 B, EWRAM 248,924 B, IWRAM 25,516 B, SHA1 `0c91520caa7dca02ada0115f9657501147c9927a`.
  - 이식 전후 전체 테스트 로그(`build/port-check-pre107.log`, `build/port-check-post107.log`)를 `LC_ALL=C`로 다시 추출해 이식 전 목록 = `test-baseline-seq106.txt`, 이식 후 목록 = `test-baseline-seq107.txt`를 확인했다(PASS 2,314 / FAIL 2,232 / TOTAL 5,211, assertion·Killed 0).
- 리뷰 뒤 메인 수정:
  - `berry-7305/layout.sh`: `TC`만 지정해도 `READELF`가 따라가게 했다. `/opt`가 아닌 경로로 실행해 종료 코드 0을 확인했다.
  - 결과 문서: 열매 이름을 `src/data/items.h`와 대조해 "수박열매"를 "슈박열매"로 고쳤다. 지명 띄어쓰기를 `region_map_sections.json`에 맞췄다("30번 도로", "130번 수로").
- 주의(도구): `perl`로 한글 리터럴을 검색할 때는 `-Mutf8 -CSD`를 함께 줘야 한다. 없으면 일치 0으로 조용히 끝난다.
- 다음 시작점: **seq 108 (#9537)**. 이 세션에서는 구간마다 멈추고 사용자 지시를 받은 뒤 시작한다.

### 2026-09-30 — full-sync port seq 103~106 (데스크탑, 사용자 부재 중 자율 진행)

- 진행: 병렬 사전 분석 3개 → 적용 1개 → 병렬 리뷰 2개(#9568, #9551) + 메인이 #8213 확인. 전부 문제 없음.
- 커밋:
  - #9568 `4bc61b3ffc`: AI 롤 config 6개를 MEDIAN으로 두었다. 아군 KO는 `.maximum`을 유지했고, Beat Up은 `// HnS:`로 수정했다.
  - #9551 `34aec8afd7`
  - #9579: 이미 적용
  - #8213 `1660ce2f81`
  - 결과 문서: `9294b1eb3b` `docs/friend-handoff/results/1.17.0-port/full-sync-seq-103-106.md`
- 검증:
  - 메인 clean rebuild: 종료 코드 0, ROM 32,716,260 B(97.50%, +1,392 B), EWRAM 248,924 B, IWRAM 25,516 B, SHA1 `61ad9a09375b9052880e60f32a0b5ed06a66432e`
  - 한글 변경 0, `git diff --check` 통과
  - 새 config는 AI_ROLL 6개(전부 MEDIAN)와 위협 교체 확률 2개다.
- 테스트(적용 에이전트 전체 실행): PASS 2,314 / FAIL 2,232 / TOTAL 5,211. seq101 대비 PASS 손실 0이고, 새 PASS는 8개다. 새 기준 목록은 `test-baseline-seq106.txt`다.
- 실기 확인 요청: `docs/friend-handoff/HANDBACK_2026-09-30.md` 5절에 있다.
- 다음 시작점: **seq 107 (#7305 gBerries 재구성, XL)**. 세이브 호환 주의: 기존 열매 번호 36~65 순서를 유지해야 한다(full-sync plan 4절).

### 2026-09-30 — full-sync port seq 102 (#9172 애니 스크립트 16진수 → 10진수) (데스크탑)

- 커밋: `b72fd0c63d`(코드), `fa7cd4ef9c`(결과 문서 `docs/friend-handoff/results/1.17.0-port/full-sync-seq-102-102.md`)
- 방식:
  - upstream `48bf615a67`의 토큰 쌍 318종에서 변환 규칙을 도출했다. `0x8000` 초과 16비트 값은 음수로 바꾸고, 주석 안의 16진수도 바꾼다. `@` 앞에는 탭을 넣고, 빠진 콤마 15곳을 보충하며, 예외 1곳은 수동으로 처리한다.
  - 스크립트를 upstream 부모 파일에 돌린 결과가 upstream 결과와 바이트 동일했다. 그다음 HnS 파일 전체(4,399줄, HnS 고유 줄 포함)에 적용했다.
- 검증:
  - 메인이 `data/battle_anim_scripts.s`를 다시 조립해 확인했다. ROM SHA1 `3613568d3329886ca25b4f54148bf2c5d267e275`가 **변환 전과 같다**. ROM 32,714,868 B, EWRAM·IWRAM 변화 없음.
  - 테스트 빌드용 오브젝트(`TESTING=1`)도 바이트 동일하므로 테스트 기준은 `test-baseline-seq101.txt` 그대로다(`all_anims.c` 재실행 결과도 같음).
  - 한글 변경 0. `git diff --check` 통과. KowtowCleave 한 줄은 space-before-tab 공백만 제거했다.
- 후속 결정 필요(나중에): seq 497 #9924는 hunk 7개가 거부된다. 뒤 순서인 #9986(seq 516) pret 병합의 애니 매크로(`76799d84eb`, `edc58c881f`)가 선행 조건이다. 그때 #9986의 애니 매크로 부분을 먼저 가져올지, 손으로 옮길지 정한다. 상세는 결과 문서에 있다.
- 다음 시작점: **seq 103**.

### 2026-09-30 — full-sync port seq 92~101, Safari UI 수정, 순서표 보정 (데스크탑)

- 기준: 노트북 세션의 `7b4e3dba40`(seq 91 완료)을 fast-forward pull했다. 이 PC의 clean build ROM 32,713,060 B가 기록과 같았고, 전체 테스트 목록이 `test-baseline-seq091.txt`와 바이트 동일했다.
- 순서표 보정(`1364cb18fb`):
  - 외부결정 6건을 `port_sequence.tsv`에 넣었다: #8943 138.5, #9920 186.5, #10454 385.5, #10461 434.5, #10144 471.5, #10151 475.5.
  - 40개 행의 `deps`를 복원했다.
  - #10299·#10310·#10282를 475.6~475.8로 옮겼다. 의존 위반은 0이다.
- port seq 92~101:
  - 진행: 병렬 사전 분석 7개 → 적용 에이전트 1개 → 병렬 커밋 리뷰 5개(전부 문제 없음)
  - 적용 7건: #9429 `838e441612`, #9542 `8c7978ad50`, #9525 `6c2c954693`, #9562 `cc2ce789c3`, #9124 `fac71f54b0`, #9548 `3c09c95b2a`, #9529 `bc3c30671a`
  - 이미 적용 3건: seq 93, 94, 98
  - upstream과 다른 점: #9124 교체 후보 HP 음수 방지 `// HnS:` 가드
  - 결과 문서: `docs/friend-handoff/results/1.17.0-port/full-sync-seq-092-101.md`
- Safari UI 수정(port와 무관, 친구 실기 요청):
  - `6fe11839e4` 어순 `30개 남음`
  - `ebb94a174d` 3세대 라벨이 상단 프레임을 흰색으로 덮던 문제
  - merge `4160fc31f0`
  - 보고서: `docs/friend-handoff/results/SAFARI_UI_FIX_2026-09-30.md`
- 친구 실기 결과: seq 1~62 전 항목 PASS. `docs/friend-handoff/results/1.17.0-port/mgba-check-seq001-062.md`에 정리했다.
- 최종 검증(`4160fc31f0` 이후, clean build):
  - 빌드: 종료 코드 0, ROM 32,714,868 B(97.50%), EWRAM 248,924 B, IWRAM 25,516 B, SHA1 `3613568d3329886ca25b4f54148bf2c5d267e275`
  - 테스트: PASS 2,306 / FAIL 2,232 / TO_DO 613 / TOTAL 5,203. `test-baseline-seq101.txt`와 바이트 동일
  - 한글 변경: 한글이 든 소스 변경 줄은 Safari 코드 주석 1줄뿐이다(문자열 변경 0)
- 참고: seq 91의 ROM SHA1(`cfdfb885…`, 노트북 ARM 공식 툴체인)과 이 PC의 SHA1(Ubuntu `gcc-arm-none-eabi` 13.2.1)은 다르지만 크기는 같다. 툴체인 빌드 차이로 본다.
- 다음 시작점: **seq 102 (#9172, XL 단독)**. 친구 mGBA 확인 대기: Safari 재확인 6항목, #9525 발버둥, #9124 교체 AI(`HANDBACK_2026-09-30.md`).

### 2026-09-29 — full-sync port 구간 4(seq 91 #9507 Species enum, XL 단독)

- 에이전트 1개가 약 67분 동안 진행했다(약 55만 토큰). 커밋 `b0a0fb9033`(#9507), `8de47b965d`(#9558, group plan상 같은 unit), 결과 `3f6ccb8a6e`. 148파일 중 113파일은 그대로 적용, 35파일은 `patch -F0` 뒤 거부 hunk 100개를 `enum Species` 치환만 수동으로 옮겼다.
- 메인 검증:
  - docs 밖 한글이 든 줄 변경 0(151파일, +2,709/−2,677).
  - `InitFieldMoveMonSprite` `u32` 유지 판단을 호출 경로로 확인했다. bit 31 플래그를 싣는 HnS 활성 경로는 `RockClimb_ShowMon`이고, `SurfFieldEffect_ShowMon`은 `!IS_HNS`로 막혀 있다.
  - `rm -f pokehns.elf pokehns.gba` 뒤 `make hns -j8`: 종료 코드 0, ROM 32,713,060 B, EWRAM 248,924 B, IWRAM 25,516 B, SHA1 `cfdfb88553e6c19e308d58099b7c681645bb9dfa`.
  - `test-baseline-seq091.txt`가 `seq090`과 바이트 동일하고, 구간 끝 로그의 합계(PASS 2,298 / FAIL 2,229 / TOTAL 5,197)도 같다.
- 사용자 질문에 따라 #9507을 여러 서브에이전트로 나누는 것을 검토했으나 하지 않았다. 나눌 수 있는 부분은 수동 치환 35~41파일뿐이고, 빌드·값 표·DWARF·테스트 검증은 순차로 한 번만 할 수 있어 시간 이득이 작다. 공유 빌드 폴더 충돌과 토큰 증가가 더 컸다.
- 다음 시작점: **seq 92 (#9429)**. 이 세션에서는 구간마다 멈추고 사용자 지시를 받은 뒤 시작한다.

### 2026-09-29 — full-sync port 구간 3(seq 84~90): 마무리 전 중단 후 재개·완료

- 에이전트 1개가 16:20쯤 시작해 17:37까지 7개 PR을 커밋했다(#9376·#9466·#9510·#9135·#9460·#9514·#9539). 커밋 범위 `79af946ddf..e1b1914846`.
- 17:40에 인터넷 연결이 끊길 수 있다는 사용자 알림을 받고 현재 커밋을 push했다. 뒤이어 사용자 지시로 에이전트와 자동 push 루프를 멈췄다. 에이전트는 구간 끝 전체 테스트 도중이었고, 남은 프로세스는 없다.
- 메인 검증(부분): docs 밖 한글 줄 변경은 `src/battle_message.c` 22줄이고 모두 B_ 토큰 교체만 다르다. 재빌드·전체 테스트·기준 목록 저장은 재개 때 한다(STATUS 맨 위 "재개 절차").
- 자동 push 루프 주의: 정지 신호 파일을 지운 뒤 새 루프를 띄우면 옛 루프가 신호를 보지 못하고 계속 돈다. 이번에 두 루프가 동시에 돌았다(둘 다 fast-forward 전용이라 피해 없음). 루프는 신호 파일 대신 작업 자체를 종료해서 멈춘다.
- 다음 시작점: 구간 3 마무리(전체 테스트 → `test-baseline-seq090.txt` → 결과 커밋) 뒤 **seq 91 (#9507)**.
- 재개(18:47): 작업 트리 clean, 친구 커밋 없음을 확인했다. 메인이 `make check BUILD=hns -j8`를 다시 돌렸다(약 8분). PASS 2,298 / FAIL 2,229 / TOTAL 5,197, assertion·Killed 0.
  - 처음 추출한 목록에서 23줄이 빠졌다. "~ fit on ~" 테스트 이름 줄에 붙은 한글 인코딩 바이트 때문에 UTF-8 로케일의 `grep`이 그 줄을 놓친 것이다. `LC_ALL=C`와 `grep -a`로 다시 추출하니 5,128행이 `test-baseline-seq083.txt`와 바이트 동일했다. `test-baseline-seq090.txt`로 저장했고, 추출 명령을 `PORT_INSTRUCTIONS.md`에 적었다.
  - 재링크: `make hns -j8` 종료 코드 0, ROM 32,712,612 B, EWRAM 248,924 B, IWRAM 25,516 B, SHA1 `9dcd5c1578cbf4a7b117e3681eb030478bb4742b`.
  - 결과 문서에 구간 요약·실기 확인 목록을 추가했다(`2ecd462ad9`). 실기 목록의 기술명은 `src/data/moves_info.h`의 한글 이름과 대조했다(집게덫·썬더프리즌·소란피기·불사르기·전광쌍격·시럽봄, 특성 기분파).
- 다음 시작점: **seq 91 (#9507 Species enum, XL 단독)**. 이 세션에서는 구간마다 멈추고 사용자 지시를 받은 뒤 시작한다.

### 2026-09-29 — full-sync port seq 83 (#8497 loadspritegfx 제거, XL 단독 구간)

- 에이전트 1개가 약 68분 동안 진행했다. 커밋: `f59f50ca17`(#8497), `5121b83c94`(#9595), `45b27b9bce`(#10345), `715c1b91fc`(#10589), 결과 문서 `d1ba480f41`·`b5d3881de3`. 뒤 세 PR은 group plan에 "#8497과 같은 unit으로 넣는다"로 적혀 있음을 메인이 확인했다.
- 메인 검증:
  - docs 밖 소스에서 한글이 든 줄 변경 0(28파일, +1,059/−2,462).
  - `rm -f pokehns.elf pokehns.gba` 뒤 `make hns -j8`: 종료 코드 0, ROM 32,712,548 B(97.49%), EWRAM 248,924 B(94.96%), IWRAM 25,516 B, SHA1 `09927f92473a555ef521349aee72e8367125452d`.
  - 테스트 목록 `test-baseline-seq082.txt` → `seq083.txt`: 추가 5줄(`Move Animations work 1`·`2` FAIL, `3`·`4`·`Tera Blast animations work` PASS)뿐이고 PASS 손실 0.
- 판단: `Move Animations work 1`·`2` FAIL은 HnS 도구 팝업 태스크가 테스트 배틀 종료 시점에 남는 테스트 환경 차이로 보고 회귀로 보지 않았다. 실제 게임에서 쪼아대기·내던지기·벌레먹음 뒤 도구 팝업이 정상적으로 사라지는지는 실기로 확인한다.
- 사용자 지시로 구간 3(seq 84~90) 시작 전 대기한다. 메인의 15분 주기 자동 push도 멈췄다.
- 다음 시작점: **seq 84 (#9376 `U-cleanup-9376`, M)**.

### 2026-09-29 — full-sync port seq 63~82 (노트북 WSL 첫 세션)

- 작업 환경 메모:
  - 노트북 WSL(Ubuntu, 8코어·메모리 7 GB). ARM 공식 툴체인 `/opt/arm-gnu-toolchain-13.2.Rel1-x86_64-arm-none-eabi`(13.2.1)를 쓴다. apt 패키지가 아니므로 PATH에 없고, 빌드·테스트 명령마다 `PATH=/opt/arm-gnu-toolchain-13.2.Rel1-x86_64-arm-none-eabi/bin:$PATH`를 붙인다.
  - 호스트 gcc 15.2.0에서 tools/ 빌드(-Werror 포함)가 정상이다.
  - seq 62(`72f40563ad`) 전체 빌드: 종료 코드 0, ROM 32,739,220 B / EWRAM 248,892 B / IWRAM 25,516 B로 데스크탑과 같다. SHA1 `1008a1fa69a582c2a0279b6b5837ca3113df99cf`(데스크탑 `879f6333d0…`와 다른 것은 툴체인 차이).
  - seq 62 전체 테스트 목록이 `test-baseline-seq062.txt`와 완전히 같았다(PASS 2,283 / FAIL 2,218 / TOTAL 5,175). 그래서 별도 `-wsl` 기준 목록은 만들지 않았다.
  - push: 노트북은 `credential.helper=store`로 `gorunit1/pokehns-expansion-kor`에 직접 push할 수 있다. 클라우드 세션(claude.ai/code)은 gorunit1 계정에 Claude GitHub App이 설치돼 있지 않아 push가 403으로 막힌다. 친구가 앱을 설치하면 클라우드에서도 push할 수 있다.
  - 이 셸의 `grep`은 ugrep 래퍼 함수라 파일 인자를 주면 빈 결과가 나올 수 있다. 목록 비교에는 `command grep`을 쓴다.
- 진행 방식: 구간(가중치 S=1·M=3·L=8·XL=25, 합 40~60, XL 단독)을 에이전트 하나에 순차로 맡겼다. 사용량 한도 대비로 에이전트는 PR마다 결과 문서를 커밋하고, 메인은 15분마다 fetch 뒤 fast-forward일 때만 push한다. 병렬 진행은 의존성(배틀 핵심 파일 공유), 메모리 7 GB, 한도 소모를 이유로 하지 않았다.
- port: seq 63~82 20행 + unit 구성원 5행(seq 94·98·138·319·330). 커밋 `3cbed2e8f7`~`b42872eba2`. 상세는 `docs/friend-handoff/results/1.17.0-port/full-sync-seq-063-082.md`.
- 메인 검증:
  - docs 밖 소스에서 한글이 든 줄 변경: `challenge_menu.c` 1쌍, `contest.c` 3쌍, `strings.c` −38, `src/data/script_menu.h` −6/+51. 제거된 한글 리터럴 48종이 모두 그대로 다시 나타나고, 새 7종은 기존 `strings.c` 문구의 사본이다.
  - `rm -f pokehns.elf pokehns.gba` 뒤 `make hns -j8`: 종료 코드 0, ROM 32,717,172 B(97.50%), EWRAM 248,908 B(94.95%), IWRAM 25,516 B(77.87%), SHA1 `1d57bfdf33f1115161cbfcf34733123ea6dc64d1`.
  - 테스트 목록 차이(`command grep`으로 재확인): PASS→FAIL 2건과 새 FAIL 1건은 모두 #9451 이후 AI 더블 테스트이고, 원인은 `AI_REVERSE_BATTLER_LOGIC_ORDER_CHANCE 50`이다. 로직 회귀가 아니라 테스트 전제 문제로 판정했다. seq 88·131 이식 뒤 다시 확인한다.
- 실기: 하지 않았다. 확인 항목은 STATUS 맨 위와 결과 문서에 있다.
- 다음 시작점: **seq 83 (#8497 `U-anim-8497`, XL)**. 이어서 84~90, 91(#9507 XL) 순이다.

### 2026-09-29 — full-sync 실제 port seq 1~62, 테스트 러너 복구

- 기준: 친구 인수인계 `88d72d436e`(HANDBACK_2026-09-29_FULL_SYNC_PORT_START, CLAUDE_FULL_SYNC_PORT_PROMPT). 브랜치가 깨끗한 것을 확인하고 fast-forward pull했다.
- port:
  - seq 1 `733543267f`: 테스트 러너 include 순서
  - seq 2~62: 에이전트가 PR별 1커밋으로 이식했다(`d037d758c8`~`670f578e53`, 결과 문서 `6ede50ee77`). #10647(seq 329)은 #9942 unit과 함께 적용했다.
  - 상세 기록: `docs/friend-handoff/results/1.17.0-port/full-sync-seq-001-062.md`
- 메인 검증:
  - `git diff --check 733543267f..HEAD` 통과
  - docs 밖 소스에서 한글이 들어간 줄 변경 0
  - `battle_message.c`는 include 1줄만 변경
  - config 변경 없음
- 테스트 러너 힙 문제: 별도 worktree에서 원인을 찾아 `7df90335e4`·`a04eae0499`로 고쳤다(test/ 전용, ROM 불변). `3a4a1f9fd5`로 merge했다. 원인은 `results/1.17.0-port/TEST_RUNNER_FIX.md`에 있다.
- 빌드(`3a4a1f9fd5`, `GITHUB_ACTION=1 make hns -j8`): 종료 코드 0. ROM 32,739,220 B(97.57%), EWRAM 248,892 B, IWRAM 25,516 B, SHA1 `879f6333d0b32e9fa309551e5511f24173279292`.
- 전체 테스트(`make check BUILD=hns -j6`): PASS 2,283 / FAIL 2,218 / KNOWN_FAILING 8 / ASSUMPTIONS_FAILED 38 / TO_DO 622 / EXPECT_FAILING 6 / TOTAL 5,175. assertion 0, illegal opcode 0. 테스트별 기준 목록은 `results/1.17.0-port/test-baseline-seq062.txt`에 있다.
- 실기: 하지 않았다. 친구 확인 목록은 `docs/friend-handoff/HANDBACK_2026-09-29_PORT_PROGRESS.md`에 있다.
- 다음 시작점: **seq 63 (#9066, `U-enum-9066`, L)**. 새 세션에서는 `results/1.17.0-port/NEW_SESSION_PROMPTS.md`의 1번→2번 프롬프트로 재개한다.

### 2026-09-28 — 포케기어 헤더 실제 조각 좌표 및 상단 1px 정렬 보정

- 사용자 확인으로 올바른 원본 선택 영역을 위 `(16,6,51×2)`, 가운데 `(69,0,51×8)`, 아래 `(133,0,51×2)`로 재확정했다. 이전 작업의 가운데 `x=64`, 아래 `x=128` 판정과 위·아래 반전 기록은 잘못된 것이므로 이 항목으로 대체한다.
- 세 조각을 위→가운데→아래 순서로 패킹하고, 화면에서 위 획이 오른쪽으로 1px 밀린 현상을 없애기 위해 위 2행만 합성 위치를 1px 왼쪽으로 옮겼다. 아래 마지막 조각은 41번 타일에 두고 `header.bin`의 41번 참조를 복원해 검은 상자 없이 글자와 흰색 선을 모두 유지했다.
- `header.4bpp`·`header.bin.smolTM`·팔레트와 `build/hns/src/graphics.o`를 재생성했다. 변환된 4bpp/타일맵은 검증본과 바이트 일치하고 실제 화면 폭 240px의 구분선도 연속이다.
- 전체 HNS 빌드 종료 코드 0. ROM 32,723,652 B, EWRAM 249,112 B, IWRAM 25,644 B. 새 ROM을 mGBA에서 완전히 다시 열어 최종 화면을 확인해야 한다.

### 2026-09-28 — Gen4 배틀 메가진화 아이콘과 레벨 100 겹침 수정

- 현상: 메가진화 후 Gen4 배틀 체력박스에서 레벨 100의 레벨 표시가 메가 아이콘에 가려질 수 있었다.
- 원인/비교: SoulGold는 `sIndicatorPositions`를 기준으로 아이콘을 배치하고 레벨 자릿수에 따라 `UpdateIndicatorLevelData()`에서 아이콘을 보정한다. HNS의 Gen4 레벨 타일 복사 경로는 같은 보정을 사용하면서도 세 자리 레벨의 `xPos=0`에 다시 5px를 빼 unsigned underflow를 일으켰다.
- 수정: `src/battle_interface.c`에서 메가/기믹 아이콘이 있을 때 두 자리 이하 레벨만 텍스트를 5px 왼쪽으로 옮기고, 레벨 100은 텍스트를 더 이동하지 않도록 했다. 아이콘의 레벨 100 -4px 보정은 그대로 둔다.
- 검증: `build/hns/src/battle_interface.o` 컴파일과 `make hns -j8`가 종료 코드 0으로 통과했다. ROM 32,723,668 B, EWRAM 249,112 B, IWRAM 25,644 B. 빌드 경고는 기존 미사용 함수·변수 17건이며 `battle_interface.c` 새 경고는 없다. mGBA에서 메가진화 포켓몬의 레벨 1·10·99·100을 직접 확인하는 작업이 남았다.
- **2026-10-07 정정·대체(`58a6e9649f`):** 이 항목의 원인·수정 설명은 맞지 않게 됐다. 실제 원인은 기믹 아이콘이 있을 때 숫자만 든 `text`를 Gen4 분기가 `text + 2`에 다시 써서 `"5050"`·`"10100"`이 되던 것(`88cd5dc06e`, 2026-05-09부터)이고, Lv.10~99는 `5[아이콘]50`, Lv.1~9는 `9[아이콘]`으로 이 수정 뒤에도 남아 있었다. 이제 Gen4 UI는 숫자만 한 번 써서 24px 레벨 창에 오른쪽 정렬(`24 - GetStringWidth()`)하고 "두 자리 이하 5px 왼쪽" 규칙은 없앴다. 아이콘 보정(Lv.100 −4, Lv.1~9 +5)과 `sIndicatorPositions` 설명은 그대로 맞다. 결과 `docs/friend-handoff/results/1.17.0-port/full-sync-hnsfix-2026-10-07.md`.

### 2026-09-28 — 전체 엔진 동기화 1단계: 인벤토리 재확정·이식 계획

- 요청/범위: 새 지시서 기준으로 남은 upstream PR 594개를 4개 판정(이식/동등/무관/외부결정)으로 다시 확정하고 의존성 순서 이식 계획을 만든다. 읽기 전용이며 소스 변경은 없다.
- 방법:
  - 현재 브랜치 `e95679c545` 스냅샷에서 PR별 `git apply --check`/`-R --check`를 다시 실행했다.
  - 6개 영역을 에이전트로 병렬 판정했다. 결과는 `/tmp` 대신 `/home/hjm0725/hns-sync-work/`에 점진 저장해 세션이 끊겨도 남게 했다.
  - 산출물 전수 검증: 594/594 포함, 중복 0, 12열.
  - 의존성 위상 정렬(동률은 upstream 순서) 결과 순환 0.
- 결과: 이식 517(+테스트 러너 복구 1), 동등 56, 무관 15, 외부결정 6. 이식 예정의 크기 분포는 S 281 · M 167 · L 45 · XL 25다. 한글 경로 겹침 85건, 세이브 영향 5건(모두 호환 적응). ROM 증가 추정은 약 +182 KB이고 그중 #9211이 약 +170 KB다.
- 산출물:
  - `docs/friend-handoff/results/pokeemerald-expansion-1.17.0-full-sync-plan.md`
  - `docs/friend-handoff/results/1.17.0-sync-plan/` (그룹별 plan, `port_sequence.tsv`, `all_prs_master.tsv`)
  - `docs/friend-handoff/HANDBACK_2026-09-28.md`
- 발견:
  - `make check`는 `test/test_runner.c`의 include 순서 1줄 때문에 멈춘다(HnS `16ca5376eb`에서 발생).
  - HnS 회복 기술 애니메이션 누락 가능성(#10416 잔여)과 방어측 날씨 보정 차이(#9735)는 코드 추론만 했고 실기 확인이 필요하다.
- 검증: 코드 대조만 했다. 빌드·자동 테스트·실기는 해당 없음.
- 다음 시작점:
  - 결과 문서 5절의 외부결정을 받는다. #8943 녹화 배틀 형식 결정이 필요하다.
  - `port_sequence.tsv` 1번(테스트 러너 복구)부터 이식한다.
  - `7e7c38ab10` 이후 ROM의 실기 스모크 테스트를 한다.

### 2026-09-27 — 전체 엔진 동기화: ROM 여유 확보, 묶음 A 결정 반영

- 사용자 결정: 1·2단계 진행을 승인했고, 묶음 A 결정 3건은 권장대로 한다(#10529 기존 동작 유지, #10015 유지, #10344 레드카드·탈출버튼 미적용). push는 작업 후 판단해 진행하도록 위임받았다.
- ROM 여유 확보(`7e7c38ab10`):
  - LTO=0 빌드에도 `-ffunction-sections -fdata-sections`를 추가했다. `Makefile`의 LTO 분기이며 TEST 빌드는 제외했다.
  - 링커 스크립트가 이미 `KEEP(.text.header_*)`·`.text.consts`와 `*(.rodata*)` 같은 와일드카드를 쓰고 있어 섹션 배치가 동일하다.
  - ROM 33,327,220 → 32,734,692 B(-579 KB, 97.56%, 여유 약 820 KB). EWRAM 249,000 B, IWRAM 25,636 B. `.text` -49 KB, `.rodata` -540 KB.
  - 기존 빌드 트리는 `rm -rf build/hns` 후 다시 빌드해야 효과가 난다.
- #10529 후속(`cdd2d096fa`): 인접(거리 0) 트레이너는 `TrainerMoveToPlayer`를 건너뛴다. 그래서 `PlayerFaceApproachingTrainer`에서 트레이너의 돌아보기가 끝난 뒤 이동 타입을 고정하도록 이전 동작을 복원했다.
- 검증: `git diff --check` 통과. `GITHUB_ACTION=1 make hns -j8` 종료 코드 0. ROM 32,734,772 B(97.56%), SHA1 `3cf27146177a561532d59a4429c5724fa7024c0e`. 실기 검증은 하지 않았다. 실기 스모크 테스트가 필요하다: 타이틀, 새 게임, 기존 게임 내 저장 로드·저장, 배틀 1회, PC, 인접 트레이너 발견.
- 다음: 1단계 인벤토리 재확정(6개 그룹 병렬, 읽기 전용) 결과를 종합해 의존성 순서 이식 계획을 만든다.

### 2026-09-27 — 1.17.0 전체 엔진 동기화 0단계 (시작 상태·묶음 A 재검증)

- 기준: `pokehns-expansion-kor` `84835a32d2`(친구의 FULL_ENGINE_SYNC 지시서 커밋)를 fast-forward로 받았다. 작업 트리는 깨끗했다. upstream merge-base는 `3efb836f72`, 목표 태그는 `expansion/1.17.0`(`e8bd1cd7b0`)이다.
- 묶음 A: `496bca3475..HEAD`에 `Port upstream #` 커밋 35개가 모두 존재한다.
- TSV 정리: `results/1.17.0-inventory/all_prs_checked.tsv`·`already_in_history.tsv`의 빈 칸을 `-`로 채워 후행 탭을 없앴다. 모든 행이 14열을 유지하며 판정 값은 바꾸지 않았다. `git diff --check 496bca3475`가 통과한다.
- 기준 빌드: `GITHUB_ACTION=1 make hns -j8`(이 환경의 GNU Make 4.3은 `--jobserver-style`을 지원하지 않는다) 종료 코드 0. ROM 33,327,220 B(99.32%), EWRAM 249,016 B, IWRAM 25,680 B, SHA1 `ac6df9a5d50a32edea8dd5a8e4e34d1d5332b18d`.
- 수치 차이 해석: 친구 환경의 ROM 33,330,740 B·IWRAM 25,704 B와 다르다. `GITHUB_ACTION`은 `check_history.sh`만 건너뛰므로 원인이 아니다. 이 환경은 Ubuntu `gcc-arm-none-eabi` 13.2.1과 newlib 4.4.0이므로 툴체인 차이로 본다. 같은 환경에서는 수치가 재현된다.
- 다음: 1단계 인벤토리 재확정(4개 판정으로 재분류하고 의존성 순서로 계획) 및 ROM 여유 확보 방안.

### 2026-09-28 — 포케기어 헤더 위·아래 띠 정정 및 주인공 이름 제한 복원

- 사용자가 계속 깨진 상단 글자를 보고해 이전 51×12 패킹을 원본 타일 시트와 다시 대조했다. 이전 적용은 위 2px에 `(16,6)`, 아래 2px에 `(128,0)`을 사용해 두 띠를 역순으로 넣은 것이 원인이었다. 실제 선택 영역의 내용은 위 `(128,0,51,2)`, 가운데 `(64,0,51,8)`, 아래 `(16,6,51,2)`이며, 런타임 타일맵의 화면 위치는 각각 `y=6..7`, `8..15`, `16..17`이다.
- `graphics/pokenav/hns/header.4bpp`, `header.png`, `header.bin`을 다시 생성하고 `header.4bpp.smol`·`header.bin.smolTM`을 갱신했다. 제목 타일에 기존 20번 구분선 타일을 덮어쓰지 않도록 미사용 41번 타일을 추가 슬롯으로 사용했다. `gbagfx` 역렌더 결과의 `x=16..66,y=6..18` 51×12 영역은 원본 세 띠를 위→가운데→아래로 이어 붙인 결과와 612픽셀 전부 일치했고, PNG를 다시 4bpp로 변환한 결과도 원본과 일치했다.
- `src/naming_screen.c:2607`의 주인공 작명 템플릿 `.maxChars`를 6에서 3으로 변경했다. `PLAYER_NAME_LENGTH=7`은 저장/링크 버퍼 상수라 유지했으며, 박스·포켓몬 닉네임·라이벌 입력 템플릿의 6은 별도 동작이므로 유지했다.
- 이력 조사: 현재 6은 `361f1e4a77`(2026-09-02 23:24:31 +0900)의 한글 패치에서 네 템플릿에 도입됐다. `1821fd6749`(2026-09-26 03:26:03 +0900)의 전체 worktree 업로드에는 maxChars 변경이 없었고, 모든 refs의 maxChars 3 검색 및 현재 인수인계 문서 검색에서도 추적 가능한 3글자 커밋/기록은 발견되지 않았다. 따라서 예전 3글자가 미커밋 작업이었다면 업로드 전후 유실 시점만 추정할 수 있으며, 별도의 유사 회귀 코드는 확인되지 않았다.
- 검증: `build/hns/src/graphics.o`를 강제 재생성한 뒤 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`가 `BUILD_EXIT=0`으로 완료됐다. `pokehns.gba`는 33,554,432바이트, SHA-1 `0c3b4c596c198ac1cd6e8eb314625867e6774f4a`다. mGBA 실제 화면 검증은 아직 하지 않았으므로, 기존 ROM을 완전히 닫고 새 ROM을 다시 불러와 상단 헤더와 주인공 이름 입력 제한을 확인해야 한다.

### 2026-09-26 — 1.17.0 묶음 A 이식 (현존 버그 수정 35개)

- 요청/범위: 사용자가 결과 보고서 9절 권장안을 승인했다(선별 이식, 충돌 미이식, config 유지, LTO는 이후 검토). 묶음 A를 배틀 엔진과 AI·필드·일반 두 worktree로 나눠 PR 1개 단위로 이식했다.
- 결과: 35개 PR 적용, 보류 0. 5개는 부분 적용이다. 메인 브랜치에 fast-forward와 cherry-pick으로 충돌 없이 합쳤다. PR별 기록은 `docs/friend-handoff/results/1.17.0-port/`에 있다.
- 보존: 한글 문자열·STRINGID·`{B_...}`·배틀 메시지 순서·config 기본값·`test/**` 변경 없음(diff 전수 확인).
- 검증: PR마다 `git diff --check`와 `make hns -j6`가 성공했다. 통합 `make hns -j12` 성공. ROM 33,327,220 B(+736 B, 99.32%), EWRAM·IWRAM 변화 없음, SHA1 `ac6df9a5d50a32edea8dd5a8e4e34d1d5332b18d`. 변경 파일에서 새 경고 없음. 자동 테스트·실기 검증은 하지 않았다.
- 사용자 결정 대기: #10529 거리 1 트레이너 방향 고정 유지(3줄), #10015 취소 경로 추가 수정 유지, #10344 레드카드·탈출버튼 방어 조건 미적용. 모두 결과 보고서 "묶음 A 사용자 결정 대기"에 있다.
- 다음 시작점: 위 결정 반영 → 묶음 B(1.15.2·1.15.3 master 수정, g1 보고서 25건).

### 2026-09-26 — pokeemerald-expansion 1.17.0 업데이트 1단계 인벤토리

- 요청/범위: `docs/friend-handoff/POKEEMERALD_EXPANSION_1.17.0_UPDATE.md`의 사전 상태 기록과 upstream 변경 인벤토리. 소스 코드는 변경하지 않았다.
- 방법: upstream을 HnS와 별도로 clone하고, HnS 브랜치를 fetch해 계보를 비교했다. merge-base는 `3efb836f72`(#9875)이며, HnS는 master 1.15.2 개발 계열이고 upcoming 리팩터는 없다. changelog 1.15.2~1.17.0의 PR 694개 가운데 계보 포함 65개를 제외한 629개에 대해 분리된 스냅샷에서 `git apply --check`/`-R --check`를 실행했다. 그 뒤 6개 영역으로 나눠 HnS 코드와 대조했다.
- 결과: 이미 적용 73, 부분 적용 17, 이식 가능 225, 선행 필요 105, 충돌 39, 무관 170. 상세는 `docs/friend-handoff/results/pokeemerald-expansion-1.17.0-update-report.md`와 `docs/friend-handoff/results/1.17.0-inventory/`에 있다.
- 주요 발견:
  - 현재 HnS 버그를 코드로 확인했다. 불요의검·불굴의방패 `== GEN_9` 비교(`src/battle_util.c:3497`, `:3511`), AI `GetMovePower(playerMove != 0)`(`src/battle_ai_main.c:679`), 앵콜 검사 뒤 세미콜론(`src/battle_ai_util.c:5202`).
  - #10429는 `0x3A`가 한글 바이트와 겹쳐 적용 금지다.
  - `make hns`는 `LTO ?= 0`이다.
- 기록 정정: #10426은 구조 미적용이다. "#10561 아이콘"은 실제로는 #10346 일부다. #10124는 코드에 적용되어 있다.
- 검증: 코드 대조만 했다. 빌드·자동 테스트·실기 검증은 하지 않았다.
- 다음 시작점: 결과 보고서 9절의 사용자 결정(이식 범위, 충돌 처리, config, LTO)을 받은 뒤 4절 묶음 A부터 PR 1개 단위로 이식한다.

### 2026-09-26 — 새 clone 빌드 실패(누락 자산·폰트 규칙) 복구

- 요청/범위: 친구 인수인계 후 새 clone(`496bca3475`)에서 1.17.0 작업 전 기준 빌드를 확인했다.
- 원인: 한글화 브랜치의 `src/graphics.c`가 참조하는 `graphics/naming_screen/rwindow.png`·`roptions.png`·`page_button.png`가 커밋되지 않았다. 또 `data/fonts.s`·`src/text.c`가 읽는 `font{0,1,2,7,8}.latfont`, `font{0,1,2,7,8}_korean.latfont`, `font{0,1,9}.hwjpnfont`, `font2.fwjpnfont`, `unused_frlg_{male,female}.fwjpnfont`의 생성 규칙이 `graphics_file_rules.mk`에 없었다. 생성물은 `.gitignore` 대상이라 기존 로컬 작업 트리에서만 빌드가 성공했던 것으로 보인다.
- 수정: 세 PNG를 `poketony/pokeemerald-kr`(원 출처)에서 그대로 추가했다. `graphics_file_rules.mk`에 pokeemerald-kr과 같은 16개 폰트 규칙(`$(GFX) $< $@`)을 추가했다. 기존 폰트 PNG·한글 문자열·소스 코드는 변경하지 않았다.
- 검증: 생성 폰트·`.4bpp`와 `fonts.o`·`text.o`·`graphics.o`를 지운 뒤 `make hns -j12` 종료 코드 0. 새 규칙으로 16개 폰트와 3개 `.4bpp`가 모두 재생성됐다. 수동 생성본으로 빌드한 ROM과 SHA1 `7f3f85c7dce5402d388abf369c3e60574b854973`이 같다. 메모리: ROM 33,326,484 B/32 MB(99.32%), EWRAM 94.99%, IWRAM 78.37%. 실기 화면 검증은 하지 않았다.
- 주의: 원작업자가 세 PNG를 로컬에서 따로 수정했다면 이름 입력 화면이 다를 수 있다. 확인되면 원작업자 파일로 교체한다.
- 다음 시작점: `docs/friend-handoff/POKEEMERALD_EXPANSION_1.17.0_UPDATE.md`의 1단계 upstream 인벤토리. ROM 여유가 약 223 KB뿐이므로 이식 항목마다 용량을 기록한다.

### 2026-09-26 — `pokemon_storage_system.c` HGSS 기준 번역 검증

- 요청/범위: 현재 한글화된 PC 보관 시스템의 모든 런타임 문자열을 HGSS 공식 한국어 원문과 원래 영문 의미·실제 메뉴 호출부에 대조하고, 더 정확한 공식 표현만 보고한다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 수정했다. `src/pokemon_storage_system.c`의 기존 한글 문장은 변경하지 않았다.
- 결과: 메인 PC 메뉴·설명과 대부분의 메시지, 벽지명 숲~하늘·포켓센·심플은 HGSS와 일치한다. `gPCText_Give`의 영문 잔존, `MSG_ITEM_IS_HELD`의 의미 역전, `MSG_CHANGED_TO_ITEM`의 `와/과` 조사 오용, `MENU_MACHINE`의 `기계`, `MSG_SURPRISE`의 줄임표 표기는 명확한 수정 후보로 확인했다. 선택/방출/파티에서 꺼낼 대상 메시지는 HGSS와 직접 같은 문구를 따로 기록했다.
- 보류: `POLKA-DOT`, `SCENERY 1`~`3`, `ETCETERA`, Walda 전용 `FRIENDS` 벽지 그룹은 HGSS에 동등 항목이 없어 공식 번역을 단정하지 않았다. `MENU_SELECT`는 HGSS 이후에 추가된 ChooseBoxMon 기능이라 기존 권장 `선택`을 유지한다.
- 출처: [Poké Corpus HGSS 한국어 Text File 24·25](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/HeartGoldSoulSilver/ko_msg.txt), 확인일 2026-09-26.
- 검증: `src/pokemon_storage_system.c`의 `sMessages`, `sMenuTexts`, `Task_GiveMovingItemToMon`·`Task_GiveItemFromBag`·`Task_SwitchSelectedItem` 및 벽지 메뉴 분기를 정적으로 대조했다. 이번 작업은 문서/검증만이므로 빌드·실기 테스트는 하지 않았다.
- 다음 시작점: 사용자가 승인한 문자열만 별도 패치하고 HNS ROM에서 PC의 도구 주기/교체, 벽지 선택 메뉴를 확인한다.

### 2026-09-26 — `MSG_CHANGED_TO_ITEM` HGSS 직접 근거 정정

- 정정: 앞선 감사에서 `MSG_CHANGED_TO_ITEM`의 `"{DYNAMIC 0}{K_EU}로 바꾸었다!"`를 제안했지만, 이는 원래 영문 `Changed to {DYNAMIC 0}.`과 한국어 조사 규칙을 결합한 의미상 제안이다. HGSS PC 원문에는 이와 같은 도구 교체 완료 문장이 없다.
- HGSS에서 확인되는 가까운 PC 도구 문구는 `[도구] 가져왔다!`, `[도구] 지니게 했다!`뿐이며, 도구 교체 문구는 배틀의 `서로의 도구를 교체했다!`처럼 다른 상황이다. 따라서 HNS의 교체 완료 문구를 HGSS 공식 원문이라고 단정할 수 없다.
- 조치: 소스 문자열은 변경하지 않았다. STATUS의 해당 표현도 HGSS 직접 근거와 의미상 권장을 구분하도록 정정했다.

### 2026-09-26 — `pokemon_storage_system.c` UI 번역 잔여 항목 확인

- 이미 한글화된 박스 메인 메뉴·확인/도구 메시지·기본 박스명 외에, PC 조작 메뉴와 벽지 선택 메뉴가 `sMenuTexts`에 영문으로 남아 있음을 확인했다.
- 조작 메뉴: `GIVE`, `CANCEL`, `STORE`, `WITHDRAW`, `MOVE`, `SHIFT`, `PLACE`, `SUMMARY`, `RELEASE`, `MARK`, `JUMP`, `WALLPAPER`, `NAME`, `TAKE`, `SWITCH`, `BAG`, `INFO`, `SELECT`.
- 벽지 메뉴: `SCENERY 1`~`3`, `ETCETERA`, `FRIENDS` 및 각 벽지 이름. 현재 번역 문장은 수정하지 않았으며, 원문 대조 후 별도 번역 작업으로 처리한다.

### 2026-09-26 — PC 압축 해제 오류 재현 지속, 정적 범위 추가 확인

- 화염구슬·맹독구슬 및 특수 종 데이터 수정 후에도 기존 게임 내 저장에서 `Move Pokémon` 진입 시 PC 압축 해제 오류가 계속 보고됐다. 사용자는 savestate를 사용한 적이 없고, 새 게임 내 저장에서는 현재 재현되지 않는다. 따라서 구슬 스크립트 assertf나 새 ROM의 PC 공통 리소스가 직접 원인이라는 가설은 배제하고, 기존 저장의 파티/박스 데이터에 범위를 좁힌다.
- 오류 입력 `0x08041000`은 `pokehns.map`에서 `AnimTask_NightShadeClone` 직전의 배틀 애니메이션 코드 영역이다. 현재 `pokehns.gba`에는 이 값을 담은 정적 포인터가 없고, PC 메뉴/타일맵과 관련 포켓몬 앞면 그림은 정상 ROM 압축 리소스를 가리킨다.
- 사용자 제공 글라이온·리자몽 요약 화면을 대조했다. 글라이온의 레벨 100 경험치 1,059,860은 느림 성장 그룹의 정상값이고, 양쪽의 능력치·PP는 유효 범위다. 디버그 메뉴도 `CreateMon()`으로 포켓몬을 만든 뒤 파티에 넣으므로 이 두 화면만으로 손상을 지목할 수 없다. `Move Pokémon` 최초 진입은 파티보다 현재 박스 30칸의 아이콘과 0번 칸을 먼저 읽으므로, 두 포켓몬이 파티에만 있으면 직접 원인이 아니다.
- 사용자는 현재 박스가 비어 있다고 확인했다. 빈 박스에도 읽는 `currentBox`와 `boxWallpapers[]` 저장 메타데이터로 범위를 좁혔다. 기존 `GetBoxWallpaper()`는 저장된 ID를 검증하지 않고 `sWallpapers[]` 인덱스로 사용했다. `StorageGetCurrentBox()`의 범위 밖 값은 0번 박스로, 벽지 ID의 범위 밖 값은 해당 박스 기본 벽지로 자동 복구하도록 수정했다. 이 변경은 유효한 저장의 박스/벽지를 바꾸지 않고, 잘못된 값이 압축 포인터로 해석되는 것을 차단한다.
- 이후 기존 저장의 PC가 열리지만 박스 2부터 제목이 중복되고 일부 제목 위치·14번 제목·벽지가 비정상으로 보고됐다. 손상 범위가 `boxNames[]`와 `boxWallpapers[]` 전체 메타데이터임을 확인했다. 범위 밖 박스/벽지 값 감지 시 `RepairPokemonStorageMetadata()`로 모든 제목과 벽지를 기본값으로 재생성하도록 보완했다. 포켓몬이 든 박스 내용, 파티, 퓨전 저장 데이터는 수정하지 않는다.
- 결론: PC 초기화 중 런타임에서 잘못된 포인터가 만들어진다. PC가 선택 위치의 포켓몬 그림을 즉시 풀기 때문에 저장 포켓몬 데이터 또는 그 전의 RAM 손상 가능성을 분리해야 한다.
- 다음 절차: 오류에서 START를 누르지 말고 리셋한다. 기존 `.sav` 사본을 보관한 뒤, PC 최초 선택 위치의 박스/파티 포켓몬과 최근 디버그로 만든 특수 종·폼·지닌도구를 하나씩 분리한다. 디버거 추적이 필요하면 mGBA에서 `0x0810E5E8` 실행 중단점을 걸어 `r0`, `lr`, Call Stack을 확보하고, `lr - 4`를 현재 `pokehns.elf`에 `arm-none-eabi-addr2line`으로 대응시켜 호출자별로 수정한다.

### 2026-09-26 — 화염·맹독구슬, 메가찌르호크, 영원의꽃 플라엣테 오류 수정

- 구슬: 최상위 실행되는 화염구슬·맹독구슬 스크립트에만 `BattleScript_UpdateEffectStatusIconEnd2`를 추가·연결했다. 상태 아이콘 갱신·상태 폼 트리거·텍스트 정리 뒤 `end2`로 끝나므로 빈 스택 `return` assertf가 발생하지 않는다. 기존 `return` 공용 꼬리는 다른 하위 스크립트용으로 유지했다.
- 메가찌르호크: `SPECIES_STARAPTOR_MEGA`의 주석 처리돼 있던 `gMonIcon_StaraptorMega`와 팔레트 0 연결을 복구했다.
- 영원의꽃 플라엣테: `sFloetteEternalFormChangeTable`의 기절·배틀 종료 복원 대상을 일반 플라엣테에서 `SPECIES_FLOETTE_ETERNAL`로 변경했다. 메가진화 후에도 원래 영원의꽃 폼으로 돌아간다.
- 검증: 변경 범위 `git diff --check` 통과. 배틀 스크립트 오브젝트는 재컴파일됐다. 이 세션의 `src/pokemon.c` 대형 종 테이블 컴파일은 실행 환경 문제로 출력 없이 종료돼 새 ROM 전체 링크는 미완료다. 기존 ROM은 수정 전 것이므로 실제 검증에 사용하지 않는다.

### 2026-09-26 — 메가찌르호크 파티 아이콘·영원의꽃 플라엣테 배틀 종료 폼 진단

- 메가찌르호크: `SPECIES_STARAPTOR_MEGA`의 아이콘 파일·심볼은 존재하지만 `src/data/pokemon/species_info/gen_4_families.h`에서 `.iconSprite = gMonIcon_StaraptorMega`와 `.iconPalIndex = 0`가 주석 처리돼 있다. 아이콘 선택 함수는 NULL일 때 물음표 아이콘으로 폴백하므로, 보고된 파티 물음표의 직접 원인이다.
- 영원의꽃 플라엣테: `sFloetteEternalFormChangeTable`의 메가진화 대상은 올바르게 `SPECIES_FLOETTE_MEGA`지만, 기절·배틀 종료 복원 대상이 `SPECIES_FLOETTE`로 잘못 지정돼 있다. 이 표는 영원의꽃과 메가플라엣테가 함께 사용하며, 명시적 대상이 배틀 시작 종 기록보다 우선하므로 일반 플라엣테로 저장된다.
- 필요한 수정: 메가찌르호크 종 정보에서 기존 아이콘 심볼을 연결하고, 영원의꽃 표의 `FORM_CHANGE_FAINT`/`FORM_CHANGE_END_BATTLE` 대상을 `SPECIES_FLOETTE_ETERNAL`로 바꾼다. 이번 요청은 원인 조사이므로 소스·ROM은 수정하지 않았다.

### 2026-09-26 — 화염구슬·맹독구슬 assertf 및 PC 압축 해제/충돌 보고 진단

- 실제 보고: 화염구슬·맹독구슬 발동 시 `src/battle_script_commands.c:5034`의 빈 배틀 스크립트 스택 `return` assertf가 재현된다. PC에서 `Move Pokémon`을 선택하면 압축 해제 실패가 나오며, START로 계속할 경우 그래픽이 깨진 뒤 mGBA가 `Jumped to invalid address: 0451C220`으로 중단된다.
- 확정 원인(구슬): `TryToxicOrb()`·`TryFlameOrb()`는 `BattleScriptExecute()`로 스크립트를 최상위 실행한다. `1821fd6749`에서 두 스크립트가 아이템 팝업과 상태 메시지를 거친 뒤 `BattleScript_UpdateEffectStatusIconRet`로 분기하도록 바뀌었지만, 이 꼬리는 `return`이다. 최상위 스크립트에 복귀 주소는 없으므로 정확히 이 `return`에서 assertf가 난다. 이전 버전의 두 스크립트는 `end2`로 끝났다.
- PC 경로: 오류의 입력 주소 `0x08041000`은 압축 데이터가 아니라 ROM 코드 영역이고, `IN: 0x0810E3B9`/`0x0810E5FF`는 각각 `DecompressDataWithHeaderWram()`/`DecompressionError()`에 대응한다. `gStorageSystemMenu_Gfx`와 메가플라엣테 front pic은 ROM에서 정상 SMOL 헤더를 확인했다. 따라서 PC 오류는 런타임의 잘못된 압축 입력 포인터이며, 정확한 호출자는 아직 미확정이다.
- 조치: 진단 요청 범위이므로 소스는 수정하지 않았다. 이후에는 assertf 화면에서 계속하지 말고 리셋하고, 오류가 전혀 발생하지 않은 게임 내 저장에서 PC를 먼저 열어 독립 재현 여부를 확인한다. 재현 시 mGBA 디버거의 `DecompressionError` 호출자와 첫 인수를 확보한다.

### 2026-09-26 — 메가플라엣테 교체 후 배틀 스크립트 `return` assertf 보고

- 실제 보고: 디버그로 만든 메가플라엣테를 야생 부우부전에서 리아코로 일반 교체하자마자, `src/battle_script_commands.c:5034: return used with nothing to return to` assertf 화면이 표시됐다.
- 의미: `Cmd_return()`이 빈 `battleScriptsStack`에서 실행됐다. 호출된 하위 배틀 스크립트가 반환할 호출자를 잃었거나, 최상위 스크립트가 잘못 `return`한 상태다.
- 정적 대조: 해당 수동 교체는 `BattleScript_DoSwitchOut`의 `switchineffects`·`switchinevents`로 이어진다. 메가플라엣테는 페어리오라, 리아코는 급류/우격다짐이라 이 두 종의 알려진 교체 특성 스크립트만으로는 오류를 설명하지 못했다. `battle_message.c`의 주석 변경은 실행 바이트코드를 바꾸지 않는다.
- 주의: 화면의 `:5`와 줄바꿈 뒤 `034:`는 하나의 `:5034`이며, 현재 소스의 assert 위치와 일치한다. 과거 빌드 ROM 혼용으로 단정하지 않는다. 다만 세이브 스테이트는 ROM 코드 주소를 보존하므로 새 ROM과 혼용하지 않고, 게임 내 저장만 사용해 먼저 재현한다.
- 다음 시작점: 세이브 스테이트 없는 새 배틀에서 일반 포켓몬 → 리아코, 메가플라엣테 → 다른 포켓몬, 메가플라엣테 → 리아코를 비교 재현한다. 재현되면 교체 직전의 출력·배틀 형식·도구·특성 정보를 기준으로 `switchinevents` 하위 호출을 추적한다.

### 2026-09-26 — 현재 `pokehns-expansion-kor` HNS ROM 전체 빌드

- 요청: 현재 작업 상태로 HNS ROM을 빌드한다.
- 기준: `6e807edbbd` (`Document battle message status and handoff`)이며, 로컬 브랜치와 `origin/pokehns-expansion-kor`가 같은 커밋을 가리키는 상태에서 실행했다.
- 검증: `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 성공. `pokehns.gba`가 33,554,432바이트(32MiB)로 생성됐고 파일 시각은 2026-09-26 02:42 KST다.
- 범위: 컴파일·링크 검증만 수행했다. 자동 테스트와 실제 HNS 화면/플레이 검증은 하지 않았으며, 소스 문자열·배틀 로직은 변경하지 않았다.

### 2026-09-26 — 포켓몬피리 입수 경로·테라스탈 상태 및 인수인계 정리

- 요청: 배틀 포켓몬피리의 실제 HNS 입수 가능 여부와 방법을 확인하고, 이전 대화부터의 인수인계 문서가 누락되지 않도록 정리한다.
- 포켓몬피리: `src/data/items.h`의 `ITEM_POKE_FLUTE`는 배틀 효과 `EFFECT_ITEM_USE_POKE_FLUTE`를, `data/battle_scripts_2.s`는 `BattleScript_UsePokeFlute`를 연결한다. 따라서 아이템이 가방에 있으면 배틀 중 사용 가능하다. 하지만 HNS에서 활성화된 맵·이벤트에는 `ITEM_POKE_FLUTE`를 주는 경로가 없다.
- 근거: FRLG 호환 `LavenderTown_VolunteerPokemonHouse_Frlg/scripts.inc`에는 Mr. Fuji의 지급 코드가 남아 있으나, HNS의 `data/maps/headers.inc`와 `data/maps/groups.inc`에는 그 맵이 등록되지 않았다. HNS의 `FLAG_GOT_POKE_FLUTE`도 `0`이다.
- 실제 스토리 대체 경로: 블루시티 체육관의 기계 부품 사건을 해결해 발전소에 부품을 돌려주면 `FLAG_RETURNED_MACHINE_PART`가 설정된다. 이후 보라타운 라디오타워 국장이 확장 카드를 주며 `FLAG_KANTO_RADIO_GOT`을 설정한다. 관동에서 포케기어의 포켓몬피리 라디오를 맞춘 뒤 갈색시티 잠만보를 조사하는 것이 HNS의 잠만보 진행 경로다. 이 과정에서 아이템 포켓몬피리는 지급되지 않는다.
- 테라스탈: 일반 플레이어 사용은 현재 비활성이다. `include/config/battle.h`의 `B_FLAG_TERA_ORB_CHARGED`와 `B_FLAG_TERA_ORB_NO_COST`가 `0`이며 `CanTerastallize()`가 충전 플래그를 요구한다. 테스트의 허용 분기는 일반 플레이 설정을 뜻하지 않는다.
- 인수인계: `docs/friend-handoff/CURRENT_HNS_HANDOFF.md`를 추가하고 `README.md`에서 연결했다. 이 문서는 Fork/브랜치, 보호해야 할 한글화·배틀 메시지 변경, 핵심 기능 상태, 검증 규칙을 한곳에 정리한다.
- GitHub 상태 정정: `git branch -vv`에서 `pokehns-expansion-kor`는 `origin/pokehns-expansion-kor`의 `791876da59`를 추적하는 것을 확인했다. 아래의 푸시 대기 기록은 당시 상태이며, 현재는 적용되지 않는다.
- 검증: 소스·맵 헤더·맵 그룹·이벤트·플래그·라디오·배틀 스크립트를 정적으로 확인했다. 이번 문서 작업에서는 소스·ROM을 수정하거나 빌드·실기 검증을 실행하지 않았다.


### 2026-09-26 — 친구용 1.17.0 안전 업데이트 작업 지시서 추가

- 요청: 친구에게 현재 HNS를 1.15.1 이후 upstream 변경부터 `pokeemerald-expansion` 1.17.0까지 업데이트하는 작업을 맡길 수 있도록 지시서를 작성한다.
- 구현: `docs/friend-handoff/POKEEMERALD_EXPANSION_1.17.0_UPDATE.md`에 보존 대상, 이미 선별 이식된 1.17.0 PR, 충돌 시 중단·보고 절차, HNS 빌드 검증과 결과 보고 양식을 기록했다.
- 범위: 기존 한글 텍스트, HNS 전용 파일·코드, 기술/특성별 배틀 메시지와 특성 팝업·상태별 메시지 최신화 변경을 임의 변경하지 않는 것을 명시했다.
- 상태 정정: 이후 사용자 인증 터미널의 푸시가 완료되어 이 문서는 현재 Fork 브랜치에 반영되어 있다.

### 2026-09-26 — 친구 작업 지시서 폴더 추가

- 요청: 친구에게 맡길 작업 지시사항을 GitHub에서 한곳에 관리할 폴더를 만든다.
- 구현: `docs/friend-handoff/README.md`를 추가하고 현재 상태·작업 절차·세션 기록 링크와 작업 지시서 양식을 넣었다.
- 결과 정정: `b977946ae7` 및 후속 문서는 이후 Fork에 푸시되었다. 친구에게 맡길 항목별 Markdown 파일을 `docs/friend-handoff/` 아래에 추가하고 결과를 기록한다.

### 2026-09-26 — `pokehns-expansion-kor` 업로드 범위 정정

- 요청: 현재 HNS를 `pokehns-expansion` 저장소의 `pokehns-expansion-kor` 브랜치로 업로드한다.
- 확인: Fork `gorunit1/pokehns-expansion-kor`의 `pokehns-expansion-kor` 브랜치로 기존 커밋된 3개 커밋은 푸시되었다.
- 상태 정정: 전체 작업 트리의 991개 변경·새 파일을 `1821fd6749` 커밋으로 기록했고, 이 커밋과 후속 문서는 이후 Fork에 푸시되었다. 현재 원격 상태는 새 작업 전 `git branch -vv`로 다시 확인한다.

### 2026-09-26 — 끈적끈적바늘 전이 연출 제거

- 요청/범위: 도구가 없는 공격자에게 끈적끈적바늘이 넘어갈 때 `STRINGID_STICKYBARBTRANSFER`와 아이템 탈취 애니메이션을 출력하지 않고 즉시 전이한다.
- 확인: `TryStickyBarbOnTargetHit()`가 `StealTargetItem(battlerAtk, battlerDef)`을 스크립트 호출 전에 실행하므로 실제 도구 이동은 이미 완료된다. 이후 `BattleScript_StickyBarbTransfer`의 애니메이션·문자열은 연출만 담당한다.
- 구현: `BattleScript_StickyBarbTransfer`에서 `playanimation`, `printstring STRINGID_STICKYBARBTRANSFER`, `waitmessage`를 제거하고 기존 `removeitem BS_TARGET` 및 반환은 유지했다. 전이 조건과 끈적끈적바늘의 턴 종료 피해는 변경하지 않았다.
- 테스트: `test/battle/hold_effect/sticky_barb.c`에서 접촉 전이 시 `B_ANIM_ITEM_STEAL`과 기존 전이 메시지가 나오지 않는지 확인하도록 변경했다. 비접촉 공격의 기존 무전이 조건도 유지했다.
- 수정 파일: `data/battle_scripts_1.s`, `test/battle/hold_effect/sticky_barb.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`.
- 검증: `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns build/hns/data/battle_scripts_1.o -j1` 성공. `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns TEST=1 build/hns-test/test/battle/hold_effect/sticky_barb.o -j1` 성공. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 빌드·링크 성공(ROM 33,329,828바이트, 99.33%). 실제 HNS 화면 검증은 미완료다.

### 2026-09-26 — 습기의 유폭 차단 메시지 제거

- 요청/범위: 습기가 유폭을 막을 때 `STRINGID_PKMNSABILITYPREVENTSABILITY`를 출력하지 않고 특성 팝업 뒤 텍스트 없이 처리한다. 유폭 피해 차단은 유지한다.
- 명칭 정정: 코드의 `ABILITY_AFTERMATH`는 공식 한글 명칭 `유폭`이다. `멸망의바디`는 `ABILITY_PERISH_BODY`로 별개의 특성이므로, 이전 STATUS 기록의 표현을 정정했다.
- 구현: `data/battle_scripts_1.s`의 `BattleScript_DampPreventsAftermath`에서 `printstring STRINGID_PKMNSABILITYPREVENTSABILITY`와 `waitmessage`를 제거했다. `src/battle_util.c`의 습기 감지와 `BattleScript_DampPreventsAftermath` 분기는 건드리지 않아 유폭 반격 피해 계산 경로에 들어가지 않는다.
- 현재 출력: 습기·유폭 특성 팝업 후 배틀 텍스트 없음. `STRINGID_PKMNSABILITYPREVENTSABILITY`는 이 경로에서 호출되지 않는다.
- 수정 파일: `data/battle_scripts_1.s`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`.
- 검증: `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns build/hns/data/battle_scripts_1.o -j1` 성공. 기존 습기·유폭 시나리오의 `test/battle/ability/damp.c` 오브젝트도 `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns TEST=1 build/hns-test/test/battle/ability/damp.o -j1`로 컴파일 성공했다. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 빌드·링크 성공(ROM 33,329,844바이트, 99.33%). 실제 HNS 화면 검증은 미완료다.

### 2026-09-26 — 배리어프리 방벽 제거 메시지 순차 출력

- 요청: `배리어프리` 발동 시 특성 팝업을 먼저 표시하고, `깨뜨리다`·`사이코팽`·`레이징불`과 같은 방식으로 제거된 방벽을 리플렉터 → 빛의장막 → 오로라베일 순서로 출력한다.
- 기존 경로: `TryRemoveScreens()`가 양쪽 진영의 방벽을 한 번에 지우고 `bool`만 반환했다. 이후 `BattleScript_SwitchInAbilityMsg`가 `STRINGID_SCREENCLEANERENTERS` 범용 문구를 출력해 방벽 종류와 순서를 표현하지 못했다.
- 구현: `TryRemoveScreens()`가 세 방벽 종류의 메시지 비트마스크를 반환하게 변경했다. `BattleScript_ScreenCleanerActivates`는 `BattleScript_AbilityPopUpScripting`으로 실제 배리어프리 보유자의 팝업을 표시한 뒤 `BattleScript_BreakScreensMessages`를 호출한다. `gBattlerAttacker`는 문구의 기존 `{B_ATK_PREFIX1}`를 위해 특성 보유자로 임시 저장하고, 메시지 출력 후 `restoreattacker`로 복원한다.
- 출력: 존재하는 방벽만 `STRINGID_REFLECTWOREOFF`, `STRINGID_LIGHTSCREENWOREOFF`, `STRINGID_AURORAVEILWOREOFF` 순서로 각각 출력한다. 방벽이 없으면 특성 발동 자체가 성립하지 않아 팝업·문구가 없다. 기존 한글 문장과 지정 코드는 재사용했다.
- 테스트: `test/battle/ability/screen_cleaner.c`의 TODO를 교대·세 방벽·팝업·순서 검증 시나리오로 교체했다.
- 수정 파일: `src/battle_util.c`, `data/battle_scripts_1.s`, `include/battle_scripts.h`, `test/battle/ability/screen_cleaner.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`.
- 검증: `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns build/hns/src/battle_util.o build/hns/data/battle_scripts_1.o -j2` 성공. `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns TEST=1 build/hns-test/test/battle/ability/screen_cleaner.o -j1` 성공. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 빌드·링크 성공(ROM 33,329,844바이트, 99.33%). 실제 HNS 화면 검증은 남아 있다.

### 2026-09-26 — 정화 상태별 회복 메시지 연결

- 요청/범위: `정화`가 상태이상을 치료할 때 `STRINGID_ATTACKERCUREDTARGETSTATUS` 대신 최신 기준의 상태별 문구를 대상별로 출력하도록 수정했다.
- 수정 파일: `include/constants/battle_string_ids.h`, `src/battle_message.c`, `data/battle_scripts_1.s`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`.
- 구현: `BattleScript_EffectPurify`의 고정 `printstring`을 `printfromtable gPurifyStatusCureStringIds`로 교체했다. 독·화상·마비·잠듦은 `{B_SCR_NAME_WITH_PREFIX}`를 사용하는 새 ID를 추가했고, 얼음·동상은 이미 대상 슬롯을 사용하는 기존 ID를 재사용했다. 선택자는 `BS_CureStatus`가 치료 전 상태에서 설정하므로 정화 대상별 문구가 나온다.
- 매칭: 독은 `말끔하게 해독됐다!`, 화상은 `화상이 나았다!`, 마비는 `몸저림이 풀렸다!`, 얼음은 `얼음이 녹았다!`, 동상은 `동상이 나았다!`, 잠듦은 `눈을 떴다!`를 사용한다. 문장 본문은 기존 한글화 문장에서 가져왔고 새로 창작하지 않았다.
- 팝업: 정화는 특성 발동이 아니므로 특성 팝업을 추가하지 않았다.
- 빌드 중 `STRINGID_SYMBIOSISITEMPASS`에 남은 `{B_EFF_NAME_WITH_PREFIX2}}` 토큰 오탈자를 발견해 `{B_EFF_NAME_WITH_PREFIX2}`로 수정했다. 문자열 문장은 그대로다.
- 검증: 대상 오브젝트 빌드 성공. 전체 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 성공(ROM 33,329,748바이트, 99.33%). 실제 게임 화면 검증은 미완료다.
- 다음 시작점: 실제 HNS에서 정화 대상이 공격자와 다른 상황을 포함해 각 상태별 회복 문구를 재현한다.

### 2026-09-26 — `STRINGID_THEWALLSHATTERED` 출력 조건 확인

- 당시 확인 기준으로 `gBreakScreensStringIds[B_MSG_BREAK_SCREENS_GENERIC]`가 `STRINGID_THEWALLSHATTERED`에 연결되어 있고, `BattleScript_BreakScreens`가 실제로 이 테이블을 출력했다.
- 이후 복수 방벽 처리 구현을 변경해, 현재는 이 설명이 과거 상태를 기록하는 이력으로만 남는다. 현재 동작은 아래의 후속 기록을 기준으로 한다.
- 방벽이 없거나 기술이 무효라 제거가 진행되지 않으면 이 ID도 출력되지 않는다. Defog·Rapid Spin의 장판 제거는 별도 테이블을 사용한다.
- 이번 확인은 정적 호출부·선택 테이블 대조만 수행했으며 소스 코드는 수정하지 않았다. 실제 HNS 화면 출력은 아직 검증하지 않았다.

### 2026-09-26 — 복수 방벽 제거 메시지 순차 출력

- 요청: `깨뜨리다`·`사이코팽`·`레이징불`로 여러 방벽을 제거할 때 `STRINGID_THEWALLSHATTERED` 대신 실제 존재하는 방벽별 문구를 리플렉터 → 빛의장막 → 오로라베일 순서로 출력한다.
- 구현: 제거 직전의 방벽 비트를 `gBattleCommunication[MULTISTRING_CHOOSER]`에 비트마스크로 저장한 뒤, `BattleScript_BreakScreens`가 리플렉터 → 빛의장막 → 오로라베일 순서로 검사하고 전용 ID를 각각 직접 출력하도록 변경했다. 따라서 2개면 2개, 3개면 3개만 출력하며 방벽 종류의 설치 순서는 영향을 주지 않는다.
- `STRINGID_THEWALLSHATTERED` 정의는 레거시 호환성을 위해 남겨 두었지만 현재 세 기술의 방벽 제거 경로에서는 선택되지 않는다. 방벽이 없거나 기술이 무효인 경우 기존처럼 제거·문구 출력이 없다.
- 수정 파일: `include/constants/battle_string_ids.h`, `src/battle_script_commands.c`, `src/battle_message.c`, `data/battle_scripts_1.s`, `test/battle/move_effect_secondary/break_screens.c`, `test/battle/move_effect/raging_bull.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`.
- 검증: `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns build/hns/src/battle_script_commands.o build/hns/data/battle_scripts_1.o -j2` 성공. 변경한 테스트 오브젝트도 `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns TEST=1 build/hns-test/test/battle/move_effect_secondary/break_screens.o build/hns-test/test/battle/move_effect/raging_bull.o -j2`로 컴파일 성공했다. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 HNS 빌드·링크도 성공했으며, EWRAM 249,016/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,329,572/33,554,432(99.33%)이다. 실제 HNS 화면 출력은 별도 확인이 필요하다.

### 2026-09-26 — 미번역 배틀 문자열의 출력 조건 확인

- `src/battle_message.c`에 남은 영문 잔여 ID를 배틀 스크립트·선택 테이블·호출부와 대조했다.
- 실제 출력 가능: Symbiosis 도구 전달, 정화의 상태 치료, 습기의 애프터마스 방지, Screen Cleaner의 방벽 제거, 멸망의바디의 3턴 카운트, 점착바브 전이, 눈·안개 지속, Rapid Spin의 뾰족한 강철 제거, 테라스탈 후속 문구, 배틀 중 포켓몬피리, Sleep Clause 차단이다.
- 현재 호출되지 않음: Poison Heal·Solar Power·Ice Body의 구형 HP 문구, `EFFECT_PLACEHOLDER` 안내(현재 일반 기술 없음), 독압정·끈적끈적네트·스텔스록의 구형 Rapid Spin 문구, 지옥찌르기 종료 문구다. 특히 지옥찌르기 타이머는 줄어들지만 종료 스크립트 호출은 없다.
- 조건부/구세대: Dynamax 4개 ID는 시작 문구만 조건부로 가능하고 현재 추가 완료 문구는 설정상 비활성화되어 있다. `ITISHAILING`은 Gen9 미만 오버월드 눈 분기에서만 선택된다. FRLG 유령 출현·실프스코프·유령 행동 문구와 Safari 바위·미끼·화남·먹는 중 문구는 해당 모드에서만 사용된다.
- 현재 기본 HNS 설정에서 Sleep Clause와 플레이어 Dynamax는 비활성화되어 있음을 함께 확인했다. 소스 문자열은 수정하지 않았고, 실제 게임 화면 검증도 하지 않았다.
- 근거 위치와 세부 조건은 `docs/localization/STATUS.md`의 동일 날짜 항목에 기록했다.

### 2026-09-26 — 황금몸 배틀 메시지 최신 원문 대조

- 확인: `CanAbilityAbsorbMove()`의 `ABILITY_GOOD_AS_GOLD` 분기는 대상 지정 변화 기술을 `BattleScript_GoodAsGoldActivates`로 보내며, 이 스크립트는 황금몸 특성 팝업 뒤 `STRINGID_SCR_ITDOESNTAFFECT`를 출력한다.
- 현재 출력: `src/battle_message.c`의 `{B_SCR_NAME_WITH_PREFIX}에게는\n효과가 없는 것 같다...`는 SV `ko_common.txt`와 Champions `ko_ms.txt`의 대상별 `효과가 없는 것 같다...` 문구와 일치한다. 따라서 코드나 문장을 수정하지 않았다. 필드 대상·전체 대상 기술은 황금몸의 이 메시지 경로에 들어가지 않는다.
- 근거: [SV 한국어 원문](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/ScarletViolet/ko_common.txt)의 `btl_set` 대상별 효과 없음 문구, [Champions 한국어 원문](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/Champions/ko_ms.txt)의 `btl_set` 대상별 효과 없음 문구, `src/battle_util.c:2493-2512`, `data/battle_scripts_1.s:7899-7904`.
- 검증 상태: 정적 코드·문자열 대조 완료. 실제 HNS 화면에서 특성 팝업과 문구 순서는 아직 확인하지 않았다.

### 2026-09-26 — 마그마의무장 얼음 방지 메시지 제거

- 요청: 최신 사양에 맞춰 마그마의무장이 얼음을 막을 때 별도 특성 팝업과 `얼지 않는다!`를 출력하지 않게 수정했다.
- 수정: `src/battle_util.c`의 `ABILITY_MAGMA_ARMOR` 분기를 `BattleScript_NotAffected`로 변경했다. 따라서 얼음 부여는 계속 차단되지만 `abilityAffected`가 설정되지 않고 `BattleScript_StatusProtects`도 호출되지 않는다.
- 구분: 이미 얼어 있던 포켓몬이 전투 중 마그마의무장을 새로 얻어 해동되는 `TryImmunityAbilityHealStatus()` 경로는 별도 동작이므로 유지했다. 이번 변경은 얼음 부여 방지 시도의 팝업·전용 문구만 대상으로 한다.
- 검증: `NODEP=1 SETUP_PREREQS=0 timeout 180s make BUILD=hns build/hns/src/battle_util.o -j1` 성공, 전체 `NODEP=1 SETUP_PREREQS=0 GITHUB_ACTION=1 timeout 600s make -o .map_version --jobserver-style=pipe hns -j8` 링크 성공. ROM 사용량은 33,329,508바이트(99.33%)다. 실제 게임 화면은 미검증이다.
- 원문 근거: [SV 한국어 원문](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/ScarletViolet/ko_common.txt), [Champions 한국어 원문](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/Champions/ko_ms.txt).
- 다음 시작점: 실제 HNS에서 마그마의무장 대상에게 얼음 기술·상태 효과를 사용해 얼음 차단, 일반 실패 메시지, 팝업 부재를 확인한다.

### 2026-09-25 — 특성 발동 메시지 최신 기준 연결 및 하품 경계 수정

- 요청: 하품 턴 종료 시 절대안깸 경계를 수정하고, 지정된 특성과 그 밖의 실제 특성 발동 메시지를 최신 SV·Pokémon Champions 기준으로 대조·연결했다.
- 수정 파일: `src/battle_end_turn.c`, `src/battle_util.c`, `src/battle_script_commands.c`, `src/battle_message.c`, `data/battle_scripts_1.s`, `include/constants/battle_string_ids.h`, `include/battle_scripts.h`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`.
- 구현: `HandleEndTurnYawn()`에 절대안깸 검사를 추가했다. 상태이상 방지 특성은 `SetStatusProtectsStringId()`와 `gStatusProtectsStringIds`를 통해 특성 팝업 뒤 상태별 실패 문구를 출력한다. 리프가드·리밋실드의 잠자기 전용 native 판정도 특성 보유자와 수면 선택값을 설정해 같은 스크립트로 연결했다. 플라워베일·스위트베일·불면·의기양양은 각각 최신 전용 스크립트/문구를 유지했다.
- 회복: 면역·파스텔베일·유연·불면·의기양양·수의베일·수포·열교환·마그마의무장의 상태 회복은 회복된 상태별 문구를 선택하고, 혼란·헤롱헤롱·도발은 전용 최신 문구를 사용하도록 연결했다. 절대안깸은 회복 경로가 아니라 상태이상 방지 경로를 사용한다. 치유의마음은 `치유되었다!`를 사용한다.
- 기타 감사: 실제 특성 호출부의 예측·날씨·패러독스·스탯 변화·위협·통찰·긴장감·변환·황금몸 등은 최신 원문과 대조했다. 최신 원문을 확인할 수 없는 레거시·미사용 문자열은 번역을 창작하지 않았다.
- 후속 확인: 마그마의무장은 최신 게임에서 얼음 방지 효과는 유지하지만, 별도 특성 팝업이나 특성 전용 출력이 없는 경로로 재분류했다. 현재 HNS는 `CanSetNonVolatileStatus()`에서 이를 `BattleScript_StatusProtects`로 보내 팝업과 `얼지 않는다!`를 출력하므로 아직 불일치가 남아 있다. 이번 턴은 확인만 요청된 범위라 코드는 수정하지 않았다.
- 원문: [SV `ko_common.txt`](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/ScarletViolet/ko_common.txt), [Champions `ko_ms.txt`](https://raw.githubusercontent.com/abcboy101/poke-corpus/main/corpus/Champions/ko_ms.txt).
- 검증: 관련 오브젝트 컴파일 성공, `git diff --check` 통과, 전체 HNS 링크 성공. `pokehns.gba`는 33,554,432바이트로 생성되었고 링크 보고 ROM 사용량은 33,329,524바이트(99.33%)다. 실제 게임 화면은 미검증이다.
- 다음 세션: 마그마의무장의 얼음 방지 경로를 팝업·특성 전용 문구 없이 바꾸고, 목록 특성의 상태이상 방지·회복 및 수면 경로를 실제 HNS 화면/런타임 테스트로 재현한다. 현재 구현과 이전 같은 날짜 기록이 다르면 최신 STATUS 항목을 따른다.

### 2026-09-25 — 절대안깸 최신 동작 대조

- `ABILITY_COMATOSE`(`절대안깸`)를 최신 SV·Champions 기준으로 정적 대조했다. 이번 확인에서는 코드를 수정하지 않았다.
- 상태이상 6종 차단, `Rest`의 이미 잠든 상태 처리, Snore/Sleep Talk와 Dream Eater/Nightmare/Bad Dreams의 수면 취급, 절대안깸의 억제·복사 방지 플래그는 현재 구현과 대체로 일치한다.
- 다만 상태이상 차단 메시지는 현재 특성 팝업 뒤 `STRINGID_ITDOESNTAFFECT` 하나로 통합되어 있다. 최신 원문과 이미 추가된 상태별 ID에 맞추려면 절대안깸도 독·화상·마비·얼음·잠듦 선택자를 사용해야 한다.
- `HandleEndTurnYawn()`에 절대안깸 검사가 없어, 일반 하품은 선행 판정에서 막히더라도 절대안깸 획득 후 남은 하품 volatile 같은 경계 사례는 추가 확인이 필요하다. 교체 시 출력 문구 `비몽사몽 상태!`는 최신 SV 원문과 일치한다.
- 근거와 다음 작업은 `STATUS.md`의 동일 날짜 항목에 기록했다. 실제 HNS 화면 검증은 하지 않았다.

### 2026-09-25 — battle_message.c 최신 원문 대조 및 정화의소금 상태별 문구 연결

- 요청/범위: `src/battle_message.c`의 남은 영문을 SV·Pokémon Champions 한국어 원문과 대조하고, 상태별 실패 문구처럼 최신 게임의 출력 로직과 HNS가 다른 경우 코드까지 수정했다. 이미 한글화된 문장 자체는 임의로 변경하지 않았다.
- 원문 근거: 작업 트리에 corpus 파일이 없어 Poké Corpus의 SV `ko_common.txt`와 Champions `ko_ms.txt` 원격 원문을 대조했다. Champions `btl_set`의 5개 상태 면역 문구와 SV의 `눈이 내리기 시작했다!`를 사용했다.
- 문자열 수정: `STRINGID_SNOWWARNINGHAIL`을 `눈이 내리기 시작했다!`로 교체했다. 번역 과정에서 잘못 남은 조사 리터럴을 `THUNDERCAGETRAPPED`·`PKMNITEMMELTED`·`HOSPITALITYRESTORATION`의 `{B_TXT_...}` 토큰으로 바꿨고, 지원되지 않는 `\\r`을 `\\n`으로 수정했다.
- 코드 수정: `include/constants/battle_string_ids.h`에 독·화상·마비·얼음·잠듦 실패 ID와 선택자 열거를 추가했다. `src/battle_message.c`에 `gPurifyingSaltProtectsStringIds`와 5개 원문 문구를 추가하고, `src/battle_util.c`의 `ABILITY_PURIFYING_SALT` 분기가 상태별 선택자를 설정하도록 변경했다. `data/battle_scripts_1.s`의 새 스크립트는 특성 팝업 뒤 선택된 문구를 출력하며, `BattleScript_InsomniaProtects`는 수면 실패 문구를 직접 출력한다.
- 보류: 최신 원문이 없는 레거시/미사용/기능별 문자열은 영문으로 유지했다. 이 목록은 STATUS.md의 동일 날짜 항목에 기록했다. 실제 게임 화면 검증은 하지 않았다.
- 검증: `make BUILD=hns build/hns/src/battle_message.o build/hns/src/battle_util.o -j2`, `make BUILD=hns build/hns/data/battle_scripts_1.o -j1`, `make BUILD=hns build/hns/src/battle_move_resolution.o -j1`이 성공했다. 이어서 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 HNS 빌드·링크도 종료 코드 0으로 성공했고 최신 링크 보고 ROM 사용량은 33,329,556바이트/32MiB(99.33%)다. 이전 전체 빌드 로그는 `build/localization-logs/hns-battle-message-modern-ko-20260925.log`에 남겼고, 마지막 링크 명령은 터미널에서 직접 확인했다.
- 다음 시작점: 정화의소금 상태별 5개 경로와 특성 팝업 순서를 실기/에뮬레이터에서 확인한다. 이어서 영문 잔여 ID를 호출부별로 확정한다.

### 2026-09-25 — 배틀 메시지 한글 토큰 연결 감사

- 요청/범위: `src/battle_message.c`의 현재 한글화 문장에서 `{B_...}` 지정 코드가 연결된 코드의 원래 의미대로 출력되는지 점검했다. 문장 내용은 수정하지 않고 토큰만 대상으로 삼았다.
- 수정 파일: `src/battle_message.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/evidence/2026-09-25-battle-message-token-audit.txt`.
- 변경과 결정 이유: `STRINGID_PKMNWASPARALYZEDBY`의 첫 토큰을 `B_SCR_NAME_WITH_PREFIX`→`B_EFF_NAME_WITH_PREFIX`로 바꿨다. 원문 구조상 마비 대상과 특성 보유자가 다르고, 현재 HNS의 특성 보유자는 `B_SCR`에 기록된다. `STRINGID_PKMNMOVEBOUNCED`의 이름 토큰을 `B_DEF_NAME_WITH_PREFIX`→`B_ATK_NAME_WITH_PREFIX`로 바꿨다. `BS_SetMagicCoatTarget()`가 반사자를 공격자 슬롯에 둔 뒤 문장을 출력한다.
- 유지한 항목: 스위트베일용 `STRINGID_PKMNSXMADEITINEFFECTIVE`는 `B_SCR` 이름·특성, 정신력용 `STRINGID_PKMNSXPREVENTSFLINCHING`은 `B_EFF` 이름·특성으로 올바르다. 불면·의기양양의 `STRINGID_PKMNSTAYEDAWAKEUSING`은 특성 팝업이 능력명을 먼저 보여 주므로 문장에 능력 토큰을 추가하지 않았다.
- 참고/제약: SV·Champions 원문 corpus와 `champout`는 현재 작업 트리에 없어 로컬 `pokeemerald-kr` 원문 및 HNS 호출부를 사용했다. `STRINGID_PKMNWASPARALYZEDBY`는 현재 HNS 선택 테이블에서 일반 마비 ID로 대체되어 런타임상 사용되지 않지만, 재사용될 경우를 위해 토큰을 원문 의미에 맞췄다.
- 검증: `git diff --check -- src/battle_message.c` 성공. `make BUILD=hns build/hns/src/battle_message.o -j2` 성공(종료 코드 0). 전체 ROM 빌드와 실제 게임 화면 검증은 하지 않았다.
- 남은 문제: 현재 `gGotParalyzedStringIds[B_MSG_STATUSED_BY_ABILITY]`가 `STRINGID_PKMNWASPARALYZED`를 선택하므로 특성 유발 마비 전용 문구는 출력되지 않는다. 이는 이번 요청의 토큰 범위를 넘어서는 기존 출력 선택 문제다.
- 다음 시작점: 매직코트 반사 문구와 특성 유발 마비 경로를 실제 HNS 화면에서 확인하고, 필요할 때 선택 테이블 변경을 별도 작업으로 검토한다.

### 2026-09-25 — 코드 경로 변경으로 달라진 배틀 메시지 출력 목록화

- 요청/범위: 단순 한글화가 아니라, 사용자 요청으로 배틀 코드·스크립트를 바꿔 같은 기술/특성/도구 효과가 다른 메시지를 출력하게 된 모든 사례를 문서화했다. 1.17.0 이식과 PR #9777에서 문자열만 추가·번역한 부분은 제외하고, PR #9777의 구현 코드 변경은 포함했다.
- 결과: `docs/localization/BATTLE_MESSAGE_OUTPUT_CHANGES.md`에 이전 출력·현재 출력·변경 지점을 표로 정리했다. 일격기, 장벽/장판, 상태이상/리샘열매/잠자기, 포이즌힐·솔라파워·아이스바디, 도주·야생 도구 드롭·텔레포트, Champions 효과 단계·아이템 팝업과 생명의구슬 반동 문구 변경을 포함한다.
- 제외: 같은 ID의 번역·조사·줄바꿈 수정, 실제 코드 변경이 없는 출력 조건 조사, 1.17.0 이식 또는 PR #9777에서 문자열만 추가한 부분은 넣지 않았다.
- 검증: 현재 메시지 테이블·배틀 스크립트·기존 작업 기록을 정적으로 대조했다. 문서 작업만 했으므로 ROM 빌드와 게임 화면 검증은 실행하지 않았다.
- 다음 시작점: 새 메시지 출력 경로를 추가하거나 실제 화면 검증을 끝내면 해당 행의 동작/검증 상태를 이 문서에 갱신한다.

### 2026-09-23 — 불면·의기양양 및 스위트베일 수면 방지 메시지 분리

- 요청/범위: 불면·의기양양으로 잠들지 않을 때는 특성 팝업 뒤 `STRINGID_PKMNSTAYEDAWAKEUSING`을, 스위트베일로 잠들지 않을 때는 특성 팝업 뒤 `STRINGID_PKMNSXMADEITINEFFECTIVE`를 출력하도록 변경했다.
- 구현: `BattleScript_StayedAwakeUsingAbility`를 추가해 불면·의기양양의 일반 수면 판정과 잠자기에 연결했다. 스위트베일은 일반 수면 판정, 하품의 턴 종료 수면, 잠자기 전용 판정에서 특성 보유자를 팝업 주체로 기록하고 각각 일반 실패 스크립트 또는 종료 스크립트로 연결했다.
- 범위 유지: 정화의소금은 기존 `STRINGID_ITDOESNTAFFECT` 경로를 유지했다. 리프가드·리밋실드의 잠자기 실패 처리도 변경하지 않았다.
- 검증: 관련 오브젝트 5개 컴파일 성공. `make MAP_VERSION=hns generated -j1`로 맵 산출물을 복구한 뒤 `NODEP=1 SETUP_PREREQS=0 timeout 600s make -o .map_version --jobserver-style=pipe hns -j8` 전체 HNS 빌드·링크 성공(ROM 사용량 33,330,324바이트/32 MiB, 99.33%). 대상 파일 `git diff --check` 통과. 실제 게임 화면·자동 런타임 테스트는 미실행이다.
- 주의/다음 시작점: 표준 병렬 HNS 빌드는 이 세션에서 맵 생성 중 `include/constants/map_groups.h`를 일시 삭제했다. 다음에는 먼저 `make MAP_VERSION=hns generated -j1`을 완료한 후 위의 `.map_version` 보존 빌드 명령을 사용한다. 실제 HNS에서 불면/의기양양의 수면 기술·잠자기와 스위트베일의 단일/더블 수면·하품·잠자기를 확인해 팝업 주체와 문구 순서를 검증한다.

### 2026-09-23 — 8세대 이후 텔레포트의 개미지옥·그림자밟기·자력 도주 방지 제거

- 요청/범위: `GEN_LATEST`에서 야생 포켓몬이 `텔레포트`를 사용하면 개미지옥·그림자밟기·자력을 무시해 정상 도주하고, 실패 문구와 특성 팝업도 표시하지 않도록 변경했다.
- 구현: 일반 도주 판정을 `IsRunningFromBattleImpossibleInternal()`로 분리하고, 기존 `IsRunningFromBattleImpossible()`는 모든 특성 도주 방지 검사를 유지했다. 새 `IsTeleportRunningFromBattleImpossible()`만 `B_TELEPORT_BEHAVIOR >= GEN_8`에서 `IsAbilityPreventingEscape()`를 건너뛴다. `BS_IsRunningImpossible`은 이 전용 함수를 호출한다.
- 결과: 야생 텔레포트는 `BATTLE_RUN_FAILURE`가 되지 않아 `BattleScript_PrintAbilityMadeIneffective` 및 `BattleScript_AbilityPopUp`으로 가지 않고 도주 애니메이션·성공 처리로 계속된다. Gen 7 이하는 원래 특성 방지 판정을 유지한다. 특성 이외의 `BATTLE_RUN_FORBIDDEN` 조건은 변경하지 않았다.
- 회귀 테스트: `test/battle/move_effect/teleport.c`에 개미지옥·그림자밟기·자력 세 경우를 매개변수화한 야생전 테스트를 추가했다. 각 경우 텔레포트 애니메이션이 실행되고, 세 특성의 팝업 및 `But it failed!`가 없는지를 검증한다.
- 검증: `make BUILD=hns build/hns/src/battle_main.o build/hns/src/battle_script_commands.o -j2`와 `make BUILD=hns TEST=1 build/hns-test/test/battle/move_effect/teleport.o -j2`가 성공했다. 선별 런타임 테스트는 기존 `test/test_runner.c`의 `fake_rtc.h` 포함 순서 오류(`struct SaveBlock3` 미정의)로 테스트 실행 전에 중단됐다. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 HNS 빌드는 성공했고 ROM 사용량은 33,330,196바이트/32 MiB(99.33%)다.
- 게임 화면 확인: 미확인. 다음 시작점은 기존 테스트 러너의 헤더 포함 문제를 별도로 해결한 뒤 선별 런타임 테스트를 실행하고, 실제 HNS에서 세 특성별 야생 텔레포트 도주를 확인하는 것이다.

### 2026-09-23 — 8세대 이후 텔레포트 도주 방지 메시지 판정 정정

- 정정 범위: `STRINGID_PKMNSXMADEITINEFFECTIVE`가 `GEN_LATEST` 텔레포트에서도 올바르게 출력되는지 재검토했다.
- 결론: 8세대 이후 텔레포트는 트랩 상태·개미지옥·그림자밟기·자력과 무관하게 성공해야 한다. 현재 HNS 소스는 트레이너 배틀과 플레이어 측 텔레포트를 `BattleScript_EffectBatonPass`로 처리하지만, 야생 포켓몬의 텔레포트는 `BattleScript_DoEffectTeleport` → `isrunningimpossible`로 보내므로 해당 특성이 있으면 `STRINGID_PKMNSXMADEITINEFFECTIVE`와 특성 팝업을 출력할 수 있다. 따라서 야생 텔레포트 경로는 8세대 이후 동작과 불일치하는 잔여 코드다.
- 구분: 수면 방지의 `CanSetNonVolatileStatus()` 경로는 여전히 `BattleScript_PrintAbilityMadeIneffective`와 해당 문자열을 올바르게 사용한다. 이번 확인에서는 코드 수정이나 빌드를 하지 않았다.
- 검증: `data/battle_scripts_1.s:3432-3445`, `src/battle_main.c:4280-4291`, `src/battle_util.c:5083-5110`, `include/config/battle.h:122,174`를 정적 확인하고 8세대 이후 텔레포트의 야생 포켓몬·트랩 동작 설명을 대조했다. 실제 HNS 화면 검증은 미완료다.
- 다음 시작점: 야생 포켓몬의 텔레포트 처리에서 `B_TELEPORT_BEHAVIOR >= GEN_8`일 때 도주 방지 특성 검사를 우회할지 결정하고, 변경 시 `make hns -j8` 및 실제 전투를 검증한다.

### 2026-09-23 — 리샘열매 상태 회복을 상태별 메시지로 분리

- 요청/범위: 리샘열매로 마비·독·화상·얼음·잠듦·혼란이 치료될 때 공통 `STRINGID_PKMNSITEMNORMALIZEDSTATUS` 대신 각 상태 전용 ID가 출력되도록 변경했다.
- 구현: `TryCureAnyStatus()`가 치료 전 상태와 혼란 여부를 `gBattleScripting.lumBerryCureStatusMask`에 저장한다. 새 `BS_TryPrintNextLumBerryCureStatus`와 `BattleScript_LumBerryCureStatusRet`가 이 비트를 하나씩 꺼내 `CureStatusBerryEffectStringID` 테이블의 전용 ID를 선택·출력한다. 아이템 팝업과 애니메이션은 첫 메시지 전에 한 번만, 상태 아이콘 갱신과 열매 소모는 모든 메시지 뒤 한 번만 실행한다.
- 매핑/예시: 마비→“리샘열매로 마비가 풀렸다!”, 독/맹독→“리샘열매로 독이 해독됐다!”, 화상→“리샘열매로 화상이 나았다!”, 얼음→“리샘열매로 얼음 상태가 나았다!”, 잠듦→“리샘열매로 눈을 떴다!”, 혼란→“리샘열매로 혼란이 풀렸다!”. 독+혼란처럼 복수 상태면 독 문구 뒤 혼란 문구를 연속 출력한다. 동상은 기존 동상 전용 ID를 유지했다.
- 수정 파일: `include/battle.h`, `include/constants/battle_string_ids.h`, `include/battle_scripts.h`, `asm/macros/battle_script.inc`, `src/battle_message.c`, `src/battle_hold_effects.c`, `src/battle_script_commands.c`, `data/battle_scripts_1.s`, 상태·세션 문서.
- 검증: `build/hns/src/battle_hold_effects.o`, `build/hns/src/battle_script_commands.o`, `build/hns/data/battle_scripts_1.o`가 성공했다. 이후 사용자가 `src/battle_message.c:795`의 문자열 문법을 수정한 상태에서 `GITHUB_ACTION=1 timeout 600s make hns -j8` 전체 빌드도 성공했다. 링크 보고 ROM 사용량은 33,330,276바이트(99.33%)다. 실제 게임 화면 검증은 미완료다.
- 다음 시작점: 여섯 단일 상태와 독+혼란 복수 상태에서 리샘열매 메시지 순서를 실제 화면으로 검증한다.

### 2026-09-23 — 만병통치제의 상태 회복 메시지 확인

- 요청/범위: 배틀 중 만병통치제 사용으로 상태이상을 치료했을 때 출력되는 문구를 확인했다.
- 결론: `STRINGID_ITEMCUREDSPECIESSTATUS`가 출력된다. 현재 문자열 본문은 영문 `"{B_BUFF1} had its status healed!"`이며, `{B_BUFF1}`은 치료된 포켓몬의 종 이름이다. 만병통치제 이름이나 독·화상 등 치료된 상태명은 이 문구에 들어가지 않는다.
- 경로: `ITEM_FULL_HEAL`은 `EFFECT_ITEM_CURE_STATUS`를 사용하며 `BattleScript_ItemCureStatus` → `itemcurestatus`로 처리한다. 전장 포켓몬이면 상태 아이콘을 갱신한 뒤, 파티 포켓몬이면 곧바로 같은 문구를 출력한다.
- 구분: 리샘열매의 복수 상태 회복 문구 `STRINGID_PKMNSITEMNORMALIZEDSTATUS`는 지닌 열매 전용이며, 만병통치제에는 사용되지 않는다.
- 검증: `src/data/items.h:1093-1107`, `data/battle_scripts_2.s:90-103`, `src/battle_script_commands.c:12150-12202`, `src/battle_message.c:795`를 `rg`·`sed`로 정적 확인했다. 소스·ROM 수정, HNS 빌드 및 게임 화면 검증은 하지 않았다.
- 다음 시작점: 상태이상 포켓몬에게 만병통치제를 사용해 사용 알림, 영문 치료 문구, 전장 포켓몬의 상태 아이콘 갱신을 실제 HNS 화면에서 확인하고 필요하면 이 ID를 한글화한다.

### 2026-09-23 — `STRINGID_PKMNSITEMNORMALIZEDSTATUS` 출력 조건 확인

- 요청/범위: 지닌 도구로 상태이상이 치료될 때의 `STRINGID_PKMNSITEMNORMALIZEDSTATUS` 선택 조건을 확인했다.
- 결론: 리샘열매(`HOLD_EFFECT_CURE_STATUS`)가 한 번에 둘 이상의 상태를 치료할 때 출력한다. 일반적인 재현은 비휘발성 상태이상 하나와 혼란이 동시에 걸린 경우다. 비휘발성 상태이상 하나만 또는 혼란만 치료하면 `STRINGID_PKMNSITEMCUREDPROBLEM`을 사용한다.
- 흐름: `TryCureAnyStatus()`가 치료 대상 수를 세어 복수면 `B_MSG_NORMALIZED_STATUS`를 설정하고, `BattleScript_BerryCureStatusRet`가 아이템 팝업 → 발동 애니메이션 → 이 문구 → 상태 아이콘 갱신 → 리샘열매 소모 순으로 처리한다.
- 토큰: `{B_SCR_NAME_WITH_PREFIX}`는 열매를 발동한 포켓몬, `{B_LAST_ITEM}`은 리샘열매다.
- 검증: `src/data/items.h:11125-11135`, `src/battle_hold_effects.c:760-818,1169-1171`, `src/battle_message.c:472,1371-1380`, `data/battle_scripts_1.s:7134-7141`를 `rg`·`sed`로 정적 확인했다. 소스·ROM 수정, HNS 빌드 및 게임 화면 검증은 하지 않았다.
- 다음 시작점: 독/화상/마비/잠듦/얼음 중 하나와 혼란을 함께 부여한 리샘열매 보유 포켓몬으로 팝업·문구·상태 아이콘 갱신·열매 소모 순서를 실제 HNS 화면에서 확인한다.

### 2026-09-23 — 도주 특성 팝업 후 `STRINGID_PKMNFLEDUSING` 출력

- 요청/범위: 도주 특성으로 도망에 성공할 때 `STRINGID_PKMNFLEDUSING`보다 먼저 다른 특성처럼 특성 팝업을 표시하도록 변경했다.
- 수정: `data/battle_scripts_1.s`의 `BattleScript_RanAwayUsingMonAbility`에 `copybyte gBattlerAbility, gBattlerAttacker`와 `call BattleScript_AbilityPopUp`을 추가했다. 도망에 성공한 포켓몬을 팝업 주체로 지정한 뒤 특성 팝업을 표시하므로, 출력 순서는 `도주` 팝업 → “무사히 도망쳤다”다.
- 범위: `FLEE_ABILITY` 경로만 변경했다. 연막탄(`FLEE_ITEM`), 고스트 타입 및 일반 도망 경로는 그대로다.
- 검증: `make BUILD=hns build/hns/data/battle_scripts_1.o -j1` 성공 후 `GITHUB_ACTION=1 timeout 600s make hns -j8` 전체 빌드에 성공했다. 링크 보고 ROM 사용량은 33,330,180바이트(99.33%)다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: 도주 특성 포켓몬으로 야생전 도망을 재현해 팝업의 포켓몬·특성명 및 뒤따르는 메시지 순서를 실제 화면에서 확인한다.

### 2026-09-23 — 도구 능력치 상승·대상 변경·도주 메시지 출력 조건 보완

- 요청/범위: `STRINGID_USINGITEMSTATOFPKMNROSE`의 정확한 출력 시점과, 이어서 문의한 `STRINGID_PKMNSXTOOKATTACK`의 출력 조건·특성 팝업 순서 및 `STRINGID_PKMNFLEDUSING`의 출력 조건을 확인했다.
- 도구 메시지: `STRINGID_USINGITEMSTATOFPKMNROSE`는 지닌 도구의 능력치 상승 효과가 실제로 적용될 때 출력한다. 약점보험·눈덩이·빛이끼·충전지·흡수벌브·실책보험·목스프레이·아드레날린오브·능력치 상승 열매·필드 시드가 해당하며, 약점보험처럼 여러 능력치가 오르면 능력치별로 반복될 수 있다.
- 대상 변경 메시지: `STRINGID_PKMNSXTOOKATTACK`는 더블배틀의 피뢰침(전기)/마중물(물) 대상 가로채기에서 출력한다. `BattleScript_TookAttack`에는 특성 팝업 호출이 없으므로 이 문구 자체의 직전 팝업은 없다. 다만 `GEN_LATEST`에서는 그 뒤 타입 흡수와 특공 상승을 처리하는 `BattleScript_MoveStatDrain`이 특성 팝업을 띄우므로, 전체 흐름은 대상 변경 문구 → 팝업 → 특공 상승 문구다.
- 도주 메시지: `STRINGID_PKMNFLEDUSING`는 플레이어의 도주 특성 보유 포켓몬이 도망을 선택해 성공할 때 출력한다. 현재 문자열 본문은 `{PLAY_SE 0x0011}무사히 도망쳤다\\p`다. 초기 기록에서 이 본문을 “도주를 써서 도망쳤다”라고 잘못 적었으며, 상단 항목에서 정정했다. 연막탄·고스트 타입·일반 도주는 각각 별도 ID를 사용한다. 현재는 상단 변경으로 이 문구 앞에 도주 특성 팝업이 표시된다.
- 검증: `rg`·`sed`로 `src/battle_message.c:497`, `data/battle_scripts_1.s:4332-4345,6575-6579,6606-6614`, `src/battle_move_resolution.c:832-850,1719-1727`, `src/battle_util.c:544-605,2438-2479`, `src/battle_main.c:5781-5793`을 정적 확인했다. 소스·ROM 수정, HNS 빌드 및 게임 화면 확인은 하지 않았다.
- 다음 시작점: 해당 문구를 현대식 팝업 중심 표현으로 바꾸려면 도구·피뢰침/마중물·도주를 서로 독립된 작업으로 나누어 배틀 스크립트 수정 범위를 결정하고 HNS 빌드 및 실제 화면 검증을 수행한다.

### 2026-09-23 — 도구 능력치 상승 메시지 TODO의 의미와 사용처 확인

- 요청/범위: `STRINGID_USINGITEMSTATOFPKMNROSE`의 TODO 주석 의미, 현재 구현의 문제 여부, 연결된 도구 발동 경로를 확인했다.
- 결론: TODO는 런타임 오류가 아니라 메시지 표현 현대화 메모다. 상류의 Gen 5+ 메시지 갱신에서 도구명을 직접 문장에 넣는 형식을 남겨 두고, 도구 팝업과 일반 능력치 상승 메시지로 완전히 바꾸려면 코드·배틀 스크립트 변경이 필요하다는 의미로 추가됐다.
- 연결: `gStatUpStringIds[B_MSG_STAT_CHANGED_ITEM]`가 이 ID를 가리킨다. 공통 소비형 능력치 상승 스크립트와 약점보험·눈덩이·빛이끼·충전지·흡수벌브·블런더정책·목스프레이·아드레날린오브의 전용 스크립트가 출력한다.
- 토큰: `B_SCR_NAME_WITH_PREFIX2`=발동 포켓몬, `B_LAST_ITEM`=발동 도구, `B_BUFF1`=능력치, `B_BUFF2`=상승 정도다. 현재 코드가 이 값을 채워서 한글 문장도 정상 출력 가능하다.
- 검증: `git show`·`git log`로 TODO가 `Update battle messages to Gen 5+ standards` 커밋에서 도입된 것을 확인했고, `src/battle_message.c:497,1142-1149`, `data/battle_scripts_1.s:4752-4799,6271-6281,7336-7353`, `src/battle_hold_effects.c:264-340,408-418,490-530,946-1013,1085-1203`를 정적 확인했다. 이번 확인에서는 소스·ROM을 수정하거나 빌드하지 않았다.
- 다음 시작점: 도구 팝업을 적용하려면 각 전용 스크립트와 공통 소비형 스크립트를 분리 검토하고, 도구 팝업 뒤 일반 능력치 상승 메시지로 바꾼 뒤 HNS 빌드 및 실제 화면 검증을 수행한다.

### 2026-09-23 — 일반 기술·특성의 상태 회복 메시지 상태별 분리

- 요청/범위: `STRINGID_PKMNSTATUSNORMAL` 및 `STRINGID_PKMNSXCUREDYPROBLEM`이 사용되던 상태 회복 경로를 독·화상·마비·얼음·잠듦별 문자열로 분리하고, 특성 팝업을 유지했다.
- 수정 파일: `include/constants/battle_string_ids.h`, `include/battle_util.h`, `src/battle_message.c`, `src/battle_util.c`, `src/battle_script_commands.c`, `data/battle_scripts_1.s`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 구현: `gStatusCureStringIds`에 상태별 문자열을 매핑하고 `GetCuredStatusMessage()`가 치료 전 `status1`을 공용 선택값으로 변환한다. `Cmd_curestatuswithmove`, `BS_CureStatus`, 촉촉한몸·탈피 상태 제거부가 상태를 지우기 전에 선택값을 저장하며, 다섯 배틀 스크립트의 고정 `printstring`을 `printfromtable`로 바꿨다.
- 출력 매핑: 독→`STRINGID_PKMNPOISONCURED`, 화상→`STRINGID_PKMNBURNCURED`, 마비→`STRINGID_PKMNPARALYSISCURED`, 얼음→`STRINGID_PKMNWASDEFROSTED`, 잠듦→`STRINGID_PKMNWOKEUP`. 동상·예외 기본값은 `STRINGID_PKMNSTATUSNORMAL`이다.
- 팝업: `BattleScript_ShedSkinActivates`의 `call BattleScript_AbilityPopUp`은 수정하지 않았고 상태별 문구는 그 뒤에 출력된다.
- 검증: 관련 네 오브젝트(`battle_message.o`, `battle_util.o`, `battle_script_commands.o`, `battle_scripts_1.o`) 빌드 성공. 이어서 `GITHUB_ACTION=1 timeout 600s make hns -j8` 성공, ROM 33,554,432바이트, 링크 보고 ROM 사용 33,330,196바이트(99.33%). `git diff --check`도 통과했다.
- 게임 화면 확인: 미확인. 다음 시작점은 브레이브차지/리프레시 또는 정글힐과 촉촉한몸/탈피를 이용해 다섯 상태의 문구 및 특성 팝업 순서를 실제 HNS에서 재현하는 것이다.

### 2026-09-23 — `STRINGID_PKMNWASDEFROSTEDBY`의 기술 사용자·기술명 토큰 확인

- 질문/범위: `...BY` 문구를 `{B_SCR_NAME_WITH_PREFIX}`와 `{B_CURRENT_MOVE}`로 작성하면 아군·상대 기술이 모두 반영되는지 확인했다.
- 결론: 해동 기술을 사용한 쪽이 아군인지 상대인지와 관계없이 반영된다. `B_SCR`는 현재 해동된 포켓몬, `B_CURRENT_MOVE`는 메시지 전송 시점의 현재 기술을 표시한다.
- 제한: 이 ID는 `CancelerThaw`가 해동 기술로 사용자 자신을 해동할 때만 선택된다(`B_MSG_DEFROSTED_BY_MOVE`). 상대의 불꽃 기술이 대상 포켓몬을 해동하는 `MoveEndThaw` 경로는 `B_MSG_DEFROSTED`를 선택해 `STRINGID_PKMNWASDEFROSTED`를 출력한다.
- 검증: `src/battle_message.c:236-237,3313-3322,1242-1245`, `src/battle_move_resolution.c:574-584,2930-2942`, `src/battle_controllers.c:1007-1016`을 `nl`·`sed`로 정적 확인했다. 소스 수정과 HNS 빌드는 하지 않았다.
- 다음 시작점: 상대 기술로 내 포켓몬이 해동될 때도 원인 기술명을 표시하려면 `MoveEndThaw`의 메시지 선택자를 별도로 `B_MSG_DEFROSTED_BY_MOVE`로 바꿀지 검토해야 한다.

### 2026-09-23 — 해동 메시지의 `DEF`→`SCR` 교체 검토

- 질문/범위: `STRINGID_PKMNWASDEFROSTED`의 대상 토큰을 스크립트 활성 배틀러 토큰으로 바꾸면 공격자 자연 해동 시 이름 문제가 해결되는지 확인했다.
- 결론: 해결된다. `{B_DEF_NAME_WITH_PREFIX}`는 `gBattlerTarget`, `{B_SCR_NAME_WITH_PREFIX}`는 `gBattleScripting.battler`를 사용한다. 해동 스크립트의 모든 확인된 호출부는 자연 해동·기술 해동·대상 해동·상태 제거 전에 해동된 배틀러를 `gBattleScripting.battler`에 저장한다.
- 검증: `src/battle_message.c:236,3299-3315`, `src/battle_move_resolution.c:101-105,175-178,580-583,2932-2942`, `src/battle_util2.c:190-194`, `src/battle_script_commands.c:3561-3580`을 `nl`·`rg`·`sed`로 정적 확인했다. 소스 수정과 HNS 빌드는 하지 않았다.
- 다음 시작점: 실제 변경을 적용할 때 `src/battle_message.c:236`의 토큰만 `{B_SCR_NAME_WITH_PREFIX}`로 교체한 뒤 `make hns -j8` 빌드와 자연 해동·기술 해동·불꽃 기술 해동 화면 검증을 수행한다.

### 2026-09-23 — 공격자 해동 시 해동 메시지의 이름 토큰 확인

- 요청/범위: 얼음 상태인 공격자가 행동하려다 해동될 때 `STRINGID_PKMNWASDEFROSTED`가 어떤 포켓몬 이름을 표시하는지 확인했다.
- 확인 결과: `CancelerAsleepOrFrozen`의 자연 해동은 `B_MSG_DEFROSTED`를 선택해 `STRINGID_PKMNWASDEFROSTED`를 사용하지만, 이 문자열의 `{B_DEF_NAME_WITH_PREFIX}`는 `src/battle_message.c`의 치환부에서 `gBattlerTarget`을 참조한다. 일반적인 상대 대상 기술에서는 공격자가 아닌 대상 이름이 표시될 수 있는 토큰 불일치다.
- 예외/정상 경로: 공격자가 해동 기술을 사용해 해동되면 `B_MSG_DEFROSTED_BY_MOVE` → `STRINGID_PKMNWASDEFROSTEDBY`로 가며 `{B_ATK_NAME_WITH_PREFIX}`와 `{B_CURRENT_MOVE}`가 공격자와 기술명을 표시한다. 불꽃 기술이 상대 대상을 해동하는 기술 종료 경로에서는 `STRINGID_PKMNWASDEFROSTED`와 대상 토큰이 맞는다.
- 검증: `src/battle_message.c:236-237,1239-1243,3296-3301`, `data/battle_scripts_1.s:5745-5749`, `src/battle_move_resolution.c:101-106,108-180,570-584,2917-2943`를 `rg`·`sed`로 정적 확인했다. 소스 수정과 HNS 빌드는 하지 않았다.
- 게임 화면 확인: 미확인(mGBA 실행 파일 부재).
- 다음 시작점: 공격자 자연 해동 메시지의 의도에 맞춰 `{B_DEF_NAME_WITH_PREFIX}`를 다른 토큰으로 바꿀지, 해동 스크립트 직전에 출력 대상 슬롯을 조정할지 결정한 뒤 HNS 빌드와 실제 화면 검증을 수행한다.

### 2026-09-23 — `STRINGID_PKMNHEALEDPARALYSIS` 출력 조건 확인

- 요청/범위: 마비 회복 문자열의 직접 호출부와 현재 연결된 기술을 확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: `BattleScript_TargetPRLZHeal`이 `MOVE_EFFECT_REMOVE_STATUS`의 마비 분기에서 이 ID를 출력한다. 현재 기술 데이터상 마비 제거 추가 효과를 가진 기술은 `정신차리기`다.
- 검증: `rg`·`nl`·`sed`로 `src/battle_message.c:242`, `data/battle_scripts_1.s:5898-5902`, `src/battle_script_commands.c:3555-3571`, `src/data/moves_info.h:7189-7205`를 정적 확인했다. 문서 수정 후 ROM 빌드는 하지 않았다.
- 게임 화면 확인: 미확인.
- 남은 문제: 실제 HNS 화면에서 마비 대상에게 `정신차리기`를 사용했을 때 문구와 조사 확장을 재현할 필요가 있다.
- 다음 시작점: 새 HNS ROM에서 `정신차리기`의 마비 해제 효과를 재현하거나 필요하면 이 문자열의 문장 형태를 조정한다.

### 2026-09-23 — 해동·기상 메시지 출력 조건 확인

- 요청/범위: `STRINGID_PKMNWASDEFROSTED`와 `STRINGID_PKMNWOKEUP`의 실제 선택 조건 및 유사 메시지와의 차이를 확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: 해동 ID는 `gGotDefrostedStringIds`의 일반 해동 선택지이며, 기상 ID는 일반 수면 턴 종료 선택지다. 소란피기·도구·기술로 상태를 제거하는 경로는 각각 별도 문자열을 사용한다.
- 검증: `rg`·`nl`·`sed`로 `src/battle_message.c:1127-1130,1239-1242`, `data/battle_scripts_1.s:5695-5699,5745-5749`, `src/battle_move_resolution.c:108-180,570-584,2918-2943`, `src/battle_util2.c:135-194`를 정적 확인했다. 문서 수정 후 ROM 빌드는 하지 않았다.
- 게임 화면 확인: 미확인.
- 남은 문제: 실제 HNS 화면에서 자연 해동, 불꽃 기술에 의한 해동, 일반 기상, 소란피기 기상을 각각 재현할 필요가 있다.
- 다음 시작점: 새 HNS ROM에서 네 상태 회복 경로를 재현하거나 필요하면 메시지 한글화와 빌드를 수행한다.

### 2026-09-23 — `STRINGID_PKMNBURNHEALED` 미사용 판정 정정

- 요청/범위: `STRINGID_PKMNBURNHEALED`의 실제 사용 여부를 재확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: 이 ID는 미사용이 아니며 `BattleScript_TargetBurnHeal`에서 직접 출력된다. `MOVE_EFFECT_REMOVE_STATUS`가 화상을 제거하는 경로에서 사용되고, 현재 기술 데이터상 `물거품아리아`가 대상의 화상을 치료할 때 호출된다. `정신차리기`는 유사한 `STRINGID_PKMNHEALEDPARALYSIS`를 사용한다.
- 검증: `rg`·`nl`·`sed`로 `data/battle_scripts_1.s:5898-5920`, `src/battle_script_commands.c:3555-3590`, `src/data/moves_info.h:16190-16220`, `src/battle_message.c:717`을 정적 확인했다. 문서 수정 후 ROM 빌드는 하지 않았다.
- 게임 화면 확인: 미확인.
- 남은 문제: `STRINGID_PKMNBURNHEALED`와 `STRINGID_PASTELVEILENTERS`의 영문 문구를 HNS 한글화 문구로 바꿀지는 별도 결정이 필요하다.
- 다음 시작점: `물거품아리아`로 화상 대상의 회복 메시지를 재현하거나, 필요하면 두 문자열의 한글화와 HNS 빌드를 수행한다.

### 2026-09-23 — 독·화상·마비 회복 메시지 ID 확인

- 요청/범위: 독·화상·마비가 치료될 때 사용할 수 있는 상태 회복 문자열과 실제 호출부를 확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: 일반 기술 회복은 `STRINGID_PKMNSTATUSNORMAL`을 공통 사용한다. 열매·도구 발동은 `STRINGID_PKMNSITEMCUREDPOISON`, `STRINGID_PKMNSITEMHEALEDBURN`, `STRINGID_PKMNSITEMCUREDPARALYSIS`를 각각 사용한다. 이후 재확인 결과 `STRINGID_PKMNHEALEDPARALYSIS`는 `정신차리기`, `STRINGID_PKMNBURNHEALED`는 `물거품아리아`의 대상 상태 제거 경로에서도 사용되는 것으로 정정했다.
- 검증: `rg`·`sed`로 `src/battle_message.c:236,242,345,463-469,717,1127-1130,1239-1242,1356-1365,1398-1401`, `data/battle_scripts_1.s:5695-5749,7132-7139`, `src/battle_hold_effects.c:673-755`를 정적 확인했다. 문서 수정 후 ROM 빌드는 하지 않았다.
- 게임 화면 확인: 미확인.
- 남은 문제: 실제 HNS 화면에서 일반 기술 회복과 열매 발동 회복의 문구를 각각 재현할 필요가 있다.
- 다음 시작점: 필요하면 `STRINGID_PKMNSTATUSNORMAL`을 상태별 일반 회복 문구로 분리할지 결정한 뒤 관련 배틀 스크립트를 수정·빌드한다.

### 2026-09-23 — `STRINGID_PKMNSTATUSNORMAL` 출력 조건 확인

- 요청/범위: 상태이상 회복 메시지의 직접 호출부와 실제 출력 조건을 확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: `BattleScript_EffectTakeHeart`, `BattleScript_EffectRefresh`, `BattleScript_EffectJungleHealing`, `BattleScript_EffectPsychoShift`가 상태를 실제로 치료한 뒤 이 ID를 출력한다. `curestatuswithmove`는 치료할 상태가 없으면 실패 분기로 보내므로 `브레이브차지`·`리프레시`의 무상태 사용에서는 출력되지 않는다. `정글힐`·`초승달의기도`는 대상별로, `사이코시프트`는 상태를 넘긴 뒤 사용 포켓몬에게 출력된다.
- 검증: `rg`·`nl`·`sed`로 `data/battle_scripts_1.s:380-390,755-780,1278-1297,3842-3850`, `src/battle_script_commands.c:9715-9740`, `src/data/moves_info.h`의 관련 기술 정의를 정적 확인했다. 문서 수정 후 ROM 빌드는 하지 않았다.
- 게임 화면 확인: 미확인.
- 남은 문제: 실제 HNS 화면에서 네 기술의 치료 대상 이름과 조사 확장은 별도 재현이 필요하다.
- 다음 시작점: 새 HNS ROM에서 상태이상이 있는/없는 경우를 나눠 `리프레시`, `브레이브차지`, `정글힐`, `초승달의기도`, `사이코시프트`를 재현한다.

### 2026-09-23 — `STRINGID_PKMNSXMADEYINEFFECTIVE`·`STRINGID_PKMNSXCUREDYPROBLEM` 출력 조건 확인

- 요청/범위: 두 특성 관련 메시지 ID의 실제 출력 경로와 치환 토큰을 확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: `STRINGID_PKMNSXMADEYINEFFECTIVE`는 `BattleScript_StickyHoldActivatesRet`·`BattleScript_NoItemSteal` 및 타오르는불꽃 재흡수의 `gFlashFireStringIds`에서 사용된다. `STRINGID_PKMNSXCUREDYPROBLEM`은 `BattleScript_ShedSkinActivates`에서 사용되며 촉촉한몸·탈피의 상태 회복 경로가 이 스크립트를 호출한다. 면역 특성의 상태 해제는 유사한 `STRINGID_PKMNSXCUREDITSYPROBLEM`을 사용한다.
- 검증: `rg`·`nl`·`sed`로 `src/battle_message.c:481-482,1375-1379`, `data/battle_scripts_1.s:366,6623-6627,6716-6725,7062-7072`, `src/battle_util.c:2481-2555,3709-3735,9123-9214`, `src/battle_move_resolution.c:3057-3114`, `src/battle_script_commands.c:9857-9863`을 정적 확인했다. 문서 수정 후 ROM 빌드는 하지 않았다.
- 게임 화면 확인: 미확인.
- 남은 문제: 실제 HNS 화면에서 점착·타오르는불꽃·촉촉한몸·탈피 경로의 팝업 및 한글 조사 확장은 별도 재현이 필요하다.
- 다음 시작점: 새 HNS ROM에서 도구 조작 방지, 타오르는불꽃 재흡수, 비/턴 종료 상태 회복을 각각 재현하거나 필요 시 `make hns -j8`로 빌드한다.

### 2026-09-23 — `STRINGID_PKMNSXPREVENTSYLOSS` 출력 조건 확인

- `ChangeStatBuffs()`가 특정 능력치 하락 방지 특성을 확인하면 `BattleScript_AbilityNoSpecificStatLoss`를 예약하고 이 ID를 출력한다. 대상 특성은 현재 코드상 날카로운눈·심안·발광(명중률), 괴력집게(공격), 부풀린가슴(방어)이다.
- `PREPARE_STAT_BUFFER(gBattleTextBuff1, statId)`가 `{B_BUFF1}`에 공격·방어·명중률 등의 능력치명을 넣는다. 특성 팝업이 먼저 나오고, 예를 들어 괴력집게가 공격 하락을 막으면 `상대 포켓몬은\n괴력집게 때문에 공격이 떨어지지 않는다!`가 된다.
- 클리어바디·메탈프로텍트·하얀연기는 `BattleScript_AbilityNoStatLoss` 및 `STRINGID_PKMNPREVENTSSTATLOSSWITH`를 사용한다. 검증: `src/battle_script_commands.c:7839-7931,11852-11864`, `data/battle_scripts_1.s:6641-6646,6707-6714`를 정적 확인했다. 소스·데이터 수정과 HNS 빌드는 하지 않았다.

### 2026-09-23 — `STRINGID_PKMNSXRESTOREDHPALITTLE2` 출력 조건 확인

- `BattleScript_AbilityHpHeal`이 이 ID를 출력하며, 비의날씨의 `Rain Dish`·`Dry Skin`과 열매 섭취 후 `Cheek Pouch`의 회복 성공 경로가 이를 호출한다. 회복량은 현재 코드에서 각각 Rain Dish 1/16, Dry Skin 1/8, Cheek Pouch 1/3 최대 HP다.
- 특성 팝업 → 메시지 → HP 바/데이터 갱신 순서다. 해당 스크립트에서 공격자 슬롯을 특성 보유자로 맞추므로 `{B_ATK_NAME_WITH_PREFIX}`와 `{B_ATK_ABILITY}`는 회복한 포켓몬과 특성명을 가리킨다.
- `Ice Body`는 이 ID가 아니라 특성 팝업과 회복 애니메이션만 있는 `BattleScript_IceBodyHeal`을 사용한다. 검증은 `src/battle_util.c:3650-3700`, `src/battle_script_commands.c:6611-6625`, `data/battle_scripts_1.s:6195-6212,4484-4489` 정적 확인으로 수행했으며, 소스·데이터 수정과 HNS 빌드는 하지 않았다.

### 2026-09-23 — 연애 방지 문구와 특성 유발 헤롱헤롱 문구 비교

- `STRINGID_PKMNPREVENTSROMANCEWITH`는 `BattleScript_ObliviousPreventsAttraction`에서 특성 팝업 후 출력되며, 매력/헤롱헤롱 시도가 특성으로 차단되었음을 표시한다. `{B_DEF_NAME_WITH_PREFIX}`는 차단 특성 보유자다.
- `STRINGID_PKMNSXINFATUATEDY`는 `BattleScript_CuteCharmActivates`에서 특성 팝업·애니메이션 후 출력되며, 특성으로 공격자가 실제 헤롱헤롱 상태가 되었음을 표시한다. `{B_DEF_NAME_WITH_PREFIX}`/`{B_DEF_ABILITY}`는 특성 보유자, `{B_ATK_NAME_WITH_PREFIX}`는 상태이상 대상이다.
- 결론: 두 ID는 같은 문구의 중복이 아니라, 효과 차단과 효과 성공을 각각 나타낸다. 이번 확인에서는 소스·데이터·ROM 수정 및 HNS 빌드를 하지 않았다.

### 2026-09-23 — `STRINGID_PKMNSXINFATUATEDY` 재사용 상태 확인

- `gAttractUsedStringIds[B_MSG_STATUSED_BY_ABILITY]`가 현재도 `STRINGID_PKMNSXINFATUATEDY`를 가리키고, `BattleScript_CuteCharmActivates`가 특성 팝업 뒤 이 ID를 출력한다. 따라서 `{B_DEF_ABILITY} 때문에 ... 헤롱헤롱해졌다!` 문장이 다시 보이는 것은 이 매핑이 남아 있기 때문이다.
- 이전에 처리한 특성 수면·독·화상·마비 메시지 교체에는 헤롱헤롱 매핑 변경이 포함되지 않았다. 현재 `git diff`에서는 문자열과 매핑이 미커밋 사용자 변경으로 남아 있으며, 이번 세션에서 소스 파일을 수정하거나 되돌리지 않았다.
- 일반 헤롱헤롱 문구를 특성 발동에도 사용하려면 `B_MSG_STATUSED_BY_ABILITY` 매핑을 `STRINGID_PKMNFELLINLOVE`로 바꾸는 별도 작업이 필요하다. 이번에는 진단만 수행했다.
- 검증: `src/battle_message.c:480,1251-1255`, `data/battle_scripts_1.s:6993-6999`, `git diff`, `git blame`을 정적 확인했다. HNS 빌드와 실제 게임 화면 검증은 하지 않았다.

### 2026-09-23 — HNS 유령 배틀 도달 가능성 재확인

- 이전 답변에서 `DoGhostBattle` 공통 코드가 있다는 이유로 HNS에서 유령 배틀이 가능하다고 표현한 것은 부정확했다. 현재 유령 배틀 콘텐츠는 FRLG 전용이다.
- `data/maps/PokemonTower_*_Frlg/map.json`의 `game_version: "frlg"`, HNS 생성물 `data/maps/groups.inc`의 `gMapGroup_Dungeons_Frlg` 항목 전부 `NULL`, `src/data/wild_encounters.h`의 포켓몬타워 데이터가 `#ifdef FIRERED`/`#ifdef LEAFGREEN`인 것을 확인했다. 따라서 HNS 정상 진행에는 포켓몬타워 유령 배틀과 `STRINGID_ITDODGEDBALL` 출력 경로가 없다.
- `src/battle_setup.c`의 `CheckSilphScopeInPokemonTower`·`DoGhostBattle`, `StartMarowakBattle`은 공통 소스에 남아 있으므로 커스텀으로 FRLG 맵을 연결하거나 `BATTLE_TYPE_GHOST`를 직접 설정하면 재사용 가능하다.
- 검증: `src/battle_setup.c:365-391,502-510,592-606`, `data/maps/PokemonTower_1F_Frlg/map.json:2-5`, `data/maps/PokemonTower_6F_Frlg/scripts.inc:4-10`, `data/maps/groups.inc:1220-...`, `src/data/wild_encounters.h:29424`를 `rg`·`sed`·`nl`로 정적 확인했다. 문서는 갱신했으며 소스·게임 데이터 수정과 HNS ROM 빌드는 하지 않았다.

### 2026-09-23 — `STRINGID_ITDODGEDBALL` 출력 조건 확인

- `Cmd_handleballthrow`가 `BATTLE_TYPE_GHOST`를 먼저 검사하므로 유령 전투에서 볼을 던지면 포획 판정 없이 `BattleScript_GhostBallDodge`로 분기하고 이 문장을 출력한다.
- 일반 포획 실패의 흔들림·탈출 메시지와 다르며, 특성·도구 팝업은 없다. 공통 소스의 `DoGhostBattle`이 `BATTLE_TYPE_GHOST`를 설정하지만, 현재 HNS 맵·이벤트에는 해당 경로가 연결되어 있지 않다.
- 검증: `src/battle_script_commands.c:11042-11069`, `data/battle_scripts_2.s:325-329`, `src/battle_setup.c:502-510`, `src/battle_message.c:430`을 `rg`·`sed`로 확인했다.
- 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다. 게임 화면 확인은 mGBA 실행 파일 부재로 미확인이다.

### 2026-09-23 — `STRINGID_NOPPLEFT` 출력 조건 확인

- 일반 배틀의 기술 선택 중 PP가 0인 기술을 고르면 `BattleScript_SelectingMoveWithNoPP`가 이 ID를 선택 문자열로 출력한다. 현재 문자열은 `남은 PP가 없다!\p`이며, 메시지 뒤 기술 선택으로 돌아간다.
- 행동 실행 단계에서 PP가 0이면 `BattleScript_NoPPForMove`와 `STRINGID_BUTNOPPLEFT`가 사용된다. 배틀 팰리스에서는 `STRINGID_NOPPLEFT` 선택 스크립트를 사용하지 않는다.
- 검증: `src/battle_util.c:1635-1645`, `data/battle_scripts_1.s:5138-5151`, `src/battle_move_resolution.c:236-246`, `src/battle_message.c:424-425`를 `rg`·`sed`로 확인했다.
- 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다. 게임 화면 확인은 mGBA 실행 파일 부재로 미확인이다.

### 2026-09-23 — `STRINGID_DOWNPOURSTARTED` 사용 여부 확인

- `STRINGID_DOWNPOURSTARTED`는 `gMoveWeatherChangeStringIds`의 `B_MSG_STARTED_DOWNPOUR` 매핑에만 남아 있으며 해당 선택자를 설정하는 현재 코드가 없어 HNS의 일반 흐름에서는 출력되지 않는다. 매핑 자체에도 `// Unused` 주석이 있다.
- 일반 비는 `STRINGID_STARTEDTORAIN`, 원시의바다는 `STRINGID_HEAVYRAIN`을 사용한다. `BATTLE_WEATHER_RAIN_DOWNPOUR`도 미사용으로 표시되어 있다.
- 검증: `src/battle_message.c:405,1027-1036,1040-1048`, `src/battle_util.c:128-145,2113-2150,3535-3542`, `include/constants/battle.h:429-449` 및 `B_MSG_STARTED_DOWNPOUR` 참조를 `rg`·`sed`로 확인했다.
- 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다. 게임 화면 확인은 mGBA 실행 파일 부재로 미확인이다.

### 2026-09-23 — `STRINGID_ENDUREDSTURDY`의 옹골참 팝업 순서 확인

- 일반 기술 피해를 옹골참으로 HP 1에서 버틴 `MOVE_RESULT_STURDIED` 분기에서 `BattleScript_SturdiedMsg`가 이 ID를 출력한다. 현재 문장은 `대상 포켓몬은\n공격을 버텼다!` 형태다.
- `BattleScript_SturdiedMsg`가 `BattleScript_AbilityPopUpTarget`을 먼저 호출하므로 옹골참 특성 팝업 후 문장이 출력된다. 일격필살기 방어 문구인 `STRINGID_PKMNPROTECTEDBY`와는 별도 경로다.
- 검증: `src/battle_util.c:8243-8249`, `src/battle_script_commands.c:1382-1389,2125-2144`, `data/battle_scripts_1.s:5415-5420`, `src/battle_message.c:549`를 `rg`·`sed`로 확인했다.
- 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다. 게임 화면 확인은 mGBA 실행 파일 부재로 미확인이다.

### 2026-09-23 — `STRINGID_PKMNPROTECTEDBY` 출력 조건과 특성 팝업 확인

- `STRINGID_PKMNPROTECTEDBY`의 유일한 직접 출력부는 `BattleScript_SturdyPreventsOHKO`다. 옹골참이 일격필살기 판정을 막아 `MOVE_RESULT_ONE_HIT_KO_STURDY`가 설정된 경우에만 이 문구가 나온다.
- `BattleScript_SturdyPreventsOHKO`는 `BattleScript_AbilityPopUp`을 먼저 호출한 뒤 이 ID를 출력하므로 특성 팝업이 먼저 나온다. 일반 기술의 옹골참 생존, 소리·탄환·황금몸 특성 무효화는 다른 ID를 사용한다.
- 검증: `src/battle_util.c:10674-10699`, `src/battle_script_commands.c:1207-1227`, `data/battle_scripts_1.s:6581-6586`, `src/battle_message.c:371`을 `rg`·`sed`로 확인했다.
- 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다. 게임 화면 확인은 mGBA 실행 파일 부재로 미확인이다.

### 2026-09-23 — `STRINGID_PKMNRESTOREDHPUSING` 출력 조건과 특성 팝업 확인

- `BattleScript_MoveHPDrain`에서 이 ID가 직접 출력되며, 축전·저수·건조피부·흙먹기가 각각 전기·물·물·땅 기술을 흡수해 HP를 회복한 성공 분기에서 사용된다. 현재 회복량은 최대 HP의 1/4이다.
- `BattleScript_MoveHPDrain`의 `BattleScript_AbilityPopUp` 호출이 HP 갱신과 문구 출력보다 앞서므로 특성 팝업이 먼저 나온다. HP가 가득 차 있거나 회복 봉인으로 흡수가 회복으로 처리되지 않으면 이 ID는 출력되지 않는다.
- 검증: `src/battle_util.c:2438-2527`, `data/battle_scripts_1.s:2792-2795,6597-6604`, `src/battle_message.c:373`을 `rg`·`sed`로 확인했다.
- 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다. 게임 화면 확인은 mGBA 실행 파일 부재로 미확인이다.

### 2026-09-23 — `STRINGID_PKMNTRACED`의 `{B_BUFF1}` 의미 확인

- Trace 성공 시 `src/battle_util.c:3130`의 `PREPARE_MON_NICK_WITH_PREFIX_LOWER_BUFFER`가 선택한 상대 포켓몬의 닉네임을 `gBattleTextBuff1`에 저장하므로 `{B_BUFF1}`는 상대/야생 포켓몬 이름이다. `PREPARE_ABILITY_BUFFER`로 저장한 복사 능력명은 `{B_BUFF2}`다.
- Trace 능력 팝업이 먼저 나온 뒤 문구가 출력된다. 수정 파일은 문서 두 개뿐이며, 정적 확인만 수행했고 ROM 빌드는 하지 않았다.
- 검증: `src/battle_util.c:3093-3132`, `data/battle_scripts_1.s:6178-6185`, `include/battle_message.h:227-234`, `src/battle_message.c:3211-3221,3856-...`를 `rg`·`sed`로 확인했다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: 새 HNS ROM에서 Trace를 가진 포켓몬이 상대의 능력을 복사하는 트레이너/야생 배틀을 각각 재현한다.

### 2026-09-23 — 울퉁불퉁멧의 `STRINGID_PKMNHURTSWITH` 실제 치환 확인

- `TryRockyHelmet`의 접촉 반동 조건과 `BattleScript_RockyHelmetActivates`의 순서를 재확인했다. 울퉁불퉁멧 팝업 후 `BattleScript_HurtAttacker`가 같은 ID를 출력하며, 특성 팝업은 없다.
- `B_DEF_ABILITY`는 `gBattlerTarget`의 특성명을 가져오므로 현재 문구는 울퉁불퉁멧이 아니라 보유자의 실제 특성명을 원인처럼 출력한다. 예: `상대 포켓몬의 [특성] 때문에\n우리 포켓몬은 상처를 입었다!`
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다.
- 검증: `TryRockyHelmet`, `BattleScript_RockyHelmetActivates`, `BattleScript_HurtAttacker`, `B_TXT_DEF_ABILITY` 토큰 처리부를 `rg`·`sed`로 확인했다. ROM 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: 울퉁불퉁멧 전용 문자열/아이템 토큰을 추가할지 결정한 뒤 `src/battle_hold_effects.c:245-261`, `data/battle_scripts_1.s:6956-6964`, `src/battle_message.c:381`을 수정·빌드한다.

### 2026-09-23 — `STRINGID_PKMNHURTSWITH` 출력 경로와 팝업 순서 확인

- `BattleScript_HurtAttacker`가 HP 갱신 후 `STRINGID_PKMNHURTSWITH`를 출력한다. 거친피부·철가시, 바위가시, 자보열매·애슈열매, 가시방패 반동 피해가 이 공통 스크립트를 사용한다.
- 거친피부·철가시는 접촉 기술이 실제로 명중해 공격자가 살아 있고 반동 효과를 피하지 못할 때 발생한다. `BattleScript_RoughSkinActivates`의 특성 팝업이 먼저 출력된다. 울퉁불퉁멧은 아이템 팝업, 자보·애터열매는 리펜 보유 시 리펜 팝업이 먼저 나온다. 가시방패는 특성 팝업 없이 직접 문구를 출력한다.
- 현재 메시지 정의의 `{B_DEF_ABILITY}`는 능력 반동 경로에는 적합하지만 아이템·가시방패 경로에도 그대로 적용되므로, 원인별 문구를 정확히 분리하려면 별도 문자열/스크립트 검토가 필요하다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다.
- 검증: 문자열 정의, `BattleScript_HurtAttacker`, 거친피부·철가시 처리, 바위가시·자보/애슈열매·가시방패 스크립트를 `rg`·`sed`로 정적 확인했다. ROM 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: `src/battle_util.c:4047-4065`, `data/battle_scripts_1.s:6943-6975,7630-7642` 및 새 HNS ROM에서 능력·아이템·가시방패 경로를 각각 재현한다.

### 2026-09-23 — `STRINGID_PKMNCUTSATTACKWITH` 출력 조건과 특성 팝업 확인

- `BattleScript_IntimidateEffect`가 위협(`ABILITY_INTIMIDATE`)으로 대상의 공격을 실제로 낮춘 성공 분기에서 이 ID를 출력한다. 현재 직접 출력부는 `data/battle_scripts_1.s:6299`다.
- 교체 출전한 위협의 특성 팝업이 먼저 표시되고, 여러 상대의 공격이 내려가면 대상별로 이 문구가 반복된다. 공격이 최저 단계이거나 위협을 막는 경우에는 다른 문구가 사용된다.
- 현재 문장 정의는 `{B_SCR_NAME_WITH_PREFIX}의 {B_SCR_ABILITY} 때문에\n{B_DEF_NAME_WITH_PREFIX}의 공격력이 떨어졌다!`다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다.
- 검증: 문자열 정의, `BattleScript_IntimidateActivates`·`BattleScript_IntimidateEffect`, 위협 능력 호출부와 실패 분기를 `rg`·`sed`로 정적 확인했다. ROM 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: `data/battle_scripts_1.s:6285-6326`, `src/battle_util.c:3451-3458` 및 새 HNS ROM에서 위협 발동·방어 특성·공격 최저 단계를 각각 재현한다.

### 2026-09-23 — `STRINGID_PKMNANCHORSITSELFWITH` 출력 조건과 특성 팝업 확인

- `BattleScript_AbilityPreventsPhasingOutRet`가 흡반(`ABILITY_SUCTION_CUPS`)으로 교체를 막을 때 이 ID를 출력한다. 날려버리기·울부짖기, 배대뒤치기·드래곤테일의 해당 경로가 포함된다.
- 이 스크립트는 `AbilityPopUpTarget` 후 `STRINGID_PKMNANCHORSITSELFWITH`를 실행하므로, 해당 네 기술 경로에서는 흡반 특성 팝업이 먼저 출력된다.
- 레드카드의 흡반 분기(`BattleScript_RedCardSuctionCups`)도 같은 ID를 출력하지만 능력 팝업은 호출하지 않고 레드카드 아이템 발동 흐름 뒤에 바로 문구를 출력한다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다.
- 검증: 문자열 정의, `BattleScript_EffectRoar`, `EFFECT_HIT_SWITCH_TARGET` 처리, `BattleScript_AbilityPreventsPhasingOutRet`, 레드카드 분기를 `rg`·`sed`로 정적 확인했다. ROM 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: `data/battle_scripts_1.s:2540-2546,6630-6639,7775-7796`, `src/battle_move_resolution.c:3129-3154` 및 새 HNS ROM에서 네 기술과 레드카드 경로를 각각 재현한다.

### 2026-09-23 — `STRINGID_PKMNPREVENTSUSAGE` 현재 문장 재확인

- 현재 문장 정의는 `src/battle_message.c:372`의 `{B_ATK_NAME_WITH_PREFIX}{B_TXT_EUNNEUN}\n{B_CURRENT_MOVE}{B_TXT_EULREUL} 쓸 수 없다!`다. 특성명과 `때문에`는 문자열 본문에 없고, 앞서 실행되는 습기 특성 팝업에서 표시된다.
- `ABILITY_DAMP`가 필드에 있고 자폭·대폭발·깜짝헤드·미스트버스트 중 하나를 사용하면 `CancelerExplodingDamp`가 `BattleScript_DampStopsExplosion`으로 보내며, 습기 팝업 뒤 이 ID를 출력한다. 기술 실행은 취소된다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다.
- 검증: 문자열 정의, `CancelerExplodingDamp`, `BattleScript_DampStopsExplosion`, `dampBanned` 기술 목록을 `rg`·`sed`로 정적 재확인했다. ROM 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 다음 시작점: `src/battle_move_resolution.c:1459-1466`, `data/battle_scripts_1.s:6588-6595`, 새 HNS ROM에서 습기와 네 폭발 기술의 메시지 순서를 재현한다.

### 2026-09-23 — `STRINGID_PKMNREGAINEDHEALTH` 출력 조건 확인

- 생명의물방울, 치유파동·플라워힐, HP회복 계열, 알낳기·우유마시기, 꿀꺽, 희망사항, 프레젠트 회복, 정글힐·초승달의기도, Earth Eater의 HP 회복 성공 뒤에 출력된다.
- 회복 대상은 `{B_DEF_NAME_WITH_PREFIX}`이며, 회복 실패·HP 최대 상황에서는 이 ID가 출력되지 않는다. 정글힐의 상태이상만 치료하는 경우에는 `STRINGID_PKMNSTATUSNORMAL`이 사용된다.
- 이번 확인에서는 소스·데이터·ROM 수정과 빌드를 하지 않았다.

### 2026-09-23 — `STRINGID_PKMNPREVENTSUSAGE` 출력 조건 확인

- `CancelerExplodingDamp`가 습기 보유 포켓몬이 있는 상태에서 자폭·대폭발·깜짝헤드·미스트버스트 사용을 감지하면 `BattleScript_DampStopsExplosion`으로 이동한다. 이 스크립트가 특성 팝업 후 `STRINGID_PKMNPREVENTSUSAGE`를 출력한다.
- 따라서 문장은 `습기 보유 포켓몬의 습기 때문에 사용 포켓몬은 해당 폭발 기술을 할 수 없다!` 의미가 되며, 기술 실행과 폭발 피해는 취소된다. 이번 확인에서는 소스·데이터·ROM 수정과 빌드를 하지 않았다.

### 2026-09-22 — `STRINGID_PKMNSTATUSNORMAL` 출력 조건 확인

- 현재 직접 호출부는 브레이브차지, 리프레시, 정글힐·초승달의기도, 사이코시프트의 상태 회복 경로다. 실제 상태이상이 치료된 경우에만 해당 문구가 나온다.
- 출력 주체는 `{B_ATK_NAME_WITH_PREFIX}`이며, 정글힐은 각 치료 대상이 해당 슬롯에 들어가고 사이코시프트는 치료된 사용 포켓몬이 공격자 슬롯에 남는다. Healer·Pastel Veil·Purify 등은 별도 문구를 사용한다.
- 이번 확인에서는 소스·데이터·ROM 수정과 빌드를 하지 않았다.

### 2026-09-22 — 특성 상태이상 문구와 화염구슬·맹독구슬 문구 분리 및 HNS 빌드

- 특성으로 수면·독·화상·마비가 발생할 때 각각 `STRINGID_PKMNFELLASLEEP`, `STRINGID_PKMNWASPOISONED`, `STRINGID_PKMNWASBURNED`, `STRINGID_PKMNWASPARALYZED`를 선택하도록 테이블을 변경했다. 특성 팝업 호출 순서는 유지했다.
- 화염구슬·맹독구슬은 공통 상태이상 처리 대신 각각 `STRINGID_PKMNBURNEDBY`·`STRINGID_PKMNPOISONEDBY`를 직접 출력하도록 `BattleScript_FlameOrb`·`BattleScript_ToxicOrb`를 분리했다. 아이템 팝업과 상태 애니메이션은 유지했다.
- `make hns -j8` 성공. 로그는 `build/localization-logs/hns-status-message-selection-20260922.log`, 메모리 사용량은 EWRAM `249,012`, IWRAM `25,704`, ROM `33,330,148/33,554,432 bytes`다. mGBA 부재로 실제 화면은 확인하지 못했다.

### 2026-09-22 — 특성 수면 메시지 전 특성 팝업 순서 재확인

- 특성 수면 스크립트는 `BattleScript_AbilityPopUp`을 먼저 호출한 뒤 `setnonvolatilestatus TRIGGER_ON_ABILITY`를 실행하므로, 특성 팝업 후 `STRINGID_PKMNMADESLEEP`가 출력된다. 소스·데이터·ROM 수정과 빌드는 하지 않았다.

### 2026-09-22 — `STRINGID_PKMNMADESLEEP`의 HNS 출력 여부 확인

- `gFellAsleepStringIds[B_MSG_STATUSED_BY_ABILITY]`가 `STRINGID_PKMNMADESLEEP`를 선택하므로, 특성으로 수면이 발생하면 HNS `GEN_LATEST`에서도 출력될 수 있다. 특성 팝업 후 상태이상 문구가 나오는 구조다.
- `ABILITY_EFFECT_SPORE`가 접촉한 공격자를 재우는 경로에서 `BattleScript_AbilityStatusEffect`를 호출하며, 일반 기술 수면은 `STRINGID_PKMNFELLASLEEP`를 사용한다. `//not in gen 5+`는 차단 조건이 아니다.
- 이번 확인에서는 소스·데이터·ROM 수정과 빌드를 하지 않았고, mGBA 부재로 실제 화면은 확인하지 못했다.

### 2026-09-22 — 화염구슬 화상 메시지에서 사용할 이름 토큰 확인

- `BattleScript_FlameOrb`가 `gEffectBattler = gBattlerAttacker`로 설정하므로 현재 화염구슬 자기 화상에서는 `{B_EFF_NAME_WITH_PREFIX}`와 `{B_ATK_NAME_WITH_PREFIX}`의 실제 출력값이 같다.
- 그래도 효과를 받은 포켓몬을 주어로 삼는 문장이므로 `{B_EFF_NAME_WITH_PREFIX}`가 의미상 올바른 토큰이다. `{B_ATK_NAME_WITH_PREFIX}`는 공격자 역할을 나타낸다.
- 현재 출력 순서는 아이템 팝업 후 `STRINGID_PKMNWASBURNED`의 일반 화상 문구이며, `화염구슬 때문에`라는 문구는 아직 출력하지 않는다. 이번 확인에서는 소스·데이터·ROM 수정과 빌드를 하지 않았다.

### 2026-09-22 — `{B_EFF_NAME_WITH_PREFIX}`의 의미와 출력 형태 확인

- `B_TXT_EFF_NAME_WITH_PREFIX`는 `gEffectBattler`의 닉네임을 읽어 출력하며, 플레이어 편에는 접두사가 없고 트레이너 상대에는 `상대 `, 야생 상대에는 `야생 `을 붙인다. 따라서 닉네임 `피카츄`는 `피카츄`·`상대 피카츄`·`야생 피카츄`로 확장된다.
- `gEffectBattler`는 현재 효과를 받은 포켓몬을 가리킨다. 독·화상 문자열에서는 상태이상을 받은 포켓몬이고, 특성명/발동 주체는 `{B_SCR_NAME_WITH_PREFIX}`·`{B_SCR_ABILITY}`가 별도로 표시한다. 환상 중이면 표시용 닉네임을 고려한다.
- `{B_EFF_NAME_WITH_PREFIX2}`는 같은 대상의 소문자/문장 중간용 변형이다. 이번 확인에서는 소스·데이터·ROM 수정과 빌드를 하지 않았고, mGBA 부재로 실제 화면은 확인하지 못했다.

### 2026-09-22 — Rest 성공 메시지를 `STRINGID_PKMNSLEPTHEALTHY`로 통일 및 HNS ROM 재빌드

- `gRestUsedStringIds[B_MSG_REST]`를 `STRINGID_PKMNSLEPTHEALTHY`로 바꿔 `B_MSG_REST_STATUSED`와 같은 문구를 사용하게 했다. 따라서 Rest가 성공하면 상태 이상이 있었는지와 관계없이 사용자가 번역한 `잠이 들어 건강해졌다!`가 출력된다.
- 상태 이상 제거와 수면 부여 로직은 유지했다. `STRINGID_PKMNWENTTOSLEEP` 정의는 남아 있지만 Rest 성공 경로에서 더 이상 선택되지 않는다.
- 대상 오브젝트 및 전체 HNS 빌드 성공. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,612/33,554,432. GBA SHA-256 `8b33ebd0d16a8fab1c794911c61443f2a33488d472153cb7639403a915d3270c`, ELF SHA-256 `88a806049354b7ce047e7334d5a7387f7307835967a2b0dc73a247d296b755c0`; 로그 `build/localization-logs/hns-rest-healthy-message-20260922.log`.
- 전체 `git diff --check`에는 기존 변경 파일의 공백 경고가 있었고 이번 수정 줄에는 새 경고가 없다. mGBA 부재로 화면 검증은 하지 못했다.

### 2026-09-22 — HNS Rest 성공 메시지 형태 재확인

- HNS의 Rest 성공 문구는 상태 이상이 없으면 `포켓몬은\n잠을 자기 시작했다!` 형식이고, 수면 이외의 상태 이상을 치료하면 `포켓몬은\n건강한 상태로 잠을 자기 시작했다!` 형식이다. 실제 이름과 `은/는`은 `{B_ATK_NAME_WITH_PREFIX}`·`{B_TXT_EUNNEUN}`이 확장한다.
- 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — Rest 수면 시작 문자열 출력 조건 확인

- `data/battle_scripts_1.s`의 `BattleScript_EffectRest`가 성공적으로 `trysetrest`를 실행한 뒤 `gRestUsedStringIds`를 출력한다. `src/battle_message.c`의 테이블에서 `B_MSG_REST`는 `STRINGID_PKMNWENTTOSLEEP`, `B_MSG_REST_STATUSED`는 `STRINGID_PKMNSLEPTHEALTHY`에 연결되어 있다.
- `Cmd_trysetrest`는 대상 포켓몬의 상태에 `STATUS1_SLEEP` 이외의 상태 비트가 있으면 건강한 상태 문구를 선택하고, 그렇지 않으면 일반 수면 문구를 선택한다. 이후 상태를 수면으로 바꾸고, 메시지·상태 아이콘 갱신 뒤 회복을 진행한다.
- 이미 잠듦·체력 최대·소란피기·수면 방지 특성·필드 방해 분기에서는 이 두 ID가 출력되지 않는다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — Rest 특성 방해 메시지를 `STRINGID_ITDOESNTAFFECT`로 변경 및 HNS ROM 재빌드

- 요청에 따라 `data/battle_scripts_1.s`의 `BattleScript_InsomniaProtects`에서 `printstring STRINGID_PKMNSTAYEDAWAKEUSING`을 `printstring STRINGID_ITDOESNTAFFECT`로 교체했다. 이 스크립트는 Rest의 불면·의기양양·정화의소금 분기에서 공통으로 호출된다.
- `BattleScript_AbilityPopUp` 호출, `MOVE_RESULT_FAILED` 설정, 대기 시간은 그대로 두었다. 새 출력은 특성 팝업 뒤 대상 무효 문구가 된다. `rg`로 확인한 결과 이전 ID는 문자열 정의·`battle_arena.c` 점수 처리 외의 배틀 스크립트 호출이 남아 있지 않다.
- `git diff --check`와 전체 HNS 빌드 성공. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,612/33,554,432. GBA SHA-256 `130f9cea025095bd6e9dc94bad9ef6b4cfa063a4db917da6938ed526a387044c`, ELF SHA-256 `100c90ac3077b89c6f9049780afc7dfdd288442b6dff03b6f2b7ec1e4aa280cf`; 로그 `build/localization-logs/hns-rest-no-effect-20260922.log`.
- mGBA 부재로 실제 화면 출력은 확인하지 못했다.

### 2026-09-22 — `STRINGID_ITDOESNTAFFECT`와 `STRINGID_SCR_ITDOESNTAFFECT` 구분

- `src/battle_message.c`의 `{B_DEF_NAME_WITH_PREFIX}`는 `gBattlerTarget`을, `{B_SCR_NAME_WITH_PREFIX}`는 `gBattleScripting.battler`를 이름과 접두사 확장에 사용한다. 따라서 단일 배틀에서 두 슬롯이 같으면 결과가 같아 보일 수 있지만, 더블 배틀이나 특수 스크립트에서는 서로 다른 전투원을 가리킬 수 있다.
- `data/battle_scripts_1.s`에서 일반 대상 무효 메시지는 `STRINGID_ITDOESNTAFFECT`, 가루 기술·특성 무효처럼 `BattleScript_DoesntAffectScripting`으로 이어지는 경로는 `STRINGID_SCR_ITDOESNTAFFECT`를 출력한다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `STRINGID_PKMNSTAYEDAWAKEUSING` 출력 조건 확인

- `EFFECT_REST`의 사전 판정에서 사용 포켓몬의 특성이 불면·의기양양·정화의소금이면 `BattleScript_InsomniaProtects`를 선택한다. 배틀 스크립트의 Rest 분기에도 불면·의기양양·정화의소금 검사가 남아 있다.
- 해당 스크립트는 `call BattleScript_AbilityPopUp` 후 `printstring STRINGID_PKMNSTAYEDAWAKEUSING` 순서이므로 특성 팝업이 먼저 표시된다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `gText_PkmnsXPreventsSwitching` 출력 조건 확인

- `src/party_menu.c`에서 교체 시도 대상이 `PARTY_ACTION_ABILITY_PREVENTS`이면 `SetMonPreventsSwitchingString()`이 이 문자열을 확장한다. 교체 방지 특성 보유 포켓몬과 현재 선택 포켓몬을 각각 버퍼에 넣는다.
- `{B_BUFF1}`은 방해 포켓몬 닉네임·접두사, `{B_LAST_ABILITY}`는 교체를 막은 특성명, `{B_BUFF2}`는 교체 대상 닉네임, `{B_TXT_EULREUL}`은 을/를 조사다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `{PLAY_SE 0x0011}` 제어 코드 확인

- `PLAY_SE`는 문자열 출력 중 `PlaySE()`를 호출하는 확장 제어 코드이며, `0x0011`은 `include/constants/songs.h`의 `SE_FLEE`(17)다.
- 따라서 도망 메시지 시작 부분에서 도망 효과음을 재생하고 글자 출력은 계속한다. 화면에 `0x0011`이 표시되거나 별도 텍스트가 추가되지는 않는다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `//not in gen 5+` 주석의 의미 확인

- 해당 표기는 세대별 본가 메시지 차이를 설명하는 주석이다. 주석 자체에는 코드 실행 효과가 없으므로 HNS에서 문자열 출력을 막지 않는다.
- 출력 여부는 실제 배틀 스크립트 호출과 세대 조건·설정 분기로 결정된다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — 흰안개·신비의부적 안개제거 해제 메시지 연결 및 HNS ROM 재빌드

- 요청/범위: 신비의부적이 안개제거로 제거될 때 `STRINGID_PKMNSAFEGUARDEXPIRED`를 출력하고, 사용자가 추가한 `STRINGID_NOLONGERMIST`를 흰안개의 턴 종료·안개제거 해제에 연결.
- `include/constants/battle_string_ids.h`에 `STRINGID_NOLONGERMIST`를 등록했다. `src/battle_end_turn.c`의 흰안개 만료는 `BattleScript_MistWoreOff`, `src/battle_script_commands.c`의 안개제거는 `BattleScript_MistWoreOffReturn`으로 연결했다.
- 안개제거의 신비의부적 분기는 `BattleScript_SafeguardEndsReturn`으로 바꿔 `STRINGID_PKMNSAFEGUARDEXPIRED`를 사용한다. 신비의부적 자연 만료는 기존 `BattleScript_SafeguardEnds`를 유지한다. 문자열 본문은 사용자가 작성한 그대로 두었다.
- 검증: 변경 오브젝트 빌드와 전체 HNS 빌드가 모두 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,612/33,554,432. GBA SHA-256 `74f19d0406e68947195e811aed36d3fa73387ffe6e7f236e84175c78d2c0654b`, ELF SHA-256 `8653742c2445fa49eaf5b4362c4097d195b3d1c6308a20ad64936df7b7e3e4da`; 로그 `build/localization-logs/hns-mist-safeguard-expiry-20260922.log`.
- mGBA 실행 파일이 없어 실제 게임 화면 검증은 하지 못했다.

### 2026-09-22 — 리플렉터·빛의장막 표기와 `{B_ATK_TEAM1}` 출력 구분

- 이전 표의 `우리 편`/`상대 편`은 진영을 설명하는 라벨이고, 실제 삽입값은 `{B_ATK_TEAM1}`의 `우리`/`상대`다. 그러므로 `{B_ATK_TEAM1}의`가 만드는 `우리의`/`상대의`는 현재 소스와 일치한다.
- `{B_ATK_PREFIX1}의`를 쓰면 `우리 편의`/`상대의`가 된다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `B_ATK_PREFIX` 조사 형태 확인

- `B_ATK_PREFIX1`은 `우리 편`/`상대`, `B_ATK_PREFIX2`는 `우리 편은`/`상대는`, `B_ATK_PREFIX3`은 `우리 편을`/`상대를`로 확장된다. 따라서 별도 소유격 ID 없이 `{B_ATK_PREFIX1}의`를 사용해 `우리 편의`/`상대의`를 만들 수 있다.
- `{B_ATK_TEAM1}의`는 `우리의`/`상대의`를 만든다. 대응하는 `B_DEF_PREFIX1~3`는 방어 측 포켓몬 기준이다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `STRINGID_PKMNCOVEREDBYVEIL` 출력 조건 확인

- `gReflectLightScreenSafeguardStringIds[B_MSG_SET_SAFEGUARD]`가 이 ID를 가리킨다. 신비의부적 성공 시 `BattleScript_EffectSafeguard`가, 오로라베일 성공 시 `BattleScript_MoveEffectAuroraVeil`이 같은 테이블을 출력한다.
- `{B_ATK_PREFIX2}`는 우리 편에서 `우리 편은`, 상대 편에서 `상대는`으로 확장된다. 결과는 각각 `우리 편은\n신비의 베일에 둘러싸였다!`와 `상대는\n신비의 베일에 둘러싸였다!`이다. 이미 설치된 상태에서 재사용하면 `STRINGID_BUTITFAILED` 경로다.
- 리플렉터와 빛의장막은 이 ID를 사용하지 않는다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — `STRINGID_PKMNSXWOREOFF` 현재 출력 경로 확인

- `BattleScript_SideStatusWoreOff`는 턴 종료로 안개가 만료될 때 호출되며 `STRINGID_PKMNSXWOREOFF`를 출력한다. 안개제거가 안개 또는 신비의부적을 해제할 때는 반환형 `BattleScript_SideStatusWoreOffReturn`이 같은 ID를 사용한다.
- 신비의부적의 일반적인 턴 종료 만료는 `STRINGID_PKMNSAFEGUARDEXPIRED`를 사용한다. 리플렉터·빛의장막·오로라베일은 앞선 작업에서 전용 해제 ID로 분리되어 더 이상 이 문자열을 사용하지 않는다.
- `{B_ATK_PREFIX1}`은 `우리 편`/`상대`, `{B_BUFF1}`은 `안개` 또는 `신비의부적` 같은 해제된 기술명으로 확장된다. 이번 확인에서는 소스 수정과 빌드를 하지 않았다.

### 2026-09-22 — 리플렉터·빛의장막 해제 메시지 연결 및 HNS ROM 재빌드

- 요청/범위: 리플렉터와 빛의장막이 끝날 때 generic `STRINGID_THEWALLSHATTERED`가 아닌 사용자가 추가한 전용 문자열을 출력하도록 연결하고, 출력 주체가 우리 편인지 상대 편인지 확인.
- `include/constants/battle_string_ids.h`에 `STRINGID_REFLECTWOREOFF`·`STRINGID_LIGHTSCREENWOREOFF`를 등록했다. 사용자가 함께 추가한 `STRINGID_AURORAVEILWOREOFF`도 등록했다. `src/battle_end_turn.c`의 턴 종료 만료와 `src/battle_script_commands.c`의 Defog 해제는 각각 전용 `...WoreOff`/`...WoreOffReturn` 스크립트를 사용한다.
- `data/battle_scripts_1.s`의 `BattleScript_BreakScreens`는 `gBreakScreensStringIds`를 참조한다. 단일 리플렉터·빛의장막·오로라베일 제거에는 각 전용 문구를, 복수 화면 제거에는 기존 `STRINGID_THEWALLSHATTERED`를 선택한다. 따라서 `THEWALLSHATTERED`는 일반 타이머 만료가 아니라 즉시 화면 파괴의 generic 복수 분기에 남는다.
- `{B_ATK_TEAM1}`은 `B_ATK`가 우리 쪽이면 `우리`, 상대 쪽이면 `상대`로 확장된다. 싱글·더블 모두 `우리의/상대의 리플렉터가 없어졌다!`, `우리의/상대의 빛의장막이 없어졌다!` 형태이며, 오로라베일도 같은 규칙이다.
- `git diff --check`와 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 성공(종료 코드 0). EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,580/33,554,432. GBA SHA-256 `a3afa978d0124b1fc6b48b93be4378c1ab1b5c4f5e5c6939090ba4caf3e454e9`, ELF SHA-256 `50b7124f96fc49bddfcca883d7641bb6517baf59b05d8ed6a23882b1b45046c0`; 로그 `build/localization-logs/hns-screen-woreoff-20260922.log`.
- mGBA 실행 파일이 없어 실제 화면 검증은 하지 못했다. 새 ROM에서 세 해제 경로와 단일·복수 화면 조합을 재현한다.

### 2026-09-21 — `STRINGID_ITEMSCANTBEUSEDNOW` 출력 조건 확인

- `src/battle_main.c`의 아이템 행동 선택 분기에서 가방 제한 변수로 사용이 금지되거나 링크·프런티어·e-Reader·기록 링크 배틀, Sky Drop 상태이면 `BattleScript_ActionSelectionItemsCantBeUsed`를 실행한다.
- 이 문구에는 세대 조건이 없다. 기본 `B_VAR_NO_BAG_USE = 0`에서는 일반 배틀의 가방 사용 제한으로 출력되지 않는다. 소스는 수정하지 않았다.

### 2026-09-21 — 세대 기준(`GEN_LATEST`)과 햇살 메시지 관계 확인

- `general.h`의 세대 상수와 `GEN_LATEST`는 여러 전투 규칙의 기본값을 정하지만, 햇살 능력 발동 메시지에는 세대 조건이 없다.
- CHAMPIONS에서 바뀌는 `B_ABILITY_WEATHER`는 능력 날씨 지속 시간 관련 설정이고, 날씨 변경 성공 후 팝업과 `STRINGID_PKMNSXINTENSIFIEDSUN`을 출력하는 흐름은 그대로다.

### 2026-09-21 — 햇살 강화 메시지의 CHAMPIONS 설정 동작 확인

- `ABILITY_DROUGHT`·`ABILITY_ORICHALCUM_PULSE`의 날씨 변경 성공 시 특성 팝업 뒤 `STRINGID_PKMNSXINTENSIFIEDSUN`이 출력된다. CHAMPIONS 기준의 `GEN_LATEST` 설정이 이 메시지를 억제하지 않는다.
- `ABILITY_DESOLATE_LAND`는 다른 메시지 ID를 사용한다. 소스는 수정하지 않았다.

### 2026-09-21 — `STRINGID_FOREWARNACTIVATES` 출력 경로 확인

- `STRINGID_FOREWARNACTIVATES`는 `ABILITY_FOREWARN`(예지몽)의 교체 출전 메시지다. 상대가 있을 때 선택된 상대 기술을 예지몽이 알려 주며, 특성 팝업 다음에 출력된다.
- `ABILITY_ANTICIPATION`(위험예지)의 `STRINGID_ANTICIPATIONACTIVATES`와 혼동하지 않도록 구분했다. 문구는 영어 상태이고 소스는 수정하지 않았다.

### 2026-09-21 — `STRINGID_AFTERMATHDMG` 출력 경로 확인

- `src/battle_util.c`의 `ABILITY_AFTERMATH` 분기에서 접촉 기술로 보유자가 쓰러지고 공격자가 생존한 경우 `BattleScript_AftermathDmg`를 호출한다. 이 스크립트가 특성 팝업 뒤 `STRINGID_AFTERMATHDMG`를 출력한다.
- `ABILITY_INNARDS_OUT`도 같은 스크립트를 호출하므로 최후의발악 피해 뒤에도 재사용된다. 현재 문구는 영어 상태이며 코드 수정은 하지 않았다.

### 2026-09-21 — 능력치 단계 문구 앞 공백 복원 및 HNS ROM 재빌드

- `{B_BUFF2}` 앞 공백을 제거했던 이전 수정 때문에 `공격이 크게`가 `공격이`와 `크게` 사이 공백 없이 출력되는 회귀를 확인했다. `{B_BUFF2}` 문자열 자체의 후행 공백은 `크게 올라갔다!`에서 `크게` 뒤만 담당하므로, 관련 문구의 `{B_TXT_IGA} {B_BUFF2}` 앞 공백을 복원했다.
- 대상 오브젝트 빌드와 전체 HNS 빌드가 종료 코드 0으로 완료됐다. ROM 사용량은 EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,404/33,554,432(99.33%)이다.
- 새 `pokehns.gba` SHA-256은 `bd151d458f172d3823a19f658d8945ec6b33b99816b32640ee3f44b91bedbb91`이다. mGBA가 없어 실제 화면 검증은 하지 못했다.

### 2026-09-21 — 배틀 메시지 유사 글리프 충돌 정적 점검

- `src/battle_message.c`의 `CHAR_NBSP` 사용 지점과 한글 플레이스홀더 주변 공백을 전수 검색했다. `CHAR_NBSP` 변환은 플레이스홀더 복사 공통 경로에만 있고, 한글 선행 바이트가 뒤따를 때 일반 공백으로 보존된다.
- 하드코딩된 `CHAR_NBSP`/`0x39` 및 수정 전 `{B_TXT_IGA} {B_BUFF2}` 패턴은 발견되지 않았다. `B_TXT_I 0x39`는 `include/battle_message.h`의 플레이스홀더 토큰 정의이므로 텍스트 바이트가 아니다.
- 이번 문제와 같은 정적 원인은 추가로 확인되지 않았다. `git diff --check` 통과. 정적 점검만 수행했으며 mGBA 부재로 실제 화면 출력은 확인하지 못했다.

### 2026-09-21 — 능력치 상승 문구 글리프 깨짐 수정 및 HNS ROM 재빌드

- `{B_BUFF2}`의 `크게 ` 끝 공백이 `CHAR_NBSP(0x39)`로 바뀌고, 이 값이 한글 선행 바이트로 다시 해석되는 문제를 확인했다. `올(0x3D 0x0B)`과 결합해 `드(0x39 0x3D)`처럼 보이고 이후 바이트가 밀리는 원인이었다.
- 플레이스홀더 공백이 뒤의 한글 선행 바이트를 흡수하지 않도록 `src/battle_message.c`의 복사 조건을 수정했다. 능력치 상승·하락 본문에서 `{B_BUFF2}` 앞의 리터럴 공백도 제거했다. 이제 `크게 `의 공백 하나만 남는다.
- `git diff --check -- src/battle_message.c` 통과. 오브젝트 컴파일과 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 전체 빌드 모두 종료 코드 0.
- HNS ROM 사용량: EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,388/33,554,432(99.33%). `pokehns.gba` SHA-256 `4acef6dc44d13ee39829fbdee023dbfbb2d09b7b414294e8b6296323c334d59a`; `pokehns.elf` SHA-256 `409da26ae9412e0be682dee5d4ed76a80986ef7128345836658e5bf2b2a7319e`.
- mGBA가 없어 실제 화면 검증은 하지 못했다. 새 ROM으로 2단계 능력치 상승 상황을 확인한다.

### 2026-09-21 — 능력치 상승 문구 수정 후 HNS ROM 재빌드

- 사용자의 최신 `src/battle_message.c` 상태를 기준으로 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`를 다시 실행했다. 빌드·링크·`gbafix`가 종료 코드 0으로 완료됐다.
- `pokehns.gba` SHA-256: `eeeadd734595ba180fe8413b9e8c3fad0bf56872214107ff7af3a94e189be97b`; `pokehns.elf` SHA-256: `74a2658080f7be4d5f32f701b59a2bd503118d0cc98d8bd6c3917d288b2f82ac`. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,628/33,554,432(99.33%).
- 소스·그래픽은 이번 단계에서 추가 수정하지 않았다. mGBA 실행 파일이 없어 실제 전투 화면의 `크게 올라갔다!` 글리프는 확인하지 못했으며, 새 ROM에서 같은 상황을 재현해야 한다.

### 2026-09-21 — 능력치 상승 조사 수정 확인

- 사용자가 `STRINGID_TARGETABILITYSTATRAISE`와 `STRINGID_ATTACKERABILITYSTATRAISE`의 고정 조사 `가`를 `{B_TXT_IGA}`로 수정했다.
- 두 문구가 `{B_BUFF1}{B_TXT_IGA} {B_BUFF2}올라갔다!`로 출력되며, `src/battle_message.c`에 `{B_BUFF1}가` 패턴이 남아 있지 않음을 확인했다.
- `git diff --check -- src/battle_message.c` 통과. `make BUILD=hns build/hns/src/battle_message.o -j2` 종료 코드 0. 전체 ROM 빌드는 실행하지 않았다.

### 2026-09-21 — 능력치 상승·하락 배틀 메시지 공백 검토

- 요청/범위: 사용자가 수정한 능력치 상승·하락 및 유사 배틀 메시지의 `{B_BUFF2}` 주변 공백을 확인.
- `gText_StatSharply`와 `STRINGID_STATHARSHLY`의 후행 공백을 고려해 관련 본문이 `{B_BUFF2}올라갔다!`·`{B_BUFF2}떨어졌다!` 형태인지 점검했다. 일반 능력치 상승·하락, 아이템 상승·하락 문구는 중복 공백 없이 연결된다.
- `STRINGID_TARGETABILITYSTATRAISE`와 `STRINGID_ATTACKERABILITYSTATRAISE`는 공백은 수정됐지만 `{B_BUFF1}가`가 고정되어 있다. 공격·특수공격에는 `이`가 필요하므로 `{B_BUFF1}{B_TXT_IGA}`가 후속 수정안이다. 이번에는 코드에 손대지 않았다.
- `git diff --check -- src/battle_message.c` 통과. `make BUILD=hns build/hns/src/battle_message.o -j2` 종료 코드 0. 전체 ROM 빌드는 실행하지 않았다.

### 2026-09-21 — 일격기 성공 메시지 연결 및 HNS 빌드

- 요청/범위: 가위자르기·땅가르기·절대영도·뿔드릴의 성공 시 `STRINGID_ONEHITKO`와 `일격필살!` 결과 메시지를 복원하되 Sturdy·레벨 차이·다이맥스 차단 분기는 유지.
- `src/battle_util.c`의 `CalculateMoveDamage()`에서 실제 배틀 계산에 한해 `GetAdjustedDamage()` 결과가 대상 HP와 같은 `EFFECT_OHKO`일 때 `MOVE_RESULT_ONE_HIT_KO`를 설정하도록 추가했다. 성공 경로의 `MOVE_RESULT_ONE_HIT_KO_NO_AFFECT`를 지우므로 기존 `Cmd_resultmessage()`가 `BattleScript_OneHitKOMsg`를 선택한다. AI 계산(`ctx->updateFlags == FALSE`)에는 결과 플래그를 쓰지 않는다.
- Endure·Sturdy·Focus Band/Sash·친밀도 생존은 HP 1을 남겨 성공 조건에 해당하지 않는다. 다이맥스·공격자보다 높은 레벨·Sturdy는 피해 계산 전의 기존 `DoesOHKOMoveMissTarget()` 분기와 실패/특성 메시지를 그대로 유지한다.
- 검증: `git diff --check -- src/battle_util.c` 통과, `make BUILD=hns build/hns/src/battle_util.o -j2` 성공. 전체 ROM은 표준 명령 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,612/33,554,432. ELF `2054a1c1466fe95db8655e7a34b64814e213c9342bb23ee192b0eca63e4ccf26`, GBA `16396927c4fbee75aa2fbf59a5cb8e1be0e7de2f23d8b4eba058d6f31d7d5f53`.
- 게임 화면 검증: mGBA 실행 파일이 없어 미수행. 새 ROM에서 네 일격기 성공·Sturdy·레벨 차이·다이맥스·Endure/기합의띠 생존의 각 메시지 분기를 확인한다.

### 2026-09-21 — 일격기 성공 메시지 연결 확인

- 질문/범위: HNS에서 가위자르기·땅가르기·절대영도·뿔드릴 명중 시 `일격필살!`이 출력되는지 정적 확인.
- 네 기술 모두 `EFFECT_OHKO`다. `src/battle_message.c`의 `STRINGID_ONEHITKO`와 `data/battle_scripts_1.s`의 `BattleScript_OneHitKOMsg`는 존재하지만, 현재 `src/battle_script_commands.c`에서 이 스크립트를 호출하는 조건은 `MOVE_RESULT_ONE_HIT_KO` 플래그뿐이다.
- 현재 소스 전체에서 성공 경로에 `MOVE_RESULT_ONE_HIT_KO`를 설정하는 코드는 찾지 못했다. OHKO 명중 시 `DoesOHKOMoveMissTarget()`가 `MOVE_RESULT_ONE_HIT_KO_NO_AFFECT`를 남기고, 피해 계산은 대상 HP를 피해량으로 설정한다. 이 비트는 `Cmd_resultmessage()`에서 별도 `case`가 없어 결과 문자열이 선택되지 않을 가능성이 있다. 따라서 소스 기준으로 성공 일격기의 별도 `일격필살!` 출력은 연결되지 않았다.
- 원인 추적: upstream 커밋 `6c05a08750a` `Refactor OHKO Moves (#8916)` 전에는 `Cmd_tryKO`가 대상 HP를 피해량으로 넣은 뒤 `MOVE_RESULT_ONE_HIT_KO`를 설정했다. 해당 커밋은 `Cmd_tryKO`를 제거하고 `DoesOHKOMoveMissTarget()`·`EFFECT_OHKO` 피해 계산으로 분리했지만 성공 플래그 설정을 대체하지 않았다. 따라서 HNS만 임의로 삭제한 것이 아니라 현재 upstream 계열 리팩터링의 누락을 HNS가 그대로 물려받은 것으로 판단한다.
- 실패 시에는 레벨 차이·다이맥스는 효과 없음 분기, `Sturdy`는 특성 팝업 및 방어 메시지 분기를 사용한다. 이번 확인에서는 파일·ROM 수정과 빌드를 하지 않았고, mGBA 부재로 실제 화면은 확인하지 않았다.

### 2026-09-21 — 포이즌힐·솔라파워·아이스바디 특성 팝업 전용 출력 적용

- 요청/범위: 최신 포켓몬 게임처럼 포이즌힐·솔라파워/건조피부·아이스바디 발동 시 특성 팝업만 표시하고 기존 회복/피해 텍스트는 건너뛴다.
- 수정 파일: `data/battle_scripts_1.s`. `BattleScript_PoisonHealActivates`, `BattleScript_SolarPowerActivates`, `BattleScript_IceBodyHeal`에서 `printstring`과 `waitmessage`를 제거했다. `BattleScript_AbilityPopUp`, 상태/회복 애니메이션, HP 갱신, 솔라파워의 `tryfaintmon`은 유지했다. 문자열 ID·테이블은 삭제하지 않았다.
- 검증: 세 ID의 직접 `printstring` 참조가 사라졌고 스크립트 구조를 확인했다. `git diff --check -- data/battle_scripts_1.s` 통과. HNS 빌드 종료 코드 0, EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,468/33,554,432. ELF `02b5734b02118e3d4796f3aa2d32d5b521cef2695d6d1701e670742ec9fea790`, GBA `f865817ed5136dd5f688dfad89439bbed0be52b46e375017eaf53307bd858793`; 로그 `build/localization-logs/hns-passive-ability-popup-only-20260921.log`.
- 게임 화면 검증: mGBA 실행 파일이 없어 미수행. 새 ROM에서 세 특성의 팝업 후 텍스트 생략과 HP 처리 타이밍을 확인한다.

### 2026-09-21 — 포이즌힐·솔라파워·아이스바디 회복/피해 메시지 호출 확인

- 질문/범위: `STRINGID_POISONHEALHPUP`, `STRINGID_SOLARPOWERHPDROP`, `STRINGID_ICEBODYHPGAIN`이 HNS에서 실제 출력되는지 확인.
- 확인: 포이즌힐은 독/맹독 상태에서 HP 1/8 회복, 솔라파워는 햇빛에서 HP 1/8 피해, 아이스바디는 얼음 날씨에서 HP 1/16 회복 시 각각 배틀 스크립트가 문자열을 출력한다. 솔라파워 스크립트는 햇빛 아래 건조피부 피해에도 공유된다. 아이스바디는 HP 최대·회복봉인·지하/수중 반무적이면 호출되지 않는다.
- 세 경로 모두 능력 팝업 호출이 문자열보다 앞선다. “미사용 추정” 주석은 실제 호출과 불일치한다. 소스·ROM 수정과 빌드는 하지 않았다.
- 검증 위치: `src/battle_end_turn.c`, `src/battle_util.c`, `data/battle_scripts_1.s`의 직접 호출부를 정적으로 확인했다.

### 2026-09-21 — `TARGETABILITYSTATRAISE` 한글 문구의 플레이스홀더·공백 확인

- 사용자가 번역한 문구의 확장값을 확인했다. 약점갑옷 스피드 상승에서는 `{B_DEF_NAME_WITH_PREFIX}`가 야생/상대 포켓몬 이름, `{B_BUFF1}`이 `스피드`, 현재 2단계 상승인 `{B_BUFF2}`가 `크게 `로 들어간다.
- 현재 입력의 `{B_BUFF1}가 {B_BUFF2} 올라갔다!`는 `B_BUFF2`의 후행 공백과 문자열의 추가 공백이 겹친다. 따라서 예시는 `야생 포켓몬의\n스피드가 크게  올라갔다!`이며, `{B_BUFF1}{B_TXT_IGA} {B_BUFF2}올라갔다!` 형태가 공백·조사까지 안전하다. 소스는 수정하지 않았다.
- 검증: `ChangeStatBuffs()`의 `PREPARE_STAT_BUFFER`·상승 정도 버퍼, `B_WEAK_ARMOR_SPEED`, 약점갑옷 배틀 스크립트를 정적으로 확인했다. 빌드는 하지 않았다.

### 2026-09-21 — 깨어진갑옷·분노의경혈·불굴의마음 특성 팝업 확인

- 질문: 깨어진갑옷, 분노의경혈, 불굴의마음 발동 시 특성 팝업이 별도로 표시되는지 확인.
- 확인: 깨어진갑옷 스크립트는 `BattleScript_AbilityPopUp` 후 방어/스피드 변화 문구를 출력한다. 분노의경혈은 `BattleScript_TargetsStatWasMaxedOut`에서 팝업 후 공격 최대화 문구를 출력한다. 불굴의마음은 플린치 후 `BattleScript_AbilityPopUp`을 호출하고 스피드 상승 문구를 출력한다. 세 ID의 문자열은 팝업이 아니라 후속 효과 메시지다.
- 검증: `data/battle_scripts_1.s`와 `src/battle_util.c` 호출부를 정적으로 확인했다. 소스·ROM 수정과 빌드는 하지 않았다.

### 2026-09-21 — 전투 특성 메시지 11개 출력 조건 조사

- 요청/범위: `TARGETABILITYSTATRAISE`, `TARGETSSTATWASMAXEDOUT`, `ATTACKERABILITYSTATRAISE`, `POISONHEALHPUP`, `BADDREAMSDMG`, Mold Breaker/Teravolt/Turboblaze/Slow Start/Solar Power 관련 메시지의 실제 출력 조건 확인.
- 확인: 대상 능력치 상승 ID는 약점갑옷 스피드 상승에서만 직접 사용된다. 분노의경혈은 급소 피격 후 공격을 최대 랭크로 올릴 때 `TARGETSSTATWASMAXEDOUT`을 사용한다. 공격자 능력치 상승 ID는 의기양양·다운로드·가속·소울하트 경로에서 사용된다. 포이즌힐은 독/맹독 상태의 HP 1/8 회복, 나쁜꿈은 수면/컴어토즈 상대에 대한 턴 종료 1/8 피해, 솔라파워 ID는 솔라파워뿐 아니라 햇빛 아래 건조피부 피해에도 공유된다.
- 교대 메시지: Mold Breaker, Teravolt, Turboblaze, Slow Start는 `ON_SWITCHIN`에서 출력된다. Slow Start 종료 메시지는 `B_SLOW_START_TIMER`(현재 5) 카운터가 0이 되는 턴 종료에 출력된다.
- 검증: `data/battle_scripts_1.s`, `src/battle_util.c`, `src/battle_end_turn.c`, `src/battle_script_commands.c`의 호출부를 정적으로 확인했다. 소스·문자열·ROM은 수정하지 않았고 빌드도 실행하지 않았다. `POISONHEALHPUP`와 `SOLARPOWERHPDROP`의 “미사용 추정” 주석은 실제 호출과 불일치한다.
- 게임 화면 확인: 수행하지 않음. 실제 재현은 후속 한글 문구 검토 때 진행한다.

### 2026-09-20 — 도구 드롭 메시지 한글 문구 수정 후 재빌드

- 사용자가 `src/battle_message.c`의 두 메시지를 수정했다. `STRINGID_WILDPKMNDROPPEDITEM`은 `{B_SCR_NAME_WITH_PREFIX}{B_TXT_EUNNEUN}` 및 `{B_LAST_ITEM}{B_TXT_EULREUL}`을 사용해 `떨어뜨렸다!`를 출력하고, `STRINGID_DROPPEDITEMBAGFULL`은 `가방이 가득 차서\n아이템을 주울 수 없습니다!`로 변경됐다. 이 문구는 추가로 수정하지 않았다.
- 검증: `git diff --check -- src/battle_message.c src/battle_script_commands.c` 통과. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,484/33,554,432. ELF `844123625189a1c37782dc87c35b0d9fd2023a1cb96186ee4decf941f174c0d9`, GBA `9a37bb06b23c1b5ad00cfc962d9bfadac64e276604d5df0456b68c1497eb7472`; 로그 `build/localization-logs/hns-drop-item-message-ko-20260920.log`.
- 게임 화면 검증: mGBA 실행 파일이 없어 미수행. 새 ROM에서 성공·가방 가득 참 두 분기의 줄바꿈과 조사 연결을 확인한다.

### 2026-09-20 — 야생 포켓몬 도구 드롭 메시지에 실제 포켓몬 이름 연결

- 요청/범위: `STRINGID_WILDPKMNDROPPEDITEM`과 `STRINGID_DROPPEDITEMBAGFULL`에 도구를 떨어뜨린 야생 포켓몬 이름을 표시.
- `src/battle_script_commands.c`의 `BS_TryGiveDroppedItems()`에서 실제 선택된 `battlers[i]`를 `gBattleScripting.battler`에 저장했다. 두 메시지는 `{B_SCR_NAME_WITH_PREFIX}`를 사용하므로 싱글·더블 배틀 모두 선택된 포켓몬의 이름과 `야생` 접두사를 참조한다. 도구 획득 분기, 가방 가득 참 분기, `{B_LAST_ITEM}`은 유지했다.
- 검증: `git diff --check -- src/battle_message.c src/battle_script_commands.c` 통과. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,468/33,554,432. ELF `790ebc6a38ad319bcdc28525ad03a2ae9ec09863f51a21d9f531c3b895ad1277`, GBA `5ffe014bb97113a7fa1632b036a409747cf036e1f580719be776607e537ea62d`; 로그 `build/localization-logs/hns-drop-item-name-20260920.log`.
- 게임 화면 검증: mGBA 실행 파일이 없어 미수행. 새 ROM에서 야생 싱글·더블 배틀의 도구 드롭 성공·가방 가득 참 메시지와 이름·줄바꿈을 확인한다.

### 2026-09-20 — Pokémon Champions 효과 단계별 출력 및 아이템 팝업 HNS 별도 이식

- 요청/범위: PR #9777의 동적 복수형 전체가 아니라 효과 단계별 출력과 아이템 팝업을 HNS UI 리소스·한글 아이템명 방식에 맞춰 별도로 포팅.
- 효과 단계: `include/constants/battle.h`에 극도로 효과적·대체로 효과가 적음 플래그와 high/low 묶음을 추가했다. 배율 `>2.0`·`<0.5`에서 새 플래그를 설정하며, `moveResultFlags`와 관련 네이티브 스크립트 인수를 `u32`/`.4byte`로 확장해 상위 비트가 잘리지 않도록 했다. 효과음, 단일·더블 대상 결과 문구, 방어 측 크리티컬 문구, Weakness Policy·Enigma Berry 판정을 연결했고 기존 한글 문구는 수정하지 않았다.
- 아이템 팝업: `src/battle_interface.c`의 HNS 능력 팝업 시트·팔레트·`TAG_ABILITY_POP_UP_PLAYER1 + battler` 태그를 재사용했다. `PrintItemOnItemPopUp()`은 `GetItemName()`을 호출하므로 한글 아이템명 테이블을 그대로 사용한다. `BS_ShowItemPopup`/`BS_DestroyItemPopup` 및 `BattleScript_ItemPopUp_*` helper를 추가하고 HNS에서 실제 대응하는 아이템 발동 스크립트에 호출을 넣었다. Life Orb에는 PR의 HP 손실 문자열도 연결했다.
- 범위 결정: HNS의 다중 타격 한글 문구는 유지했고 PR의 동적 복수형 native는 추가하지 않았다. upstream에만 있거나 HNS 구조가 다른 아이템 라벨은 무리하게 추가하지 않았다. 효과 플래그 초기화 두 곳도 새 high/low 비트를 포함하도록 보완했다.
- 검증: `git diff --check` 통과. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,596/33,554,432. ELF `452a83800d5f92a550f2c02d79ab11a76af650e05eb2bf762dd2cec6ef7320af`, GBA `dfa6f24789e7fe649d90221dc65ee5202ead1e283c0e08d83b336e1c3acfd8db`; 로그 `build/localization-logs/hns-champions-effects-item-popup-final-20260920.log`.
- 게임 화면 검증: mGBA를 실행할 수 없어 미수행. 새 ROM에서 효과 단계별 메시지, 아이템 팝업 한글명·위치·시간과 각 아이템 발동 지점을 확인한다.

### 2026-09-19 — Pokémon Champions 배틀 메시지 PR #9777 확인 및 신규 문자열 이식

- upstream [PR #9777](https://github.com/rh-hideout/pokeemerald-expansion/pull/9777)의 `63631f951f`가 현재 HNS `HEAD`에 포함되어 있지 않음을 확인했다. HNS의 배틀 메시지 파일에는 기존 한글화 변경이 많아 PR 전체를 그대로 적용하지 않았다.
- PR의 신규 문자열 11개(`MOSTLYINEFFECTIVE`, `EXTREMELYEFFECTIVE`, `NOTVERYEFFECTIVEONDEF`, `SUPEREFFECTIVEONDEF`, `MOSTLYINEFFECTIVEONDEF`, `EXTREMELYEFFECTIVEONDEF`, `EXTREMELYEFFECTIVETWOFOES`, `MOSTLYINEFFECTIVETWOFOES`, `CRITICALHITONDEF`, `S`, `LOSTSOMEOFITSHP`)를 enum/table에 원문 그대로 추가했다. HNS에 이미 있던 `ITDOESNTAFFECTTWOFOES`는 수정하지 않았다.
- 기존 문구는 변경하지 않았다. 수정 대상 전체 ID와 upstream 변경 방향(`team`→`side`, 효과 문장 교체, 동적 복수형, `AFTERMATHDMG` 이름 변경 등)은 `STATUS.md` 최신 항목에 기록했다. 현재 HNS에 없는 화면 해제 메시지 ID도 관련 로직과 함께 후속 추가 대상으로 남겼으며, `STICKYWEBDISAPPEAREDFROMYOU` 삭제는 보류했다.
- 동적 복수형·효과 단계 출력·아이템 팝업 등 PR의 전투 로직은 후속 작업으로 남겼다. `git diff --check` 통과.
- HNS 전체 빌드 성공: EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,326,996/33,554,432. ELF `a882a342ff825ffae766b9904aa1f81d5ecc002f14cec142a422bd639bf7ef12`, GBA `683731e1febab570a87eb2c0e84862e5fe60cfc654ed7cf2be151a34f36c9722`; 로그 `build/localization-logs/hns-battle-messages-20260919.log`. mGBA 실행은 하지 않았다.

### 2026-09-19 — Scarlet/Violet 도감 스키핑 기능 HNS 이식 및 빌드 검증

- upstream [PR #9797](https://github.com/rh-hideout/pokeemerald-expansion/pull/9797)의 도감 공백 스키핑 설정과 `ShouldSkipPokedexListEntry()` 구현을 HNS에 포팅했다. `include/config/pokemon.h`에 네 모드와 `P_SKIP_POKEDEX_GAPS`를 추가했고, 현재 값은 `SKIP_GAPS_EXCEPT_BEFORE_AFTER`다.
- `include/pokedex.h`에 공용 helper 선언을 추가했다. `src/pokedex.c`와 `src/pokedex_plus_hgss.c`의 숫자순 목록 생성부에서 seen 플래그·앞뒤 도감 번호를 검사해 미등록 구간을 건너뛴다. `SKIP_GAPS_EXCEPT_ONE`을 선택하면 남은 미등록 칸의 번호를 `------`/`----`으로 표시한다. 기존 HNS의 지역·획득 가능 도감 매핑은 유지했다.
- `include/constants/pokedex.h`의 열거 순서 매크로화는 스키핑 구현에 필요한 변경이 아니므로 일괄 이식하지 않았다.
- `git diff --check` 통과. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,548/33,554,432(99.32%). `pokehns.elf` SHA-256 `454ebef4e76d7029a50b8947d7cd20867ae8011501bcec276ffae1662b74dbdb`, `pokehns.gba` SHA-256 `9b35731808d956016777d55ebf6ec42d2749ed348e0cc8599a806f11ee00100c`; 로그 `build/localization-logs/hns-pokedex-skipping-20260919.log`.
- mGBA가 없어 실제 도감 화면 검증은 남아 있다. 새 ROM에서 기본·HGSS 숫자순 도감의 공백, 스크롤, 번호·이름 정렬을 확인한다.

### 2026-09-19 — Scarlet/Violet 도감 스키핑 기능 이식 여부 확인

- 요청/범위: Emerald Expansion 1.17.0의 PR #9797(Scarlet and Violet Pokédex Skipping)이 HNS에 추가됐는지 확인.
- upstream 확인: PR 설명은 `DONT_SKIP_GAPS`, `SKIP_GAPS_EXCEPT_ONE`, `SKIP_GAPS_EXCEPT_BEFORE_AFTER`, `SKIP_ALL_GAPS` 및 `P_SKIP_POKEDEX_GAPS`를 추가하고, SV와 유사한 모드로 `SKIP_GAPS_EXCEPT_BEFORE_AFTER`를 제시한다. 출처: https://github.com/rh-hideout/pokeemerald-expansion/pull/9797
- HNS 확인: `include/config/pokemon.h`에 위 식별자가 없고, `src/pokedex.c:2180` 및 `src/pokedex_plus_hgss.c:2480`의 두 `CreatePokedexList()`에도 해당 설정 분기가 없다. 저장소 이력에서 `git log -S`로 식별자·PR 변경을 찾지 못했다.
- 결론: 현재 HNS에는 PR #9797의 도감 스키핑 기능이 추가되어 있지 않다. 이번에는 파일·ROM을 수정하지 않았고 빌드도 하지 않았다. 이식할 경우 기본 도감과 HGSS 도감 로직을 모두 확인해야 한다.

### 2026-09-19 — 파동의방호 설명 문자열 변경 후 재빌드

- 요청/범위: 파동의방호 특성 설명 변경을 확인하고 HNS ROM을 다시 빌드.
- 확인: `src/data/abilities.h:2484-2488`의 설명은 `COMPOUND_STRING("접촉 기술로 입는 데미지가 반감된다.")`이다. 기존 `ABILITY_AURA_GUARD` 효과 코드와 메가루카리오Z 특성 슬롯은 그대로 유지했다.
- 검증: `git diff --check` 통과. `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,484/33,554,432(99.32%). `pokehns.elf` SHA-256 `aa0cace7496c3496a46fc59503aeeb5768859c574154e32f1ce6e600796fefd4`, `pokehns.gba` SHA-256 `1f1026ae00fc534039d488f6e3b41f0eacce3774a846540a22a5a732f6a9d954`, 로그 `build/localization-logs/hns-aura-guard-description-20260919.log`.
- mGBA를 실행할 수 없어 실제 특성 팝업에서 문장 줄바꿈과 잘림은 확인하지 않았다. 다음 시작점은 새 ROM에서 파동의방호 설명을 열어 문장 표시를 확인하는 것이다.

### 2026-09-19 — 파동의방호 및 메가루카리오Z 특성 빌드 검증

- 요청/범위: 사용자가 추가한 파동의방호 효과와 메가루카리오Z의 특성 변경을 HNS 빌드에서 확인.
- 코드 확인: `src/battle_util.c:7666-7672`의 `GetDefenderAbilitiesModifier()`가 `ABILITY_AURA_GUARD`일 때 접촉 기술을 `0.5`배로 만들고 `recordAbility`를 설정한다. 기존 복슬복슬 분기는 그대로 남아 있다. `src/data/abilities.h:2484-2488`에는 파동의방호 이름·설명이 있다.
- 종 데이터 확인: `SPECIES_LUCARIO_MEGA_Z`(종 ID 1559)의 `.abilities` 세 슬롯이 모두 `ABILITY_AURA_GUARD`이고, 상수 값은 319이다. HNS ROM의 `gSpeciesInfo` 엔트리(간격 0x10C, 특성 오프셋 0x18)를 직접 읽어 `(319, 319, 319)`와 일치시켰다.
- 빌드: `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,500/33,554,432(99.32%). `pokehns.elf` SHA-256 `4de126b0f7296dc1682e7de352911c40284bfba1160eb2c47f33c37d2405a5ec`, `pokehns.gba` SHA-256 `fc279f72af126010adf17d84c7593a92a2cf4ff6160194c790bc1cc41ac194c5`, 로그 `build/localization-logs/hns-aura-guard-lucario-z-20260919.log`.
- `git diff --check` 통과. mGBA를 실행할 수 없어 실제 전투에서 접촉 기술 피해가 반감되는지는 확인하지 않았다. 다음 시작점은 메가루카리오Z가 파동의방호 상태에서 접촉·비접촉 기술을 각각 받을 때의 피해와 특성 팝업을 확인하는 것이다.

### 2026-09-19 — 메가 포켓몬 특성 변경 HNS 빌드 검증

- 요청/범위: 사용자가 수정한 일부 메가 포켓몬의 특성이 HNS 빌드에 정상 반영되는지 확인.
- 확인 대상: Gen1~Gen9 `species_info` 파일에서 HEAD와 현재 `.abilities` 배열이 다른 메가 엔트리 47개를 추출했다. 세대별 변경 수는 6/3/3/4/7/12/5/1/6개다. 기존 메가 엔트리까지 포함해 현재 ROM의 메가 엔트리 99개를 모두 검사했다.
- 링크 데이터 검증: `gSpeciesInfo` 심볼의 엔트리 크기 0x10C와 `GetSpeciesAbility()`가 사용하는 특성 오프셋 0x18을 기준으로 ROM 바이트를 읽었다. 99개 메가 엔트리의 세 특성 슬롯이 현재 헤더의 열거값과 모두 일치했다. `FERALIGATR_MEGA`의 두 번째 슬롯 `NONE` 등 소스의 빈 슬롯은 변경하지 않았다.
- 빌드: `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,420/33,554,432(99.32%). `pokehns.elf` SHA-256 `88e9757efbf7eb09c10a879c716ec829f67df1a39e8747cd9c188ae2d0b7f677`, `pokehns.gba` SHA-256 `5a1f3bdc0251340c674669bbedcc2dd71886bd16d230f9a52dc0994d85f85f77`, 로그 `build/localization-logs/hns-mega-abilities-20260919.log`.
- `git diff --check` 통과. mGBA를 실행할 수 없어 실제 배틀에서 특성 효과가 발동하는지는 확인하지 않았다. 다음 시작점은 새 ROM에서 변경된 메가 포켓몬의 특성 팝업과 전투 효과를 확인하는 것이다.

### 2026-09-19 — 포켓몬 능력창 리본 수 중앙 표시

- 요청/범위: 포켓몬 능력창 리본 탭에서 `현재`를 제거하고 리본 수만 `1개`, `16개`처럼 중앙 정렬. 리본이 없을 때의 `없음` 동작은 유지.
- 변경: `src/strings.c:436`의 `gText_RibbonsVar1`을 `"{STR_VAR_1}개"`로 변경해 `현재`와 `CLEAR_TO 46`을 제거했다. `src/pokemon_summary_screen.c:4072`의 숫자 변환은 `STR_CONV_MODE_LEFT_ALIGN`으로 두어 한 자리 수 앞의 정렬용 공백을 제거했다. `PrintRibbonCount()`의 중앙 정렬 계산과 0개일 때 `gText_None` 분기는 유지했다.
- 검증: `git diff --check` 통과. `make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,420/33,554,432(99.32%). ROM SHA-256 `379d9b03a47d2ab53a101e658257770c9c52bfedefb9ead0ab3aa9a3a8f92dc6`; 로그 `build/localization-logs/hns-ribbon-count-center-20260919.log`.
- 게임 확인: mGBA 실행은 하지 않았다. 리본 수 1개·16개와 리본 없음의 `없음`이 창 중앙에 맞는지 확인한다.

### 2026-09-19 — 계속 화면 수량 단위 및 리본 수 표시 수정

- 요청/범위: 모험 계속 화면에서 포켓몬 도감 수를 `12마리`, 배지 수를 `8개`·`16개`처럼 표시하고, 포켓몬 능력 화면의 리본 수 뒤에도 `개`를 표시.
- 변경: `src/main_menu.c`에 `마리`·`개` 단위 문자열을 추가해 도감/배지 숫자에 붙였다. 배지 변환 모드를 앞자리 0을 채우는 `STR_CONV_MODE_LEADING_ZEROS`에서 `STR_CONV_MODE_LEFT_ALIGN`으로 바꿨다. 능력치 화면의 리본 수는 `src/pokemon_summary_screen.c:4061-4078`에서 출력하며, 현재 `src/strings.c:436`의 `gText_RibbonsVar1`에 이미 `{STR_VAR_1}개`가 들어 있어 별도 코드 변경 없이 `1개` 형식이 유지된다. 한 자리 수 앞의 `STR_CONV_MODE_RIGHT_ALIGN` 공백은 `CLEAR_TO 46` 뒤 3픽셀 정렬용이라 시각적으로 거의 드러나지 않으며, 접미사와 관계없는 정렬 변경은 되돌렸다.
- 기존 사용자 변경: `src/main_menu.c`와 `src/pokemon_summary_screen.c`의 기존 실행 비트 변경, 요약 화면 HP 표시 및 타입 아이콘 위치 변경은 건드리지 않았다.
- 검증: `git diff --check` 통과. `make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,436/33,554,432(99.32%). ROM SHA-256 `fa51a7aa16501fc626543dd41e304343f3fe17a5781fdd28fb224e98202e3efd`; 로그 `build/localization-logs/hns-count-units-20260919.log`.
- 게임 확인: mGBA 실행은 하지 않았다. 새 ROM에서 계속 화면과 포켓몬 능력 화면의 단위 출력 및 우측 정렬 영역의 잘림을 확인한다.

### 2026-09-19 — Pokéblock 메뉴 한글 그래픽 변환 및 팔레트 검증

- 요청/범위: 수정된 `graphics/pokeblock/menu.png`·`menu.4bpp`의 색상과 HNS 출력 호환성을 확인.
- 참조 확인: `src/graphics.c`가 `menu.4bpp.smol`과 `menu.gbapal`을 포함하고 `src/pokeblock.c`가 메뉴 그래픽과 6×16색 팔레트를 로드한다. 경로·파일명 변경은 필요하지 않았다.
- 팔레트 결정: 현재 PNG는 64×40 4-bit indexed(16색)이고 첫 16색이 192바이트 `menu.gbapal`의 첫 뱅크와 일치한다. 런타임의 나머지 5개 뱅크를 보존하기 위해 `menu.gbapal`은 재생성하지 않았다.
- 변환/검증: 현재 PNG를 `gbagfx`로 재변환한 1,280바이트 `menu.4bpp`가 실제 파일과 `cmp` 일치했다. 기존 `.smol`은 최신 4bpp와 달라 `compresSmol`로 재생성해 432바이트가 됐다. 독립 변환본·압축본·압축 해제본이 모두 `cmp` 일치했다.
- 빌드: ELF에서 `gMenuPokeblock_Gfx` 0x1B0, `_Pal` 0xC0, `_Tilemap` 0x98 확인. `make --jobserver-style=pipe hns -j8` 종료 코드 0, EWRAM 94.99%, IWRAM 78.44%, ROM 99.32%. ROM SHA-256 `8e1cd7347280678ad765720cfc0c03e08e1091df0afe345ce722d3a7718067ac`; 로그 `build/localization-logs/hns-pokeblock-menu-palette-20260919.log`.
- 게임 화면 확인: mGBA 실행 파일이 없어 미수행. 필드·배틀·포켓블록 급식기 메뉴에서 한글 글자 색상, 선택 강조, 팔레트 뱅크와 잘림을 확인한다.
- 남은 문제/다음 시작점: 실제 화면 검증만 남았다. `src/pokeblock.c`는 기존 실행 비트 변경만 있었고 내용은 건드리지 않았다.

### 2026-09-19 — Frontier Pass·슬롯머신 한글 그래픽 변환 및 팔레트 검증

- 요청/범위: `pokeemerald-kr`에서 가져온 Frontier Pass `map_and_card.png`, `bg.png`, 슬롯머신 `menu.png`를 HNS용 산출물로 변환하고 한글 글자에 기존 런타임 팔레트가 올바르게 적용되는지 확인.
- 수정/산출물: 입력 PNG 세 개는 추가 편집하지 않았다. `bg.4bpp`/`.4bpp.smol`, `map_and_card.8bpp`/`.8bpp.smol`, `menu.4bpp`/`.4bpp.smol`을 `gbagfx`·`compresSmol`로 재생성했다. HNS 소스의 참조 경로와 파일명은 이미 맞아 코드 수정은 하지 않았다.
- 팔레트 결정: `bg.png`·`menu.png`는 현재 4-bit PNG라 `gbagfx`로 팔레트를 새로 만들면 16색만 생성된다. 실제 런타임은 각각 8×16색 `bg.gbapal`과 5×16색 `menu.gbapal`을 사용하므로, 기존 다중 뱅크 팔레트는 보존했다. 두 PNG의 첫 16색은 각 런타임 팔레트 첫 뱅크와 바이트 단위로 일치한다. `map_and_card.png`의 127색 팔레트는 `bg.gbapal`의 앞 127색과 일치하며, 현재 코드처럼 별도 팔레트 없이 사용한다.
- 변환 결과: `bg.4bpp` 16,384바이트/압축 4,436바이트, `map_and_card.8bpp` 14,336바이트/압축 3,792바이트, `menu.4bpp` 8,704바이트/압축 2,696바이트. 임시 경로 독립 변환본과 여섯 파일 모두 `cmp` 일치.
- 링크 검증: `nm -S --defined-only pokehns.elf`에서 `gFrontierPassBg_Gfx` 0x1154, `gFrontierPassBg_Pal` 0x100, `gFrontierPassMapAndCard_Gfx` 0xED0, `gSlotMachineMenu_Gfx` 0xA88, `gSlotMachineMenu_Pal` 0xA0를 확인했다. `make --jobserver-style=pipe hns -j8` 종료 코드 0; EWRAM 94.99%, IWRAM 78.44%, ROM 99.32%. ROM SHA-256 `626a9bfb9f6e7561f573960153fd90387a1ea2120b31e95063bbe6e88d350b60`; 로그 `build/localization-logs/hns-frontier-slot-ko-20260919.log`.
- 게임 화면 확인: 미수행. 새 ROM에서 Frontier Pass 지도·카드·메달 화면과 슬롯머신 메뉴를 열어 한글 글자 색상, 팔레트 뱅크, 잘림을 확인한다.
- 남은 문제/다음 시작점: 실제 mGBA 확인만 남았다. `src/data/graphics/slot_machine.h`는 기존 작업 트리의 실행 비트 변경만 있었고 내용은 건드리지 않았다.

### 2026-09-19 — 트레이너카드 엄마 저금액 단위 추가

- 요청/범위: HNS 트레이너카드 `용돈 3000원/0`에서 엄마 저금액 뒤에도 `원`을 표시.
- 수정 파일: `src/trainer_card.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경: `PrintMoneyOnCard()`의 HNS 분기에서 `Mom_GetBalance()` 숫자를 `gStringVar4`에 복사한 직후 `원`을 덧붙였다. 소지금·저금액 값과 다른 카드 항목은 변경하지 않았다. `src/trainer_card.c`의 기존 미커밋 변경은 보존했다.
- 검증: `git diff --check -- src/trainer_card.c` 통과. 첫 전체 `make hns -j8`은 남아 있던 jobserver FIFO 충돌로 지연돼 중단했다. 첫 의존성 생략 빌드는 `_()` 매크로를 함수 인자에 직접 쓴 컴파일 오류가 나서 HNS 전용 `sText_Won` 상수로 수정했다. 최종 `make --jobserver-style=pipe BUILD=hns NODEP=1 pokehns.gba -j8` 종료 코드 0, EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,326,516/33,554,432(99.32%). ROM SHA-256 `331b5dd57f57b13393c91047d3428b4feeb869ab3af4826523dc0b57d29dd496`, 로그 `build/localization-logs/hns-trainer-card-mom-won-20260919.log`.
- 게임 화면 확인: 미수행. 새 ROM에서 저금액 0 및 큰 금액일 때 `원`과 카드 안의 표시 폭을 확인한다.
- 다음 시작점: 새 `pokehns.gba`의 트레이너카드에서 저금액 0과 큰 금액을 각각 표시해 `원` 및 잘림을 확인한다.

### 2026-09-19 — `graphics/contest` HNS 사용 여부 조사

- 요청/범위: `graphics/contest` 아래 파일이 HNS에 쓰이는지 확인. 사용자 표기의 `gtaphics/contest`는 실제 존재하는 `graphics/contest`로 해석했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신. 그래픽·코드·ROM 변경 없음.
- 확인: `src/graphics.c:853-882,988-989,1453-1466,1970-1980`에서 일반 및 일본어 콘테스트 자산을 포함한다. `src/contest.c:1087-1091,1368-1385`는 일반 인터페이스·관객·타일맵·팔레트를 로드하고, `src/contest_util.c:444-449,1386-1437`은 결과 화면 자산을 로드한다. `src/contest.c:672` 및 `src/contest_util.c:191-192`는 비압축 텍스트 자산을 직접 포함한다.
- 일본어 경로: `graphics_file_rules.mk:355-370`은 `japanese/` 합성 파일의 생성 규칙을 정의한다. 현재 `pokehns.elf`에는 `gJPContest*` 심볼이 존재한다. 그러나 `rg -n 'gJPContest' src include`에서 `src/graphics.c` 정의 외의 사용처는 없으므로 현재 표시 경로에는 연결되지 않는다.
- 검증: `rg`로 `INCBIN`·소비 코드·규칙을 확인하고 `nm -S --defined-only pokehns.elf`로 HNS 링크 심볼을 확인했다. 데이터 수정이 없어 빌드는 실행하지 않았다. 실제 콘테스트 화면은 확인하지 않았다.
- 남은 문제: HNS 맵에서 콘테스트 입장 가능 여부와 실제 화면의 영어 픽셀은 이번 정적 조사 범위에서 검증하지 않았다.
- 다음 시작점: 콘테스트 그래픽 한글화 시 일반 `graphics/contest/` 및 `results_screen/` 입력 PNG/PAL을 대상으로 확인하고, 수정 뒤 `make hns -j8`과 본편·결과 화면을 검증한다.
- 정정(후속 질문): 위 해안시티 워프는 호연 공통 맵의 데이터다. `make hns`는 `MAP_VERSION=hns`이고 새 게임은 `src/new_game.c:194`에서 연두마을 플레이어 집으로 설정한다. HNS 지역 맵의 JSON/스크립트에서 해안시티 또는 포켓몬 콘테스트 홀로 향하는 워프 참조는 확인되지 않았다. 따라서 앞선 “HNS에서도 콘테스트 참여 경로가 있다”는 결론은 잘못된 추론이다. 콘테스트 소스·자산 및 `_hns` 맵이 빌드에 들어간다는 사실과 일반 플레이 접근성은 구분한다. 실제 게임 확인은 미수행.

### 2026-09-19 — Gen4 기술 정보 창 색 인덱스 보정

- 요청/범위: Gen4 `move_info_window_l/r`의 색을 맞추되 다른 자산·공유 팔레트는 바꾸지 않고, 두 PNG에서만 픽셀 인덱스 8과 D를 교환했다.
- 수정 파일: `graphics/battle_interface/gen4/move_info_window_l.png`, `move_info_window_r.png` 및 이 PNG들의 빌드 산출물 `.4bpp`. PNG의 색표와 비-IDAT 청크, 기본 UI 이미지, `gen4/ability_pop_up.gbapal`, 소스 코드는 수정하지 않았다.
- 변경과 결정 이유: HNS Gen4의 공용 런타임 팔레트에서는 색 인덱스 8/D 값이 입력 PNG 팔레트와 서로 바뀌어 있었다. 공유 팔레트 수정은 동일 태그를 쓰는 능력 팝업 등에도 영향을 줄 수 있어 창 그래픽의 8↔D 인덱스만 교환했다.
- 검증: PNG 디코딩 전후 비교에서 L/R 각 513픽셀의 인덱스만 8↔D로 바뀌었고 PNG 팔레트 및 모든 비-IDAT 청크는 보존됐다. 재생성한 `.4bpp` 각각 512바이트이며, 원래 `.4bpp`의 각 니블을 8↔D로 바꾼 예상 데이터와 정확히 일치했다. PNG에서 추출한 팔레트도 전후 동일했다. `build/hns/src/battle_interface.o`의 `sMoveInfoWindowGfxGen4L/R` payload가 새 `.4bpp`와 각각 `cmp` 일치. `make BUILD=hns NODEP=1 pokehns.gba -j8` 종료 코드 0; EWRAM 94.99%, IWRAM 78.44%, ROM 99.32%. 새 `pokehns.gba` 크기 33,554,432바이트, SHA-256 `fc12a055b5dcb0d631f35c1bfa42ca413599b2f3561271f83831acb67c37b90b`. 로그 `build/localization-logs/hns-gen4-move-info-window-20260919.log`.
- 게임 화면 확인: mGBA에서 별도 재현하지 않았다. 새 ROM에서 Gen4 UI의 L 기본 및 `L=A`/R 상태로 각각 기술 선택 창 색상·잘림을 확인한다.
- 남은 문제: 실제 게임 화면에서 두 회색 음영이 의도한 색으로 보이는지 확인.
- 다음 시작점: 새 ROM `pokehns.gba`를 mGBA에서 실행하고 Gen4 UI의 L 및 R 안내 창을 점검한다.

### 2026-09-19 — Gen4 기술 정보 창 출력 색상 차이 원인 확인

- 요청/범위: 사용자가 올린 화면에서 Gen4 `move_info_window`의 색이 PNG/Soulgold 예상과 다른 이유를 조사했다. 이번 진단에서는 코드·이미지·팔레트를 수정하지 않았다.
- 확인: `src/battle_interface.c`의 `sSpriteTemplate_MoveInfoWindow`는 `TAG_ABILITY_POP_UP`을 사용한다. `GetAbilityPopUpPal()`은 Gen4 UI일 때 `graphics/battle_interface/gen4/ability_pop_up.gbapal`을 반환한다. `.4bpp`에는 색상 인덱스만 있고 PNG의 자체 팔레트는 런타임에 전달되지 않는다.
- 비교: `gbagfx`로 Gen4 L/R PNG의 팔레트를 추출한 결과 두 PNG 팔레트는 서로 동일하다. 각 `.4bpp`의 픽셀 인덱스 사용량도 확인했다(0, 7, 8, A, B, D, E). 이 중 런타임 팔레트 값이 다른 인덱스 8·D가 서로 뒤바뀌어 있다: PNG는 8=`0x5EF7`, D=`0x675A`; Gen4 런타임은 8=`0x675A`, D=`0x5EF7`. 이 때문에 두 회색 계열 음영이 반대로 표시된다. 이미지에서 사용하지 않는 다른 팔레트 슬롯의 차이는 출력 원인이 아니다.
- 비교 기준: 확인한 Soulgold `src/battle_interface.c`는 `TAG_ABILITY_POP_UP`에 루트 `graphics/battle_interface/ability_pop_up.gbapal`을 연결하고 move-info 스프라이트도 같은 태그를 사용한다. HNS Gen4는 `gen4/ability_pop_up.gbapal`을 고르므로 팔레트 소스 경로가 다르다. 출처: https://github.com/Eemeliri/soulgold/blob/master/src/battle_interface.c#L2434-L2455 및 #L2933-L2939 (2026-09-19 확인).
- 검증: `od -tx2`로 두 PNG에서 생성한 `.gbapal`과 `graphics/battle_interface/gen4/ability_pop_up.gbapal`을 비교했고, 소스에서 팔레트 선택 및 sprite palette tag를 확인했다. 빌드는 수행하지 않았다(코드 변경 없음). 사용자 캡처의 인게임 출력은 확인했으나 별도 mGBA 재현은 하지 않았다.
- 남은 문제: 원하는 색을 실제로 맞추는 수정은 아직 하지 않았다. 공용 Gen4 팔레트를 바꾸면 능력 팝업 등 공유 태그 사용처까지 색이 변할 수 있다.
- 다음 시작점: 사용자가 색상 수정을 요청하면 `move_info_window` 전용 palette tag/gbapal을 분리하는 안을 우선 검토하거나, 공유 팔레트를 유지하려면 PNG 픽셀 인덱스를 해당 팔레트에 맞춘다.

### 2026-09-19 — Gen4 전용 기술 정보 창 적용 및 기본 그래픽 재변환

- 요청/범위: 수정된 기본 UI L/R 창을 다시 변환하고, 사용자가 추가한 Gen4 전용 L/R PNG도 4bpp로 변환해 4세대 배틀 UI에서만 선택되도록 했다. L 기본, `L=A`이면 R을 표시하는 동작은 기본 UI와 동일하게 유지했다.
- 수정 파일: `src/battle_interface.c`, 기본/Gen4의 `move_info_window_l.png`·`move_info_window_r.png`에 대응하는 네 `.4bpp`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`. PNG 원본은 편집하지 않았다.
- 변경과 결정 이유: `GetMoveInfoWindowSpriteSheet()`에서 `UseGen4BattleUI()`를 확인해 Gen4에서는 `gen4/` 전용 시트를 고르고, 기본 UI에서는 기존 기본 시트를 고른다. `GetBattleMoveDescriptionButton()`의 L 및 `L=A` 분기를 재사용해 Gen4에서도 L/R 상태와 입력 동작을 맞췄다. 네 PNG는 모두 32×32 indexed 형식이라 각 `.4bpp`가 512바이트다. 팔레트는 `TAG_ABILITY_POP_UP` 공용 팔레트 구조를 그대로 사용하고 교체하지 않았다.
- 검증: `gbagfx` 변환 후 독립 변환 결과와 네 `.4bpp`가 모두 `cmp` 일치. `make BUILD=hns NODEP=1 build/hns/src/battle_interface.o` 종료 코드 0. 컴파일된 `.rodata`에서 기본/Gen4 L/R 심볼 각각 `0x200`바이트를 추출해 각 산출물과 모두 `cmp` 일치했다. HNS 링크 로그에 메모리 사용량(EWRAM 94.99%, IWRAM 78.44%, ROM 99.32%)과 `ld`, `gbafix`, `objcopy`가 출력됐고 `pokehns.elf`·`.map`·`.gba`가 05:24에 갱신됐다. 최종 ROM SHA-256 `53fb987ae00c326aaf5f454c473852cd76a4d7fc186d025a0ab79b1d86385be7`. 전체 make 실행 래퍼가 종료 코드를 반환하지 않아 전체 빌드 종료 코드는 미확정으로 기록한다. 로그 `build/localization-logs/hns-gen4-move-info-window-20260919.log`.
- 게임 화면 확인: 미수행. 새 ROM에서 기본 UI L, 기본 UI `L=A`/R, Gen4 UI L, Gen4 UI `L=A`/R로 각각 기술 선택 화면을 띄워 그래픽, 라벨, 팔레트, 잘림을 확인한다.
- 남은 문제: 실제 인게임 화면 확인 및 전체 make의 정상 종료 코드 확인.
- 다음 시작점: `make hns -j8` 전체 빌드의 종료 코드/로그를 확인하고, 생성된 `pokehns.gba`에서 위 네 설정 조합을 화면 검증한다.

### 2026-09-19 — 기술 정보 창 L/R 그래픽 재변환

- 요청/범위: 사용자가 다시 수정한 `graphics/battle_interface/move_info_window_l.png` 및 `move_info_window_r.png`를 게임용으로 변환하고 HNS ROM 링크를 확인했다. 사용자 PNG는 추가 편집하지 않았다.
- 산출물/검증: 두 입력은 각각 32×32 indexed PNG이며 `gbagfx`로 각 512바이트 `.4bpp`를 재생성했다. 임시 경로의 독립 변환본과 실제 두 산출물이 모두 `cmp`에서 일치했다.
- 팔레트/참조 확인: 두 창은 `sSpriteTemplate_MoveInfoWindow`의 `TAG_ABILITY_POP_UP`을 통해 기본 HNS 또는 Gen4 능력 팝업 공용 OBJ 팔레트를 사용한다. 수정 전 기준 PNG도 공용 팔레트와는 다른 내장 PNG 팔레트를 갖는 기존 자산이므로, 팔레트를 새로 생성·교체하지 않았다. 중요한 점은 `src/battle_interface.c`가 두 `.4bpp`를 직접 `INCBIN`한다는 것이다. 첫 시도에서 `graphics.o`만 재생성한 것은 잘못이었고, 실제 표시 데이터는 갱신되지 않았다.
- 수정 및 최종 빌드 검증: `build/hns/src/battle_interface.o`를 다시 컴파일했다(04:14:12). `.rodata`에서 `sMoveInfoWindowGfxL`·`sMoveInfoWindowGfxR`(각 `0x200`)을 추출해 최신 L/R `.4bpp`와 각각 `cmp` 일치를 확인했다. 이후 HNS ROM을 다시 링크해 `pokehns.elf`·`.map`은 04:16:18, `pokehns.gba`는 04:16:19에 생성됐다. 최종 ROM SHA-256은 `4410c0475048307ba50c5e3fd39f50c75f2f556d8124b0e642c26b11ac40e1c0`이다.
- 게임 화면 확인: 이 환경에서는 mGBA를 실행하지 못했다. 기술 선택 화면에서 L/R 설명 버튼 설정별로 안내 창의 한글, 테두리, 색상, 잘림을 확인한다.

### 2026-09-18 — 배틀돔 토너먼트 버튼 그래픽 재변환

- 요청/범위: 사용자가 수정한 `graphics/battle_frontier/tourney_buttons` 자산을 확인하고 HNS ROM에 반영한다. 원본 PNG 및 PAL의 픽셀·색상 내용은 편집하지 않았다.
- 산출물: `tourney_buttons.png`(32×96, 4-bit indexed)에서 `tourney_buttons.4bpp`(1,536바이트)를, `tourney_buttons.pal`에서 `tourney_buttons.gbapal`(512바이트)를 재생성했다. 이어서 4bpp를 `tourney_buttons.4bpp.smol`(464바이트)로 압축했다. 독립 임시 변환·압축본과 세 산출물이 모두 `cmp`에서 일치했다.
- 참조 확인: `src/graphics.c`의 `gDomeTourneyTreeButtons_Gfx`/`_Pal`이 각각 이 `.smol`/`.gbapal`을 포함하며, `src/battle_dome.c`가 배틀돔 토너먼트 트리·정보 카드에서 로드한다. 새 HNS `graphics.o`에서 그래픽 `0x1D0`, 팔레트 `0x200` 심볼을 확인했다.
- 빌드 검증: HNS 그래픽 객체는 20:34:21, `pokehns.elf`·`.map`은 20:36:30, `pokehns.gba`는 20:36:30에 생성됐다. 새 ROM SHA-256은 `d19195c658b195c3d62403c9e4540f2e127b7fc26da3c1f348a4a73294dee50d`다.
- 게임 화면 확인: 이 환경에서는 mGBA를 실행하지 못했다. 배틀돔 토너먼트 트리에서 포켓볼, 취소, 나가기 버튼의 한글·선택 프레임·색상·잘림을 확인한다.

### 2026-09-18 — `menu_info.png` 재수정본 재변환

- 요청/범위: 사용자가 다시 수정한 `graphics/interface/menu_info.png`를 4bpp로 변환하고 HNS 빌드에 반영했다. 사용자 PNG는 추가 편집하지 않았다.
- 변환/팔레트 검증: `gbagfx`로 `menu_info.4bpp`를 재생성했다. 별도 임시 경로의 독립 변환본과 실제 8,192바이트 산출물이 `cmp`에서 일치했다. 수정 PNG의 첫 16색은 가방 TM/HM·유니언룸이 쓰는 `menu_info2.gbapal`과 같은 순서이므로 타입 아이콘의 색상 인덱스가 어긋나지 않는다.
- 빌드 반영: `build/hns/src/graphics.o`(19:42:49), `pokehns.elf`·`.map`(19:43:05), `pokehns.gba`(19:43:06)가 최신 4bpp보다 뒤의 시각으로 생성된 것을 확인했다. ROM SHA-256은 `dac51e252c8311f3e45e906cf6f20846bb41334200c6d5dd73f76120afdcfbd5`다. 이번 수정이 픽셀 인덱스·공유 팔레트를 바꾸지 않아 직전 ROM과 해시가 같은 것은 정상이다. 로그 `build/localization-logs/hns-menu-info-ko-20260918.log`.
- 게임 화면 확인: 이 환경에서는 mGBA를 실행하지 못했다. 가방의 TM/HM 정보와 유니언룸 교환 목록에서 `타입/위력/명중/PP` 및 여러 타입 아이콘의 한글·색상·잘림을 확인한다.

### 2026-09-18 — `menu_info.png` 한글화 재변환 및 타입 아이콘 색상 확인

- 요청/범위: 사용자가 번역·수정한 `graphics/interface/menu_info.png`를 게임용 그래픽으로 변환하고, 타입 아이콘 색상에 팔레트 문제가 없는지 확인했다.
- 수정 파일/산출물: 사용자 PNG 내용은 추가로 편집하지 않았다. `graphics/interface/menu_info.4bpp`만 `gbagfx`로 재생성했다. `menu_info1.gbapal`~`menu_info3.gbapal`은 사용자 변경이 없고 수정하지 않았다.
- 확인/결정: `src/menu.c`의 `BlitMenuInfoIcon()`은 타입 아이콘과 `타입/위력/명중/PP` 라벨을 같은 시트에서 복사한다. 가방 TM/HM 정보 및 유니언룸 교환 목록은 `ListMenuLoadStdPalAt(..., 1)`로 `menu_info2.gbapal`을 사용한다. 수정 PNG의 첫 16색 팔레트 순서가 이 런타임 팔레트와 정확히 일치했고, 변환 4bpp도 0~F 인덱스를 정상 사용한다. 따라서 번역된 타입 아이콘은 기존 색상을 유지하며 동적 팔레트 방식도 아니다.
- 검증: 독립 임시 경로에서 변환한 `menu_info.4bpp`와 실제 생성물을 `cmp`로 대조해 일치했다(8,192바이트). `build/hns/src/graphics.o` 재생성 후 HNS를 재링크해 `pokehns.elf`·`.map`·`.gba`가 갱신됐다. ROM SHA-256 `dac51e252c8311f3e45e906cf6f20846bb41334200c6d5dd73f76120afdcfbd5`; 로그 `build/localization-logs/hns-menu-info-ko-20260918.log`.
- 게임 화면 확인: 이 환경에는 mGBA 실행 파일이 없어 미수행.
- 다음 시작점: 가방에서 TM/HM을 골라 한글 라벨·타입 아이콘의 색상과 잘림을 확인한다. 가능하면 유니언룸 교환 목록의 타입 아이콘도 확인한다.

### 2026-09-18 — 상점 화폐·메뉴 상태 아이콘 재변환 및 팔레트 검사

- 요청/범위: 사용자가 수정한 `graphics/shop/money.png`, `graphics/interface/status_icons.png`를 변환하고, 메뉴 상태 아이콘에서 이전 배틀 체력바 화상처럼 색이 틀어질 위험이 있는지 확인했다.
- 수정 파일/산출물: 사용자 PNG 내용은 추가 편집하지 않았다. `money.4bpp`, `money.4bpp.smol`, `status_icons.4bpp`, `status_icons.gbapal`, `status_icons.4bpp.smol`을 공식 `gbagfx`·`compresSmol` 도구로 재생성했다.
- 확인/결정: `status_icons`는 `gStatusGfx_Icons`와 `gStatusPal_Icons`를 함께 로드하는 파티 메뉴·요약 화면용 독립 스프라이트이며, 동적 상태색 팔레트 슬롯을 쓰지 않는다. 변환 결과는 1024바이트 4bpp와 32바이트(16색) 팔레트이고 0~F 인덱스가 모두 자체 팔레트에 유효하다. 따라서 체력바 상태 아이콘에서 발생했던 팔레트 인덱스 불일치가 없다. `money`는 `gShopMenu_Pal`을 사용하는데, 수정 PNG의 파생 팔레트 0~14가 상점 공용 팔레트의 같은 순서와 일치해 색상 호환성을 확인했다.
- 검증: 독립 임시 변환·압축본과 실제 생성물 다섯 개를 `cmp`로 모두 대조했다. `build/hns/src/graphics.o`를 재생성해 새 INCBIN 자산을 포함하도록 HNS를 재빌드했고, `pokehns.elf`·`.map`·`.gba`가 갱신됐다. `pokehns.gba` SHA-256 `dab282490b8aa55e82964d21a8f9203a5213596791823f1063dcde7af7612761`; 로그 `build/localization-logs/hns-status-icons-money-20260918.log`.
- 게임 화면 확인: 이 환경에는 mGBA 실행 파일이 없어 미수행.
- 다음 시작점: 상점의 소지금 라벨, 파티 메뉴·요약 화면의 모든 상태 아이콘을 새 ROM에서 확인한다.

### 2026-09-18 — HNS·Gen4 배틀 상태 아이콘 한글화 재변환

- 요청/범위: 사용자가 번역·수정한 HNS 및 Gen4 배틀 인터페이스 `status.png`~`status4.png` 여덟 PNG를 게임용 4bpp로 변환하고 HNS 빌드에서 테스트한다.
- 수정 파일/산출물: 원본 PNG 여덟 개는 사용자 변경을 보존하고 편집하지 않았다. 각각의 대응 `.4bpp`만 `gbagfx`로 재생성했다. `src/graphics.c` 변경은 없다.
- 변환 확인: 입력 PNG는 모두 24×48 indexed PNG이고 출력 `.4bpp`는 모두 576바이트다. 임시 디렉터리에서 원본 여덟 개를 독립 재변환해 현재 `.4bpp`와 각각 `cmp`로 비교했고 모두 일치했다. HNS 네 PNG의 내용 해시는 동일하므로 네 산출물도 같은 해시인 것이 정상이며, Gen4 네 PNG·산출물은 서로 구별된다.
- 빌드 검증: `src/graphics.c:731-757`의 Gen4/HNS 체력바 요소 테이블이 여덟 `.4bpp`를 직접 `INCBIN`하는 것을 확인했다. `make --jobserver-style=pipe hns -j8` 종료 코드 0; `graphics.c` 재컴파일 후 링크 완료. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,325,684/33,554,432(99.32%). `pokehns.gba` 33,554,432바이트, SHA-256 `cccf0e6d0c28cc1e0729cc2d9f28a9cd3ce72d4fa57a07f8ad0739ae29825307`. 로그 `build/localization-logs/hns-battle-status-icons-ko-20260918.log`.
- 게임 화면 확인: 이 환경에서는 mGBA를 실행하지 못해 미확인이다.
- 남은 문제: 코드·변환·빌드 기준 문제 없음. 기본 UI 및 4세대 UI의 싱글/더블 체력바에서 각 상태 아이콘의 한글 표기, 팔레트, 잘림을 실제 확인한다.
- 다음 시작점: 새 `pokehns.gba`에서 UI를 각각 선택한 뒤 디버그 메뉴 또는 상태이상 기술로 독·마비·화상·빙결/동상을 재현해 4개 상태 시트의 모든 칸을 점검한다.

### 2026-09-18 — HNS·Gen4 상태 아이콘 동적 팔레트 복구

- 요청/범위: 기본 HNS와 4세대 UI의 상태 아이콘에서 화상을 원래 빨간색으로 복구하고, 독·마비·수면·얼음/동상도 같은 팔레트 오류가 없는지 확인·수정했다.
- 수정 파일: `graphics/battle_interface/hns/status.png`~`status4.png`, `graphics/battle_interface/gen4/status.png`~`status4.png`.
- 변경과 결정 이유: 상태 아이콘은 자체 팔레트 색이 아니라 `UpdateStatusIconInHealthbox()`가 배틀러별 동적 슬롯에 주입하는 상태색을 사용한다. PNG의 8-bit 인덱스 하위 4비트가 `C` 또는 `F`인 배경 픽셀을 배틀러별 대상 슬롯으로 통일했다: `status`=`C`, `status2`=`D`, `status3`=`E`, `status4`=`F`. 한글 글자·그림자 색상 인덱스(2·3, Gen4의 4)는 바꾸지 않았다. 이로써 화상에는 `PAL_STATUS_BRN`의 적색, 독·마비·수면·얼음/동상에도 각각 코드의 원래 상태색이 적용된다.
- 검증: 모든 PNG가 24×48 indexed 형식이고 각 생성 `.4bpp`가 576바이트임을 확인했다. 임시 경로에서 여덟 PNG를 독립 변환해 실제 산출물과 `cmp`로 모두 일치시켰다. 각 시트에서 대상 슬롯 이외의 `C/F` 참조가 0개임을 확인했다. `make hns -j8`로 `pokehns.gba`·`.elf`·`.map` 재링크를 완료했고, ROM SHA-256은 `12759db12bfa1bc70a385967295f73b8ad7a1198f25eb12ff1b5df02f3a5bdb4`다. 빌드 출력 경로는 `build/localization-logs/hns-status-icon-palette-fix-20260918.log`이나, 환경의 실행 래퍼가 표준 출력을 남기지 않아 로그 내용은 비어 있다.
- 게임 화면 확인: 이 환경에 mGBA 실행 파일이 없어 미수행.
- 남은 문제: 코드·변환·ROM 링크 기준 문제 없음. 실제 싱글/더블 배틀에서 기본 UI와 Gen4 UI의 모든 상태색을 확인한다.
- 다음 시작점: 새 `pokehns.gba`에서 독·마비·수면·얼음(기본 UI 동상 포함)·화상을 차례로 걸고, 배틀러 0~3 상태 아이콘의 배경색 및 한글 글자를 점검한다.

### 2026-09-18 — Gen4 화상 아이콘 파란 배경 원인 확인

- 요청/범위: 4세대 배틀 UI에서 `화상` 아이콘의 배경이 빨간색 대신 파랗게 나오는 원인을 조사했다. 코드·그래픽·ROM은 변경하지 않았다.
- 확인: `src/battle_interface.c`의 `UpdateStatusIconInHealthbox()`는 `STATUS1_BURN`에 대해 `PAL_STATUS_BRN`을 선택하고, 배틀러별 동적 상태 색상 슬롯(플레이어 첫 배틀러는 4bpp 팔레트 인덱스 `C`)만 붉은 계열로 교체한다. 따라서 상태 판정은 정상이다.
- 원인: `graphics/battle_interface/gen4/status.4bpp`의 화상 행(타일 12–14)을 원본과 비교하면 인덱스 `C`는 105픽셀에서 20픽셀로 줄었고, 92픽셀이 인덱스 `F`로 바뀌었다. 이 UI의 인덱스 `F`는 고정 파란색이므로, 번역 과정에서 `C`를 유지하지 못한 화상 배경 픽셀이 파란색으로 출력된다.
- 다음 작업: 사용자가 수리를 요청하면 `gen4/status.png`의 화상 배경을 동적 색상 인덱스 `C`로 복구하고, 배틀러별 시트 `status2.png`~`status4.png`도 같은 팔레트 인덱스 규칙을 점검한 뒤 HNS 빌드와 게임 화면으로 확인한다.

### 2026-09-18 — Gen4 메가진화 트리거를 SoulGold 위치로 조정

- 요청/범위: Gen4 전용 메가 트리거 그래픽은 적용됐지만 기존 UI 위치에 남아 아래로 처져 보이는 문제를 SoulGold 코드 기준으로 수정한다. 4세대 UI의 메가진화 트리거에만 적용하고 기존 UI는 보존한다.
- 수정 파일: `src/battle_gimmick.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`. 앞서 추가한 Gen4 그래픽·팔레트와 사용자 PNG/PAL 내용은 변경하지 않았다.
- 출처: [Eemeliri/soulgold `src/battle_gimmick.c`](https://github.com/Eemeliri/soulgold/blob/master/src/battle_gimmick.c), 2026-09-18 확인. SoulGold 싱글 좌표는 `34/36/16/-7`(`xOptimal/xPriority/xSlide/yDiff`), 더블은 `34/36/16/-3`이다.
- 변경과 결정 이유: HNS 기존 좌표 `30/31/15/-11`(싱글), `30/31/15/-4`(더블)는 기존 UI용으로 유지했다. `UseGen4BattleUI()`이고 해당 배틀러의 사용 기믹이 `GIMMICK_MEGA`인 경우에만 SoulGold 좌표 구조체를 반환하는 `GetGimmickTriggerPosition()`을 추가했다. 최초 생성과 콜백이 같은 구조체를 사용해 등장/퇴장 이동, 최종 위치, 우선순위, 체력바 이동 추적이 서로 어긋나지 않는다. Z기술·울트라버스트·다이맥스·테라스탈은 Gen4 UI에서도 기존 위치를 유지한다.
- 검증: `git diff --check -- src/battle_gimmick.c src/data/graphics/gimmicks.h` 통과. `make --jobserver-style=pipe hns -j8` 종료 코드 0; EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,325,684/33,554,432(99.32%). `pokehns.gba` 33,554,432바이트, SHA-256 `5809c9d4f9d04ede99e76c65229ea48ce7fda529d12a2f4a35f832ccfb71bd07`. 로그 `build/localization-logs/hns-gen4-mega-trigger-position-20260918.log`.
- 게임 화면 확인: 이 환경에서는 mGBA를 실행하지 못해 미확인이다.
- 남은 문제: 코드·빌드 기준 문제 없음. 4세대 UI 싱글·더블 화면에서 아이콘 두 프레임 및 등장/퇴장 슬라이드를 실제 확인해야 한다.
- 다음 시작점: 새 `pokehns.gba`에서 4세대 UI로 싱글 및 가능하면 더블 배틀의 메가진화 기술 선택 화면을 띄워 위치를 SoulGold 참조 화면과 비교한다. 기존 UI에서도 위치가 바뀌지 않았는지 확인한다.

### 2026-09-18 — Gen4 배틀 UI 전용 메가진화 트리거 적용

- 요청/범위: 설정에서 4세대 배틀 UI를 선택한 경우에만 사용자가 `graphics/battle_interface/gen4/`에 추가한 SoulGold용 `mega_trigger`를 사용하고, 기존 UI 자산과 다른 기믹은 유지한다.
- 수정 파일: `src/data/graphics/gimmicks.h`, `src/battle_gimmick.c`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`. 사용자 원본 `graphics/battle_interface/gen4/mega_trigger.png`·`.pal`은 내용 수정 없이 참조했으며, 빌드 입력인 `.4bpp`·`.gbapal`도 독립 변환 결과와 일치했다.
- 변경과 결정 이유: 기존 메가 트리거는 `gGimmicksInfo[GIMMICK_MEGA]`의 한 시트·팔레트만 항상 로드했다. Gen4 전용 시트·팔레트를 별도로 정의하고 `CreateGimmickTriggerSprite()`에서 `usableGimmick == GIMMICK_MEGA && UseGen4BattleUI()`일 때만 로드 포인터를 교체했다. 따라서 설정의 기존 `newBattleUI` 값과 정확히 연동되며 기본 UI, Z기술, 울트라버스트, 다이맥스, 테라스탈 경로는 바뀌지 않는다.
- 검증: `git diff --check` 통과. 임시 디렉터리에서 `gbagfx`로 변환한 Gen4 `.4bpp`·`.gbapal`과 저장소 산출물을 `cmp`로 비교해 모두 일치(종료 코드 0)했다. ELF에 기본/Gen4 `sMegaTriggerGfx`·`sMegaTriggerPal`이 모두 포함된 것도 확인했다. `make --jobserver-style=pipe hns -j8` 종료 코드 0; EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,325,572/33,554,432(99.32%). `pokehns.gba` 33,554,432바이트, SHA-256 `9e64ed53f81633f2f7d599926493b3aceb3e8adb08e0d3f7e95aee722efe221b`. 로그 `build/localization-logs/hns-gen4-mega-trigger-20260918.log`.
- 게임 화면 확인: 이 환경에서는 mGBA를 실행하지 못해 미확인이다.
- 남은 문제: 코드·빌드 기준 문제 없음. 실제 화면에서 Gen4 UI의 꺼짐/켜짐 두 프레임이 체력바와 맞는지 확인이 필요하다.
- 다음 시작점: 새 `pokehns.gba`에서 설정을 `배틀 UI: 4세대`로 바꿔 메가진화 가능한 포켓몬의 기술 선택 화면을 확인하고, 기존 UI로도 다시 확인해 각 자산이 선택되는지 비교한다.

### 2026-09-18 — L/R 버튼 전체와 라벨 앞 1픽셀 간격 동시 보존

- 사용자가 직전 수정에서 버튼의 잘림은 없어졌지만 `노력치`·`개체값` 앞의 1픽셀 간격이 사라졌다고 확인했다. 버튼을 오른쪽으로 옮기는 방식은 간격을 소비하므로 폐기하고, 버튼과 한글 라벨은 공통 번역 PNG의 원래 위치로 복원했다.
- 타일 경계를 넘은 버튼 왼쪽 열을 표시하기 위해 미사용 타일 218·234를 전용 합성 타일로 구성했다. 각각 원래 버튼 앞 칸의 7개 열을 복사하고 마지막 열에는 R/L 버튼의 왼쪽 테두리를 넣었다. `graphics/summary_screen/page_skills.bin`과 HNS 사본에서 y=6, x=23의 타일을 239→218, x=18의 타일을 175→234로 바꿨다.
- 정적 렌더로 버튼 왼쪽 테두리, 버튼 오른쪽 1픽셀 간격, L/R 및 `노력치`·`개체값` 글자가 모두 유지됨을 확인했다. 기본 PNG와의 차이는 전용 타일 영역의 26픽셀뿐이다.
- 독립 변환 결과 `.4bpp`, `.gbapal`, `.4bpp.smol`, `page_skills.bin.smolTM`이 빌드 산출물과 모두 일치했다. `make --jobserver-style=pipe hns -j8` 성공. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,452/33,554,432(99.31%). `pokehns.gba` SHA-256 `043c4acabf098c280f4fce87c6b74d309bc202c43ab674244ceb302557c48c05`. 로그 `build/localization-logs/hns-summary-lr-gap-preserved-20260918.log`.
- 실제 mGBA 화면은 이 환경에서 실행할 수 없어 사용자 확인 대기다.

### 2026-09-18 — L/R 버튼을 타일 경계 안으로 복원

- 원인: `개체치`를 `개체값`으로 바꾸며 라벨과 L/R 버튼을 왼쪽으로 옮긴 결과, 버튼 그림 범위가 x=87~99가 됐다. 그러나 스킬 페이지가 사용하는 버튼 타일은 x=88부터여서 x=87의 왼쪽 세로 테두리가 앞 타일에 남고 인게임에서는 표시되지 않았다.
- 수정: `graphics/summary_screen/hns/tiles.png`의 두 버튼 영역(x=87~99, y=104~111 및 112~119)을 각각 x=88~100으로 1픽셀 오른쪽 이동하고 x=87을 배경색으로 정리했다. 변경 104픽셀은 x=87~100, y=104~119에만 존재한다. `노력치`·`개체값` 글자, 타일맵, C 코드는 변경하지 않았다.
- 검증: `page_skills.bin`을 현재 타일 시트로 정적으로 렌더해 두 버튼의 온전한 왼쪽 테두리와 L/R 글자 및 라벨을 확인했다. `make --jobserver-style=pipe hns -j8` 성공. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,436/33,554,432(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `1decc74809f74bb85130ca359f4cbf213386e1ea104613bb8a61a1777a64cc04`. 로그 `build/localization-logs/hns-summary-lr-tile-boundary-fix-20260918.log`.
- 실제 mGBA 화면은 이 환경에서 실행할 수 없어 사용자 확인 대기다. 이전의 x=88 세로선 추가 방식과는 다른 수정이며, 그 실패 ROM SHA `6165a48e…`는 사용하지 않는다.

### 2026-09-18 — L/R 테두리 재발 보고, 이전 실패 후보 재생성 실수 및 기준 상태 복원

- 사용자가 기준 ROM에서 선이 사라지고 왼쪽 잘림이 다시 나타났다고 보고했다. 현재 작업 트리에서 누락 영역을 확인한다며 x=88, y=106–109 및 y=114–117의 8픽셀을 테두리 인덱스 6으로 바꿨으나, 빌드 결과 SHA-256 `6165a48e7a7378611703097310441d8d50c923083fc85750c3d6275714f65b16`가 이미 사용자가 잘못된 선을 보고 거부했던 후보 ROM과 완전히 같았다. 이 수정은 다시 실패로 판정하고 사용하면 안 된다.
- 공통 `graphics/summary_screen/tiles.png`와 HNS 파일이 후보 편집 전 동일 SHA `e37b7aa80f2171d8cc79731b01da7d7437ebfd8457308aa1c2d15b496b33bd4b`임을 확인한 뒤, 그 바이트를 이용해 `graphics/summary_screen/hns/tiles.png`를 해당 상태로 복구했다. 타일맵·C 코드·글자와 버튼의 배치는 수정하지 않았다.
- 기준 상태로 `make --jobserver-style=pipe hns -j8` 성공. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,436/33,554,432(99.31%). 최종 `pokehns.gba` 33,554,432바이트, SHA-256 `9ff4d8a32ce862512dc5e09fe9ffad8b6d66649d04ba846ee43f2d5901409472`. 로그 `build/localization-logs/hns-summary-lr-baseline-restore-20260918.log`.
- 상태: 문제 미해결. 타일맵의 정적 계산과 사용자가 실제 게임에서 본 선 위치가 맞지 않으므로, 같은 8픽셀 변경을 재적용하지 않는다. 다음 작업에서는 기준 잘림 화면과 이전 실패 후보 화면을 동일 배율로 좌표 대조한 후에만 픽셀을 조정한다.

### 2026-09-17 — L/R 왼쪽 테두리 수정 오판 정정 및 잘못된 선 제거

- 사용자가 확인한 대로 이전 `tiles.png` x=88 수정은 L/R 상자 가장자리를 복구하지 못했고 인게임 화면 가장자리에 엉뚱한 선을 만들었다. 타일 시트 픽셀과 화면 좌표를 잘못 대응한 판단이었다. 아래의 “왼쪽 테두리 1픽셀 복구” 기록은 잘못된 결과이므로 무효 처리한다.
- `graphics/summary_screen/hns/tiles.png`를 해당 8픽셀 변경 직전 사용자 편집 상태(SHA-256 `e37b7aa80f2171d8cc79731b01da7d7437ebfd8457308aa1c2d15b496b33bd4b`)로 되돌렸다. 타일맵, C 코드, 글자와 버튼 배치는 이 되돌림에서 변경하지 않았다.
- 복구된 그래픽으로 HNS 재빌드 성공. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,436/33,554,432(99.31%). `pokehns.gba`: 33,554,432바이트, SHA-256 `9ff4d8a32ce862512dc5e09fe9ffad8b6d66649d04ba846ee43f2d5901409472`. 로그 `build/localization-logs/hns-summary-lr-corrective-rebuild-20260917.log`.
- 이 ROM은 잘못 생긴 선을 제거하기 위한 복구본이며 실제 mGBA 화면은 미확인이다. 사용자가 지적한 L/R 상자 왼쪽 1픽셀 자체는 아직 해결되지 않았다. 다음에는 새 ROM의 실제 화면에서 버튼 위치와 BG 타일 좌표를 정확히 대응시킨 뒤 필요한 픽셀만 수정한다.

### 2026-09-17 — 요약 화면 L/R 왼쪽 테두리 1픽셀 복구

- 요청/범위: `노력치`·`개체값` 글자와 L/R 글자 및 상자의 위치는 유지하고, 상자의 왼쪽에 빠진 세로 1픽셀만 복구.
- 수정: `graphics/summary_screen/hns/tiles.png`에서 시트 좌표 x=88, y=106–109 및 y=114–117의 픽셀 8개만 팔레트 인덱스 41에서 테두리색 인덱스 6으로 변경했다. 전후 픽셀 비교로 다른 변화가 없음을 확인했다. 공통 `graphics/summary_screen/tiles.png`, 타일맵, 텍스트 및 C 코드는 수정하지 않았다.
- 검증: 별도 `gbagfx`/`compresSmol` 변환 결과 `.4bpp`(7680바이트), `.4bpp.smol`(1892바이트), `.gbapal`(512바이트)이 빌드 산출물과 각각 바이트 단위로 일치했다. `make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,436/33,554,432(99.31%). `pokehns.gba`: 33,554,432바이트, SHA-256 `6165a48e7a7378611703097310441d8d50c923083fc85750c3d6275714f65b16`. 로그 `build/localization-logs/hns-summary-lr-left-edge-20260917.log`.
- 화면 검증: 이 환경에는 mGBA 실행 파일이 없어 새 ROM의 실제 화면을 확인하지 못했다. 사용자가 새 ROM의 능력치 페이지에서 왼쪽 테두리가 복구됐는지와 글자/위치가 유지됐는지 확인해야 한다. 이전의 잘못된 타일 수정 시도 및 원복 기록은 그 당시 이력이며, 이번 8픽셀 수정이 최신 상태다.

### 2026-09-17 — 요약 화면 L/R 왼쪽 1픽셀 잘림 재조사

- 요청/범위: L/R 안내 상자의 왼쪽 픽셀 열이 계속 잘리는 현상을 인게임 출력 범위/배경 오프셋 문제인지 재확인.
- 확인: `ChangeBgX()`는 BG X를 8비트 소수 고정소수점으로 레지스터에 기록한다. 스킬 페이지 전환은 `PssScrollRight()`에서 `0x2000`을 8회 더해 `0x10000`(256px)을 이동하므로 잔여 1px 오프셋이 남지 않는다. 스킬 페이지 맵의 프레임은 타일 열 10~29, 즉 화면 x=80~239px에 있어 화면 왼쪽 경계 바깥에서 잘리는 배치도 아니다. HNS/공통 `tiles.png`는 현재 SHA-256 `e37b7aa80f2171d8cc79731b01da7d7437ebfd8457308aa1c2d15b496b33bd4b`로 동일하고 `page_skills.bin`도 동일하다.
- 결정: BG 전체를 1px 이동하면 스킬 페이지의 모든 프레임과 고정 BG0 창의 글자가 서로 어긋날 수 있어 변경하지 않았다. 이전 타일 추정 수정에서 글자 잘림 회귀가 있었으므로 정확한 L/R 화면 확대 crop과 해당 map cell을 대응시키기 전에는 픽셀/타일을 수정하지 않는다.
- 변경/검증: 문서만 갱신. 소스·그래픽·ROM 변경 및 빌드는 없다. `git diff --check -- docs/localization/STATUS.md docs/localization/SESSION_LOG.md`로 확인한다.
- 다음 단계: 실제 게임에서 잘리는 L/R 상자만 1:1 또는 nearest-neighbor 확대로 캡처/표시해 map 좌표와 8×8 타일을 특정하고, 확인된 타일만 조정한 뒤 HNS 재빌드 및 인게임에서 글자/테두리를 확인한다.

### 2026-09-17 — 요약 화면 타입 아이콘 간격을 한글 라벨에 맞춤

- 요청/범위: 요약 화면에서 `타입/` 라벨과 타입 아이콘 사이 간격이 기존 HNS 화면보다 넓어 보이는 원인을 찾고 조정.
- 원인: 원래 코드가 영문 `TYPE/` 문자열을 기준으로 첫·둘째·셋째 아이콘을 고정 x=120/160/200에 배치했다. HNS 한글 문자열 `타입/`은 폭이 더 좁지만 고정 좌표는 그대로라 라벨 뒤 빈 공간이 커졌다. 기존 영문 정의는 `git show HEAD:src/strings.c`에서도 확인했다.
- 수정: `src/pokemon_summary_screen.c`의 `SetMonTypeIcons()`에서 실제 타입 라벨 창의 시작 x와 `GetStringWidth(FONT_NORMAL, gText_TypeSlash, 0)`로 첫 아이콘 x를 계산하고 2px 간격을 뒀다. 두 번째·세 번째 아이콘 상대 간격(각 40px), 타입·팔레트 선택은 그대로다. 알의 미스터리 아이콘도 같은 앵커를 쓴다.
- 검증: `git diff --check -- src/pokemon_summary_screen.c src/strings.c include/strings.h` 통과. `make hns -j8` 종료 코드 0; EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,404/33,554,432B(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `c25633060e7514d7fcbaeda578f4a9268905587e6d67e6e9938873735eda6d99`. 로그 `build/localization-logs/hns-summary-type-icon-spacing-20260917.log`.
- 게임 화면 확인: 수정 빌드를 mGBA에서 아직 실행하지 않았다. 스크린샷은 수정 전 간격을 확인하는 근거로 사용했다.
- 남은 문제/다음 시작점: 새 ROM에서 일반 포켓몬의 1·2타입 및 알의 미스터리 타입 아이콘이 `타입/` 뒤 적절한 간격으로 나타나는지 확인한다.

### 2026-09-17 — 요약 화면 `앞으로` 추가 원복

- 요청/범위: `앞으로` 문자열을 추가하기 위해 변경했던 요약 화면 코드를 이전 상태로 복원하고, EXP 창을 원래 48px로 되돌린다.
- 수정: `src/pokemon_summary_screen.c`의 EXP 창을 `.tilemapLeft = 24`, `.width = 6`(48px)로 복원하고 현재/다음 레벨 경험치 값 정렬 폭을 72px에서 42px로 되돌렸다. 다음 레벨 행의 `gText_UntilNextLv` 출력도 제거했다. `include/strings.h`에 남아 있던 같은 문자열의 미사용 선언을 삭제했다.
- 보존: 사용자가 수정한 `src/strings.c`의 `gText_NextLv = "다음 레벨까지"`는 유지했다. 이전 별도 요청에서 추가했던 HP `{JPN}` 간격 처리도 이번 되돌리기 범위가 아니므로 유지했다. 현재 작업 트리에서 `gText_UntilNextLv` 정의는 이미 삭제되어 있었다.
- 검증: `git diff --check -- src/pokemon_summary_screen.c include/strings.h src/strings.c` 통과. `make hns -j8` 종료 코드 0; EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,452/33,554,432B(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `77e27005e2520338ed0dc8e30d0cd8b315035feda0c885ef4d6ee293b913c86c`. 로그 `build/localization-logs/hns-summary-forward-revert-20260917.log`. 일부 다른 코드 경고는 있었지만 오류 없이 컴파일·링크됐다.
- 게임 화면 확인: 새 빌드의 mGBA 확인은 아직 수행하지 않았다.
- 남은 문제/다음 시작점: 새 ROM의 요약 화면에서 `다음 레벨까지` 표시, `앞으로` 제거, 48px EXP 창 안의 숫자 배치를 확인한다.

### 2026-09-17 — 경험사탕 레벨업 문구의 경험치/레벨 혼동 수정

- 요청/범위: 경험사탕 XL을 썼을 때 실제 레벨 64로 상승했는데 메시지에 경험치 30000과 레벨 30000이 함께 출력되는 문제를 조사하고, 다른 경험사탕에도 같은 출력 오류가 있는지 확인·수정.
- 원인: `src/party_menu.c`의 `ItemUseCB_RareCandy()`는 경험치 값을 `gStringVar2`, 사탕 적용 후 최종 레벨을 `gStringVar3`에 저장한다. 그런데 한글 메시지 `gText_PkmnGainedExpAndElevatedToLvVar3`가 두 자리 모두 `{STR_VAR_2}`를 사용해 레벨 대신 경험치를 반복 출력했다.
- 수정: `src/strings.c`에서 레벨 자리 토큰만 `{STR_VAR_2}`에서 `{STR_VAR_3}`으로 수정했다. XP 계산이나 사탕 효과는 변경하지 않았다. XS/S/M/L/XL 모두 해당 공통 레벨업 문자열을 사용하므로 모두 포함되며, 레벨업 없는 경험사탕은 기존 경험치 전용 문자열을 사용한다. 이상한사탕은 별도 레벨 전용 문자열과 변수 경로로 처리되어 이상이 없음을 확인했다.
- 검증: `git diff --check -- src/strings.c` 통과. `make hns -j8` 종료 코드 0. EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,516/33,554,432B(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `f5a8c38d40eb17cacfac5fd1875136bd3c24afbbfcaee1de3efedb82eb922f54`. 로그 `build/localization-logs/hns-exp-candy-output-20260917.log`. 빌드 경고는 있었지만 컴파일·링크가 정상 완료됐다.
- 게임 화면 확인: 새 ROM에서 경험사탕 사용을 mGBA로 실행하지 않았다. XL로 63→64일 때 30000 경험치와 레벨64가 각각 맞게 출력되는지, XS/S/M/L이 레벨업을 일으키는 조건에서도 값이 분리되는지 확인한다.
- 다음 시작점: 위 케이스를 새 `pokehns.gba`에서 확인한다.

### 2026-09-17 — 요약 화면 `앞으로` 위치를 잔여 경험치에 맞춤

- 요청/범위: HNS 녹색 경험치 박스 경계에 맞게 `앞으로`의 위치 조정.
- 원인/수정: `앞으로`를 경험치 창의 고정 x=0에 찍어 남은 경험치가 짧은 숫자일 때 둘 사이 간격이 크게 벌어졌다. `PrintExpPointsNextLevel()`에서 남은 값의 x 좌표를 구한 뒤 `GetStringWidth(FONT_NORMAL, gText_UntilNextLv, 0)`와 2px 여백을 빼서 문구를 배치하도록 했다. 숫자와 문구가 오른쪽 끝 기준 한 묶음으로 표시되며 현재 경험치와 레벨업 경험치 계산은 건드리지 않았다.
- 수정 파일: `src/pokemon_summary_screen.c`.
- 검증: `git diff --check -- src/pokemon_summary_screen.c` 통과. `make hns -j8` 종료 코드 0; EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,516/33,554,432B(99.31%). 새 `pokehns.gba` 33,554,432바이트, SHA-256 `68eb08159e08f92e9889532c481a87275c971b749c9a71413f0790710cd2e0f7`. 로그 `build/localization-logs/hns-summary-forward-position-20260917.log`. 미사용 함수 경고 1건 외 오류 없음.
- 게임 화면 확인: 새 ROM을 mGBA에서 실행해 보지는 않았다. 인게임에서 `앞으로`와 잔여 EXP 사이 간격, HNS 녹색 박스 오른쪽 여백을 확인한다.
- 다음 시작점: 요약 능력 페이지에서 새 문구 위치 확인.

### 2026-09-17 — 요약 화면 경험치 숫자 잘림 수정

- 요청/범위: 요약 화면에 현재 경험치 및 다음 레벨까지 남은 경험치가 보이지 않고 `앞으로`만 보이는 현상 수정.
- 원인: `PSS_DATA_WINDOW_EXP`의 실제 폭은 6타일(48px)인데 값은 72px 기준 오른쪽 정렬되어 대부분 창 밖으로 잘렸다. pokeemerald-kr의 같은 창은 10타일이다.
- 수정 파일: `src/pokemon_summary_screen.c`의 EXP 데이터 창을 `tilemapLeft=20`, `width=10`(80px)으로 변경했다. 값의 정렬 폭(+기존 2px 여백), `앞으로` 출력, 50레벨 제한 계산은 그대로 뒀다.
- 검증: `git diff --check -- src/pokemon_summary_screen.c` 통과. `make hns -j8` 종료 코드 0, ROM 링크 완료. EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,500/33,554,432B(99.31%); `pokehns.gba` 33,554,432바이트. 로그 `build/localization-logs/hns-summary-exp-values-visibility-20260917.log`. 남은 경고는 `CB2_PssChangePokemonNickname` 미사용 1건이다.
- 게임 화면 확인: 아직 mGBA에서 새 ROM을 실행하지 않았다. EXP 숫자 두 행과 `앞으로` 다음 잔여량이 표시되는지 확인한다.
- 다음 시작점: 요약 능력치 페이지에서 새 ROM의 두 숫자 표시와 오른쪽 가장자리 잘림을 검증한다.

### 2026-09-17 — HNS 요약 화면 타일 시트 번역 반영

- 요청/범위: 사용자가 수정한 HNS 전용 `graphics/summary_screen/hns/tiles.png`를 빌드에 반영하고 결과 확인.
- 수정 파일: 원본 PNG는 사용자의 번역을 보존했다(128×120, indexed PNG, 3007→2660바이트). 빌드 산출물 `tiles.4bpp`, `tiles.gbapal`, `tiles.4bpp.smol`은 재생성됐다.
- 검증: `git diff --check -- graphics/summary_screen/hns/tiles.png docs/localization/STATUS.md docs/localization/SESSION_LOG.md` 통과. `make hns -j8` 종료 코드 0, HNS 그래픽 객체 컴파일 및 ROM 링크 성공. EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,500/33,554,432B(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `82d7e633616de2613ecdce0e053175c5b7795aa0a57b7995ccc3ccd8ab83c3f7`. 로그 `build/localization-logs/hns-summary-screen-tiles-ko-20260917.log`.
- 화면 확인: 소스 PNG의 한글 타일은 육안 확인했다. mGBA에서 새 ROM의 요약 화면은 아직 실행하지 않았다.
- 남은 문제/다음 시작점: 게임에서 제목·라벨의 타일 배치와 한글 가독성/잘림을 확인한다.

### 2026-09-17 — 요약 화면 타일 시트 두 파일 비교

- 요청/범위: `graphics/summary_screen/tiles.png`와 `iv_ev_tiles.png`의 차이 및 HNS 빌드에서 사용 여부 확인.
- 확인 결과: `tiles.png`는 일반 요약 화면 타일 시트이며, HNS 빌드는 `graphics/summary_screen/hns/tiles.png`를 선택하고 비-HNS 빌드만 루트 `tiles.png`를 사용한다. `iv_ev_tiles.png`는 과거 IV/EV 페이지에서 `STATS` 타일을 `IVs`/`EVs`로 바꿀 별도 타일셋으로 추가됐지만, 현재 소스에는 연결 참조와 `P_SUMMARY_SCREEN_IV_EV_TILESET` 설정이 없어 사용되지 않는다.
- IV/EV 수치와의 구분: 현재 `P_SUMMARY_SCREEN_IV_EV_VALUES TRUE`는 요약 화면의 코드가 IV 등급 문자 대신 실제 수치를 출력하게 한다. 이 설정은 `iv_ev_tiles.png`의 로드 여부와 무관하다.
- 근거/검증: 현재 `src/graphics.c`, `src/pokemon_summary_screen.c`, `include/config/summary_screen.h` 및 전체 소스 참조 검색을 대조했다. `iv_ev_tiles.png`와 `tiles.png`는 모두 128×120, 8-bit indexed PNG다. 확장 측 파일 추가 커밋 `52666fb545`의 원래 설정 주석도 확인했다.
- 변경/빌드: 설명을 위해 STATUS/SESSION_LOG만 갱신했으며 코드·그래픽·ROM 변경 및 빌드는 없다.
- 다음 시작점: 이 파일을 실제 화면에 반영하려면 HNS 전용 `hns/tiles.png`와 타일맵/로딩 코드 연결을 별도 검토한다.

### 2026-09-17 — 요약 화면 HP 및 다음 레벨 경험치 표기

- 요청/범위: pokeemerald-kr 상태 화면처럼 HP 글자 간격을 두고 다음 레벨 경험치 옆에 `앞으로`를 표시.
- 수정: `src/pokemon_summary_screen.c`에서 `PrintPageNamesAndStats()`가 `{JPN}`+`HP` 버퍼를 출력하게 해 H/P 사이 간격을 적용했다. `PrintExpPointsNextLevel()`은 다음 레벨 행 왼쪽에 `gText_UntilNextLv`를 출력하고, 경험치 값 두 행의 오른쪽 정렬 기준을 72픽셀로 조정했다. 50레벨 제한 관련 기존 계산은 보존했다. `src/strings.c`에 `gText_UntilNextLv = "앞으로"` 정의를 추가하고 `include/strings.h` 선언을 사용했다.
- 기준 대조: `../pokeemerald-kr/src/pokemon_summary_screen.c`의 HP `{JPN}` 접두 구성과 `gText_UntilNextLv` 출력 순서를 참고하고 현재 HNS의 폰트·창 좌표 체계를 유지했다.
- 검증: 변경 대상 `git diff --check` 통과. `make hns -j8` 종료 코드 0; EWRAM 249,012B, IWRAM 25,704B, ROM 33,324,580/33,554,432B(99.31%), ROM 파일 33,554,432B. 로그 `build/localization-logs/hns-summary-screen-hp-exp-spacing-20260917.log`.
- 게임 화면 확인: 미수행. 생성된 `pokehns.gba`에서 능력 페이지 HP 간격, `앞으로`와 경험치 숫자 간격·정렬을 확인한다.
- 남은 문제/다음 시작점: 런타임 표시만 확인하면 된다.

### 2026-09-17 — HNS 기본 플레이에서 동상 상태 사용 여부

- 요청/범위: 현재 HNS 빌드에서 Frostbite가 일반 플레이 중 실제 부여될 수 있는지, 관련 설정 메뉴가 없어도 가능한 경로가 있는지 확인.
- 확인 결과: `include/config/battle.h`의 `B_USE_FROSTBITE`는 `FALSE`; `MOVE_EFFECT_FREEZE_OR_FROSTBITE`는 이 경우 `MOVE_EFFECT_FREEZE`로 치환된다. 일반 기술 데이터에 `MOVE_EFFECT_FROSTBITE` 직접 지정은 없고, 일반 맵 스크립트의 동상 부여도 검색되지 않아 통상 플레이 경로에서는 동상이 발생하지 않는다.
- 예외: `include/config/debug.h`에서 `DEBUG_OVERWORLD_MENU TRUE`, 기본 키는 R+START다. 디버그 메뉴의 `Inflict Status1`은 `data/scripts/debug.inc`에서 Frostbite 선택 시 개별 또는 파티 전체에 `STATUS1_FROSTBITE`를 직접 지정하므로 강제 부여가 가능하다. 일반 설정 메뉴가 아닌 디버그 경로다.
- 수정/검증: 파일과 호출부 검색만 수행했고 코드·ROM 변경 및 빌드는 없다. 결론은 `B_USE_FROSTBITE` 매크로 치환, 일반 기술 효과 참조, debug status script를 대조했다.
- 남은 점: Gen4 UI에서 디버그로 동상을 부여하면 `gen4/status*.png`의 FRB 위치에 중복 BRN 그림이 표시될 수 있다는 기존 확인과 일치한다.

### 2026-09-17 — Gen4 UI Frostbite 아이콘 조사

- 요청/범위: 기본/HNS 상태 아이콘 시트와 Gen4 상태 아이콘 시트에서 마지막 항목이 `FRB`와 `BRN`으로 다른 이유 확인.
- 확인 결과: `hns/status.png`~`status4.png`의 여섯 상태 아이콘은 PSN, PRZ, SLP, FRZ, BRN, FRB 순이고, `gen4/status.png`~`status4.png`는 마지막 칸이 BRN 중복이다. 파일들은 24×48이며 같은 여섯 상태 칸을 각 배틀러 그래픽 슬롯에 제공한다. Gen4 UI 자산은 2026-05-09 `88cd5dc06e`에서 별도 구현으로 추가됐다.
- 코드 경로: `UpdateStatusIconInHealthbox()`는 `STATUS1_FROSTBITE` 때 `HEALTHBOX_GFX_STATUS_FRB_BATTLER0`을 요청하고 Gen4 여부에 관계없이 같은 인덱스를 쓴다. 그 인덱스의 그림이 HNS/Gen3에는 FRB지만 Gen4에는 BRN이다. 따라서 Frostbite가 적용되고 Gen4 UI가 선택되면 BRN 그림으로 잘못 표시될 수 있다. 현재 `B_USE_FROSTBITE` 기본값은 `FALSE`다.
- 수정/검증: 조사만 했으며 파일·ROM 변경과 빌드는 없다. Gen4의 Frostbite 지원을 완성하려면 `gen4/status*.png` 네 파일의 마지막 아이콘과 4bpp 산출물을 갱신해야 한다.
- 다음 시작점: 사용자가 Gen4 UI와 Frostbite 동시 지원을 원하면 Gen4 UI 레이아웃/팔레트에 맞춘 FRB 타일을 준비하고 네 파일을 변환한 뒤 HNS 빌드 및 런타임에서 확인한다.

### 2026-09-17 — 공식 HNS Release-v2.0.6 업데이트

- 요청/범위: 현재 2.0.5 작업 트리의 한글 패치, HNS 전용 파일, pokeemerald-expansion 1.17.0 선별 이식 및 이후 사용자 변경을 유지하면서 공식 HNS 2.0.6으로 업데이트했다.
- 기준/백업: `git fetch origin --tags`로 `Release-v2.0.6`(`167aa6d537b109bb229c231ddce4616974c4da71`)을 가져와 `Release-v2.0.5`(`1f42b74dff0e9fe942419845d040663dd829a973`)와 직접 대조했다. 변경은 10개 경로이며 작업 전 파일은 `build/localization-backups/pre-hns-206-20260917.tar.gz`에 저장했다.
- 수정 파일: `data/scripts/debug.inc`, `src/battle_anim_ice.c`, `src/pokemon.c`, `src/script_pokemon_util.c`, `graphics/battle_environment/{cave_water_modern,long_grass_modern,pond_water_modern,sand_modern,tall_grass_modern}/map.bin`, `graphics/title_screen/hns/press_start.png` 및 빌드가 재생성한 대응 그래픽 산출물.
- 변경과 결정 이유: 현재 트리에 미커밋 변경이 800개 이상 누적되어 일반 merge/파일 전체 교체를 사용하지 않았다. 2.0.5와 같던 여섯 바이너리는 공식 2.0.6 내용으로 교체하고, 기존 변경과 겹친 네 텍스트 파일에는 공식 델타만 수동 통합했다. 디버그 테스트 진입점, 아이스볼 단계 인덱스, 고정 포켓몬 및 이로치 이벤트 포켓몬의 Synchronize/Cute Charm 반영이 들어갔다.
- 보존 확인: `src/pokemon.c`의 한글 성격 활용형, `src/string_util.c` 조사 코드, `B_MOVE_DESCRIPTION_BUTTON L_BUTTON`, `P_MODIFIED_MEGA_CRIES FALSE`/`CRY_MODE_HIGH_PITCH`가 남아 있음을 확인했다. 타이틀 PNG SHA-256 `d9e86934...399491`은 공식 2.0.6과 일치하고, 배틀 배경 5개도 태그와 바이트가 일치한다. PNG의 남은 Git 차이는 Windows 마운트의 실행 권한 표시다.
- 검증: 대상 소스 `git diff --check` 통과. `make hns -j8` 종료 코드 0; EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,484/33,554,432B(99.31%), 결과 ROM 33,554,432B. 로그 `build/localization-logs/hns-206-update-20260917.log`, ROM SHA-256 `520eb643...b5d86`.
- 게임 화면 확인: mGBA 실행 환경이 없어 미수행. 타이틀과 현대식 배틀 배경 5종, 아이스볼 연속 사용 애니메이션, 선두 싱크로나이즈/헤롱헤롱바디 상태에서 고정 및 이로치 이벤트 포켓몬의 성격·성별을 확인한다.
- 남은 문제/다음 시작점: 코드·빌드 검증은 완료됐다. 실제 게임 검증에서 이상이 있으면 위 재현 항목과 `Release-v2.0.6`의 네 커밋을 기준으로 조사한다.

### 2026-09-17 — 포켓블록 화면 성격 표기 접미어 추가

- 요청/범위: 포켓블록을 먹일 포켓몬 선택 화면에서 성격명이 `노력하는 성격`처럼 출력되도록 요청받았다.
- 수정: `src/use_pokeblock.c`에서 `sText_NatureSlash` 값을 `성격`으로 설정하고, `UpdateMonInfoText()`가 `gNaturesInfo[nature].name` + 공백 + 접미어 순서로 문자열을 만든다. 사용자가 활용형으로 변경한 `gNaturesInfo` 명칭은 건드리지 않았다.
- 검증: `git diff --check -- src/use_pokeblock.c` 통과, `make hns -j8` 종료 코드 0. EWRAM 249,012B, IWRAM 25,704B, ROM 33,324,724/33,554,432B(99.32%), `pokehns.gba` 33,554,432B. 로그 `build/localization-logs/hns-pokeblock-nature-text-20260917.log`.
- 게임 화면 확인: mGBA 실행이 불가능해 미수행. 새 ROM의 포켓블록 선택 화면에서 `노력하는 성격`과 긴 성격 문구의 잘림 여부를 확인한다.

### 2026-09-17 — 포켓몬 성격 공식 한국어 명칭 반영

- `src/pokemon.c`의 `gNaturesInfo` 25개 `.name`을 공식 한국어 명칭으로 교체했다: 노력, 외로움, 용감, 고집, 개구쟁이, 대담, 온순, 무사태평, 장난꾸러기, 촐랑, 겁쟁이, 성급, 성실, 명랑, 천진난만, 조심, 의젓, 냉정, 수줍음, 덜렁, 차분, 얌전, 건방, 신중, 변덕. 성격 ID와 능력치·배틀 팰리스·애니메이션 관련 값은 유지했다.
- 같은 이름 필드는 포켓몬 요약 화면의 트레이너 메모와 민트로 바뀐 능력치 성격, 포켓블록 먹이기 메뉴의 `NATURE/이름`, 디버그 메뉴의 포켓몬 생성 성격 선택에도 사용된다. 사파리 배틀 정보용 포매터에도 참조는 있지만, 현재 호출 함수가 아군만 허용하고 사파리의 아군 표시는 건너뛰어 그 상대 전용 호출 지점은 도달 불가다. 도감 진화 조건의 `IF_NATURE` 분기에도 이름 삽입 코드는 있지만 현재 종 데이터에는 해당 조건이 없다.
- 포켓블록 화면에서는 처음 선택된 포켓몬을 표시할 때와 커서 이동 뒤 `UpdateMonInfoText()`를 호출하며, `WIN_NATURE`에 `sText_NatureSlash` + 성격명을 출력한다. 접두어는 별도 `NATURE/` 문자열이므로 현재 완전 한글 표기는 아니며, `GetNature()` 기준이라 민트 성격은 이 줄에 반영되지 않는다. 취소 선택에서는 해당 창을 비운다.
- 배틀프런티어 라운지의 성격 소녀는 선택된 포켓몬의 성격에 맞는 고정 메시지를 보여줄 뿐 성격명 필드는 출력하지 않는다. 따라서 해당 맵 대사는 이번 `.name` 변경의 영향 대상이 아니다.
- 성격 이름 25개와 영문 잔존 0건을 확인하고 `git diff --check -- src/pokemon.c`를 통과했다. `make hns -j8` 성공, EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,468B(99.31%); 결과 ROM은 33,554,432B다. 로그: `build/localization-logs/hns-natures-ko-20260917.log`.
- 첫 빌드 링크는 선행 중단 빌드의 0바이트 `build/hns/src/pokemon.o` 때문에 실패했다. 이 생성 오브젝트만 제거해 재컴파일했고 재빌드는 성공했다. mGBA 실행 파일이 없어 게임 화면 검증은 미수행이다.

### 2026-09-17 — 타입 아이콘 PNG 4bpp 재변환

- `graphics/types/`에서 수정된 타입 아이콘 PNG 24개를 확인했다. 변환 범위를 빠뜨리지 않도록 `mystery.png`·`none.png`를 포함한 개별 타입/콘테스트 아이콘 26개를 `tools/gbagfx/gbagfx`로 `.4bpp`에 재생성했다. `battle_icons1/2.png`와 `move_types` 시트는 수정되지 않아 기존 `.4bpp`·압축 산출물을 보존했다.
- 개별 아이콘 입력은 32×16 인덱스 컬러 PNG이며 `file`로 4-bit/8-bit colormap 형식을 확인했다. 26개 산출물은 각각 256바이트이고, 임시 경로에 같은 명령으로 재변환한 결과와 실제 파일을 `cmp`해 전부 일치했다. 함께 확인한 `battle_icons1/2.png`도 기존 각 640바이트 `.4bpp`와 독립 변환 결과가 일치했다.
- `make hns -j8` 성공(로그 `build/localization-logs/hns-type-icons-20260917.log`). GNU make의 FIFO 작업 큐가 stale 상태여서 `/tmp/GMfifo3`·`GMfifo4`를 정리한 뒤 `--jobserver-style=pipe`를 명시해 빌드했다. 링크 메모리는 EWRAM 249,012B(94.99%), IWRAM 25,704B(78.44%), ROM 33,324,420B(99.31%)이다.
- `src/graphics.c`의 런타임 참조는 배틀 아이콘의 `battle_icons1/2.4bpp.smol`, 기술·요약 화면 타입 라벨의 `move_types.4bpp.smol` 시트다. 사용자가 제공한 최신 mGBA 캡처에서 요약 화면 `불꽃`·`비행` 라벨 출력이 확인되어 현재 ROM의 압축 시트에도 번역이 반영된 상태임을 정정 기록했다. 향후 개별 PNG 수정 후 화면이 갱신되지 않을 경우에만 시트를 재생성한다.
- 로컬에는 mGBA 실행 파일이 없어 캡처 외의 배틀·기술 선택 화면은 직접 재현하지 못했다. 새 ROM에서 한글 픽셀, 색상 인덱스, 타일 경계와 팔레트를 추가 확인한다.

### 2026-09-17 — 파티 메뉴 `MENU_READ` 출력 조건 확인

- `MENU_READ`는 포켓몬이 지닌 메일을 읽는 선택지다. 필드 파티 메뉴에서 선택한 포켓몬의 `MON_DATA_HELD_ITEM`이 `ItemIsMail()`이면 `MENU_MAIL`이 추가되고, `MAIL` 하위 메뉴의 `ACTIONS_MAIL` 배열이 `READ / TAKE / CANCEL`을 출력한다.
- `READ` 선택 시 `CursorCb_Read()`가 `CB2_ReadHeldMail()`과 `ReadMail()`을 호출해 메일 화면으로 전환한다. 메일을 지니지 않은 포켓몬 또는 전투/특수 파티 메뉴에서는 해당 항목이 생성되지 않는다.

### 2026-09-17 — 파티 메뉴 기술·폼 변경 항목 출력 조건 확인

- 필드 파티 메뉴의 `LEARN MOVES`는 `P_PARTY_MOVE_RELEARNER`가 활성화되고 포켓몬에게 복습 가능한 기술이 하나라도 있을 때 출력된다. 하위 메뉴의 네 항목은 레벨업·알·기술머신·기술 가르침 분류별로 미습득 기술이 있을 때만 추가되며, 선택 시 해당 `gMoveRelearnerState`로 기술 복습 화면을 연다.
- `Light bulb`·`Microwave oven`·`Washing machine`·`Refrigerator`·`Electric fan`·`Lawn mower`는 로토무카탈로그 사용 뒤의 로토무 폼 선택지다. `Change form`·`Change Ability`는 지가르데큐브 사용 뒤의 다중 폼 변경 선택지다.
- `{PKMN} FOLLOWER`는 필드에서 첫 생존·비알 포켓몬에게만 추가되고, `CursorCb_PkmnFollower()`가 `followerEnable` 설정을 켜고 끈다.

#### `LEARN MOVES` 상세 흐름

- 필드 파티에서 예를 들어 현재 레벨의 레벨업 기술을 잊은 리자몽을 선택하면, `P_PARTY_MOVE_RELEARNER`와 `CanBoxMonRelearnAnyMove()` 조건을 만족해 `LEARN MOVES`가 추가된다. 네 분류 중 하나만 가능해도 이 항목은 표시된다.
- `CursorCb_LearnMovesSubMenu()` 이후 `SetPartyMonLearnMoveSelectionActions()`가 분류별 가능 여부를 다시 검사한다. 레벨업·기술머신만 가능하면 `LEVEL MOVES / TM MOVES / CANCEL`처럼 일부 항목만 표시되고, 분류 선택 뒤 해당 `gMoveRelearnerState`로 복습 화면이 시작된다.

### 2026-09-16 — 20:34 KST 이후 HP 퍼센트 옵션 추가분 롤백 및 move info 재검증

- 사용자가 지정한 20:34 KST 요청 직전 상태로 범위를 한정해 `hpPercentageDisplay` 저장 비트, 배틀 설정 `퍼센트 표시` 메뉴와 두 설명, 저장/로드·새 게임·오박사 전달, 저장값 기반 상대 HP 분기를 제거했다. 20:34 이전부터 있던 `B_HP_PERCENTAGE_DISPLAY` 상수 기반 코드와 다른 HNS 변경은 보존했다.
- `move_info_window_l.png`·`move_info_window_r.png`를 `tools/gbagfx/gbagfx`로 각각 4bpp 변환하고, 빌드 후 독립 변환 결과와 바이트 단위로 대조했다. L 결과 SHA-256은 `75855e5511e28d9f22cf867c786faa40c0c67599e0bac2814bb046472a329e47`, R 결과는 `2129d2f02056f1fb5ecff5660fee9f2970b471279baaff6060121180e41d20e7`이다.
- `make hns -j8` 성공(로그 `build/localization-logs/hns-rollback-move-info-20260916.log`), 롤백 대상 파일(기존의 별도 `oak_speech_hns.c` 변경 제외)의 `git diff --check` 및 옵션 추가 식별자 잔존 검색 통과. mGBA가 없어 실제 화면 검증은 미수행이다.

### 2026-09-16 — HP 퍼센트 화면의 회색 점선 진단 정정

- 사용자가 OFF 화면에서는 회색 점선이 출력되지 않는다고 지적해 이전 진단을 재검토했다.
- OFF 캡처에서 HP 박스 아래 `EXP` 글자 오른쪽의 회색 점선은 HNS `expbar.png`의 미충전 EXP 바 타일이며, `MoveBattleBarGraphically()`의 `EXP_BAR` 경로가 그린다. HP 바와 구분해야 한다.
- HP 바 옆의 선이 정말 ON에서만 추가로 나타나는 것이라면, 현재 `IsHpPercentageDisplayEnabled()` 분기는 상대 체력박스에만 적용되고 아군 출력 코드는 변경하지 않는다. 따라서 옵션의 정상 출력이 아니라 스프라이트/VRAM 잔상 또는 위치 오인 여부를 확대 캡처로 추가 확인해야 한다.
- 이전 세션 기록의 “아군 PNG에 항상 포함된 점선” 단정은 정정한다. 코드·그래픽 수정은 하지 않았다.

### 2026-09-16 — 상대 HP 퍼센트 표시 화면 아티팩트 원인 확인

- 사용자 mGBA 캡처에서 퍼센트 표시 ON 시 상대 체력박스 아래 흰 사각형과 박스 밖 퍼센트가 보이고, 아군 HP 바 위에 회색 점선이 보이는 현상을 확인 요청받았다.
- 소스 대조 결과, `PrintHpPercentageOnHealthbox()`는 HNS 상대 싱글의 기존 64×32 OAM 두 장에 `FillSpriteRectColor(32, 24, 24, 8, HEALTHBOX_BG_INDEX)`와 y=21 텍스트를 적용한다. 퍼센트 아래 프레임을 제공하는 128×64 확장 자산/OAM 전환이 빠져 투명 영역이 흰 블록으로 드러나는 구조적 문제다. 공식 1.17.0의 `healthbox_singles_opponent_large`·64×64 OAM·Y=22 조합이 이 경로의 전제다.
- 아군 점선은 `graphics/battle_interface/hns/healthbox_singles_player.png`에 원래 포함된 프레임 장식이며, 퍼센트 코드는 상대 분기에만 실행되므로 옵션과 인과관계가 없다. 아군 숫자 `18/20`도 기존 `PrintHpOnHealthbox()` 경로의 증거다.
- 코드·그래픽 수정은 하지 않았다. 사용자 캡처를 런타임 증거로 기록하고 소스/PNG를 정적으로 대조했다. 로컬에는 mGBA 실행 파일이 없어 추가 재현은 불가했다. 후속은 HNS 확장 자산 방식과 기존 박스 내 클리핑 방식 중 하나를 정해 수정하고 `make hns -j8` 및 mGBA에서 재확인하는 것이다.

### 2026-09-16 — 배틀 설정 상대 HP 퍼센트 표시 토글 (20:34 KST 이후 작업, 현재 롤백됨)

- 요청/범위: 1.17.0에서 가져온 `B_HP_PERCENTAGE_DISPLAY` 상대 HP 퍼센트 렌더링을 배틀 설정에서 ON/OFF할 수 있게 하고, `도망가기 프롬프트` 바로 아래에 `퍼센트 표시`와 지정 설명을 배치했다.
- 구현: `include/global.h`의 `ChallengeSettings` 여유 비트에 `hpPercentageDisplay`를 추가했다. `src/option_menu.c`에서 항목·설명·선택값을 등록하고 저장/로드하며, ON=0/OFF=1인 기존 메뉴 선택 관례와 직접 boolean 저장값을 명시적으로 변환한다. `src/new_game.c`는 `B_HP_PERCENTAGE_DISPLAY`를 새 게임 기본값으로 사용하고, `src/oak_speech_hns.c`는 새 게임 전 옵션 보존 경로에 필드를 포함한다.
- 배틀 반영: `src/battle_interface.c`에 런타임 검사 함수를 추가하고 상대 싱글/더블 HP 갱신 경로에 연결했다. 상대 체력박스 초기 갱신도 퍼센트 표시 ON일 때 실행되며, OFF에서는 기존 막대/HP 숫자 동작을 유지한다. `include/config/battle.h`의 매크로 주석은 인게임 옵션의 기본값임을 명시했다.
- 저장 호환성: 새 필드는 `ChallengeSettings`의 기존 비트 여유분을 사용해 구조 크기를 32바이트로 유지했다. 기존 저장 데이터의 해당 미사용 비트(0)는 직접 boolean 기준 OFF로 해석된다.
- 검증: `make hns -j8` 종료 코드 0, EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,325,188/33,554,432(99.32%), `pokehns.gba` 33,554,432바이트. 로그 `build/localization-logs/hns-hp-percentage-option-20260916-r3.log`.
- 게임 화면 확인: mGBA가 없어 실제 옵션 메뉴 렌더링, 세이브 재로드, 싱글/더블 상대 체력박스의 퍼센트 가독성·위치는 미확인이다.

### 2026-09-16 — 설원동굴·신도마을 표기 반영 및 재빌드

- 요청/범위: 사용자가 수정한 `MAPSEC_SNOWSWEPT_CAVERN`=`설원동굴`, `MAPSEC_NEW_SINJOH`=`신도마을`을 확인하고 런타임 경로에 반영했다.
- 수정: `src/region_map.c`의 `sRegionMapEntries_Johto`에서 같은 두 이름을 갱신했다. `MAPSEC_SINJOH`=`신도`, `MAPSEC_SINJOH_RUINS`=`신도유적`은 유지했다.
- 검증: `make hns -j8` 종료 코드 0, JSON·C 표·생성 `region_map_entries.h`의 해당 문자열 일치, JSON 파싱·ASCII 검사·`git diff --check` 통과. EWRAM 249,012 bytes, IWRAM 25,704 bytes, ROM 33,324,516/33,554,432 bytes(99.31%); 로그 `build/localization-logs/hns-region-name-sinjoh-ko-20260916-r5.log`.
- 게임 화면 확인: mGBA 실행 파일 부재로 실제 팝업은 미확인.

### 2026-09-16 — New Sinjoh 명칭 근거 조사

- 요청/범위: 인게임 텍스트에 `New Sinjoh`라는 명칭의 유래나 설명이 있는지 조사했다.
- 확인 결과: `NewSinjoh_Text_Welcome_Sign`은 `NEW SINJOH`만 표시하고, NPC 대사는 공동체·관광객·새로 온 사람들과 Sinjoh의 균형을 언급할 뿐 명칭의 유래를 설명하지 않는다. `SinjohRuins_Text_Sign`은 `SINJOH RUINS`를 표시한다.
- 검증: `data/maps/NewSinjoh_hns/scripts.inc`, `data/maps/SinjohRuins_hns/scripts.inc`, Mt. Silver의 Sinjoh 해금 대사와 도움말을 검색했다. 코드·데이터·ROM은 수정하지 않았다.

### 2026-09-16 — Sinjoh 지역 ID 차이 확인

- 요청/범위: `MAPSEC_SINJOH`와 `MAPSEC_NEW_SINJOH`의 실제 맵 역할과 차이를 확인했다.
- 확인 결과: `MAPSEC_SINJOH`는 현재 JSON에만 있고 실제 `map.json`의 `region_map_section`으로 사용되지 않는 일반/예비 지역 슬롯이다. `MAPSEC_NEW_SINJOH`는 `MAP_NEW_SINJOH_HNS`와 부속 맵을 대표하는 설원 마을이며 49·50번 도로 및 신도유적 방면으로 연결된다.
- 검증: `data/maps`의 지역 섹션·연결·워프, `src/map_name_popup.c`의 테마 배열, `src/region_map.c`의 방문/비행 처리와 `rg` 결과를 대조했다. 코드·데이터·ROM은 수정하지 않았다.

### 2026-09-16 — HNS 전용 지역 목록 확인

- 요청/범위: `region_map_sections.json`에서 HNS에만 존재하는 지역을 확인했다.
- 확인 결과: `hns_map_sections` ID와 `map_sections` ID의 차집합은 62개이며, 조토 마을 10개·26~48번 도로 23개·조토/HNS 시설·던전 29개다. 이름 문자열 기준으로는 `신도`가 두 ID에 사용되어 61종이다.
- 주의: `로켓단아지트`와 `챔피언로드`도 HNS 전용 ID가 별도로 있지만 다른 지역 ID에 같은 이름이 있으며, `MAPSEC_SNOWSWEPT_CAVERN`은 현재 JSON `설원동굴`과 `src/region_map.c` `설원 동굴` 사이에 띄어쓰기 차이가 있다.
- 검증: JSON을 파싱하고 두 배열의 ID 차집합을 정적으로 계산했다. 코드·데이터·ROM은 추가 수정하지 않았다.

### 2026-09-16 — `region_map_sections.json` 지역명 전체 한글화

- 요청/범위: 지역명 팝업에 사용되는 `src/data/region_map/region_map_sections.json`의 두 배열을 공식 한국어 지명으로 번역했다.
- 변경: `map_sections` 219개와 `hns_map_sections` 124개에 있는 `name` 342개를 모두 갱신했고, 이름이 없는 `MAPSEC_DYNAMIC`은 유지했다. 호연·관동·칠성제도는 기존 프로젝트 한국어 지역명, 조토는 한국어 골드 지역명, 알로라는 공식 섬·지역 명칭을 적용했다. 하트골드·소울실버의 공식 `신도`·`신도유적`·`낭떠러지동굴`·`빛남의 등대` 표기도 반영했으며, 설원 동굴·매몰탑·49/50번 도로 등 HNS 고유 지역은 공식 대응명이 없어 자연스러운 한글 표기로 정했다.
- 런타임 대응: `FLAG_VISITED_KANTO`가 켜졌을 때 선택되는 `src/region_map.c:157-277`의 `sRegionMapEntries_Johto` 119개 문자열도 JSON과 같은 한글명으로 변경했다. 좌표·크기·ID·제어 토큰은 변경하지 않았다.
- 생성/검증: `make hns -j8` 최종 재빌드로 `src/data/region_map/region_map_entries.h`를 재생성하고 링크까지 성공했다. EWRAM 249,012 bytes, IWRAM 25,704 bytes, ROM 33,324,516/33,554,432 bytes(99.31%); 최종 로그 `build/localization-logs/hns-map-names-ko-20260916-r3.log`. JSON 파싱, 허용된 `{AQUA}` 토큰을 제외한 ASCII 잔존 확인, `git diff --check`도 통과했다.
- 미검증: mGBA 실행 파일 부재로 실제 맵 팝업 화면의 중앙 정렬·긴 명칭 잘림과 조토/관동 플래그 전환은 정적으로만 확인했다.

### 2026-09-16 — 오버월드 마을·도로명 팝업 번역 경로 조사

- 요청/범위: 첨부 화면처럼 마을·도로 진입 시 좌측 상단에 나타나는 지역명 창의 번역 방법 확인.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다. 코드·맵 데이터·그래픽은 수정하지 않았다.
- 확인 결과: `src/map_name_popup.c:556-775`의 `ShowMapNamePopup()`/`ShowMapNamePopUpWindow()`가 `GetMapName()` 결과를 `FONT_NARROW`로 출력한다. 일반 HNS 지역명은 `src/data/region_map/region_map_sections.json`의 `hns_map_sections`에서 자동 생성되는 `src/data/region_map/region_map_entries.h`에 들어가며, `src/region_map.c:157-277`의 `sRegionMapEntries_Johto`가 별도 런타임 테이블로 사용된다. 두 테이블의 `name` 문자열을 모두 맞춰야 진행도 플래그에 따라 영어로 되돌아가지 않는다.
- 표시 조건/제약: 맵 헤더의 `show_map_name=TRUE`, `FLAG_HIDE_MAP_NAME_POPUP`, 같은 Map Section 재진입 억제에 따라 팝업이 나타난다. GEN_3 창은 `src/menu.c:424-433`의 80×24픽셀 영역이며 중앙 정렬되므로 긴 한글 지명은 폭을 확인해야 한다. 프레임·배경 `.4bpp`는 장식 그래픽이라 문자열 번역에는 건드리지 않는다.
- 특수 경로: 특수기지는 `src/secret_base.c:734-737`, 배틀 피라미드 층 표기는 `src/map_name_popup.c:508-527`의 별도 문자열을 사용한다.
- 검증: `rg`와 소스 줄 번호로 호출·테이블·생성 규칙을 대조했다. 코드/데이터 변경이 없어 빌드와 mGBA 런타임 검증은 수행하지 않았다.
- 남은 문제/다음 시작점: 공식 한국어 지명을 확정하고 JSON 및 `sRegionMapEntries_Johto`의 `name`만 번역한 뒤 `make hns -j8`; 생성된 ROM에서 Violet City 등 마을과 Route 워프의 팝업 정렬·잘림을 확인한다.

### 2026-09-16 — L=A 기술 설명 R 전환 구현 및 스프라이트 재검증

- 요청/범위: 옵션의 `L=A` 모드에서 L 대신 R로 기술 설명 창을 열고 R용 안내 스프라이트를 사용하도록 구현. 사용자가 수정한 L/R PNG를 재검사하고 `.4bpp` 변환·HNS 빌드를 수행했다.
- 수정 파일: `include/battle_interface.h`, `include/config/battle.h`, `src/battle_interface.c`, `src/battle_controller_player.c`, 사용자가 수정한 `graphics/battle_interface/move_info_window_l.png`·`move_info_window_r.png`는 유지했다.
- 구현: `GetBattleMoveDescriptionButton()`이 기본 L 설정에서만 L=A 옵션을 검사해 R을 반환한다. 입력 처리의 설명 창 열기/닫기와 `TryToAddMoveInfoWindow()`의 이미지 선택이 이 유효 버튼을 공유한다. L 설정 빌드에는 L/R 그래픽을 모두 포함하며 START 기믹 선택 분기는 변경하지 않았다.
- 그래픽 확인: L/R PNG 모두 32×32, 8-bit colormap 형식이고 `L/R / 기술 / 정보` 픽셀과 테두리가 유지된다. `tools/gbagfx/gbagfx` 재변환 결과를 추적 산출물과 `cmp`해 양쪽 모두 일치했다.
- 검증: `make hns -j8` 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,324,868/33,554,432(99.32%), ROM 32MiB. 로그 `build/localization-logs/hns-move-info-l_equals_a-20260916.log`; `git diff --check` 통과.
- 게임 화면 확인: mGBA 실행 파일이 없어 일반 모드 L 및 L=A 모드 R의 실제 입력/팝업은 미확인.
- 남은 문제/다음 시작점: mGBA에서 두 옵션 모드를 각각 테스트하고, L=A 모드에서 R 기술 설명과 마지막 사용 몬스터볼 기능의 입력 충돌이 없는지 확인한다.

### 2026-09-16 — START용 move info 스프라이트 사용 조건 확인

- 확인: `src/battle_interface.c`의 전처리 분기에서 `B_MOVE_DESCRIPTION_BUTTON`이 R/L이 아닐 때 `move_info_window_start.4bpp`가 선택된다. 현재 L 설정에서는 해당 파일이 ROM에 포함되지 않는다.
- 입력 충돌: START 설정 시 `HandleInputChooseMove`의 기술 설명 분기(`src/battle_controller_player.c:907-911`)가 뒤의 START 기믹 선택 분기(`:913-921`)보다 먼저 실행된다. 따라서 START를 기술 설명과 메가진화/Z 기술 선택에 동시에 배정할 수 없다.
- 수정/검증: 설명 작업만 수행했으며 코드·그래픽·ROM은 변경하지 않았다. 결과는 STATUS.md에 기록했다.

### 2026-09-16 — 기술 정보 팝업 스프라이트 번역 검수

- 요청/범위: 사용자가 번역한 배틀 기술 선택용 move info 스프라이트를 검수하고 파생 그래픽·HNS 빌드를 확인했다.
- 확인 결과: `move_info_window_l.png`는 32×32 8-bit colormap이며 기존 16색 PLTE가 유지됐다. 시각적으로 `L / 기술 / 정보` 픽셀이 들어가 있고 테두리 영역은 보존됐다. `move_info_window_start.png`는 영문 내용이 그대로이며 Git상 실행 권한 메타데이터만 달라졌다.
- 수정 파일: 사용자가 수정한 `graphics/battle_interface/move_info_window_l.png`는 유지했다. 해당 PNG에서 `graphics/battle_interface/move_info_window_l.4bpp`를 `tools/gbagfx/gbagfx`로 재생성했다(생성 파일은 Git 비추적). 문서도 갱신했다.
- 검증: `make hns -j8` 종료 코드 0. 로그 `build/localization-logs/hns-move-info-sprite-20260916.log`; EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,324,292/33,554,432, ROM 파일 32MiB. `git diff --check`는 문서 대상에서 통과했다.
- 게임 화면 확인: mGBA에서의 실제 팝업 가독성·슬라이드·겹침은 아직 미확인.
- 다음 시작점: `pokehns.gba`를 mGBA에서 실행해 L 버튼 팝업을 확인하고, START 설정을 사용할 경우 `move_info_window_start.png`를 별도로 번역한다.

### 2026-09-16 — move info 버튼 이미지 선택 조건 보충

- 확인: `move_info_window_r/l/start`는 런타임 상황별 이미지가 아니라 `src/battle_interface.c`의 `#if`에 의해 `B_MOVE_DESCRIPTION_BUTTON` 설정에 맞는 하나만 컴파일된다. 현재 `L_BUTTON`이므로 `move_info_window_l.4bpp`만 사용된다.
- 현재 배치: R은 `B_LAST_USED_BALL_BUTTON`으로 마지막 사용 몬스터볼 기능에 사용되므로 R용 move info 이미지는 출력되지 않는다. R용을 활성화하려면 설정 변경·버튼 충돌 해소·파생 파일 재생성·HNS 재빌드가 필요하다. START용도 같은 방식이다.
- 수정/검증: 문서만 보충했으며 코드·그래픽과 ROM은 변경하지 않았다.

### 2026-09-16 — move info 픽셀 편집기·인덱스 팔레트 절차 보충

- 요청/범위: 사용할 픽셀 편집기, 픽셀 글리프의 의미와 제작법, 기존 팔레트·인덱스 컬러를 보존하는 방법을 구체화했다.
- 확인: `move_info_window_l.png`는 32×32 PNG color type 3, 8-bit colormap이며 PLTE 청크 길이 0x30으로 16색이다. GBA 4bpp 변환은 이 인덱스 순서를 사용하므로 RGB 변환·팔레트 재계산·안티앨리어스가 금지된다.
- 권장 절차: Aseprite를 우선 추천하고 mtPaint를 무료 대안으로 제시했다. GIMP 사용 시에도 Indexed 모드를 유지하고 Pencil 1px과 기존 팔레트 슬롯만 사용한다. 글리프는 `graphics/fonts/font0_korean.png`의 8×8 글리프를 참고한 5×7/6×7 단색 픽셀 비트맵으로 설명했다.
- 수정/검증: 문서만 변경했다. GUI 편집기는 현재 WSL에 설치되어 있지 않아 실행하지 않았으며, 그래픽·코드·ROM은 변경하지 않았다.

### 2026-09-16 — 배틀 기술 정보 팝업 번역 경로 조사

- 요청/범위: 배틀 기술 선택 화면 왼쪽에 나타나는 move info 팝업의 문자를 번역하는 방법 확인. 이번에는 표시 경로와 안전한 수정·검증 절차를 정리하고 실제 그래픽 디자인은 변경하지 않았다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 확인 결과와 결정 이유: 표시는 런타임 문자열이 아니라 `graphics/battle_interface/move_info_window_l.png`에 픽셀로 포함되어 있다. PNG는 32×32 8-bit colormap이고, `src/battle_interface.c`가 `B_MOVE_DESCRIPTION_BUTTON == L_BUTTON`일 때 대응 `.4bpp`를 포함한다. 따라서 `src/battle_message.c`를 번역하는 방식이 아니라 PNG의 `MOVE / INFO` 영역을 `기술 / 정보`용 2×2글자 픽셀 글리프로 다시 그려야 한다. 테두리·`L` 버튼·기존 팔레트 인덱스는 보존한다.
- 검증: `tools/gbagfx/gbagfx graphics/battle_interface/move_info_window_l.png /tmp/move_info_window_l.4bpp` 실행 후 현재 `graphics/battle_interface/move_info_window_l.4bpp`와 `cmp` 결과 일치(종료 코드 0). 문서 외 파일을 수정하지 않았으므로 HNS ROM 재빌드는 하지 않았다.
- 게임 화면 확인: 미수행. 현재 영문 팝업의 L 버튼 표시 경로만 정적으로 확인했다.
- 남은 문제: 32×32 안에서 `기술 / 정보`의 가독성을 확보할 실제 픽셀 디자인을 확정해야 한다. 나중에 버튼을 R/START로 바꾸면 그 버튼용 PNG도 별도로 번역해야 한다.
- 다음 시작점: `graphics/battle_interface/move_info_window_l.png`를 픽셀 단위로 편집한 뒤 같은 이름의 `.4bpp`를 재생성하고 `make hns -j8`; mGBA 기술 선택 화면에서 L 버튼으로 열고 글자·테두리·슬라이드 위치를 확인한다.

### 2026-09-16 — 공식 HNS Release-v2.0.5 누락 복구 및 제목 화면 회귀 수정

- 요청/범위: 어제 11:42 전 HNS 상태와 공식 2.0.5를 대조해, 1.17.0·한글 패치·메가진화·Soulgold 변경을 보존하면서 누락된 2.0.5 코드를 복구했다.
- 기준/출처: 1.17.0 이식 질문 직전 체크포인트 `6da0a16d66d3d6a2691c775cc23780f994512ab5`, 로컬 `Release-v2.0.4`(`98574d2`), `Release-v2.0.5`(`1f42b74dff`), 공식 [릴리스 페이지](https://github.com/PokemonHnS-Development/pokehns-expansion/releases/tag/Release-v2.0.5).
- 대조 결과: 2.0.4→2.0.5 누적 변경은 282개 경로다. 그중 2.0.4 바이트로 남아 있던 171개를 공식 내용으로 복구하고, 29개는 현재 HNS와 3-way 병합, 16개 충돌은 수동 검토했으며, 이미 일치하던 66개는 유지했다. 최종 바이트 분류는 공식 2.0.5 일치 241개, HNS/한글/1.17.0/Mega 보존에 따른 의도적 차이 41개, 2.0.4 잔류·누락 0개다.
- 제목 원인/수정: `graphics/title_screen/hns/press_start.png`가 2.0.4(`1fa29…`, `START`)였고 공식 2.0.5(`dd9231fd162a9e1ef6493e4ebe82f551520da052`, `PRESS START`)와 달랐다. 공식 파일로 복구해 사용자가 본 2.0.4 제목 회귀를 해소했다.
- 주요 반영: 공식 HNS 맵/레이아웃/타일·신조/알로라·사파리·리매치 스크립트, 배틀 일반/AI/UI 버그 수정, 도감·진화·학습 목록을 반영했다. `src/daycare.c`는 현재 1.17.0 알 생성 구조를 기준으로 Mirror Herb·베이비 폼 알기술 전달, 초기 알 기술/이로치 롤, 너즐록 부화 차단을 병합했다. `src/data/pokemon/all_learnables.json`은 기존 HNS 목록을 유지하면서 공식 추가 기술만 합쳤다.
- 보호한 사용자 변경: `src/battle_message.c`, `src/strings.c`, `src/oak_speech_hns.c`, `src/challenge_menu.c`의 한글 문구와 기존 잠금 정책, `B_MOVE_DESCRIPTION_BUTTON L_BUTTON`, 메가진화 TRUE·고음 피치 울음소리, Soulgold/Gold/Oak 그래픽은 변경하지 않았다. `src/nuzlocke.c`의 중복 `IsNuzlockeCaptureSuspended`는 기존 HNS 정의 하나만 남겼고, 공식 map JSON 반영 후 생성된 `ViridianForest_hns/events.inc`를 갱신했다.
- 검증: `make hns -j8` 첫 실행은 중복 너즐록 함수와 오래된 Viridian Forest 생성 이벤트 때문에 링크가 실패했다. 중복 제거·맵 이벤트 재생성 후, 공식 2.0.5에서 바뀐 제목/서핑 드래고나이트/지도 PNG의 파생 `.4bpp`·`.smol`·`.gbapal`·맵 타일도 강제로 재생성했다. 최종 `make hns -j8` 종료 코드 0, 로그 `build/localization-logs/hns-205-repair-20260916-r4.log`; EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,292/33,554,432(99.31%), ROM 파일 32MiB.
- 미검증/다음 시작점: 실제 mGBA에서 제목의 `PRESS START`, 오박사/Gold/Soulgold 그래픽, 한글 조사·메뉴, 사파리·알 부화·리매치와 배틀 UI를 확인한다. 공식 비교 결과와 빌드 근거는 `docs/localization/evidence/2026-09-16-hns-205-repair.txt`에 남긴다.

### 2026-09-16 — 1.17.0 이식 직전 한글화·HNS 회귀 2차 복구

- 요청/범위: 1.17.0 이식 직전(체크포인트 `6da0a16d66d3d6a2691c775cc23780f994512ab5`)과 현재 트리를 비교해 오박사 팔레트, 조사 토큰, 메가진화 활성화, 챌린지 추천 좌표 및 소실된 한글 텍스트를 복구했다.
- 수정 파일: `include/config/species_enabled.h`, `include/constants/global.h`, `src/string_util.c`, `src/challenge_menu.c`, `include/battle_message.h`, `src/data/items.h`, `src/strings.c`, `include/strings.h`. 오박사 원본·산출물은 `graphics/oak_speech/{oak/pal.pal,oak/pic.png,oak_speech_bg.bin,oak_speech_bg.png}`와 `graphics/oak_speech_hns/oak/{pal.pal,pic.png}`를 기준 바이트로 복원했다.
- 변경과 결정 이유: 메가진화/원시회귀 플래그가 `FALSE`로 덮인 것을 `TRUE`로 복구했다. 별도 메가 울음소리(`P_MODIFIED_MEGA_CRIES`)는 사용하지 않고 `CRY_MODE_HIGH_PITCH`를 유지해 32MiB를 보존했다. `src/string_util.c`에서 삭제된 `gJongCode`, `GetJongCode`, 조사 함수·플레이스홀더 테이블을 기준 코드 그대로 되살려 `{PLAYER}{K_I}`가 `심향이`로 확장되게 했다. `DrawChoices_Two`는 임의 74px 분기를 제거하고 104px 기준으로 맞췄다. 기존 한글 아이템 복수형 183개, 도감 자모 7개, 미사용 `카운트`를 복구했다. 1.17.0의 혼란 열매 hold-effect 통합에 맞춰 5개 열매만 `HOLD_EFFECT_CONFUSE_FLAVOR`/`secondaryId`로 연결했다. 도감 울음소리 표기는 `gText_CryOf1`(`의`)과 `gText_CryOf2`(`울음소리`)로 분리해 종명 뒤 조사와 제목의 의미를 보존했다.
- 검증: `make hns -j8` 종료 코드 0. 최종 링크 메모리 EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,322,644/33,554,432(99.31%); `pokehns.gba` 33,554,432바이트(32MiB). 로그 `build/localization-logs/hns-regression-repair-20260916.log`.
- 대조 결과: `src/battle_message.c`, `src/data/types_info.h`, `src/oak_speech_hns.c`, `data/text/oak_speech_hns.inc`, Gold 남자 주인공 스프라이트는 기준점의 한글/HNS 내용을 유지하고 있었다. 현재 타이틀 `press_start.png` 변경은 1.17.0과 무관한 HNS 2.0.5 변경으로 유지했다.
- 알려진 문제/다음 시작점: 기존 미사용 코드 경고와 조사 테이블의 겹치는 `0x0E` 지정 초기화 경고는 남아 있으나 빌드는 성공했다. 실제 mGBA에서 오박사 색상·`심향이로구나?`·챌린지 정렬·메가진화 동작을 확인해야 한다. 원인은 넓은 임시 병합으로 HNS/한글 파일이 upstream으로 덮인 뒤 복구 패치 방향까지 뒤집혀 일부 번역이 재손실된 것이다.

### 2026-09-16 — 정정: 1.17.0 직전 HNS 변경 회귀 복구

- 사용자는 1.17.0 이식 직전의 남주인공 스프라이트(왼쪽 화면)와 현재 이식 후 스프라이트(오른쪽 화면)가 다르고, 기술 설명 키/표시 이미지의 `L` 설정과 타입 번역도 영어로 돌아갔다고 지적했다. 이전 감사는 Soulgold 원본과 현재 파일만 비교해 이 회귀를 놓쳤으며, “동일하다/복구 완료”라고 보고한 것은 잘못이었다.
- 1.17.0 작업 직전 체크포인트를 실제 기준으로 삼아 `graphics/trainers/front_pics/gold_hns.png`·`back_pics/gold_hns.png`를 이전 HNS 파일로 복구했다. 현재 전면/후면 PNG는 각각 `caa547164c53d2a5f7e40529483ccfa40a233c5c`·`e0c87fbc5417588f68fd81191ad2976cc58d35f4`와 일치한다. 병합본으로 바뀐 전면·후면 팔레트(`graphics/trainers/palettes/gold_hns.pal`, `graphics/trainers/back_pics/gold_hns.pal`)도 복구해 `.gbapal` 산출물을 다시 생성했다.
- 동일 대조에서 확인된 번역·코드 회귀를 원문 그대로 복구했다: `include/config/battle.h`의 `B_MOVE_DESCRIPTION_BUTTON L_BUTTON`, `src/data/types_info.h` 타입명, `src/data/items.h` 도구명, Gen 8 종명·분류명, `src/data/script_menu.h`, `data/text/oak_speech_hns.inc`, `src/oak_speech_hns.c`, `src/strings.c` 포켓/메뉴 명칭, `src/trainer_card.c` HNS 카드 분기. 임의의 새 번역은 만들지 않았다.
- 후속 전체 대조에서 HNS 전용 코드·데이터도 추가로 복구했다. `src/battle_setup.c`, `src/trainer_hill.c`, `src/safari_zone.c`, `src/starter_choose.c`, `src/event_object_movement.c`, `src/sound.c`, `src/save.c`, `src/credits_hns.c`, `src/data/trainers_hns.party`, HNS 상수·도움말·그래픽 헤더, HNS 사파리/신조/비리디안 숲/실버산/버밀리온/루트28 맵 이벤트를 1.17.0 직전 내용으로 맞췄다. 팬페어·도움말 ID와 HNS 이벤트 라벨이 다시 링크되도록 확인했다.
- `src/battle_message.c`는 VS Code 기록 `jHTf.c`와 전체가 일치했고 `src/challenge_menu.c`도 번역 회귀가 없어 보존했다. 앞선 Soulgold 배틀/UI/목호 자산 복구와 1.17.0 기능 코드는 유지했다.
- 팔레트·HNS 전용 코드 복구 후 최종 검증: `make hns -j8` 종료 코드 0, 로그 `build/localization-logs/hns-translation-regression-restore-20260916-r6.log`; EWRAM 248,960/262,144, IWRAM 25,704/32,768, ROM 32,914,532/33,554,432(98.09%), `pokehns.gba` 32MiB. 링크 오류는 없었다. 첨부 mGBA 화면의 왼쪽 스프라이트와 현재 PNG/팔레트를 대조했으며, 실제 에뮬레이터 전체 화면 검증은 남아 있다.

### 2026-09-16 — 1.17.0 이식 후 HNS/Soulgold 그래픽 보존 점검

- 요청: 1.17.0 이식 과정에서 Soulgold에서 가져온 배틀 텍스트 창·텍스트 창·남자 주인공 전체 스프라이트·목호 스프라이트가 기본 HNS로 돌아갔는지 확인하고 원래 변경본으로 복구.
- 비교 결과: Soulgold 원본과 직접 대조해 기본 HNS로 돌아가 있던 `graphics/battle_interface/hns/textbox.*`, `graphics/text_window/1..20`·`message_box`·`name_box`, `graphics/trainers/front_pics/champion_lance_hns.*`를 찾아 원본 및 4bpp/SMOL/GBA 산출물로 복원했다. Gold HNS 전면·후면·필드 스프라이트는 Soulgold에 동일 슬롯이 없어 현재 HNS 자산을 보존했다. HNS 그래픽 선택 코드와 한글 텍스트 코드는 수정하지 않았다.
- 복원 검증: 배틀 텍스트 창 10개, 텍스트 창 1~20번과 공통 상자, 목호 PNG/4bpp/SMOL/GBA/JASC 팔레트가 `../soulgold`와 바이트 단위로 일치했다. 일부 `100755` 표시는 `/mnt/c` Windows 파일시스템 권한 메타데이터이며 ROM 내용에는 영향을 주지 않는다. `graphics/title_screen/hns/press_start.*`만 HNS 2.0.5 커밋 `1f42b74dff` 변경으로 확인되어 되돌리지 않았다.
- 추가 감사(이전 결과, 위 정정으로 대체): Gold 전면·후면 PNG의 팔레트 회귀를 놓쳤으므로 당시 “추가 자산 회귀 없음”이라는 결론은 폐기한다. 위 정정 항목에서 Gold PNG·팔레트와 HNS 코드·이벤트를 기준 체크포인트로 다시 복구했다. `move_info_window_start.png`와 `src/text_window.c`의 남은 diff는 파일 내용이 아닌 `/mnt/c` 권한 표시다. HNS 선택기(`src/graphics.c`, `include/constants/trainers.h`, `src/data/graphics/trainers.h`) 연결은 그대로 유지했다.
- 원인 기록: 1.17.0 범위 병합에서 `graphics/`와 생성 파일까지 후보로 취급해 HNS 전용 배틀/UI·목호 자산이 기본본으로 덮일 수 있었다. 이번에는 Soulgold 원본이 확인되는 파일만 명시적으로 복원하고 Gold HNS 전용·한글 관련 자산은 건드리지 않았다. 이미 반영된 1.17.0 상성 아이콘·상대 HP 기능 코드도 유지했다.
- 검증: `make hns -j8` 성공, 로그 `build/localization-logs/hns-soulgold-graphics-restore-20260916.log`. EWRAM 247,472/262,144(94.40%), IWRAM 25,704/32,768(78.44%), ROM 32,885,796/33,554,432(98.01%), `pokehns.gba` 32MiB. 실제 게임 화면 검증은 남아 있다.

### 2026-09-16 — 1.15.1 이후 6개 릴리스 범위 점검 및 아이템 호환성 정리

- 요청/범위: 공식 릴리스의 1.15.1 이후 Pokémon·Battle General·Moves·Abilities·Items·Battle AI 변경을 HNS에 반영하되 기존 한글 패치와 32MiB/고음 피치 메가 울음소리를 보존.
- 확인·결정: 1.15.2→1.17.0 전체 차이는 구조 개편 충돌 263개와 상호 의존 API가 있어 파일 일괄 병합을 적용하지 않았다. 임시 병합 결과는 롤백했고, 기존에 선별 완료된 1.17.0 기능은 유지했다. 이번 기록은 전체 범위 완료가 아니라 남은 PR별 이식이 필요한 상태를 명시한다.
- 수정 파일: `include/constants/hold_effects.h`, `src/data/hold_effects.h`, `src/data/items.h`와 이미 반영된 hold effect API에 맞춰 `src/battle_hold_effects.c`, `src/battle_debug.c`, `src/battle_dynamax.c`의 호출·열거값을 정합화했다. 혼란 열매는 `HOLD_EFFECT_CONFUSE_FLAVOR`와 `GetItemSecondaryId`를 사용하고, 다이맥스 경로는 능력·도구 컨텍스트를 전달한다. 한글 텍스트 파일과 에셋은 수정하지 않았다.
- 검증: `make hns -j8` 종료 코드 0. 링크 메모리 EWRAM 247,472 bytes, IWRAM 25,704 bytes, ROM 32,885,700/33,554,432 bytes. 로그 `build/localization-logs/hns-expansion-sync-20260916-finalcheck2.log`.
- 사운드/용량: `P_MODIFIED_MEGA_CRIES FALSE`, `CRY_MODE_HIGH_PITCH`, ROM 32MiB 유지. 메가진화 울음소리 파일은 추가하지 않았다.
- 게임 화면 확인: 미수행. 혼란 열매 발동·디버그 hold effect 표시·다이맥스 기술 타입을 실제 전투에서 확인해야 한다.
- 남은 문제/다음 시작점: 남은 릴리스 PR을 Pokémon→Battle General→Moves/Abilities→Items→Battle AI 의존성 순서로 수동 이식한다. `src/battle_message.c`, `src/strings.c`, HNS 전용 텍스트/에셋은 변경하지 않는다.

### 2026-09-16 — 1.17.0 PR #10121 디버그 메뉴 이식

- 공식 `expansion/1.17.0` PR #10121 커밋 `9df1444765521683907f19757155d3d2d3668ae0`을 현재 HNS의 분기된 `src/debug.c`에 기능 단위로 반영했다. upstream `src/debug.c` 전체 교체는 기존 HNS 디버그 기능과 충돌하므로 수행하지 않았다.
- 복합 포켓몬 주기 메뉴에 성별 값 선택을 추가하고, 선택한 성별을 `GetMonPersonality`에 전달했다. 종·레벨·성별·이로치·성격·특성·테라 타입·다이맥스·거다이맥스·IV·EV·기술 단계의 B 버튼 되돌리기를 연결했다.
- 워프, 아이템/수량, 변수/값, 포커러스 strain/기간의 다단계 선택도 중간 취소 시 직전 단계로 돌아가도록 수정했다. `src/pokemon_icon.c`에는 PR의 `usingSheet` 아이콘 애니메이션 분기를 추가했다.
- upstream의 `ResolveEVs` 공개화는 현재 HNS에 해당 함수가 없고 기존 복합 포켓몬 메뉴의 EV 검증 경로를 유지해야 하므로, 선언만 추가하지 않았다.
- 한글 번역 파일은 수정하지 않았다. `cmp`로 `src/battle_message.c`와 VS Code 기록 `jHTf.c`가 계속 동일함을 확인했다.
- `make hns -j8` 성공: EWRAM 247,472(94.40%), IWRAM 25,704(78.44%), ROM 32,885,700/33,554,432(98.01%). 로그 `build/localization-logs/hns-debug-10121-20260916.log`. 소스 대상 `git diff --check` 통과.
- 실제 게임에서 모든 디버그 단계의 B 버튼과 성별 생성 결과를 확인하지 않았다. 32MiB ROM과 메가 울음소리 고음 피치 기본 설정은 유지한다.

### 2026-09-16 — 64MiB 확장 철회 및 메가 울음소리 기본 모드 복구

- 1.15.2 공통 조상부터 1.17.0 태그까지 전체 병합을 점검했으나 구조 개편 충돌 173개가 있어 일괄 적용하지 않았다. 임시 신규 파일은 제거했고, 기존 선별 이식분과 한글 파일은 유지했다.
- 사용자의 32MiB 유지 요청에 따라 `P_MODIFIED_MEGA_CRIES FALSE`와 `CRY_MODE_HIGH_PITCH`를 복구했다. 1.17.0 고음질 메가 WAV 26개와 Porygon/PCM 변경을 작업 전 상태로 되돌렸으며, 64MiB 링크 설정도 32MiB로 복구했다.
- `make hns -j8` 성공: EWRAM 247,472(94.40%), IWRAM 25,704(78.44%), ROM 32,883,988/33,554,432(98.00%). 로그 `build/localization-logs/hns-revert-mega-cries-20260916.log`.
- `src/battle_message.c`는 VS Code 기록 `jHTf.c`와 일치한다. 챌린지 메뉴·문자열·HNS 한글 텍스트는 철회 과정에서 변경하지 않았다.

### 2026-09-15 — 1.17.0 이식 중 한글 문자열 롤백 복구

- 요청/범위: 1.17.0 업데이트 뒤 영어로 되돌아간 기존 한글패치 문자열을 기능 코드와 분리해 복구. 우선 사용자가 확인한 `src/challenge_menu.c`, `src/battle_message.c`와 백업 대조에서 발견된 관련 범위를 처리했다.
- 기준 백업: `build/localization-backups/pre-hns-205-20260914-112129.tar.gz`. 백업과 현재의 한글 문자 수를 소스별로 대조한 결과 소실이 확인된 파일은 `src/challenge_menu.c`와 `src/battle_message.c`였다. `src/oak_speech_hns.c`의 구형 한글 주석·시간대 코드 차이는 최신 HNS 흐름을 되돌릴 수 있어 복구하지 않았고, 실제 대사는 `data/text/oak_speech_hns.inc`에 한글로 보존되어 있음을 확인했다.
- 복구: `challenge_menu.c`의 모드·기능·랜더마이저·너즐록·난이도·챌린지 탭 이름, 설명, 선택지, 상단 버튼 문구를 복원했다. 최신 `TAB_MODE/ITEM_MODE_GAMEMODE` 선택지 좌표 보정은 다시 적용했다. `battle_message.c`의 상단 배틀 문구, 상태·도구·기술 메시지, 배틀 프런티어·심판·배틀 UI 문자열을 백업의 한글 문장과 조사/제어 토큰 그대로 복원했다.
- 추가 복구: 사용자가 지적한 `src/battle_message.c:566-594`는 VS Code 서버 로컬 기록 `/home/tk_pc/.vscode-server/data/User/History/ed9b1d2/jHTf.c`에서 실제 사용자 원문을 찾아 그대로 대입했다. 이전 tar 백업에는 이 범위가 영어였으며, 로컬 기록의 한글 문장·조사/제어 토큰·줄바꿈이 현재 파일과 일치한다. 이후 미번역 구간은 `:595-889`로 좁혀졌다.
- 전체 파일 대조: `diff -u /home/tk_pc/.vscode-server/data/User/History/ed9b1d2/jHTf.c src/battle_message.c` 결과가 빈 출력으로, 현재 `battle_message.c` 전체가 사용자 로컬 기록과 일치함을 확인했다. 메가진화 문구, 링크 상대 이름 처리, 조사 처리 코드, 배틀 메뉴 좌표도 기록 원문대로 복원했다.
- `src/challenge_menu.c`는 VS Code 로컬 기록 `t2fy.c`(2026-09-11 22:21 KST)와 대조했다. 사용자 한글 문자열은 모두 일치했고, 현재 파일에만 있는 차이는 최신 게임 모드 선택지 좌표를 위한 `DrawChoices_Two`의 `leftX` 계산 한 곳이다.
- 원인 분석: 이전 세션은 `diff -u src/battle_message.c <(tar -xOzf build/localization-backups/pre-hns-205-20260914-112129.tar.gz src/battle_message.c)` 결과를 그대로 패치에 넣었다. 이 명령의 방향은 현재 파일을 백업 파일로 바꾸는 방향이었고, 2026-09-15 20:09 KST에 사용자 번역이 포함된 현재 566–594번을 백업의 영어 문장으로 덮어썼다. VS Code 기록의 16:11 KST 원문과 작업 로그를 대조해 확인했다.
- 번역 보류 위치: `src/battle_message.c:97-98` FRLG 전용 GHOST, `:124` 미사용 교체 문구, `:191` 미사용 지형 문구, `:595-889` 미번역 `gBattleStringsTable` 구간, `:1427` HNS 미사용 FRLG 사파리 메뉴, `:1478` Battle Frontier `vs`. `src/challenge_menu.c:337-343,514,524,544-626,1512`의 `OFF`·`ON`·수치·배율도 이번에는 기능값으로 유지했다.
- 문자열·토큰 복구: VS Code 기록 `oqPX.c`와 `src/strings.c`를 공통 심볼 기준으로 대조해 1,201개 리터럴을 사용자 한글 값으로 복원했다. 조사 플레이스홀더 15개 정의와 `include/strings.h` 선언을 복구했으며, 기록에만 있는 구형/미사용 심볼 10개(`gText_Count`, `gText_CryOf1/2`, `gText_DexSearchAlpha1–7`)는 현재 expansion 구조 때문에 추가하지 않았다. 현재 구조의 `gText_EggNickname`·`gText_Pokemon`은 배열 길이 선언만 달라 이미 한글 값이 유지되어 있다. `include/battle_message.h`의 `FD35–FD3B` 조사 토큰과 이후 전투 토큰도 `charmap.txt`와 일치하도록 정렬했다.
- 정확한 원문 대입 후 재검증: VS Code 로컬 기록의 566–594번 `STRINGID` 29개와 `battle_message.c` 전체를 대조해 모두 일치함을 확인했다. `src/strings.c`는 앞선 대조에서 누락된 공통 리터럴 109개도 `oqPX.c`의 실제 값으로 추가 복원했고, `#if IS_HNS`·`#if OW_POISON_DAMAGE` 분기의 네 리터럴도 기록과 일치시켰다. 최종 occurrence 대조에서 공통 심볼의 모든 문자열 값에 차이가 없었다. 이후 `git diff --check -- src/battle_message.c include/battle_message.h include/strings.h src/strings.c`와 `timeout 360s make hns -j8`이 성공했다(로그 `build/localization-logs/hns-restore-user-strings-20260915.log`). 최종 링크는 EWRAM 247,472 bytes(94.40%), IWRAM 25,704 bytes(78.44%), ROM 32,884,068 bytes(98.00%)이다.
- 게임 검증: mGBA 화면 확인은 수행하지 않음. 다음 시작점은 챌린지 메뉴 탭/설명 폭, 배틀 야생 출현·교체·프런티어 심판 문구를 실제 화면에서 확인하고, 위 보류 구간을 순차적으로 한글화하는 것이다.

### 2026-09-13 — Soulgold 목호 배틀 전면 그림 이식

- 요청/범위: 오버월드 그림은 유지하고 Soulgold의 목호(Lance) 트레이너 배틀 스프라이트를 HNS에 반영.
- 수정 파일: `graphics/trainers/front_pics/champion_lance_hns.png`, `graphics/trainers/palettes/champion_lance_hns.pal`; 변환 산출물 `champion_lance_hns.4bpp`, `champion_lance_hns.4bpp.smol`, `champion_lance_hns.gbapal`도 재생성. `src/data/graphics/trainers.h`의 기존 `TRAINER_PIC_FRONT_CHAMPION_LANCE_HNS` 연결은 그대로 사용.
- 변경과 결정 이유: HNS에는 이미 `TRAINER_PIC_FRONT_CHAMPION_LANCE_HNS`와 목호 오버월드 자산이 있어 새 슬롯을 만들지 않았다. Soulgold의 `../soulgold/graphics/trainers/front_pics/champion_lance.png`·`champion_lance.gbapal`을 HNS 전용 파일명으로 복사·변환했다. 오버월드 `OBJ_EVENT_GFX_LANCE_HNS` 자산은 건드리지 않았다.
- 검증: HNS PNG·4bpp·SMOL·GBA 팔레트와 Soulgold 원본의 `cmp`가 모두 일치했고, 관련 `git diff --check` 통과. `make hns -j8`은 `src/battle_message.c:1421`의 사용자 작업 중 오류 `B_ACTIVE_NAME_WITH_PREFIX` 미정의 및 구문 오류로 종료 코드 2. 로그 `build/localization-logs/hns-trainer-lance.log`; ROM 갱신과 실제 게임 화면 확인은 하지 못함.
- 남은 문제: `battle_message.c` 오류를 해결한 뒤 빌드를 재실행해야 하며, 게임에서 목호 배틀 전면 그림의 크기·팔레트·위치를 확인해야 한다.
- 다음 시작점: `src/data/graphics/trainers.h:482-483,837`의 기존 연결을 확인하고, `make hns -j8` 재실행 후 `TRAINER_CLASS_CHAMPION_HNS` 또는 `FACILITY_CLASS_CHAMPION_LANCE_HNS` 배틀을 테스트한다.

### 2026-09-12 — battle_message.c 1522~1526 문자열 사용처 확인

- 요청/범위: `sText_Your1`, `sText_Opposing1`, `sText_Your2`, `sText_Opposing2`, `sText_EmptyStatus`의 실제 사용 경로 확인.
- 확인 결과: 앞의 네 문자열은 `src/battle_message.c:3647-3681`에서 공격자·방어자·효과 대상의 팀 플레이스홀더(`B_TXT_ATK/DEF/EFF_TEAM1/2`)를 확장할 때 선택된다. `1`은 문장 첫머리(`Your`, `The opposing`), `2`는 문장 중간(`your`, `the opposing`) 형태다. `gBattleStringsTable`에는 팀 필드를 설명하는 메시지에서 해당 플레이스홀더가 사용된다.
- `sText_EmptyStatus`는 `TryGetStatusString` `src/battle_message.c:2876-2903`에서 상태 버퍼를 7개의 `$`와 종료 바이트로 채우는 비교용 초기값이다. `gStatusConditionStringsTable`의 일본어 상태 키와 8바이트 단위로 비교하기 위한 값이며 화면 출력용 문구가 아니다.
- 검증: 정의·플레이스홀더 분기·상태 비교 함수를 `rg`와 줄 번호로 대조. 코드 변경 없음, ROM 재빌드와 실제 게임 검증은 하지 않음.
- 다음 시작점: 전투 메시지 번역 시 팀 플레이스홀더가 들어간 문장을 함께 검토하고, `sText_EmptyStatus`는 번역하지 않는다.

### 2026-09-12 — SafariZoneMenuFrlg HNS 사용 여부 확인

- 요청/범위: `src/battle_message.c`의 `gText_SafariZoneMenuFrlg`가 HNS에서 표시되는지 확인.
- 확인 결과: 문구 정의는 조건부가 아니어서 심볼이 공통 빌드에 포함될 수 있으나, `src/battle_controller_safari.c:345`에서 `IS_FRLG ? gText_SafariZoneMenuFrlg : gText_SafariZoneMenu`로 선택된다. HNS는 `include/constants/global.h:73-76`에서 `IS_FRLG 0`, `IS_HNS 1`이므로 런타임 표시 문구는 `gText_SafariZoneMenu`다. HNS 사파리 메뉴의 첫 행동 처리도 `src/battle_controller_safari.c:134-138`에서 별도 분기된다.
- 결론: `gText_SafariZoneMenuFrlg`는 HNS 번역 대상이 아니며 FRLG 전용이다. HNS에서 보이는 사파리 메뉴를 번역할 때는 `gText_SafariZoneMenu`를 수정한다.
- 검증: 정의·호출·게임 버전 매크로와 HNS 사파리 스크립트 포함을 소스 대조. 코드 변경 없음, ROM 재빌드와 실제 게임 화면 확인은 하지 않음.
- 다음 시작점: `gText_SafariZoneMenu`의 HNS 화면 출력과 `BALL`/첫 행동의 실제 의미를 확인한 뒤 번역·정렬을 적용한다.

### 2026-09-12 — 기술 선택창 PP 옆 상성 아이콘 원인 확인

- 요청/범위: 배틀 기술 선택창에서 `PP` 옆에 보이는 원형 문자의 출처 확인.
- 확인 결과: `src/battle_controller_player.c:2449`의 `MoveSelectionDisplayMoveEffectiveness`가 `gText_MoveInterfacePP` 뒤에 상성 아이콘을 붙여 `B_WIN_PP`에 다시 출력한다. 빈 원(`{CIRCLE_HOLLOW}`)은 보통 효과, 점이 있는 원(`{CIRCLE_DOT}`)은 효과가 굉장함, 삼각형(`{TRIANGLE}`)은 효과가 별로임, X(`{BIG_MULT_X}`)는 효과 없음이다. 스크린샷의 `o`는 빈 원 아이콘에 해당한다.
- 설정: `include/config/battle.h:420`의 `B_SHOW_EFFECTIVENESS`가 `SHOW_EFFECTIVENESS_ALWAYS`라서 상성 표시가 항상 켜져 있다. 상태 기술이나 상성을 확인할 수 없는 경우에는 아이콘을 표시하지 않는다.
- 검증: 소스의 아이콘 문자열·상성 분기·호출 위치를 `rg`와 줄 번호로 대조. 코드 변경 없음, ROM 재빌드와 실제 게임 검증은 하지 않음.
- 다음 시작점: 상성 아이콘을 유지할지 결정한 뒤, 유지한다면 원형·삼각형·X가 한글 폰트에서 의도한 모양으로 보이는지 실제 기술 선택창에서 확인한다.

### 2026-09-12 — 배틀 UI 텍스트 위치 조사

- 요청/범위: 배틀 UI 한글화를 시작하기 전에 번역 대상 텍스트와 출력 위치를 확인.
- 확인 결과: 명령 메뉴·행동 질문·PP·타입·교체·예/아니오는 `src/battle_message.c:1421-1438`에 정의되고 `src/battle_controller_player.c:882`, `:1656-1802`, `:2019-2085`에서 창에 출력된다. 전투 진행 메시지는 `src/battle_message.c:73-190` 및 `gBattleStringsTable` `:193` 이후에서 관리되며 `BattlePutTextOnWindow` `:3890-3965`가 폰트·정렬·출력 속도를 적용한다. 체력박스의 레벨·HP·닉네임·성별 기호는 `src/battle_interface.c:889-1016`, `:1760-1824`에서 그려진다.
- 화면 배치: 표준 배틀 창 템플릿은 `src/battle_bg.c:157-383`에 있고, 창 ID 의미는 `include/constants/battle.h:684-709`에 있다. 일반 배틀의 메시지 창은 `B_WIN_MSG`, 행동 질문은 `B_WIN_ACTION_PROMPT`, 명령 메뉴는 `B_WIN_ACTION_MENU`, 기술 선택은 `B_WIN_MOVE_NAME_1..4`·`B_WIN_PP`·`B_WIN_PP_REMAINING`·`B_WIN_MOVE_TYPE`·`B_WIN_MOVE_DESCRIPTION`을 사용한다.
- 번역 시 주의: `battle_controller_player.c:1768-1794`의 `CAT:`·`PWR:`·`ACC:`와 `:2038-2048`의 파트너 안내처럼 컨트롤러에 직접 작성된 영문도 별도 대상이다. `{CLEAR_TO ...}`, `{B_*}`, `\n`, 팔레트·색상 제어 코드는 문구와 함께 보존해야 한다.
- 검증: `rg`와 줄 번호 대조로 정의·호출·창 템플릿을 확인. 코드 변경 없음, ROM 재빌드와 실제 게임 화면 확인은 하지 않음.
- 다음 시작점: `src/battle_message.c:1421-1459`의 고정 배틀 UI 문구를 공식 한글로 옮긴 뒤 HNS 빌드와 실제 배틀 메뉴 화면을 확인한다.

### 2026-09-12 — STDSTRING_COINS 사용 경로 확인

- 요청/범위: `src/data/script_menu.h`의 `[STDSTRING_COINS]`가 실제로 사용되는 문맥 확인.
- 확인 결과: `gStdStrings[STDSTRING_COINS]`는 `COMPOUND_STRING("코인")`으로 정의되고, `data/scripts/obtain_item.inc:335,352,361`의 `bufferstdstring` 명령이 `STR_VAR_2`에 복사한다. 숨겨진 코인 습득·코인케이스가 가득 참·코인케이스 없음의 세 분기에서 `gText_FoundXCoins`가 `{STR_VAR_1} {STR_VAR_2}`를 확장한다.
- 구분: 코인 보유량 창은 `src/coins.c:13-21`의 `PrintCoinsString`과 `gText_Coins`를 사용하므로 `[STDSTRING_COINS]`와 별개다.
- 검증: `rg`로 정의·호출·문자열 템플릿을 소스 전체 대조. 코드 변경 없음, 재빌드 불필요.
- 다음 시작점: 코인 습득 메시지 자체를 한글화할 때 `data/text/obtain_item.inc`의 관련 템플릿을 함께 검토한다.

### 2026-09-12 — FRLG 전용 메뉴 호출 재확인

- 요청/범위: `sMultichoiceList_GameCornerPokemonPrizes[]`와 `sMultichoiceList_CeladonVendingMachine[]`의 HNS 사용 여부 확인.
- 확인 결과: 전자는 `MULTI_GAME_CORNER_POKEMON_PRIZES`를 통해 `data/maps/CeladonCity_GameCorner_PrizeRoom_Frlg/scripts.inc:24`에서만 호출되고, 후자는 `MULTI_CELADON_VENDING_MACHINE`을 통해 `data/maps/CeladonCity_DepartmentStore_Roof_Frlg/scripts.inc:207`에서만 호출된다. 두 파일은 `data/event_scripts.s`의 `IS_FRLG` 블록에 포함된다.
- 결론: 두 메뉴 모두 HNS 스크립트에서는 사용되지 않는다. `script_menu.h`의 배열·ID 매핑은 공통 소스라 HNS ROM에 포함될 수 있으나 HNS 흐름에서 호출되지 않는다.
- 검증: `rg`로 ID·배열·이벤트 스크립트 호출을 소스 전체 대조. 코드 변경 없음, 재빌드 불필요.
- 다음 시작점: HNS 전용으로 확인된 메뉴의 실제 화면 검증을 계속한다.

### 2026-09-12 — script_menu.h 후반 HNS 문자열 번역

- 요청/범위: `src/data/script_menu.h` 812행부터 마지막까지의 텍스트 중 HNS 스크립트에 직접 반영되는 부분만 공식 포켓몬 한글 표기로 번역.
- 수정 파일: `src/data/script_menu.h`의 `MultichoiceList_LinkServicesHns`와 `MultichoiceList_BattleModeHns`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: `data/event_scripts.s`의 공통 및 `.if IS_HNS` 스크립트에서 메뉴 ID 직접 참조를 대조한 결과, 해당 범위의 HNS 원문 항목은 링크 메뉴 4개였다. `TRADE`와 `BATTLE`은 기존 공식 표기 문자열인 `gText_Trade`(`교환`)·`gText_Battle`(`대전`)을 사용하고, `SINGLE BATTLE`·`DOUBLE BATTLE`은 기존 배틀 명칭 표기에 맞춰 `싱글 배틀`·`더블 배틀`로 번역했다. `SEVII ISLANDS`를 비롯한 FRLG 전용 메뉴는 HNS에서 직접 참조하지 않아 변경하지 않았다.
- 출처: 프로젝트 내 기존 한글 문자열 `src/strings.c:857-858`, `src/strings.c:989-990` 및 HNS 직접 참조 목록 `docs/localization/SCRIPT_MENU_HNS.md`를 대조했다(2026-09-12).
- 검증: `git diff --check -- src/data/script_menu.h docs/localization/STATUS.md docs/localization/SESSION_LOG.md` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,260 bytes (99.11%), EWRAM 248,844 bytes, IWRAM 25,704 bytes. 로그 `build/localization-logs/hns-script-menu-tail.log`.
- 게임 화면 확인: 미수행. 금빛시티 포켓몬센터 HNS 링크 메뉴의 항목 표시와 선택 동작을 확인해야 한다.
- 남은 문제: 없음. 화면 검증만 남았다.
- 다음 시작점: 금빛시티 포켓몬센터 HNS에서 링크 메뉴를 열어 `교환`·`대전`과 싱글·더블 배틀 항목이 잘리지 않는지 확인한다.

### 2026-09-12 — 코인 교환 메뉴 전체 열 재조정

- 요청/범위: `50개`·`500개` 행을 아래 네 자리 수량 행의 위치에 맞춤. 사용자가 말한 `100개`는 현재 파일의 `500개`를 뜻하는 것으로 해석.
- 수정 파일: `src/data/script_menu.h`의 코인 교환 메뉴 첫 두 행, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 앞 공백을 두 칸씩 늘려 `개`를 네 자리 수량 행과 같은 열에 놓고, 가격 앞 공백을 줄여 `원` 열은 유지했다. 기존 가격 문자열과 `CLEAR_TO 0x03`은 보존.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,276 bytes. 로그 `build/localization-logs/hns-script-menu-coins-all-align.log`.
- 게임 화면 확인: 미수행. 게임코너 코인 교환 메뉴에서 다섯 행의 `개`·`원` 위치 확인 필요.
- 다음 시작점: 빌드 종료 코드 확인 후 화면 검증.

### 2026-09-12 — 게임코너 코인 교환 메뉴 번역·정렬

- 요청/범위: `MultichoiceList_GameCornerCoins`의 50개·500개 기준 행 정렬을 확인하고, 1000개·2500개·5000개 행을 번역해 `개`와 `원` 위치를 맞춤.
- 수정 파일: `src/data/script_menu.h`의 코인 교환 메뉴 세 행, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 기존 사용자 수정인 첫 두 행은 유지. 네 자리 수량과 다섯 자리 가격은 각각 같은 폭이므로 `1000개 10000원`, `2500개 25000원`, `5000개 50000원`으로 번역해 한 칸 간격을 사용했다. 기존 첫 두 행과 가격 단위의 끝점을 맞춘다.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,276 bytes. 로그 `build/localization-logs/hns-script-menu-coins-translate.log`.
- 게임 화면 확인: 미수행. 마을 게임코너의 코인 교환 메뉴에서 다섯 행의 `개`·`원` 위치 확인 필요.
- 다음 시작점: 빌드 종료 코드 확인 후 화면 검증.

### 2026-09-12 — 세 자리 가격 끝점 재계산

- 요청/범위: 사용자가 다시 저장한 `MultichoiceList_PrizeMons`에서 세 자리 가격만 네 자리 가격과 `개`의 끝 위치가 맞도록 수정.
- 수정 파일: `src/data/script_menu.h`의 케이시·삐삐 두 행, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 현재 네 자리 항목이 쉼표 없는 `2800개`·`5500개`·`6500개`이므로 일반 글꼴 숫자 폭(한 자리 6px) 기준 세 자리 항목은 `{CLEAR_TO 0x40}`(64px), 네 자리 항목은 `{CLEAR_TO 0x3a}`(58px)로 계산했다. 숫자와 `개` 사이는 분리하지 않았다. 사용자가 바꾼 가격 표기와 다른 행은 유지.
- 검증: `git diff --check -- src/data/script_menu.h docs/localization/STATUS.md docs/localization/SESSION_LOG.md` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,308 bytes. 로그 `build/localization-logs/hns-script-menu-three-digit-end-align.log`.
- 게임 화면 확인: 미수행. 게임코너 포켓몬 경품 메뉴에서 `120개`·`500개`와 네 자리 가격의 `개` 위치 확인 필요.
- 다음 시작점: 빌드는 종료 코드 0으로 완료했다. 게임코너 포켓몬 경품 메뉴에서 실제 가격 정렬을 확인한다.

### 2026-09-12 — 세 자리 게임코너 가격의 끝점 정렬

- 요청/범위: 사용자가 다시 수정한 `MultichoiceList_PrizeMons`에서 세 자리 가격만 네 자리 가격과 `개`의 끝 위치가 맞도록 보정.
- 수정 파일: `src/data/script_menu.h`의 삐삐 경품 한 줄, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 일반 글꼴 숫자 폭 기준 `500`은 18px, `2,800`은 32px(쉼표 포함)라 14px 차이. `삐삐{CLEAR_TO 0x48}500개`로 가격 시작을 14px 늦춰 숫자와 `개` 사이를 분리하지 않고 끝점을 맞춤. `12개`와 네 자리 항목은 유지.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. 이번 좌표 수정 후 `make hns -j8` 실행 중, 로그 `build/localization-logs/hns-script-menu-three-digit-end-align.log`.
- 게임 화면 확인: 미수행. 게임코너 포켓몬 경품 메뉴에서 `500개`와 네 자리 가격의 `개` 위치를 확인해야 함.
- 다음 시작점: 빌드 종료 코드 확인 후 화면 검증.

### 2026-09-12 — 인형 가격 기준 복원 및 게임코너 경품·기술머신 번역

- 요청/범위: 나무지기·아차모·물짱이 인형의 기존 가격 위치를 기준으로 레지 인형을 맞추고, `MultichoiceList_GameCornerTMs`까지 번역·가격 정렬. 세 자리 가격의 `개` 위치도 통일.
- 수정 파일: `src/data/script_menu.h`의 인형·포켓몬 경품·기술머신 메뉴, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 사용자가 제시한 일반 인형 세 행은 그대로 복원. 레지 인형의 `9000개`는 같은 `0x3a` 위치에서 시작. 포켓몬 경품 이름은 프로젝트의 공식 한글 명칭 원칙을 적용하고, 기술명은 `src/data/moves_info.h`의 기존 한글 이름과 대조. 경품의 세 자리 가격은 `0x64`, 네 자리 가격은 `0x58`에서 시작하고 `개`는 모두 `0x80`에 둠. 기술머신 가격도 `0x58`/`0x80` 사용.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,340 bytes. 로그 `build/localization-logs/hns-script-menu-prizes-tms.log`.
- 게임 화면 확인: 미수행. 보라시티 게임코너 경품 메뉴에서 가격 열과 잘림 확인 필요.
- 다음 시작점: 빌드 종료 코드를 확인하고 인형·포켓몬 경품·기술머신 화면을 검증.

### 2026-09-12 — 두 인형 메뉴의 가격 열 통일

- 요청/범위: 나무지기·아차모·물짱이 인형과 레지락·레지아이스·레지스틸 인형의 코인 수 시작 위치를 맞춤.
- 수정 파일: `src/data/script_menu.h`의 일반 인형 세 행, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 레지아이스인형의 이름 길이를 수용하는 `0x50` 가격 열을 두 메뉴 모두 사용. 기존의 `1000개`와 `9,000개` 표기는 유지.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,324 bytes. 로그 `build/localization-logs/hns-script-menu-doll-column.log`.
- 게임 화면 확인: 미수행. 두 게임코너 인형 메뉴의 가격 열과 잘림 확인 필요.
- 다음 시작점: 빌드 결과 확인 후 해당 메뉴 화면 검증.

### 2026-09-12 — 레지 인형 가격 좌표 재검토

- 요청/범위: 길이가 다른 레지아이스·레지스틸 이름에 같은 `{CLEAR_TO 0x3a}`를 써도 되는지 확인하고 정렬 보정.
- 수정 파일: `src/data/script_menu.h`의 레지 인형 세 행, `STATUS.md`, `SESSION_LOG.md`.
- 원인과 결정: `src/text.c`의 일반 글꼴 한글 폭은 8px이고 `CLEAR_TO`는 현재 X가 지정 좌표보다 작을 때만 앞으로 이동한다. 레지아이스인형 7글자만으로 최소 56px이므로 58px 지점은 간격이 부족하다. 세 행을 80px(`0x50`) 가격 시작과 `9,000개` 표기로 통일.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,340 bytes. 로그 `build/localization-logs/hns-script-menu-regi-width.log`. 실제 메뉴 화면 미확인.
- 다음 시작점: 빌드 종료 코드와 ROM 갱신을 확인한 뒤 게임코너 메뉴에서 정렬 확인.

### 2026-09-12 — 레지아이스인형 가격 위치 조정

- 요청/범위: 레지아이스인형 행의 가격 시작 위치를 다른 레지 인형 행과 맞춤.
- 수정 파일: `src/data/script_menu.h`의 레지아이스인형 한 줄, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 사용자가 저장한 세 행 중 레지아이스인형의 단순 공백을 레지스틸인형과 동일한 `{CLEAR_TO 0x3a}`로 교체. 다른 사용자의 메뉴 번역 변경은 유지.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,340 bytes. 로그 `build/localization-logs/hns-script-menu-regice-align.log`.
- 게임 화면 확인: 미수행. 금빛시티 게임코너에서 가격 정렬 확인 필요.
- 다음 시작점: 빌드 결과 확인 뒤 해당 메뉴 화면을 확인.

### 2026-09-12 — 레지 시리즈 인형 가격 정렬

- 요청/범위: `src/data/script_menu.h`의 레지락·레지아이스·레지스틸 인형 세 항목을 한글 가격 표기로 맞춤.
- 수정 파일: `src/data/script_menu.h`, `STATUS.md`, `SESSION_LOG.md`.
- 변경과 결정 이유: 디스크에는 IDE 예시의 한글 문구가 저장돼 있지 않아 해당 세 행만 한글로 교체. 세 가격은 같은 `{CLEAR_TO 0x58}` 위치에서 `9,000개`로 시작하게 함. 다른 인형 메뉴는 유지.
- 검증: `git diff --check -- src/data/script_menu.h` 통과. `make hns -j8` 종료 코드 0, ROM 사용 33,256,340 bytes. 로그 `build/localization-logs/hns-script-menu-regi.log`.
- 게임 화면 확인: 미수행. 금빛시티 게임코너의 레지 인형 메뉴에서 줄 정렬 확인 필요.
- 다음 시작점: 빌드 종료 코드와 `pokehns.gba` 갱신 확인 후, 실제 메뉴 화면의 잘림을 확인.

### 2026-09-13 — battle_message.c 번역 수정 후 오류 재확인
- 요청/범위: 사용자가 수정한 `src/battle_message.c`의 HNS 빌드 오류 재확인. 기존 목호 배틀 스프라이트 이식 파일은 검사만 하고 변경하지 않음.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 재확인 결과를 기록.
- 확인 결과: 이전 `src/battle_message.c:1421`의 미정의 `B_ACTIVE_NAME_WITH_PREFIX` 오류는 사라졌다. 현재 1489·1490행의 `{B_PARTNER_NAME_WITH_CLASS{...}` 토큰은 닫는 `}`가 누락되어 있다. 1512행에는 `{B_OPPONENT_MON 1_NAME}`처럼 토큰 중간에 공백이 들어갔고, 1516행에는 후행 공백이 있다.
- 검증: `make hns -j8` 종료 코드 2. 컴파일러가 `src/battle_message.c:1489`에서 `unexpected character '{' within curly brackets` 및 `expected expression at end of input`을 보고했다. `git diff --check -- src/battle_message.c`는 1516행 후행 공백 때문에 종료 코드 2. 로그 `build/localization-logs/hns-battle-message-recheck.log`.
- 게임 화면 확인: 빌드 실패로 미수행. `pokehns.gba`는 갱신되지 않았음.
- 남은 문제: 1489·1490행 토큰 닫기, 1512행 토큰 오탈자, 1516행 후행 공백을 사용자 수정 후 HNS 빌드를 재실행해야 함.
- 다음 시작점: 위 세 지점을 수정한 뒤 `make hns -j8`을 실행하고, 성공하면 목호 배틀 전면 그림과 배틀 메시지 화면을 확인.

### 2026-09-13 — battle_message.c 토큰 수정 후 링크 오류 재확인
- 요청/범위: 사용자가 수정한 `src/battle_message.c`의 토큰·후행 공백 오류 재확인 및 HNS 전체 빌드.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 최신 결과를 기록.
- 확인 결과: 1489·1490행의 파트너 토큰, 1512행의 상대 포켓몬 토큰, 1516행 후행 공백은 모두 정리되어 `battle_message.c` 컴파일이 통과했다. 링크 단계에서 `src/battle_arena.c`가 요구하는 `gText_Judgment`를 찾지 못했다. 현재 [src/battle_message.c:1483]의 심볼명이 `gText_Judgement`로 정의되어 헤더·호출부와 불일치한다.
- 검증: `git diff --check -- src/battle_message.c` 종료 코드 0. `make hns -j8` 종료 코드 2; 메모리 출력은 ROM 33,256,292 bytes, EWRAM 248,844 bytes, IWRAM 25,704 bytes였으나 링크 실패로 `pokehns.gba`는 갱신되지 않았다. 로그 `build/localization-logs/hns-battle-message-recheck-fixed.log`.
- 게임 화면 확인: 링크 실패로 미수행.
- 남은 문제: `gText_Judgement`를 프로젝트가 참조하는 `gText_Judgment`와 동일한 심볼명으로 맞춘 뒤 링크를 다시 확인해야 함.
- 다음 시작점: [src/battle_message.c:1483]의 심볼명을 수정하고 `make hns -j8` 재실행.

### 2026-09-13 — gText_DefendersStatRose 사용처 확인
- 요청/범위: `src/battle_message.c`의 `gText_DefendersStatRose`가 배틀에서 조합되는 방식과 번역 시 주의할 점 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `gBattleStringsTable[STRINGID_DEFENDERSSTATROSE]`에 등록되고 `gStatUpStringIds[B_MSG_DEFENDER_STAT_CHANGED]`에서 선택된다. 기술·특성 등으로 대상 포켓몬의 능력치가 상승할 때 `B_DEF_NAME_WITH_PREFIX`(대상 이름), `B_BUFF1`(능력치명), `B_BUFF2`(상승 정도)를 채운 뒤 고정된 `rose!`를 붙인다. `UseStatIncreaseItem`도 같은 템플릿을 호출한다.
- 번역 주의: 현재 `gText_StatSharply`·`gText_StatRose`는 한글로 바뀌었지만 `gText_DefendersStatRose`의 고정 `rose!`는 영문이다. 주변 버퍼가 이미 문장 끝을 포함하는 경로가 있으므로 `rose!`를 단순 치환하기 전에 일반 기술·특성·도구 경로의 조합을 함께 확인해야 한다.
- 검증: `rg`로 `gText_DefendersStatRose`, `STRINGID_DEFENDERSSTATROSE`, `B_MSG_DEFENDER_STAT_CHANGED`, `BufferStatRoseMessage`의 참조를 확인했다. 코드 변경이 없어 빌드는 실행하지 않음. 게임 화면은 미확인.
- 남은 문제: 능력치 상승 메시지의 한글 문장 구조와 `B_BUFF2` 버퍼 조합을 실제 게임에서 확인해야 함.
- 다음 시작점: `gText_DefendersStatRose`와 `gText_StatRose`의 최종 한글 문장 구조를 정한 뒤 `make hns -j8` 및 배틀 능력치 상승 화면을 확인.

### 2026-09-13 — 상대 포켓몬 접두사 출처 확인
- 요청/범위: `gText_DefendersStatRose`의 `{B_DEF_NAME_WITH_PREFIX}`에서 `The opposing`이 생성되는 위치 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `B_TXT_DEF_NAME_WITH_PREFIX` 처리부(`src/battle_message.c:3241`)가 `HANDLE_NICKNAME_STRING_CASE(gBattlerTarget)`를 호출한다. 매크로는 상대편 트레이너 배틀에서 `sText_FoePkmnPrefix`(`:134`, `The opposing `)를 붙인 뒤 대상 포켓몬 이름을 추가한다. 야생 배틀은 `sText_WildPkmnPrefix`(`:133`, `The wild `)를 사용한다. `sText_Opposing1/2`는 팀 관련 플레이스홀더용으로 별개다.
- 번역 주의: 현재 `sText_FoePkmnPrefix`와 `gText_DefendersStatRose`의 소유격·문장 구조가 영문으로 남아 있으므로, 접두사만 `상대`로 바꾸기보다 한국어 조사와 함께 조정해야 한다.
- 검증: `rg`와 `nl`로 매크로 정의·플레이스홀더 처리부·접두사 정의·호출부를 확인했다. 코드 변경이 없어 빌드는 실행하지 않음. 게임 화면은 미확인.
- 남은 문제: 상대 포켓몬 이름 접두사와 능력치 상승 문장의 최종 한글 조합을 결정해야 함.
- 다음 시작점: `sText_FoePkmnPrefix`, `sText_WildPkmnPrefix`, `gText_DefendersStatRose`의 한국어 문장 구조를 정한 뒤 HNS 빌드와 배틀 메시지 화면을 확인.

### 2026-09-13 — 공격·방어 포켓몬 접두사 상수 사용처 확인

- 요청/범위: `src/battle_message.c`의 `sText_FoePkmnPrefix2/3/4`와 `sText_AllyPkmnPrefix/2/3`이 배틀 메시지에서 어떻게 사용되는지 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `B_TXT_ATK_PREFIX1`·`B_TXT_DEF_PREFIX1`은 플레이어 측이면 `sText_AllyPkmnPrefix`, 상대 측이면 `sText_FoePkmnPrefix2`를 선택한다. `PREFIX2` 토큰은 각각 `sText_AllyPkmnPrefix2`·`sText_FoePkmnPrefix3`, `PREFIX3` 토큰은 `sText_AllyPkmnPrefix3`·`sText_FoePkmnPrefix4`를 선택한다(`src/battle_message.c:3445-3480`). 토큰 ID는 `include/battle_message.h:58-63`에 정의되어 있다.
- 현재 상태: 저장소의 배틀 메시지 문자열에는 `{B_ATK_PREFIX1}`·`{B_DEF_PREFIX1}`·`{B_ATK_PREFIX2}`·`{B_DEF_PREFIX2}`·`{B_ATK_PREFIX3}`·`{B_DEF_PREFIX3}` 직접 참조가 없어 현재 HNS 화면에서 이 상수들이 호출되는 경로는 확인되지 않았다. 여섯 상수의 값이 모두 `Ally`/`Opposing`인 것은 문맥별 확장 지점을 나눠 둔 레거시 구조 때문이다. `sText_FoePkmnPrefix`의 `The opposing ` 및 `sText_Opposing1/2` 팀 표현은 별도 문자열이다.
- 검증: `rg`, `nl`로 상수 정의·토큰 ID·파서 분기와 메시지 참조를 확인했다. 코드 변경이 없어 `make hns -j8`은 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 다음 시작점: 이 토큰을 새 한글 배틀 메시지에서 사용할 경우 공격자·방어자 측 분기와 뒤따르는 조사·소유격을 함께 설계한 뒤 HNS 빌드 및 배틀 화면을 확인한다.

### 2026-09-13 — B_ATK_TEAM1 출력 경로 확인

- 요청/범위: `{B_ATK_TEAM1}`이 배틀 메시지에서 어떤 문자열로 확장되는지 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `src/battle_message.c:3647-3652`의 `B_TXT_ATK_TEAM1` 분기는 `IsOnPlayerSide(gBattlerAttacker)`를 검사한다. 플레이어 측 공격자면 `sText_Your1`(`우리`), 상대 측 공격자면 `sText_Opposing1`(`상대`)를 선택한다. 현재 `gText_PkmnShroudedInMist`(`:73`)에서는 `{B_ATK_TEAM1} 편은`이 `우리 편은` 또는 `상대 편은`으로 출력된다.
- 참고: `{B_ATK_TEAM2}`는 같은 공격자를 검사하지만 `sText_Your2`·`sText_Opposing2`를 사용한다. 영문 원문에서는 문장 중간 소문자 접두사를 위한 슬롯이지만 현재 HNS 값은 두 슬롯 모두 `우리`·`상대`다.
- 검증: `rg`, `nl`로 토큰 정의·문자열 값·파서 분기를 확인했다. 코드 변경이 없어 `make hns -j8`은 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 다음 시작점: `{B_DEF_TEAM1/2}` 또는 `{B_EFF_TEAM1/2}`를 번역할 때도 각각 방어 대상·효과 주체의 측 판정과 뒤따르는 한국어 조사를 함께 확인한다.

### 2026-09-12 — HNS 스크립트 메뉴 직접 참조 조사

- 요청/범위: `src/data/script_menu.h`에서 HNS에 반영되는 스크립트의 메뉴만 찾기. 번역과 코드 수정은 하지 않음.
- 수정 파일: `docs/localization/SCRIPT_MENU_HNS.md`, `STATUS.md`, `SESSION_LOG.md`.
- 방법과 결과: `data/event_scripts.s`의 공통 및 `.if IS_HNS` 포함 파일에서 `multichoice` 계열 명령의 메뉴 ID를 `gMultichoiceLists`와 대조. 178개 ID 중 116개 직접 참조, 그중 45개 HNS 전용 스크립트 참조. 62개는 조사 범위에서 직접 참조 없음. 각 ID의 스크립트 예시와 호출 수는 조사 문서에 기록.
- 검증: 소스 정적 조사. 코드·문자열 변경이 없어 ROM 재빌드는 하지 않음. 실제 게임 화면은 미확인.
- 남은 문제: 소스 포함 여부만으로 맵 접근 가능성이나 조건 분기 도달 가능성을 판정할 수 없음. 동적 메뉴와 C 코드에서 직접 생성하는 메뉴는 별도 대상.
- 다음 시작점: `SCRIPT_MENU_HNS.md`의 HNS 전용 항목부터 해당 맵 스크립트와 이벤트 조건을 확인.

### 2026-09-11 — 이전 작업 정리 및 Soulgold 이식 완료

- 요청: 1~9세대 명칭 한글화, Soulgold 배틀 텍스트 박스와 배틀 포켓몬 그림 적용, HNS 기존 메가진화 활성화.
- 변경 파일: 종 데이터 헤더, 기술 데이터와 이름 길이 상수, 배틀 그래픽·팔레트와 선언 헤더, 공통 애니메이션, 종/포켓몬 설정. 세부 범위는 STATUS 참고.
- 결정: 니드런만 이름에 성별 표기. Soulgold 고유 종 6개 제외. 필드 동행/파티 아이콘은 이번 이식 범위에 포함하지 않음.
- 문제 해결: 누락된 공유 애니메이션 테이블 추가. ROM 923,860 bytes 초과 문제는 별도 메가 울음소리 샘플을 꺼서 해결. 메가야도란·레쿠쟈의 기본 cry fallback도 추가.
- 검증: `make hns -j8` 종료 코드 0. ROM 33,256,180 bytes 사용. 그래픽 필드와 비그래픽 데이터 보존 검사 통과(cry fallback 두 건 예외). 관련 diff 공백 검사 통과.
- 로그: `evidence/2026-09-11-hns-build.txt`.
- 게임 화면 확인: 미수행. 싱글/더블 배틀, 이로치, 애니메이션·그림자, 메가진화 확인이 남아 있음.
- 다음 시작점: 완료된 이식 재실행 없이 최신 사용자 요청 대상부터 확인.

### 2026-09-11 — 세션 간 인수인계 체계 구성

- 요청: 다른 세션에서 같은 한글화 프로젝트를 이어갈 수 있는 워크플로우 설계.
- 수정 파일: 루트 `AGENTS.md`, `docs/localization/{STATUS,WORKFLOW,SESSION_LOG}.md`, 보존용 빌드 로그.
- 결정: 자동 진입 지침, 현재 상태, 작업 절차, 누적 이력을 분리. 의미 있는 작업 지점마다 상태를 갱신해 갑작스러운 세션 중단에 대비.
- 검증: 문서 내부 로컬 링크와 필수 파일 확인. 현재 메가/그림 설정과 이름 길이 상수, 기존 빌드 로그를 실제 파일과 대조. 문서 작업이므로 ROM 재빌드는 하지 않음.
- 남은 문제: 인수인계 문서는 실제 파일의 백업이 아님. 다른 PC 이동 시 미추적 PNG/PAL을 포함한 작업 트리도 전달해야 함.
- 다음 시작점: AGENTS → STATUS → WORKFLOW → 이 기록 순으로 읽고, 사용자가 지정하는 다음 한글화 범위를 진행.

### 2026-09-11 — 디버그 메뉴 설정 및 호출 방법 확인

- 요청: 디버그 메뉴가 꺼져 있으면 켜고 게임 내 호출 방법 안내.
- 확인: `include/config/debug.h`의 필드·배틀 디버그 설정은 이미 TRUE. 중복 정의/해제 여부와 `src/field_control_avatar.c`, `src/battle_controller_player.c`의 입력 처리 확인.
- 사용법: 필드에서 R을 누른 채 START. 배틀 행동 선택 화면에서 SELECT. 일반 START 메뉴 항목으로 표시하는 옵션은 FALSE.
- 수정 파일: STATUS와 SESSION_LOG만 갱신. 코드 변경이 필요 없어 ROM 재빌드는 하지 않음.
- 게임 화면 확인: 미수행. 에뮬레이터의 GBA R/START/SELECT 버튼 매핑을 사용해야 함.
- 다음 시작점: 다음 사용자 한글화 요청에 따라 진행.

### 2026-09-11 — 기술 설명 L / 메가진화 START 입력 분리

- 요청: 기술 설명 키와 표시 이미지를 L로 복구하고 START로 메가진화 선택.
- 수정 파일: `include/config/battle.h`의 `B_MOVE_DESCRIPTION_BUTTON`을 START_BUTTON에서 L_BUTTON으로 변경.
- 원인: `HandleInputChooseMove`에서 기술 설명 분기가 START 기믹 분기보다 먼저 실행되어 START 입력을 가로챔.
- 버튼 이미지: `src/battle_interface.c`의 기존 조건부 선언이 `move_info_window_l.4bpp`를 선택하므로 그림 파일을 수정할 필요 없음.
- 사용법: 기술 선택 화면에서 L로 설명 열기/닫기, START로 메가진화 선택 후 기술 확정. 기존 메가진화 조건은 유지. 버튼 모드 L=A에서는 설명 기능이 비활성화되므로 일반 모드 사용.
- 검증: 대상 diff 공백 검사 통과. `make hns -j8` 실행 중, 로그 `build/localization-logs/hns-move-info-l.log`.
- 게임 화면 확인: 미수행.
- 다음 시작점: 실행 중 빌드 종료 코드와 갱신된 ROM 확인 후 STATUS 및 이 기록 갱신.

### 2026-09-13 — pokeemerald-kr 배틀 메시지 대조·반영

- 요청/범위: `../pokeemerald-kr/src/battle_message.c`의 텍스트를 현재 HNS `src/battle_message.c`의 대응 항목에 반영. 코드 구성·위치·순서·주석은 보존하고 문자열 리터럴 내부만 변경.
- 수정 파일: `src/battle_message.c`, `docs/localization/BATTLE_MESSAGE_KR_COMPARE.md`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: 같은 이름의 고정 문자열 62개, `STRINGID`로 대응하는 테이블 문자열 311개, 포켓블록 맛 문자열 5개를 pokeemerald-kr의 한글 텍스트로 교체했다. KR 파일과 HNS의 토큰 이름 차이는 `B_SCR_ACTIVE_NAME_WITH_PREFIX` → `B_SCR_NAME_WITH_PREFIX`, `B_SCR_ACTIVE_ABILITY` → `B_SCR_ABILITY`, `DARK_GREY` → `DARK_GRAY`로 문자열 내부에서만 호환시켰다. HNS는 기술명을 `B_BUFF3`에 채우므로 `sText_AttackerUsedX`도 HNS 버퍼와 조사 토큰을 사용하도록 조정했다. 같은 선언명이 없는 HNS 선언 39개(일부는 다른 선언명·공통 `STRINGID`로 같은 텍스트가 있음)와 대응 `STRINGID`가 없는 HNS 359개는 대조 보고서에 고정 문자열과 소스 위치를 모두 기록했다.
- 검증: `/tmp/battle_message_hns.before.c`와 비교해 줄 수(4024), 실제 문자열 리터럴 수(916), 문자열 바깥 구조가 동일하고 리터럴 내부 378곳만 변경됨을 확인했다. `git diff --check -- src/battle_message.c` 통과. 미지원 토큰 별칭 검색 결과 없음. `make hns -j8` 종료 코드 0, 컴파일·링크·`pokehns.gba` 생성 성공. ROM 33,256,484 bytes(99.11%), EWRAM 248,844 bytes, IWRAM 25,704 bytes. 로그: `build/localization-logs/battle-message-kr-merge.log`.
- 게임 화면 확인: 에뮬레이터에서 배틀 메시지를 전수 확인하지 않음. 빌드와 문자열 토큰 전처리·컴파일 검증은 완료했으며, 실제 출력의 줄바꿈·창 너비·동적 조사 조합은 후속 화면 검증이 필요하다.
- 남은 문제: HNS 확장 메시지 359개와 이름이 달라 KR 파일에서 직접 대응하지 않은 고정 선언 39개는 이번 범위에서 번역하지 않았고 보고서에 남겼다. 실제 화면에서 긴 한글 문장과 능력치 상승·기술 사용·도망·포켓블록 메시지를 확인해야 한다. `B_TXT_EUNNEUN` 등 조사 토큰의 `charmap.txt` 값과 런타임 분기(`include/battle_message.h`)는 별도 영역이므로, 텍스트 전용 변경으로는 동적 조사 조합을 보장하지 않는다. 헤더 구조는 이번 요청 범위 밖이라 수정하지 않았다.
- 다음 시작점: 생성된 `pokehns.gba`를 에뮬레이터에서 실행해 배틀 메시지 및 목호 배틀 전면 그림을 확인한다. 문제 발견 시 `src/battle_message.c`의 해당 문자열 리터럴만 조정하고 `make hns -j8`을 재실행한다.

### 2026-09-13 — sText_LegendaryPkmnAppeared 사용처 확인
- 요청/범위: `src/battle_message.c`의 `sText_LegendaryPkmnAppeared`가 출력되는 전투 조건 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `BufferStringBattle`의 `STRINGID_INTROMSG`에서 트레이너 전투가 아니며 고스트 전투도 아닐 때 `BATTLE_TYPE_LEGENDARY` 플래그를 검사하고, 플래그가 켜져 있으면 해당 문구를 선택한다(`src/battle_message.c:2390-2468`, 선택부 `:2456-2457`). `{B_OPPONENT_MON1_NAME}`은 상대편 첫 번째 배틀 포켓몬 이름으로 확장된다. 플래그는 `BattleSetup_StartLatiBattle`, `BattleSetup_StartLegendaryBattle`, `StartGroudonKyogreBattle`, `StartRegiBattle`에서 설정된다.
- 대표 상황: 라티아스·라티오스, 루기아·칠색조, 뮤·세레비·지라치·테오키스, 카푸 계열, 그란돈·가이오가·레쿠쟈, 레지 계열 등의 이벤트성 전설 포켓몬과 시작하는 야생 배틀. 문구 선택 함수가 종 ID를 직접 검사하지 않으므로, 해당 플래그를 사용하는 다른 야생 전투에도 적용된다.
- 검증: `rg`와 `nl`로 선언·참조·플래그 설정 함수와 이벤트 스크립트를 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 전설 포켓몬 이벤트에서 실제 출력되는 이름과 줄바꿈은 에뮬레이터에서 확인해야 한다.
- 다음 시작점: `STRINGID_INTROMSG` 전설 분기를 실제 전투에서 확인하고, 이름 표시나 창 너비 문제가 있으면 `sText_LegendaryPkmnAppeared` 문자열만 조정한다.

### 2026-09-13 — sText_LinkPartnerSentOutPkmn1GoPkmn 줄바꿈 확인
- 요청/범위: `sText_LinkPartnerSentOutPkmn1GoPkmn`이 한 줄에 고정 출력되는지와 사용 조건 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `STRINGID_INTROSENDOUT`의 아군·더블·링크 멀티 분기에서 파트너 측 배틀러가 처리될 때 선택된다(`src/battle_message.c:2470-2493`). `{B_LINK_PARTNER_NAME}`, `{B_LINK_PLAYER_MON1_NAME}`, `{B_LINK_PLAYER_MON2_NAME}`이 각각 링크 파트너 이름과 두 포켓몬 이름으로 확장된다.
- 줄바꿈: 원본 리터럴에는 수동 `\n`이 없지만, `BattleStringExpandPlaceholders`가 확장 후 `BreakStringAutomatic(dst, BATTLE_MSG_MAX_WIDTH, BATTLE_MSG_MAX_LINES, ...)`를 호출한다(`src/battle_message.c:3730`). 폭 208을 넘으면 공백 기준으로 자동 줄바꿈하며 최대 2줄을 사용하므로 이름 길이에 따라 한 줄 또는 두 줄로 표시된다.
- 검증: `rg`, `nl`로 선택 분기와 자동 줄바꿈 호출을 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 한글 이름·파트너 이름 조합의 실제 폭과 줄바꿈 위치는 에뮬레이터에서 확인해야 한다.
- 다음 시작점: 링크 멀티 더블 배틀에서 파트너 출전 문구를 확인하고, 잘림이 있으면 해당 문자열에만 의도적인 `\n`을 검토한다.

### 2026-09-13 — sText_PkmnSwitchOut 실제 사용 여부 확인
- 요청/범위: `sText_PkmnSwitchOut`이 주석처럼 미사용인지 현재 코드 참조를 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: 저장소 전체에서 선언부(`src/battle_message.c:124`) 외 참조가 없다. 현재 `STRINGID_RETURNMON` 처리부(`src/battle_message.c:2532-2607`)는 플레이어·링크·파트너·상대 상황별 다른 철회 문구를 선택하며 `sText_PkmnSwitchOut`을 선택하지 않는다. 따라서 실제 게임 출력 경로가 없는 레거시 문자열이다.
- 검증: `rg`로 저장소 전체 심볼 참조와 `STRINGID_RETURNMON` 선택 분기를 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 없음. 향후 Shift 모드 등 새 경로를 구현할 때만 이 문자열을 연결할 수 있다.
- 다음 시작점: 현재 사용 중인 `sText_PkmnComeBack` 계열을 번역·검증할 경우 `STRINGID_RETURNMON`의 `hpScale`, 더블 배틀, 링크·파트너 분기를 함께 확인한다.

### 2026-09-13 — battle_message.c 210-216번 STRINGID 사용처 확인
- 요청/범위: `STRINGID_SCR_ITDOESNTAFFECT`, `STRINGID_BATTLERFAINTED`, `STRINGID_PLAYERWHITEOUT2_WILD`, `STRINGID_PLAYERWHITEOUT2_TRAINER`, `STRINGID_PLAYERWHITEOUT3`의 실제 출력 상황 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `STRINGID_SCR_ITDOESNTAFFECT`는 `BattleScript_PowderMoveNoEffect`에서 풀 타입·Overcoat 대상, `BattleScript_DoesntAffectScripting`에서 기술 무효·프랭스터 차단·에어벌룬 차단 대상, `BattleScript_GoodAsGoldActivates`에서 상태 기술을 막은 Good as Gold 대상에게 출력된다(`data/battle_scripts_1.s:5708-5721`, `:7749-7761`, `src/battle_move_resolution.c:1736-1808`, `src/battle_util.c:2405-2416`).
- 확인 결과: `STRINGID_BATTLERFAINTED`는 `BattleScript_FaintBattler`가 기절 애니메이션·울음 뒤에 출력하며, 피해 처리나 `tryfaintmon`으로 HP가 0이 된 플레이어·상대 포켓몬 모두에 적용된다(`data/battle_scripts_1.s:4005-4013`, `src/battle_move_resolution.c:2558-2581`, `src/battle_script_commands.c:3832-3888`).
- 확인 결과: `STRINGID_PLAYERWHITEOUT2_WILD`는 일반 야생전에서 파티가 전멸해 화이트아웃할 때 `STRINGID_PLAYERWHITEOUT` 뒤에 출력되고, `STRINGID_PLAYERWHITEOUT2_TRAINER`는 일반 트레이너전 화이트아웃 또는 일반 트레이너전에서 도망을 선택해 포기했을 때 출력된다. 파티 전멸 경로에서는 현재 `B_WHITEOUT_MONEY = GEN_LATEST` 설정에 따라 금액 문구 뒤에 `STRINGID_PLAYERWHITEOUT3`가 이어지지만, 포기 경로인 `BattleScript_ForfeitBattleGaveMoney`에서는 `STRINGID_PLAYERWHITEOUT2_TRAINER`만 출력되고 `STRINGID_PLAYERWHITEOUT3`는 호출되지 않는다(`data/battle_scripts_1.s:4192-4223`, `:8203-8216`, `src/battle_main.c:5704-5708`).
- 검증: `git grep`, `nl`로 다섯 ID의 테이블·배틀 스크립트·C 호출 조건을 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 다섯 문구 모두 현재 HNS에서 영문 또는 확장 텍스트로 남아 있으므로, 번역할 경우 동적 이름·금액·화이트아웃 문장 순서를 화면에서 확인해야 한다.
- 다음 시작점: `BATTLE_MSG_MAX_WIDTH` 기준 줄바꿈과 한국어 조사 토큰을 포함해 기술 무효·기절·화이트아웃 화면을 실제 에뮬레이터에서 확인한다.

### 2026-09-13 — 플레이어 이름 플레이스홀더 확인
- 요청/범위: 배틀 메시지의 플레이어 이름에 해당하는 `{B_...}` 토큰 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: 일반 플레이어 이름은 `{B_PLAYER_NAME}`이며 `BattleStringExpandPlaceholders`의 `B_TXT_PLAYER_NAME` 분기(`src/battle_message.c:3376-3378`)에서 `BattleStringGetPlayerName`을 호출한다. 일반 전투는 `gSaveBlock2Ptr->playerName`, 기록 전투는 `gLinkPlayers[0].name`을 사용한다(`src/battle_message.c:3044-3055`).
- 링크 구분: `{B_LINK_PLAYER_NAME}`은 링크 참가자 이름용 별도 토큰이며 현재 멀티플레이어 ID의 `gLinkPlayers[multiplayerId].name`을 사용한다(`src/battle_message.c:3361-3363`). `{B_PLAYER_MON1_NAME}`·`{B_PLAYER_MON2_NAME}`은 플레이어 포켓몬 이름 토큰이다.
- 검증: `rg`, `nl`로 charmap 정의와 플레이스홀더 파서를 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 링크·기록·게임 내 파트너 전투에서 실제 이름이 의도한 참가자를 가리키는지는 화면 확인이 필요하다.
- 다음 시작점: 플레이어 이름을 번역 문장에 넣을 때 일반 문구는 `{B_PLAYER_NAME}`, 링크 참가자 문구는 `{B_LINK_PLAYER_NAME}`을 사용한다.

### 2026-09-13 — STRINGID_PLAYERPICKEDUPMONEY 사용처 확인
- 요청/범위: `src/battle_message.c:298`의 `STRINGID_PLAYERPICKEDUPMONEY`가 출력되는 상황 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: 이 문구는 일반 야생전 또는 일반 트레이너전에서 `고양이돈받기(PAY DAY)`나 `거다이금화(G-Max Gold Rush)`로 누적한 돈을 전투 승리 후 회수할 때 출력된다. 승리 처리의 `BattleScript_PayDayMoneyAndPickUpItems`가 `givepaydaymoney`를 호출하고, `Cmd_givepaydaymoney`가 링크·기록 링크가 아니며 `gPaydayMoney != 0`일 때 금액을 플레이어 소지금에 추가하고 `BattleScript_PrintPayDayMoneyString`을 실행한다(`src/battle_main.c:5563-5638`, `data/battle_scripts_1.s:4142-4166`, `:5802-5805`, `src/battle_script_commands.c:8424-8442`).
- 출력 순서: 트레이너전은 승리·상대 패배 문구와 상금 문구 뒤에, 야생전은 승리 처리 중 `givepaydaymoney` 단계에서 이 문구가 나온다. 그 뒤 떨어진 도구 줍기와 일반적인 전투 종료 처리가 이어진다. `gBattleTextBuff1`에 계산된 금액이 들어가므로 예시는 `You picked up ¥{금액}!`이다.
- 출력되지 않는 경우: `PAY DAY`로 얻은 금액이 없거나 링크·기록 링크 배틀이면 `Cmd_givepaydaymoney`가 즉시 건너뛰므로 이 문구도 나오지 않는다.
- 검증: `git grep`, `nl`로 ID 참조·승리 스크립트·`givepaydaymoney` 조건을 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 현재 문구는 영문이므로 번역 시 금액 형식과 전투 종료 화면에서의 표시 시점을 확인해야 한다.
- 다음 시작점: 로컬 야생전에서 `고양이돈받기`를 사용해 승리하고, 링크 배틀에서는 문구가 나오지 않는지 실제 화면에서 확인한다.

### 2026-09-13 — STRINGID_PLAYERWHITEOUT3 출력 순서 확인
- 요청/범위: `src/battle_message.c:216`의 `STRINGID_PLAYERWHITEOUT3`가 어떤 순서로 출력되는지 확인하고 예시를 구성.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 분기와 예시를 기록.
- 확인 결과: 파티 전멸로 `BattleScript_LocalBattleLost`가 실행되면 먼저 `STRINGID_PLAYERWHITEOUT`가 출력된다. 야생전은 `STRINGID_PLAYERWHITEOUT2_WILD` 다음 `STRINGID_PLAYERWHITEOUT3`, 트레이너전은 `STRINGID_PLAYERWHITEOUT2_TRAINER` 다음 `STRINGID_PLAYERWHITEOUT3` 순서다(`data/battle_scripts_1.s:4192-4217`). 각 문구 사이에 `waitmessage B_WAIT_TIME_LONG`이 있다.
- 예외: 일반 트레이너전에서 도망을 선택한 `BattleScript_ForfeitBattleGaveMoney`는 현재 `B_WHITEOUT_MONEY = GEN_LATEST` 조건에서 `STRINGID_PLAYERWHITEOUT2_TRAINER`만 출력하고 `STRINGID_PLAYERWHITEOUT3`는 출력하지 않는다(`data/battle_scripts_1.s:8208-8216`).
- 검증: `nl`로 스크립트 순서와 `rg`로 ID 참조를 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 남은 문제: 현재 214~216번 문구에 영문이 남아 있어, 번역 시 금액 버퍼와 문장 간 화면 전환을 확인해야 한다.
- 다음 시작점: 야생전 파티 전멸과 트레이너전 파티 전멸을 각각 실행해 `PLAYERWHITEOUT → WHITEOUT2 → WHITEOUT3` 순서를 확인한다.
### 2026-09-13 — STRINGID_PKMNGOTENCOREDMOVE 사용처 확인

- 요청/범위: `src/battle_message.c:311`의 `STRINGID_PKMNGOTENCOREDMOVE`가 출력되는 앙코르 기술 선택 상황 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: 앙코르 상태(`gBattleMons[battler].volatiles.encoredMove`가 존재)인 포켓몬이 앙코르된 기술과 다른 기술을 선택하면 `TrySetCantSelectMoveBattleScript`가 `BattleScript_EncoredMove`를 선택하고, `BattleScript_EncoredMove`의 `printselectionstring STRINGID_PKMNGOTENCOREDMOVE`가 선택 화면 메시지를 출력한다(`src/battle_util.c:1397-1421`, `src/battle_main.c:4632-4639`, `data/battle_scripts_1.s:4774-4776`). 배틀 팰리스는 `BattleScript_EncoredMoveInPalace`에서 같은 문구를 사용한다(`data/battle_scripts_1.s:4778-4782`). 메시지 출력 뒤 선택 스크립트가 끝나고 같은 행동 선택 상태로 돌아가므로, 해당 기술만 다시 선택해야 한다.
- 현재 설정: `B_ENCORE_TARGET = GEN_LATEST`이며, 다이맥스·Z기술을 선택한 경우에는 해당 선택 제한을 우회한다(`include/config/battle.h:153`, `src/battle_util.c:1406-1407`). `B_SCR_NAME_WITH_PREFIX`는 선택 중인 포켓몬 이름과 접두사, `B_CURRENT_MOVE`는 앙코르된 기술 이름으로 확장된다.
- 구분: 앙코르된 기술을 선택하면 이 문구는 출력되지 않는다. 앙코르 턴이 끝나거나 PP가 0이면 `BattleScript_EncoredNoMore`가 `STRINGID_PKMNENCOREENDED`를 출력한다(`data/battle_scripts_1.s:4784-4787`, `src/battle_end_turn.c:738-752`).
- 검증: `nl`과 `rg`로 문자열 선언, 선택 제한 조건, 스크립트 분기, 앙코르 종료 처리를 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 다음 시작점: 앙코르 기술과 다른 기술을 선택하는 일반 배틀 및 배틀 팰리스 화면에서 문구와 재선택 동작을 확인한다.
### 2026-09-13 — STRINGID_USINGITEMSTATOFPKMNROSE/FELL 사용처 확인

- 요청/범위: `src/battle_message.c:492-493`의 도구 능력치 상승·하락 메시지가 출력되는 상황을 확인하고 예시를 정리.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: 492번 `STRINGID_USINGITEMSTATOFPKMNROSE`는 약점보험 등 직접 스크립트에서 출력되거나, X도구·능력치 상승 열매·일부 소비 아이템의 `B_MSG_STAT_CHANGED_ITEM` 경로에서 선택된다. 대표적인 직접 경로는 `BattleScript_WeaknessPolicy`, `BattleScript_TargetItemStatRaise`, `BattleScript_AttackerItemStatRaise`, `BattleScript_TryIntimidateHoldEffects`다(`data/battle_scripts_1.s:4694-4741`, `:6190-6200`). 소비 아이템 경로는 `BattleScript_ConsumableStatRaiseRet`와 `BattleScript_ItemIncreaseStat`가 능력치 변경 테이블을 통해 이 ID를 선택한다(`data/battle_scripts_1.s:7236-7253`, `data/battle_scripts_2.s:116-122`).
- 확인 결과: 493번 `STRINGID_USINGITEMSTATOFPKMNFELL`은 직접 `printstring`으로 호출되지 않는다. `PrepareStringBattle`이 492번을 준비할 때 `gBattleScripting.statChanger`가 하락 방향이면 493번으로 교체한다(`src/battle_util.c:1215-1237`). `Room Service`처럼 원래 하락하는 도구 효과와 `Contrary`가 상승 효과를 하락으로 반전한 경우가 해당한다.
- 플레이스홀더: `{B_LAST_ITEM}`은 발동 도구명, `{B_BUFF1}`은 능력치명, `{B_SCR_NAME_WITH_PREFIX2}`는 능력치가 변한 포켓몬 이름, `{B_BUFF2}`는 변화 단계에 따른 수식어(`크게` 등)다. +2 단계 예시는 `Using Weakness Policy, the Attack of Pikachu sharply rose!`, 하락 예시는 `Using Room Service, the Speed of Pikachu fell!` 형태다. 본문 문자열이 영문이므로 동적 한글 문자열과 혼합될 수 있다.
- 검증: `rg`와 `nl`로 ID 테이블, 직접 호출 스크립트, 소비 아이템 경로, `PrepareStringBattle`의 상승·하락 치환 조건을 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 게임 화면도 확인하지 않았다.
- 다음 시작점: X도구·약점보험·룸서비스·특성 `Contrary` 상황을 실제 배틀에서 실행해 문장과 능력치 변화 순서를 확인한다.
### 2026-09-13 — STRINGID_ENDUREDSTURDY 직전 특성 팝업 확인

- 요청/범위: `src/battle_message.c:543`의 `STRINGID_ENDUREDSTURDY` 출력 직전에 옹골참 특성 팝업이 나타나는지와 위치 확인.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: 피해 계산에서 최대 HP의 포켓몬이 옹골참으로 HP 1에 남으면 `MOVE_RESULT_STURDIED`가 설정된다(`src/battle_util.c:8168-8190`). 결과 메시지 처리에서 `BattleScript_SturdiedMsg`가 실행되고, `BattleScript_AbilityPopUpTarget` → `showabilitypopup` → 짧은 대기 후 `printstring STRINGID_ENDUREDSTURDY` 순서로 명령이 진행된다(`data/battle_scripts_1.s:5357-5362`). 따라서 능력 팝업이 이 텍스트보다 먼저 생성된다.
- 위치/문구: 팝업은 대상 배틀러의 편에 따라 싱글 기준 플레이어 x=24(좌측), 상대 x=178(우측)에 생성된다(`src/battle_interface.c:2673-2685`, `:2838-2869`). 상대 포켓몬의 옹골참이면 우측, 플레이어 포켓몬의 옹골참이면 좌측이다. 팝업의 능력명은 `gAbilitiesInfo[ABILITY_STURDY].name`을 사용하며 현재 소스 값은 `STURDY`다(`src/data/abilities.h:41-47`).
- 검증: `rg`와 `nl`로 Sturdy 피해 조건, 결과 플래그, 스크립트 명령 순서, 팝업 좌표와 능력명 출처를 확인했다. 코드 변경이 없어 빌드는 실행하지 않았고, 실제 에뮬레이터 화면은 확인하지 않았다.
- 다음 시작점: 플레이어·상대 포켓몬이 각각 옹골참으로 버티는 전투를 실행해 팝업의 좌우 위치와 텍스트 표시 타이밍을 화면에서 확인한다.

### 2026-09-13 — STRINGID_HURTBYITEM 사용처 확인

- 요청/범위: `src/battle_message.c`의 `STRINGID_HURTBYITEM`이 출력되는 상황을 도구별로 확인하고 예시를 정리.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `BattleScript_ItemHurtRet`가 HP 바 갱신 후 `STRINGID_HURTBYITEM`을 출력하고, 이어 `tryfaintmon`으로 기절 여부를 확인한다(`data/battle_scripts_1.s:7158-7164`). `Life Orb`는 공격 종료 시 피해를 준 공격 뒤 최대 HP의 1/10을 깎고 이 스크립트를 호출한다(`src/battle_hold_effects.c:557-571`, `src/battle_move_resolution.c:3380-3388`). `Sticky Barb`와 독 타입이 아닌 `Black Sludge` 보유자는 엔드 턴 도구 처리에서 최대 HP의 1/8 피해를 받아 이 문구를 출력한다(`src/battle_hold_effects.c:597-609`, `:658-668`, `:1145-1150`, `src/battle_end_turn.c:1286-1297`, `:383-388`). 독 타입의 Black Sludge는 회복 경로라 이 문구가 나오지 않는다. 세 경로 모두 Magic Guard 보유자는 피해를 받지 않는다.
- 플레이스홀더/예시: 엔드 턴 처리에서 해당 포켓몬을 `gBattlerAttacker`로 지정하므로 `{B_ATK_NAME_WITH_PREFIX}`는 피해를 받은 포켓몬 이름으로 확장된다(`src/battle_end_turn.c:1519`, `src/battle_message.c:3238-3240`). `{B_LAST_ITEM}`은 `gLastUsedItem`에서 도구명을 가져온다(`src/battle_message.c:3274-3317`). 예시는 라이프오브를 지닌 피카츄가 공격 성공 후 `Pikachu was hurt by the Life Orb!`, 독 타입이 아닌 포켓몬이 블랙슬러지를 지닌 채 턴을 끝내면 `… was hurt by the Black Sludge!`, 스티키바브 보유자는 `… was hurt by the Sticky Barb!`이다. 현재 HNS 본문은 영문이므로 실제 출력도 이 영문 형태다.
- 검증: `rg`와 `nl`로 메시지 스크립트, 세 도구 효과 함수, 엔드 턴·공격 종료 호출부, 플레이스홀더 확장부를 확인했다. 코드 변경이 없어 빌드와 에뮬레이터 화면 확인은 실행하지 않았다.
- 다음 시작점: 라이프오브 공격 성공, 스티키바브·비독 타입 블랙슬러지 엔드 턴 피해를 각각 실제 화면에서 확인하고, HP 1 상태에서 후속 기절 문구와 한글 도구명 폭을 점검한다.

### 2026-09-13 — STRINGID_PKMNCANTUSEITEMSANYMORE 사용처 확인

- 요청/범위: `src/battle_message.c`의 `STRINGID_PKMNCANTUSEITEMSANYMORE`가 출력되는 상황을 확인하고 예시를 정리.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`에 조사 결과를 기록.
- 확인 결과: `BattleScript_EffectEmbargo`에서 명중 판정과 `setembargo` 성공 뒤 애니메이션을 재생하고 이 ID를 출력한다(`data/battle_scripts_1.s:2078-2086`). `Cmd_setembargo`는 대상이 이미 Embargo 상태면 실패 분기로 보내고, 그렇지 않으면 `VOLATILE_EMBARGO`와 `B_EMBARGO_TIMER`를 설정한다(`src/battle_script_commands.c:9293-9306`, `include/config/battle.h:212`). 현재 타이머는 5이며, 종료 시 `STRINGID_EMBARGOENDS`가 출력된다(`src/battle_end_turn.c:841-854`, `data/battle_scripts_1.s:5890-5894`).
- 플레이스홀더/구분: `{B_DEF_NAME_WITH_PREFIX}`는 Embargo를 받은 대상 포켓몬이다. 예를 들어 팬텀이 피카츄에게 Embargo를 성공시키면 `Pikachu can't use items anymore!`이 나오고 5턴 뒤 `Pikachu can use items again!`이 나온다. 이미 Embargo 상태인 포켓몬에게 다시 사용하면 이 문구 대신 기술 실패 처리가 된다. Embargo 상태에서 플레이어가 파티 메뉴로 도구를 선택했을 때는 이 ID가 호출되지 않고 `CannotUseItemsInBattle`이 `gText_WontHaveEffect`(`써도 효과가 없다!`)를 표시한다(`src/item_use.c:1290-1311`, `:1430-1435`, `src/strings.c:299`).
- 검증: `rg`와 `nl`로 Embargo 기술 스크립트, 상태 설정·해제, 타이머, 파티 메뉴의 도구 차단 경로를 확인했다. 코드 변경이 없어 빌드와 에뮬레이터 화면 확인은 실행하지 않았다.
- 다음 시작점: Embargo 명중·재사용 실패·5턴 종료를 실제 배틀에서 확인하고, 대상 이름 접두사와 한글 문장 폭을 점검한다.

### 2026-09-14 — STRINGID_POISONSPIKESSCATTERED 출력 검증

- 요청/범위: `STRINGID_POISONSPIKESSCATTERED`의 실제 출력 경로와 `{B_DEF_PREFIX1}` 치환 결과 확인, HNS 빌드 검증.
- 수정 파일: 소스는 수정하지 않음. `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`, `docs/localization/evidence/2026-09-14-poison-spikes-output-test.txt`에 검증 결과를 기록.
- 호출 경로: `BattleScript_EffectToxicSpikes`의 독압정 설치 성공 메시지, `BattleScript_ToxicDebrisActivates`의 물리 공격 피격 후 특성 발동 메시지, 시작 상태 독압정 처리의 `gStartingStatusStringIds`가 이 ID를 사용한다(`data/battle_scripts_1.s:2015-2022`, `:4954-4963`, `:4504-4507`, `src/battle_message.c:932`).
- 출력 결과: `{B_DEF_PREFIX1}`는 `B_TXT_DEF_PREFIX1` 분기에서 대상 측이 상대면 `상대`, 플레이어 측이면 `우리 편`으로 선택된다(`src/battle_message.c:3463-3467`). 플레이어 측이 독압정을 설치하면 `상대의 발밑에\n독압정이 뿌려졌다!`, 상대 측이 설치하면 `우리 편의 발밑에\n독압정이 뿌려졌다!`가 된다. 리터럴의 토큰과 줄바꿈을 임시 치환하는 정적 검사는 통과했다.
- 빌드: `make hns -j8`를 실행했으나 `src/battle_message.c:547`의 별도 사용자 수정에 `{B_DEF_NAME_WITH_PREFIX}` 닫는 `}`가 없어 `unexpected character '{'` 및 후속 구문 오류로 종료 코드 2가 됐다. 독압정 문자열이나 오류가 난 줄은 수정하지 않았고, 따라서 현재 ROM의 실제 화면 출력은 확인하지 못했다. 전체 로그는 `build/localization-logs/poison-spikes-output-test-20260914.log`에 보관했다.
- 이후 확인: 최신 소스에서는 547번 줄의 닫는 `}`가 수정되어 있다. 최신 `make hns -j8` 재시도와 `make NODEP=1 -j1 build/hns/src/battle_message.o`는 도구·생성 파일 선행 작업에서 시간 초과되어 ROM 링크까지 진행하지 못했다. 독압정 문장과 사용자 수정은 건드리지 않았다.
- 다음 시작점: 선행 도구·생성 파일 작업이 끝난 뒤 `make hns -j8`를 다시 실행하고, Toxic Spikes·Toxic Debris 상황에서 두 편의 문장을 실제 에뮬레이터 화면으로 확인한다.

### 2026-09-14 — STRINGID_PKMNSWITCHEDSTATCHANGES 사용·출력 조사

- 요청/범위: `STRINGID_PKMNSWITCHEDSTATCHANGES`의 호출 기술과 플레이스홀더 출력 예시 확인.
- 확인 결과: `BattleScript_EffectHeartSwap`, `BattleScript_EffectPowerSwap`, `BattleScript_EffectGuardSwap`가 각각 능력치 랭크를 교환한 뒤 같은 ID를 출력한다(`data/battle_scripts_1.s:1929-1962`). Heart Swap은 모든 능력치 랭크, Power Swap은 공격·특수공격, Guard Swap은 방어·특수방어 랭크를 교환한다. `{B_ATK_NAME_WITH_PREFIX}`는 기술 사용자 닉네임이며 상대 측에는 `상대 `, 야생전에는 `야생 ` 접두사가 붙는다(`src/battle_message.c:2917-2932`, `:3238-3240`). Speed Swap은 별도 `STRINGID_ATTACKERSWITCHEDSTATWITHTARGET`를 사용한다(`data/battle_scripts_1.s:1964-1971`).
- 출력 예시: 플레이어 피카츄가 상대 팬텀에게 Power Swap을 사용하면 `Pikachu switched stat changes with its target!`, 상대 팬텀이 플레이어 피카츄에게 Guard Swap을 사용하면 `상대 팬텀 switched stat changes with its target!`이 출력된다. 현재 본문이 영문이므로 포켓몬 이름·접두사만 한글화된 형태가 될 수 있다.
- 수정/검증: 소스는 수정하지 않았고 `rg`와 스크립트 범위를 확인했다. 빌드와 에뮬레이터 출력 검증은 실행하지 않았다.
- 다음 시작점: 이 문구를 한글화할 경우 능력치 교환 기술 3종의 실제 창 너비와 줄바꿈을 HNS ROM에서 확인한다.

### 2026-09-14 — STRINGID_PROTECTEDTEAM 사용·출력 조사

- 요청/범위: `STRINGID_PROTECTEDTEAM`의 호출 기술과 `{B_CURRENT_MOVE}`, `{B_ATK_TEAM2}` 출력 예시 확인.
- 확인 결과: `BattleScript_EffectProtect`/`BattleScript_EffectEndure`에서 `setprotectlike` 후 `gProtectLikeUsedStringIds`를 통해 선택된다. 광역 방어 판정인 `Wide Guard`, `Quick Guard`, `Crafty Shield`, `Mat Block`은 `B_MSG_PROTECTED_TEAM`을 선택한다(`data/battle_scripts_1.s:3175-3183`, `src/battle_script_commands.c:7319-7338`, `src/battle_util.c:5967-5986`). `{B_CURRENT_MOVE}`는 사용 기술명이며 `{B_ATK_TEAM2}`는 공격자 측에 따라 `우리` 또는 `상대`로 확장된다(`src/battle_message.c:1522-1525`, `:3647-3658`).
- 출력 예시: 플레이어가 Wide Guard를 사용하면 현재 본문 기준 `Wide Guard protected 우리 team!`, 상대가 사용하면 `Wide Guard protected 상대 team!`이다. 단일 대상 Protect 계열은 `STRINGID_PKMNPROTECTEDITSELF2`를 사용하므로 이 문구가 나오지 않는다.
- 수정/검증: 소스는 수정하지 않았고 관련 스크립트·플레이스홀더 분기를 `rg`와 `nl`로 확인했다. 빌드와 에뮬레이터 출력 검증은 실행하지 않았다.
- 다음 시작점: 이 문구를 한글화할 경우 기술명과 `우리/상대` 뒤의 영어 `team`을 함께 번역하고, 더블 배틀 창 너비를 HNS ROM에서 확인한다.
### 2026-09-14 — HNS 2.0.5 통합 조사 시작

- 요청/범위: 현재 2.0.4 기반 작업을 공식 2.0.5로 올리면서 한글화·오박사 인트로·스프라이트·메가진화와 모든 사용자 수정을 보존.
- 수정 파일: 공식 2.0.5의 변경 파일 265개와 인수인계 문서. 적용 전 대상 파일은 `build/localization-backups/pre-hns-205-20260914-112129.tar.gz`에 백업.
- 확인: `git fetch origin --tags`로 공식 `Release-v2.0.5`(`1f42b74dff`)를 가져왔다. 현재 HEAD는 `d7d3194fa1`, 공통 기준은 `a9fbb77c6f`, `Release-v2.0.4`는 현재 HEAD의 선조다. 공식 2.0.5는 공통 기준에서 265개 파일을 바꿨고, 현재 사용자 변경과 겹치는 경로는 43개다. 공식 태그 자체에는 현 HEAD의 한국어 처리 파일이 없으므로 태그로 단순 교체하면 기존 패치가 사라진다. 공식 변경은 `graphics/pokemon/` 및 `graphics/trainers/`의 그림 파일을 직접 변경하지 않는다.
- 병합: 265개 중 257개는 공식 파일 그대로 적용, 8개는 공통 기준에서 `git merge-file`로 기존 변경과 자동 병합. 충돌·파일 삭제 없음. 기존 한국어 입력 코드, 목호 그림, 메가 그림 참조를 정적 확인했다. Git HEAD는 기존 로컬 커밋 그대로이며 공식 태그로 checkout하지 않았다.
- 검증: 변경 경로 및 3방향 병합 검사 통과, 문서 `git diff --check` 통과. `make hns -j8` 종료 코드 0(`build/localization-logs/hns-205-integration-20260914.log`), ROM 사용 33,285,300 bytes (99.20%), EWRAM 249,304 bytes, IWRAM 25,704 bytes. `pokehns.gba`는 2026-09-14 11:28:57 KST에 갱신. 실제 게임 화면은 미확인.
- 전체 트리 `git diff --check`는 후행 공백·EOF 빈 줄 다수로 종료 코드 2. 기존 사용자/공식 내용과 섞인 광범위한 공백을 이번에는 변경하지 않았다. 문서 범위 검사에는 오류가 없다.
- 남은 문제: 인트로·메뉴·배틀·목호·포켓몬 그림과 메가진화 기능을 게임 화면에서 확인해야 한다. Git HEAD는 아직 기존 로컬 커밋으로, 2.0.5 통합 결과는 미커밋 상태다.
- 다음 시작점: 생성된 `pokehns.gba`를 에뮬레이터에서 열어 오박사 인트로, 한글 메뉴·배틀 메시지, 목호·포켓몬 그림, 메가진화를 검사한다. 문제 수정 시 `make hns -j8`을 다시 실행한다. 버전 관리 정리가 필요하면 사용자 변경과 2.0.5 통합 파일을 명시적으로 구분해 커밋한다.
### 2026-09-14 — 야생 배틀 등장 문구 조사 누락 수정

- 요청/범위: 실제 화면의 `앗! 야생 구구 튀어나왔다!`에서 `구구가`가 나오지 않는 원인 확인과 수정.
- 수정 파일: `include/battle_message.h`, `src/battle_message.c`, 인수인계 문서.
- 원인: `charmap.txt`의 조사 토큰은 FD 35~3B였으나 C 헤더의 같은 ID는 다른 배틀 토큰을 뜻했다. 조사 뒤의 C 정의도 charmap보다 7칸 작았고, `BattleStringExpandPlaceholders`에는 조사 처리 분기가 없었다. `B_TXT_IGA`가 트레이너 직업 토큰으로 처리되어 야생전에서 빈 문자열이 출력됐다.
- 변경: C ID를 charmap과 일치시키고 조사 7종을 배틀 파서에서 직전 글자의 받침에 따라 출력하게 했다. 예: `구구` → `가`, `팬텀` → `이`.
- 검증: charmap과 C 헤더의 배틀 토큰 68개 ID 정적 대조 통과, 대상 파일 `git diff --check` 통과. `make hns -j8` 종료 코드 0(`build/localization-logs/hns-battle-particle-20260914.log`), ROM 33,285,668 bytes (99.20%), EWRAM 249,304 bytes, IWRAM 25,704 bytes. `pokehns.gba`는 2026-09-14 11:46:28 KST에 갱신. 실제 게임 화면 재확인 전.
- 다음 시작점: mGBA에서 갱신된 ROM을 다시 열어 야생 구구의 `구구가`, 받침 있는 이름의 `팬텀이` 및 다른 조사 토큰을 확인.
### 2026-09-14 — 배틀 명령 메뉴 오른쪽 첫 글자 가림 수정

- 요청/범위: HNS 배틀 명령 메뉴에서 `가방`, `도망간다`의 첫 글자가 잘리는 문제 수정.
- 수정 파일: `src/battle_message.c`, 인수인계 문서.
- 원인: `gText_BattleMenu`의 두 오른쪽 열은 x=48px에서 시작하지만 오른쪽 메뉴 커서의 타일 지우기/그리기가 같은 x=48~55px을 차지한다(`src/battle_controller_player.c`의 `ActionSelectionCreateCursorAt`/`ActionSelectionDestroyCursorAt`). 그래서 첫 글자가 커서 타일에 덮였다.
- 변경: 오른쪽 열 시작을 두 줄 모두 `{CLEAR_TO 56}`으로 이동. 좁은 한글 글꼴 8px에서 최장 4글자는 x=56~87px로 메뉴 창 폭 96px 이내다.
- 검증: 수정 파일 `git diff --check` 통과, 열 위치·문자 폭 정적 계산 통과. `make hns -j8` 종료 코드 0(`build/localization-logs/hns-battle-menu-columns-20260914.log`), ROM 사용 33,285,668 bytes (99.20%), EWRAM 249,304 bytes, IWRAM 25,704 bytes. `pokehns.gba`는 2026-09-14 11:59:03 KST에 갱신. 실제 게임 화면 재확인 전.
- 다음 시작점: mGBA에서 갱신된 ROM을 열어 `가방`, `도망간다` 전체 표시 및 네 칸 커서 이동을 확인.

### 2026-09-14 — 특성·도구 이름 PokeAPI 한국어화 진행

- 요청: 모든 포켓몬의 특성과 포켓몬 도구를 PokeAPI 기반의 공식 한국어 명칭으로 번역.
- 자료 확보: PokeAPI 공식 `ability_names.csv`·`item_names.csv`를 사용하고 언어 ID 3(한국어), 9(영어)을 확인했다. API 데이터에 없는 3세대 이벤트 도구와 HNS/Z-A 전용 도구는 한국어 공식 표기와 종명 기반 수동 대응표로 보완했다.
- 적용: `src/data/abilities.h`의 실제 특성 310개(전체 311개 슬롯)와 `src/data/items.h`의 `ITEM_NAME`/`ITEM_PLURAL_NAME` 1,085개를 교체했다. 한국어는 문법상 복수형을 별도로 만들지 않아 복수형도 같은 한국어 명칭으로 지정했다. `ABILITY_NONE`의 `-------`와 도구의 `????????`는 보존했다.
- 백업: 작업 전 대상 파일은 `build/localization-backups/20260914-ability-item-names/abilities.h`, `items.h`에 보관했다.
- 검증: 정적 치환 수·문자열 길이와 `make hns -j8` 종료 코드 0을 확인했다. 빌드 로그와 ROM 사용량은 아래 완료 기록에 남겼다.
- 남은 확인: mGBA에서 특성 팝업·가방·상점·도구 효과 메시지의 한글 표시와 긴 이름 잘림 여부를 확인한다.

### 2026-09-14 — 특성·도구 이름 PokeAPI 한국어화 완료

- 빌드: `make hns -j8` 종료 코드 0. 로그 `build/localization-logs/hns-ability-item-names-20260914.log`에 메모리 사용량과 링크 결과를 보관했다. ROM 33,284,804 bytes(99.20%), EWRAM 249,304 bytes, IWRAM 25,704 bytes이며 `pokehns.gba`는 13:14:44 KST에 갱신됐다.
- 길이 예외: `INFIN. REPEL`의 직역 `무한벌레회피스프레이`가 `ITEM_NAME_LENGTH`의 종료 제어 바이트를 초과해 `무한벌레스프레이`로 줄였다. 나머지 특성·도구 이름은 컴파일러의 배열 길이 검사를 통과했다.
- 정적 검증: 특성 310개와 `ABILITY_NONE`, 도구 `ITEM_NAME` 902개, `ITEM_PLURAL_NAME` 183개가 모두 한국어화되었고, `ABILITY_NONE`·`????????`·플레이스홀더 토큰은 유지됐다. 복수형은 한국어 문법에 따라 단수와 같은 문자열을 사용한다.
- 남은 확인: 실제 mGBA에서 특성 팝업, 가방·상점 목록, 도구 효과 메시지의 이름 폭과 잘림을 확인한다. 효과 설명 문장은 이름 번역 요청 범위 밖이므로 영문으로 유지했다.

### 2026-09-14 — 무한스프레이 명칭 변경

- 요청: `무한벌레스프레이`를 `무한스프레이`로 변경.
- 수정 파일: `src/data/items.h`의 `INFIN. REPEL` 이름을 `ITEM_NAME("무한스프레이")`로 변경했다.
- 검증: 대상 파일 공백·문자열 길이 검사를 통과했고 `make hns -j8` 종료 코드 0을 확인했다. 로그 `build/localization-logs/hns-infinite-spray-20260914.log`, ROM 사용 33,284,804 bytes(99.20%), EWRAM 249,304 bytes, IWRAM 25,704 bytes, `pokehns.gba` 갱신 시각 18:44:28 KST.

### 2026-09-14 — 메가진화 특성 비활성화 표현 정정

- 문의: 이전 설명의 “비활성화된 메가진화 특성”이 무엇인지 확인.
- 확인: `P_MEGA_EVOLUTIONS`는 `TRUE`라 메가진화는 활성화돼 있다. 별도의 “비활성화된 메가진화 특성” 목록은 없다. `메가런처`는 일반 특성이고, `델타스트림`은 메가레쿠쟈에 실제로 사용된다.
- 비활성화된 것은 특성이 아니라 폼 설정이다. 원시회귀 활성화 전 당시에는 원시회귀(`시작의바다`, `끝의대지`), 울트라버스트(`브레인포스`), 거다이맥스·테라 폼 설정이 각각 꺼져 있어 관련 폼 데이터가 빌드에서 제외됐다. 특성 이름 자체는 `src/data/abilities.h`에 번역돼 있다.
- 수정/검증: 소스·설정은 수정하지 않았고, 상태 문서와 세션 기록만 정정했다. 빌드는 실행하지 않았다.

### 2026-09-14 — 원시회귀 활성화

- 요청: 원시회귀를 활성화.
- 수정: `include/config/species_enabled.h`의 `P_PRIMAL_REVERSIONS`를 `TRUE`로 변경했다. 원시가이오가(`ABILITY_PRIMORDIAL_SEA`, `시작의바다`)와 원시그란돈(`ABILITY_DESOLATE_LAND`, `끝의대지`)의 폼 데이터가 빌드에 포함되며, 블루오브·레드오브를 사용하는 `FORM_CHANGE_BATTLE_PRIMAL_REVERSION` 경로도 활성화된다.
- 검증: 조건부 종 데이터·폼 변경표·그래픽·울음소리 정의를 `rg`로 확인했다. `make hns -j8` 종료 코드 0, 로그 `build/localization-logs/hns-primal-reversions-20260914.log`, ROM 링크 사용량 33,329,156 bytes(99.33%), EWRAM 249,304 bytes, IWRAM 25,704 bytes. 실제 mGBA 화면 검증은 남아 있다.

### 2026-09-14 — 메가진화 문구 사용자 지정 보존

- 요청: 메가진화 반응 문구의 `와`를 사용자가 직접 선택했으므로 다시 바꾸지 않는다.
- 확인: `src/battle_message.c`의 `STRINGID_MEGAEVOREACTING`은 `{B_LAST_ITEM}와`와 사용자가 작성한 나머지 문장을 그대로 유지한다. 이 턴에서는 소스 문구를 재수정하지 않았다.
- 검증: 해당 문자열을 직접 확인했다. 추가 빌드는 실행하지 않았다.

### 2026-09-14 — 메가진화 `와` 상태 재빌드 검증

- 요청: 사용자가 지정한 `와`를 유지한 상태로 다시 테스트.
- 확인: `src/battle_message.c:647`의 `{B_LAST_ITEM}와`와 `:648`의 메가진화 완료 문구를 확인했다. 소스는 수정하지 않았다.
- 검증: 대상 파일 `git diff --check` 통과, `make hns -j8` 종료 코드 0. 로그 `build/localization-logs/hns-mega-message-kr-user-wa-test-20260914.log`, ROM 링크 사용량 33,329,140 bytes(99.33%), EWRAM 249,304 bytes, IWRAM 25,704 bytes, `pokehns.gba` 갱신 시각 21:43:42 KST. 실제 mGBA 화면 확인은 미수행.

### 2026-09-14 — `STRINGID_TARGETCHANGEDTYPE` 출력 예시 확인

- 문의: `{B_DEF_NAME_WITH_PREFIX}{B_TXT_EUNNEUN}\n{B_BUFF1}타입이 됐다!`의 실제 출력 확인.
- 확인: `BattleScript_EffectSoak`의 `trysoak` 성공 후 이 ID를 출력한다. `{B_BUFF1}`은 `PREPARE_TYPE_BUFFER`로 저장된 타입명이며, `{B_DEF_NAME_WITH_PREFIX}`는 트레이너전 `상대 `·야생전 `야생 ` 접두사를 사용한다. `{B_TXT_EUNNEUN}`은 받침에 따라 `은/는`으로 확장된다.
- 예시: `야생 구구는\n물타입이 됐다!`, `상대 팬텀은\n물타입이 됐다!`.
- 수정/검증: 소스·ROM은 수정하지 않았고 관련 스크립트와 정적 플레이스홀더 처리를 확인했다. 빌드는 실행하지 않았다.

### 2026-09-15 — `STRINGID_RESETSTARGETSSTATLEVELS` 출력 상황 확인

- 문의: `{B_DEF_NAME_WITH_PREFIX}'s stat changes were removed!`의 실제 호출 조건과 출력 예시 확인.
- 확인: `MOVE_EFFECT_CLEAR_SMOG`가 명중·대미지 처리 후 대상의 능력치 랭크가 하나라도 변해 있을 때 모든 랭크를 초기화하고 `BattleScript_MoveEffectClearSmog`를 호출한다. 이 스크립트가 해당 ID를 출력한다.
- 예시: 트레이너전 상대 팬텀의 특수공격 랭크가 올라간 상태에서 클리어스모그를 맞으면 `상대 팬텀's stat changes were removed!`, 야생 구구라면 `야생 구구's stat changes were removed!`이다. 랭크 변화가 없으면 메시지가 나오지 않는다.
- 수정/검증: 소스·ROM은 수정하지 않았고 관련 분기와 플레이스홀더를 `rg`로 확인했다. 빌드는 실행하지 않았다.

### 2026-09-15 — `STRINGID_ELECTROMAGNETISM`·`STRINGID_REFLECTTARGETSTYPE` 출력 상황 확인

- 문의: 두 문자열이 실제로 어느 상황에서 호출되는지와 출력 예시 확인.
- 확인: `STRINGID_ELECTROMAGNETISM`은 전자부유 시작 메시지가 아니라 지속 턴 종료 시 버퍼에 들어가며, `STRINGID_BUFFERENDS`가 `상대 팬텀's electromagnetism wore off!`와 같은 문장을 출력한다. `STRINGID_REFLECTTARGETSTYPE`은 미러타입 성공 뒤 타입 복사 결과를 알리는 문구이며, 예시는 `팬텀 became the same type as 상대 피카츄!`이다. 아르세우스·실버디, 테라스탈 중인 사용자, 타입리스 대상은 실패 분기다.
- 수정/검증: 소스·ROM은 수정하지 않았고 배틀 스크립트, 전자부유 종료 처리, `BS_TryReflectType` 조건을 정적으로 확인했다. 빌드는 실행하지 않았다.

### 2026-09-15 — `STRINGID_BUFFERENDS` 출력 상황 확인

- 문의: `{B_SCR_NAME_WITH_PREFIX}'s {B_BUFF1} wore off!`가 호출되는 상황과 예시 확인.
- 확인: `BattleScript_BufferEndTurn`은 도발·전자부유·회복봉인의 지속 턴이 끝날 때 공통으로 호출된다. 현재 버퍼 이름을 적용하면 `상대 팬텀's 도발 wore off!`, `야생 구구's 전자부유 wore off!`, `팬텀's 회복봉인 wore off!`처럼 출력된다. 현재 문장 본문은 영어다.
- 주의: 전자부유 종료 핸들러는 `gBattleScripting.battler = battler`를 설정하지 않고 공통 스크립트를 실행하므로, `B_SCR_NAME_WITH_PREFIX` 이름이 이전 값으로 남을 가능성이 있다. 도발과 회복봉인은 해당 값을 설정한다.
- 수정/검증: 소스·ROM은 수정하지 않았고 `BattleScript_BufferEndTurn` 호출부와 버퍼 준비 코드를 정적으로 확인했다. 빌드는 실행하지 않았다.

### 2026-09-15 — HNS에 포함된 pokeemerald-expansion 버전 확인

- 요청/범위: 현재 HNS 작업 트리에 포함된 `pokeemerald-expansion` 버전을 소스 상수와 Git 계보로 확인.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`. 코드와 데이터는 수정하지 않음.
- 확인: `include/constants/expansion.h` 상수는 `EXPANSION_VERSION_MAJOR 1`, `MINOR 15`, `PATCH 2`이고 `EXPANSION_TAGGED_RELEASE FALSE`이다. 주석의 직전 버전은 `1.15.1`이다.
- Git 근거: 1.15.1 릴리스 커밋 `b6c71d33bb`/`fcecfadda6`과 `Start of 1.15.2 cycle` 커밋 `1b79bd80f9`가 모두 현재 HEAD `d7d3194fa1`의 조상임을 `git merge-base --is-ancestor` 및 `git log --follow -- include/constants/expansion.h`로 확인했다.
- 결론: 현재 기반은 **pokeemerald-expansion 1.15.2 개발 사이클**이다. 다만 태그된 1.15.2 정식 릴리스가 아니므로, 외부에 표기할 때는 `1.15.2 development (last release: 1.15.1)`로 구분한다. `README.md`의 1.15.1 표기는 `TODO` 아래 예시로, 현재 소스 상수와 계보를 반영하지 못한다.
- HNS 버전과의 구분: 위 결론은 기반 엔진 버전이며, 별개로 현재 작업 트리에는 HNS `Release-v2.0.5`(`1f42b74dff`) 변경분이 미커밋 상태로 통합돼 있다.
- 검증: 버전 상수, 해당 파일의 `git blame`/이력, 커밋 조상 관계, `Release-v2.0.5` README를 정적 교차확인했다. 문서만 수정했으므로 `make hns -j8`은 실행하지 않았다.
- 게임 화면 확인: 버전 조사에는 불필요하여 미수행.
- 다음 시작점: 버전을 문서나 크레딧에 노출할 경우 `1.15.2` 정식 릴리스로 오해하지 않도록 개발 사이클임을 함께 명시한다.

### 2026-09-15 — pokeemerald-expansion 1.17.0 선별 이식 완료

- 요청/범위: 공식 [expansion/1.17.0 릴리스](https://github.com/rh-hideout/pokeemerald-expansion/releases/tag/expansion/1.17.0)에서 PR #9878(알 생성·부화 재작업 및 `givemon` IsEgg), #10058(`GEN_CHAMPIONS`와 기술 데이터), #10561(메가찌르호크 아이콘), #10603(Z-A 메가 몸색), #10601(포켓덱스 플러스 진화 문구 정렬), #10416(메가솔 능력 팝업)을 현재 HNS 작업 트리에 선별 이식했다. 릴리스 태그 커밋은 `e8bd1cd`이다.
- 알 시스템: 부모 능력·성격·볼·기술·개체값·반짝임 보존 규칙과 부화 시 속성 보존을 적용했고, 현재 HNS의 파티/배틀 API에 맞춰 `gPlayerParty`·기존 이동 효과명·설정 매크로를 어댑트했다. `createmon`/`givemon` 스크립트의 26번째 옵션(0부터 세면 `IsEgg`)이 `MON_DATA_IS_EGG`에 반영된다.
- GEN_CHAMPIONS: `include/config/general.h`에서 `GEN_CHAMPIONS`를 `GEN_9 + 1`로 정의하고 `GEN_LATEST`를 `GEN_CHAMPIONS`로 설정했다. `GEN_COUNT`와 세대별 기술 조건을 갱신했으며, 현재 브랜치의 설정 구조에 맞춰 알 상속 설정 5개를 `include/constants/generational_changes.h`에 추가했다.
- Champions 특성: 새 ID `PIERCING_DRILL`, `DRAGONIZE`, `EELEVATE`, `MEGA_SOL`, `FIRE_MANE`, `SPICY_SPRAY`(중간 예약 슬롯 `ABILITY_314`, `ABILITY_317` 보존)를 추가했다. 종 매칭은 메가몰드류→관통드릴, 메가장크로다일→드래곤스킨, 메가저리더프→천정부지, 메가니움→메가솔라, 메가화염레오→불꽃의갈기, 메가스코빌런→하바네로분출이다. 표시명은 `src/data/abilities.h`에 한글로 반영했다. 능력 효과 본문은 공식 영문 설명을 유지했다.
- 그래픽/화면 코드: 메가찌르호크 아이콘은 공식 PNG를 HNS의 기존 `gbagfx` 경로로 4bpp 변환해 `graphics/pokemon/staraptor/mega/icon.4bpp`로 연결했다. 로컬 브랜치에는 `INCGFX_U8` 매크로가 없으므로 아이콘만 해당 등가 경로를 사용하며 앞·뒤 그림과 팔레트는 기존 HNS 압축 자산을 유지했다. Z-A 몸색, 도감 플러스 정렬, 메가솔 회복 팝업도 반영했다. HNS에 없는 애니메이션 테이블 6개는 단일 프레임 자리표시자로 호환했다.
- 추가 호환 수정: 현 HNS 코드가 참조하지만 선언이 빠진 `IsNuzlockeCaptureSuspended`를 사파리/곤충채집 플래그 조합으로 보완했고, 기존 배틀 회복 라벨이 없어 메가솔 스크립트를 `BattleScript_PresentHealTarget`에 연결했다. 종 설명의 문자표 비호환 이스케이프 큰따옴표는 ASCII 작은따옴표로 바꿨다.
- 백업/로그: 적용 전 선별 경로 백업은 `build/localization-backups/pre-selected-expansion-117-20260915.tar.gz`, 경로 목록과 패치는 `build/localization-port/`에 보관했다. 최종 빌드 로그는 `build/localization-logs/hns-selected-expansion-117-20260915-r20.log`이다.
- 검증: `make hns -j8` 종료 코드 0. 링크 메모리는 EWRAM 247,472/262,144 bytes(94.40%), IWRAM 25,704/32,768 bytes(78.44%), ROM 32,881,796/33,554,432 bytes(98.00%)이며 `pokehns.gba`와 `pokehns.elf`를 갱신했다. 주요 ID·종 매칭·`GEN_LATEST`·아이콘 참조를 정적으로 재확인했고, 실제 에뮬레이터/게임 화면 검증은 아직 하지 않았다.
- 다음 시작점: mGBA에서 알 부화 시 반짝임·성격·능력·볼 보존, `givemon` IsEgg, 여섯 메가 특성 팝업/효과, 메가찌르호크 아이콘, Z-A 메가 몸색, 도감 진화 문구 정렬을 실제 화면에서 확인한다. 빌드 산출물은 ROM 여유가 약 672KiB이므로 추가 데이터 변경마다 메모리 사용량을 재확인한다.

### 2026-09-15 — 1.17.0 Champions battle mechanics 및 Fixed 선별 이식

- 요청/범위: 공식 [expansion/1.17.0 릴리스](https://github.com/rh-hideout/pokeemerald-expansion/releases/tag/expansion/1.17.0)의 #10151(Champions 배틀 메커니즘 v1.0.x), #10025(상대 HP 백분율 표시), #10145(AI 계산 시간 개선), #10220(공격 전 효과·대미지 계산 취소자 이동), #9265(신규 테스트), #10257(Champions v1.1.0), #10324(메가/원시회귀 파티클 팔레트), #10426(흡수 리팩터링), #10591(Howl 대타출동 무시), #10541(효과 배율 아이콘)과 릴리스 `Fixed` 항목을 현재 HNS 구조에 맞춰 선별 반영했다. 릴리스 태그 커밋은 `e8bd1cd`다.
- 배틀 메커니즘: Champions 수면 턴 난수와 Yawn, Rage Fist 세대 설정, Make It Rain 특수공격 하락량, 교체 시 피격 카운터 초기화, Supreme Overlord AI 후보 저장·복원, Howl의 대타출동 무시, 극도로 효과적/대부분 효과 없음 배율 아이콘을 적용했다. AI 대미지 계산에서는 가중치·파트너·필드 특성 조회가 실전 배틀 상태를 다시 읽지 않고 `BattleContext`/AI 컨텍스트의 가상 값을 사용하도록 보강했다. 새 아이콘은 HNS 문자표의 `STAR`·`TRIANGLE_UPSIDE_DOWN`과 공식 갱신 라틴 폰트 PNG·폭 테이블을 사용한다.
- 상대 HP 표시: `PrintHpPercentageOnHealthbox`와 싱글·더블 상대 체력바 분기를 추가했지만 `include/config/battle.h`의 `B_HP_PERCENTAGE_DISPLAY`는 `FALSE`로 두었다. 따라서 현재 한글 HNS 체력바 배치와 기존 숫자 디버그 표시가 기본적으로 바뀌지 않으며, 호환되는 경우에만 설정을 `TRUE`로 바꿔 기능을 켤 수 있다.
- 그래픽: 메가진화·원시회귀 파티클에 흰색 팔레트 블렌드를 추가했다.
- Fixed 적용: #10581 세이브 재로드 후 기본 글꼴 초기화, #10597 도감 획득 전 스타터 이로치 제한, #10612 레벨업 중복 기술 처리, #10614 여러 레벨 상승 시 학습 레벨 처리를 반영했다. #10142·#10211 디버그 수정, #10523 파트너 생성기, #10527 FRLG 트레이너 카드, #10656 광범위한 스프라이트 안전성 변경은 현재 HNS에 대응하는 구조가 없거나 적용 범위를 벗어나 기존 코드를 보존했다.
- 이식하지 않은 항목: #9265는 테스트만 추가하는 PR이라 게임 코드에 복사하지 않았다. #10220의 최신 `CancelerPreAttackMoveEffect` 구조와 #10426의 흡수/`SetMoveEffect` 전면 리팩터링은 현재 HNS의 전투 실행 구조와 시그니처가 달라 기계적으로 덮어쓰지 않았다. HNS의 기존 효과 처리와 동작을 유지하면서 대응 가능한 Champions 동작만 적용했다.
- 한글화 보존: 이번 작업에서 기존 한글 종명·특성명·기술명·배틀 문구를 변경하지 않았다. 상대 HP 기능은 기본 비활성화이며, 새 효과 아이콘의 문자 토큰만 추가했다.
- 백업/로그: 앞선 1.17.0 선별 이식 백업·패치 기록은 `build/localization-backups/pre-selected-expansion-117-20260915.tar.gz`와 `build/localization-port/`에 있다. 이번 빌드 로그는 `build/localization-logs/hns-expansion-117-champions-mechanics-20260915.log`다.
- 검증: `make hns -j8` 종료 코드 0. 링크 메모리는 EWRAM 247,472/262,144 bytes(94.40%), IWRAM 25,704/32,768 bytes(78.44%), ROM 32,882,804/33,554,432 bytes(98.00%)이며 `pokehns.gba`·`pokehns.elf`를 갱신했다. 대상 변경 경로 `git diff --check`도 통과했다. 실제 mGBA·게임 화면 검증은 아직 하지 않았다.
- 다음 시작점: mGBA에서 수면 턴·Rage Fist·Howl 대타출동 상호작용, Supreme Overlord 교체 후 대미지, 배율 아이콘, 메가/원시회귀 파티클, Fixed 네 항목을 확인한다. HP 백분율을 켤 경우 HNS 64×32 체력바에서 숫자·퍼센트 폭을 별도로 점검하고 `make hns -j8` 메모리를 다시 기록한다.

### 2026-09-15 — 1.17.0 Items·Battle AI 선별 이식

- 요청/범위: 공식 [expansion/1.17.0 릴리스](https://github.com/rh-hideout/pokeemerald-expansion/releases/tag/expansion/1.17.0)의 `Items`와 `Battle AI` 섹션을 현재 HNS 작업 트리에 이식했다. 기존 한글 텍스트는 유지했다.
- Items: #10430의 희귀사탕·경험사탕 사용 후 필드 파티 메뉴 유지, #10163의 다섯 혼란 열매 hold effect 통합(`HOLD_EFFECT_CONFUSE_FLAVOR`와 flavor secondary ID), #10592의 에니그마베리 hold effect/아이템 효과 정리를 반영했다. #8893의 영문 문법 대개편은 한글 문구를 덮어쓸 위험이 있어 이식하지 않았다.
- Battle AI: #10243의 능력·도구·기술 지식 플래그 분리, #10258 반동 자폭 회피, #10236 Dragon Darts 양쪽 대상 계산, #8647 Round·Pledge·Fusion 연계와 AI 턴 순서, #10046 자기 자신 점수화 생략, #10145 AI 가상 능력·도구 컨텍스트, #10427 Wrap 잔여 피해, #10277 사고 시간·명중률, #10453 `AiCalcValues`, #10461 선택 결과·대상 정리, #10193 명중률 구조체 API, #10212 `gCurrentMove` 인자화, #9448 Protect 파트너 설정 회피, #10626 Palafin Zero 교대, #10669 Mind Reader/Lock-On, #10688 Fusion 턴 순서, #10700 확정 치명타 단계, #10610의 HNS 대응 필드·Stomping Tantrum 수정을 적용했다. #10464는 현재 HNS에 구형 `MOVE_EFFECT_STAT_PLUS` 경로가 없으므로 동일한 통계 점수 수정 대신 이미 존재하는 최신 점수 로직과 Sturdy 설정 조회만 보존·갱신했다.
- HNS 호환 결정: 최신 소스의 `BattleSideHasTwoTrainers`, `BattlerJustSwitchedIn`, `CONFIG_B_MULTI_BATTLE_WHITEOUT`는 HNS에 없어서 기존 배틀 타입 플래그, `battlerState.isFirstTurn`, `B_MULTI_BATTLE_WHITEOUT`로 의미를 맞췄다. AI `fieldStatuses`는 HNS `BattleContext` 구조를 유지했다.
- 수정 경로: `src/party_menu.c`, `src/item.c`, `src/pokemon.c`, `src/battle_script_commands.c`, `src/data/hold_effects.h`, `src/data/items.h`, `include/constants/hold_effects.h`, `src/battle_hold_effects.c`, `src/battle_debug.c`, `include/constants/battle_ai.h`, `include/battle.h`, `include/battle_ai_util.h`, `include/config/ai.h`, `include/random.h`, `src/battle_ai_main.c`, `src/battle_ai_switch.c`, `src/battle_ai_util.c`, `src/battle_main.c`, `src/battle_move_resolution.c`, `include/battle_main.h`, `include/battle_util.h`, `src/battle_util.c` 등이다.
- 검증: `make hns -j8` 종료 코드 0. 링크 메모리는 EWRAM 247,472/262,144 bytes(94.40%), IWRAM 25,704/32,768 bytes(78.44%), ROM 32,884,516/33,554,432 bytes(98.00%)이며 로그는 `build/localization-logs/hns-expansion-117-items-ai-20260915.log`다. 대상 코드·데이터 `git diff --check`는 통과했다.
- 게임 화면 확인: mGBA/실기 검증은 아직 하지 않았다. 특히 더블 배틀의 Round·Pledge·Fusion·Dragon Darts·Protect와 반동/Palafin 교대 AI를 확인해야 한다.
- 다음 시작점: 새 ROM으로 위 더블 배틀 AI 조합과 혼란 열매, 에니그마베리, 캔디 사용 후 메뉴 복귀를 실제 게임에서 재현한다.
### 2026-09-16 — 디버그 다단계 선택의 B 버튼 동작 원인 확인

- 사용자 문의: 1.17.0에서 추가된 디버그 메뉴 다단계 선택의 중간 뒤로 가기가 현재 동작하지 않는 이유 조사.
- `expansion/1.17.0`의 PR #10121(`9df1444765521683907f19757155d3d2d3668ae0`)은 `DebugAction_Selection_StepUpdate()`의 공통 B 처리(`tStep`/`tSubstep`/`tStepsDataIndex` 감소)를 사용하지만, 현재 HNS `src/debug.c`에는 해당 구조체·함수·태스크 필드가 없다. 현재 트리는 기존 단계별 함수에 선택적으로 B 전환을 수동 포트한 상태다.
- 구체적으로 `Give X → Pokémon (Basic)` 레벨 단계는 B에서 `DebugAction_DestroyExtraWindow()`를 호출해 종료하고(`src/debug.c:3159-3179`), 워프 맵 그룹 첫 단계도 동일하게 종료한다(`src/debug.c:1548-1551`). 복합 포켓몬과 일부 아이템/워프 중간 단계는 별도 분기로 이전 단계로 돌아간다.
- `HEAD`와 `expansion/1.17.0`은 `3efb836f72`에서 분기되어 1.17.0 태그가 현재 HNS에 자동 병합되지 않은 것도 원인이다. 실제 mGBA 실행 검증은 하지 않았으며 코드·ROM은 변경하지 않았다.
- 다음 작업: 완전한 공통 선택기 재이식 또는 메뉴별 누락 B 분기 보완 후 `make hns -j8`, 기본/복합 포켓몬·아이템·워프 각 단계에서 B 동작을 실제 확인한다.

### 2026-09-16 — 디버그 메뉴 B 버튼 이전 단계 복귀 구현

- 요청: 디버그 메뉴의 다단계 선택에서 B 버튼을 누르면 이전 단계로 돌아가도록 수정.
- 수정: `src/debug.c`에 부모 메뉴 복귀 헬퍼를 추가하고, 포켓몬(기본/복합)·아이템·워프의 단계별 B 분기에서 직전 화면을 복원하도록 보완했다. 첫 단계의 B는 `Give X` 또는 `Utilities`로 돌아가며, 플래그·변수(`listId=1`)·날씨·장식·사운드 입력창도 부모 메뉴 복귀를 사용한다. 복귀 시 추가 창·기존 리스트 태스크·콜백 스택을 정리하고, 복합 포켓몬 아이콘은 완료/취소 시점까지 유지한다.
- 함께 확인: 장식 추가 시 아이템 아이콘 정리 함수를 호출하던 기존 오타를 장식 아이콘 정리 함수로 바로잡았다. 기존 한글 데이터와 기타 작업 트리 변경은 건드리지 않았다.
- 검증: `make hns -j8` 종료 코드 0. EWRAM 249,012/262,144 bytes(94.99%), IWRAM 25,704/32,768 bytes(78.44%), ROM 33,324,612/33,554,432 bytes(99.32%). 빌드 로그는 `build/localization-logs/hns-debug-b-button-20260916.log`에 저장했다. `git diff --check -- src/debug.c` 통과.
- 실제 게임 검증: 이 환경에는 mGBA 실행 파일이 없어 버튼 입력 화면은 확인하지 못했다. 다음 세션에서는 새 `pokehns.gba`로 기본/복합 포켓몬, 아이템 수량, 워프(그룹→맵→워프), 플래그·변수 각 단계에서 B 복귀와 메뉴 중복/잔상 여부를 확인한다.

### 2026-09-16 — 특성 팝업 영어 소유격 제거

- 요청: 특성 팝업에서 포켓몬 이름 뒤에 표시되는 영어 `'s`를 한국어 소유격으로 변경.
- 수정: `src/battle_interface.c`의 `PrintBattlerOnAbilityPopUp()`에서 닉네임 뒤에 붙이던 `'` 및 조건부 `s`를 제거하고 `의`를 직접 추가했다. 닉네임 길이·마지막 글자 검사 변수와 반복문도 삭제했다. 특성명 데이터(`src/data/abilities.h`)와 일반 배틀 메시지 테이블은 변경하지 않았다.
- 검증: `make hns -j8` 종료 코드 0. EWRAM 249,012/262,144 bytes(94.99%), IWRAM 25,704/32,768 bytes(78.44%), ROM 33,324,564/33,554,432 bytes(99.31%). 빌드 로그는 `build/localization-logs/hns-ability-popup-possessive-20260916.log`에 저장했다.
- 실제 게임 검증: mGBA 실행 파일이 없어 특성 팝업 화면은 확인하지 못했다. 다음 세션에서 야생·트레이너 배틀의 아군/상대 특성 팝업에 `포켓몬의` 형태가 올바르게 표시되는지 확인한다.
### 2026-09-17 — 포켓몬 요약 화면 표제어 코드·그래픽 위치 조사

- 요청/범위: 요약(능력치) 화면의 `PROFILE`, `ABILITY`, `TRAINER INFO` 등 고정 표제어를 번역할 경로와 C 코드 위치 확인.
- 확인: 해당 고정 영어 표제어는 HNS 요약 화면 타일 시트 `graphics/summary_screen/hns/tiles.png`(128×120, 8-bit colormap)에 픽셀 그래픽으로 들어 있으며, `src/graphics.c:1809-1810`에서 4bpp 타일과 팔레트를 로드한다. 정보 화면 배치는 `graphics/summary_screen/page_info.bin` 타일맵을 `src/pokemon_summary_screen.c:1563`에서 사용한다.
- C 문자열 경로: 페이지 제목·능력치/상태/기술 라벨은 `src/pokemon_summary_screen.c:3512-3544`의 `PrintPageNamesAndStats()`가 출력하고, 페이지 제목 정의는 `src/strings.c:440-443`이다. 현재 `PROFILE`처럼 이미지에 박힌 표제어와 `gText_PkmnInfo` 등의 C 출력 문자열은 구분해야 한다.
- 동적 특성 데이터: 요약 정보 페이지는 `src/pokemon_summary_screen.c:3695-3711`에서 어버이·ID·특성명·특성 설명·트레이너 메모를 호출한다. 특성 이름/설명은 `src/data/abilities.h`의 `gAbilitiesInfo[].name` 및 `.description`에서 온다.
- 수정 파일: 인수인계 문서 `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신. 소스·그래픽·ROM은 변경하지 않았다.
- 검증: 경로 및 호출부 정적 확인. 문서만 변경했으므로 HNS 빌드는 실행하지 않았다.
- 게임 화면 확인: 수행하지 않음(위치 안내 요청).
- 남은 문제: 실제 PNG 번역 시 타일별 글자 경계·인덱스 팔레트를 보존하고, 페이지 레이아웃을 바꾸지 않는다면 타일맵은 그대로 둔다.
- 다음 시작점: 고정 라벨 번역은 `graphics/summary_screen/hns/tiles.png`; C 기반 문구는 `src/strings.c` 및 `src/pokemon_summary_screen.c`; 특성명/설명은 `src/data/abilities.h`.

### 2026-09-17 — 요약 화면 `어딘가` 색상 적용

- 요청/범위: 요약 화면의 `gText_XNatureMetSomewhereAt`, `gText_XNatureHatchedSomewhereAt`에서 `어딘가`를 구체적인 장소명과 동일한 빨간 글씨·그림자 색으로 표시.
- 수정 파일: `src/strings.c`; 두 문자열의 `어딘가` 앞뒤에 `{DYNAMIC 0}` 및 `{DYNAMIC 1}` 색상 제어 코드를 넣었다. `{DYNAMIC 0}`은 `sMemoNatureTextColor`(LIGHT_RED/GREEN shadow), `{DYNAMIC 1}`은 일반 문구 색상으로 복귀한다. 나머지 문구·줄바꿈은 변경하지 않았다.
- 검증: `git diff --check -- src/strings.c` 통과. `make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,420/33,554,432(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `140581139f1097d2c28168b3822e417f283c1052b788b0ace9b88f914052f7c2`. 빌드 로그 `build/localization-logs/hns-summary-unknown-location-color-20260917.log`.
- 게임 화면 확인: 실제 mGBA 화면은 미확인. 해당 문구에서 `어딘가`와 실제 장소명의 색상·그림자 일치 여부를 새 ROM으로 확인한다.
- 남은 문제: 없음(코드·빌드 기준).
- 다음 시작점: `pokehns.gba`에서 요약 화면의 미상 만난 장소 및 미상 부화 장소 문구를 띄워 시각 검증한다.

### 2026-09-23 — `STRINGID_PKMNSXMADEITINEFFECTIVE`·`STRINGID_PKMNSXPREVENTSFLINCHING` 출력 조건 및 특성 팝업 확인

- 요청/범위: 두 문자열이 실제로 선택되는 배틀 경로와 특성 팝업 출력 여부를 확인했다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다. 소스·게임 데이터·ROM은 수정하지 않았다.
- 정정한 확인 결과: `STRINGID_PKMNSXMADEITINEFFECTIVE`는 `의기양양`·`불면`의 수면 방지와 상대 특성 `그림자밟기`·접지 대상의 `개미지옥`·강철 대상의 `자력`에 의한 텔레포트 도주 방지에서만 사용된다. 점착의 탁쳐서떨구기·트릭·바꿔치기·부식가스·도둑질·탐내다 도구 조작 방지는 이름이 비슷한 `STRINGID_PKMNSXMADEYINEFFECTIVE`를 사용한다. `STRINGID_PKMNSXPREVENTSFLINCHING`은 `정신력`이 `EFFECT_PRIMARY` 또는 `EFFECT_CERTAIN` 플린치를 막을 때만 사용되며, 현재 `속이기`가 확정 플린치 사례다.
- 팝업 결과: 수면·텔레포트 경로는 `BattleScript_AbilityPopUp`을 호출하므로 특성 팝업 후 문장이 출력된다. 단, 텔레포트 경로는 `gBattleScripting.battler`만 설정하고 `gBattlerAbility`를 설정하지 않아 팝업 대상이 이전 전역값에 의존할 수 있다. 점착 경로의 팝업은 별도 `...MADEYINEFFECTIVE` ID에 해당한다.
- 검증: `rg`, `nl`, `sed`로 `data/battle_scripts_1.s`, `src/battle_main.c`, `src/battle_util.c`, `src/battle_script_commands.c`, `src/battle_move_resolution.c`, `src/data/moves_info.h`의 호출부·조건·팝업 구현을 정적 확인했다. 문서만 수정했으므로 HNS 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 두 팝업과 문장 순서는 미확인.
- 남은 문제: 텔레포트의 팝업 대상 전역값과 점착 경로의 `B_SCR` 치환 대상은 수정 여부를 별도로 결정해야 한다.
- 다음 시작점: HNS ROM에서 각 특성 경로를 재현해 실제 표시를 확인하거나, 대상 대입을 보완하기로 결정하면 관련 배틀 스크립트·C 코드를 수정하고 `make hns -j8`로 빌드한다.

### 2026-09-17 — HNS 요약 화면 타일 시트 재변환

- 요청/범위: 사용자가 다시 수정한 HNS 요약 화면 `tiles.png`를 게임용 그래픽으로 변환하고 적용 여부를 확인.
- 수정 파일/산출물: 원본 `graphics/summary_screen/hns/tiles.png`는 편집하거나 덮어쓰지 않았다. HNS 빌드가 `tiles.4bpp`, `tiles.gbapal`, `tiles.4bpp.smol`을 재생성해 ROM에 포함했다.
- 검증: 원본은 128×120, indexed 8-bit PNG(2668바이트)다. `gbagfx`로 임시 경로에서 별도 재변환한 `.4bpp`와 `.gbapal`이 실제 산출물과 각각 바이트 단위 일치했다. `git diff --check -- graphics/summary_screen/hns/tiles.png` 통과. `make --jobserver-style=pipe hns -j8` 종료 코드 0; EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,436/33,554,432(99.31%). `pokehns.gba` 33,554,432바이트, SHA-256 `9ff4d8a32ce862512dc5e09fe9ffad8b6d66649d04ba846ee43f2d5901409472`. 로그 `build/localization-logs/hns-summary-screen-tiles-reconvert-20260917.log`.
- 게임 화면 확인: 실제 게임에서 새 ROM 화면을 띄우지는 않았다. 소스 PNG를 확인했고 변환 산출물의 재현성을 확인했다.
- 남은 문제: 런타임 화면 점검만 남아 있다.
- 다음 시작점: 새 `pokehns.gba`의 요약 화면에서 타일 글자 잘림·깨짐과 색상/팔레트가 의도와 맞는지 확인한다.

### 2026-09-17 — 요약 화면 L/R 타일 수정 시도 (오판, 아래 롤백 기록 참조)

- 요청/범위: 요약 화면 개체값·노력치 안내 옆 L/R 상자 가장자리 잘림 조사.
- 잘못된 수정: 타일맵이 참조하는 219–220·235–236을 프레임만 있는 셀로 오인해 이전 HNS 이미지의 픽셀로 덮었다. 실제 셀에는 글자 획도 포함되어 있어 화면에서 글자까지 잘리는 회귀가 발생했다.
- 이 시도에서 생성된 ROM은 SHA-256 `1c423f960fbc391e3ebdb2a9672371daa4559052f5c89267b54f1aaf6bff9ed5`; 사용자가 화면 이상을 보고해 바로 아래 기록과 같이 수정 픽셀을 롤백하고 재빌드했다. 이 ROM은 폐기 대상이다.
- 원래 L/R 일부 잘림의 근본 원인은 이 조사로 확정되지 않았다.

### 2026-09-17 — L/R 타일 오수정 롤백 및 ROM 복구

- 사용자 확인 후 직전 시도가 원인이었음을 인정했다. HNS `tiles.png`를 수정 전 바이트 해시 `e37b7aa80f2171d8cc79731b01da7d7437ebfd8457308aa1c2d15b496b33bd4b`와 일치하는 이미지로 복원했다. 이는 직전 편집 상태와 동일한 파일이며 128×120 indexed PNG, 2668바이트다. 타일맵이나 C 코드는 건드리지 않았다.
- `make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144(94.99%), IWRAM 25,704/32,768(78.44%), ROM 33,324,436/33,554,432(99.31%). 로그 `build/localization-logs/hns-summary-iv-ev-lr-revert-20260917.log`; 복구 ROM SHA-256 `9ff4d8a32ce862512dc5e09fe9ffad8b6d66649d04ba846ee43f2d5901409472` (33,554,432바이트).
- 게임 화면 확인: 에이전트 환경에 mGBA 실행 파일이 없어 복구본 런타임 화면은 미확인. 사용자가 글자 잘림을 보고한 ROM은 롤백한 ROM이며, 복구 ROM에서 먼저 확인할 부분은 글자 복구 여부다.
- 남은 문제: 원래 보고된 L/R 상자 일부 잘림 자체는 미해결. 정확한 픽셀/타일 경계와 화면상의 잘림 방향을 확인하기 전 타일 데이터를 더 수정하지 않는다.
- 다음 시작점: 복구 ROM의 능력 페이지 캡처와 수정 전 참조 이미지를 나란히 보고 잘린 방향(좌측/윗줄) 및 타일 ID를 확정한 뒤, 필요한 픽셀만 별도 검증하고 변경한다.

### 2026-09-17 — L/R 상자 왼쪽 1픽셀 복원 범위 확인

- 사용자가 전체 mGBA 캡처를 제공하고 수정 기준을 재확인했다. `노력치`·`개체값` 글자 위치와 L/R 글자·상자 위치는 그대로 두고, 상자 왼쪽에서 잘린 세로 1픽셀 열만 복구한다. 화면 전체 이동이나 상자/문자 재배치는 원하지 않는다.
- `page_skills.bin` 대조 결과 타일 235·236은 헤더 행 (x=19,20, y=6), 타일 219·220은 (x=24,25, y=6)에 놓인다. 이미지 셀에 한글 픽셀이 섞여 있으므로 타일 전체를 영문 기준본으로 교체하지 않는다. 화면 위치와 왼쪽 테두리 픽셀의 대응은 다음 단계에서 검증한다.
- 이번 회차에는 소스/그래픽/ROM을 수정하지 않았고 빌드도 하지 않았다. 다음 단계는 해당 화면 좌표와 원본 셀의 픽셀 경계를 확정한 뒤 가장자리 열만 수정하고, HNS 빌드 및 글자 보존을 확인하는 것이다.

### 2026-09-22 — 오로라베일 성공 문구를 물리·특수공격 동시 상승 메시지로 연결 및 HNS ROM 재빌드
- 요청/범위: 오로라베일 성공 시 `STRINGID_PKMNCOVEREDBYVEIL` 대신 새 `STRINGID_PKMNRAISEDDEFSPDEF`를 사용하고, `우리 편/상대는 오로라베일로 물리공격과 특수공격에 강해졌다!` 형태로 확장되는지 확인.
- 수정 파일: `include/constants/battle_string_ids.h`, `src/battle_message.c`, `src/battle_script_commands.c`. 상태·세션 기록도 갱신했다. 기존 `STRINGID_PKMNCOVEREDBYVEIL` 문구와 신비의부적 경로는 유지했다.
- 변경: 새 문자열 ID와 `B_MSG_SET_AURORA_VEIL`을 등록했다. `gReflectLightScreenSafeguardStringIds[B_MSG_SET_AURORA_VEIL]`은 `STRINGID_PKMNRAISEDDEFSPDEF`를 가리키며, 직접 오로라베일 경로의 `BS_SetAuroraVeil()`과 `MOVE_EFFECT_AURORA_VEIL` 추가 효과 경로가 이 선택값을 사용한다. 신비의부적은 계속 `B_MSG_SET_SAFEGUARD`→`STRINGID_PKMNCOVEREDBYVEIL`이다.
- 문구 확인: `{B_ATK_PREFIX2}`는 `우리 편은/상대는`, `{B_CURRENT_MOVE}`는 직접 사용한 `오로라베일`, `{B_TXT_EU}`는 ㄹ 받침인 `일` 뒤에서 `으`를 생략하는 `로`로 확장된다. 실제 줄바꿈 포함 결과는 `우리 편은 오로라베일로\n물리공격과 특수공격에 강해졌다!` 또는 `상대는 오로라베일로\n물리공격과 특수공격에 강해졌다!`다.
- 검증: 관련 문자열·테이블·두 오로라베일 경로의 정적 참조 확인 및 `git diff --check` 통과. 헤더 변경으로 대상 오브젝트 명령은 180초 제한에 걸렸지만 컴파일 오류는 없었고, 전체 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. EWRAM 249,012/262,144, IWRAM 25,704/32,768, ROM 33,328,676/33,554,432. GBA SHA-256 `5b848b2b78bc90667fafafb7456e4e4726bddf65a22d5d7d90a0beb7531e88bd`, ELF SHA-256 `f5a2a74d2e65e03965d113b1d8d017065160e8153e6ba19a3918d7f4f0d8344e`; 로그 `build/localization-logs/hns-aurora-veil-stat-message-20260922.log`.
- 게임 화면 확인: mGBA 실행 파일이 없어 실제 오로라베일·신비의부적 메시지와 줄바꿈은 미확인.
- 남은 문제: 새 ROM에서 오로라베일과 신비의부적 성공 메시지를 각각 실행해 실제 화면을 확인할 것.
- 다음 시작점: `pokehns.gba`에서 오로라베일 성공 및 중복 사용, 신비의부적 성공을 재현한다.

### 2026-09-22 — `STRINGID_PKMNREDUCEDPP` 출력 조건과 버퍼 확인
- 요청/범위: `{B_DEF_NAME_WITH_PREFIX}`, `{B_BUFF1}`, `{B_TXT_EULREUL}`, `{B_BUFF2}`가 실제로 무엇을 표시하는지와 해당 문자열의 출력 조건 확인.
- 확인: `STRINGID_PKMNREDUCEDPP`는 `원한`의 `BattleScript_EffectSpite`, `섬뜩한주문`의 `BattleScript_MoveEffectEerieSpell`, `거다이감쇠`의 `BattleScript_EffectTryReducePP`에서 PP 감소 성공 뒤 출력된다. 공통 감소 함수는 대상의 `gLastMoves[gBattlerTarget]`를 찾아 `gBattleTextBuff1`에 기술명을 넣고, `gBattleTextBuff2`에 실제 감소량을 넣는다.
- 버퍼 확장: 대상 이름은 야생/상대 접두사가 포함된 `{B_DEF_NAME_WITH_PREFIX}`이고, `{B_TXT_EULREUL}`은 기술명 받침에 따라 을/를을 선택한다. 현재 설정에서 원한은 4, 섬뜩한주문은 3, 거다이감쇠는 2 PP를 기본 감소시키며 남은 PP가 적으면 그 수치로 제한된다.
- 결과 예시: 상대 팬텀의 마지막 기술이 섀도볼이면 원한은 `상대 팬텀의\n섀도볼을 4 깎았다!`, 섬뜩한주문은 `상대 팬텀의\n섀도볼을 3 깎았다!`가 된다. PP 단위는 문자열에 별도로 붙지 않는다. 실패 조건에서는 이 ID가 출력되지 않는다.
- 검증: `rg`로 문자열 호출부·PP 감소 코드·현재 설정값을 확인하고 관련 C/배틀 스크립트 구간을 `sed`로 확인했다. 소스·ROM 수정과 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일이 없어 실제 줄바꿈·조사·야생/상대 접두사는 미확인.
- 남은 문제: 새 ROM에서 세 기술의 PP 감소 성공 분기를 각각 재현할 것.
- 다음 시작점: `pokehns.gba`에서 원한, 섬뜩한주문, 거다이감쇠를 대상의 마지막 기술·PP가 남은 상태에서 실행한다.

### 2026-09-22 — 오로라베일 발동 메시지 재확인
- 요청/범위: 빛의장막·리플렉터가 각각 `STRINGID_PKMNRAISEDSPDEF`·`STRINGID_PKMNRAISEDDEF`를 출력하는 것과 비교해, 오로라베일 성공 시 출력되는 문자열 ID와 실제 문구를 확인.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다. 소스·데이터·ROM은 수정하지 않았다.
- 확인: `src/battle_script_commands.c`의 `BS_SetAuroraVeil()`과 `MOVE_EFFECT_AURORA_VEIL` 경로가 `B_MSG_SET_SAFEGUARD`를 선택하고, `data/battle_scripts_1.s`의 `BattleScript_EffectAuroraVeil`/`BattleScript_MoveEffectAuroraVeil`이 `gReflectLightScreenSafeguardStringIds`를 출력한다. 테이블의 해당 항목은 `STRINGID_PKMNCOVEREDBYVEIL`이다.
- 결과: 성공 시 `{B_ATK_PREFIX2}`에 따라 `우리 편은\n신비의 베일에 둘러싸였다!` 또는 `상대는\n신비의 베일에 둘러싸였다!`가 출력된다. `오로라베일`이라는 기술명은 성공 문구에 직접 들어가지 않는다. 이미 설치된 상태에서 재사용하면 `B_MSG_SIDE_STATUS_FAILED`→`STRINGID_BUTITFAILED`다.
- 검증: `rg`와 관련 C/어셈블리 구간 `sed` 확인. 두 문서가 Git 미추적 상태라 `git diff --no-index --check /dev/null <문서>`를 사용했으며 공백 진단은 없었다(종료 코드 1은 `/dev/null`과의 차이 때문에 발생). 문서만 수정했으므로 HNS 빌드는 실행하지 않았다.
- 게임 화면 확인: mGBA 실행 파일이 없어 성공·중복 사용의 실제 화면과 글리프는 미확인.
- 남은 문제: 새 ROM에서 오로라베일 성공 및 중복 사용 시 줄바꿈·글리프를 확인할 것.
- 다음 시작점: `pokehns.gba`에서 오로라베일을 성공시키고, 같은 편에 재사용해 각각 두 메시지를 확인한다.

### 2026-09-22 — `STRINGID_PKMNATTACK`의 HNS 출력 조건 확인
- 요청/범위: `src/battle_message.c`의 `{B_BUFF1}의 공격!` 문자열이 언제 출력되는지와 HNS에서 실제 출력 가능한지 확인.
- 확인: 직접 호출부는 `data/battle_scripts_1.s:3451-3453`의 `BattleScript_BeatUpAttackMessage`뿐이다. `src/battle_script_commands.c:3683-3700`은 집단구타 참가 포켓몬의 이름과 접두사를 `{B_BUFF1}`에 준비한 뒤 이 스크립트를 호출한다.
- 결과: HNS `include/config/battle.h:123`의 `B_BEAT_UP`은 `GEN_LATEST`이고, `MOVE_EFFECT_BEAT_UP_MESSAGE`는 `GetConfig(B_BEAT_UP) >= GEN_5`에서 즉시 종료한다. 따라서 현재 HNS 집단구타에서는 `STRINGID_PKMNATTACK`가 출력되지 않는다. 이 설정을 GEN_4 이하로 낮춘 경우에만 `피카츄의 공격!`처럼 각 참가 포켓몬의 이름을 넣어 출력된다.
- 검증: 관련 문자열 정의, 유일한 배틀 스크립트 호출부, 버퍼 준비 코드, `B_BEAT_UP` 조건을 `rg`·`sed`로 정적 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일이 없어 화면 확인은 수행하지 않았다.
- 남은 문제: 없음. 세대별 집단구타 동작을 변경할 경우 `B_BEAT_UP` 설정 변경 여부를 먼저 결정한다.

### 2026-09-22 — `//not in gen 5+` 주석 문자열의 `GEN_LATEST` 차단 여부 재검증
- 요청/범위: `src/battle_message.c`에서 `//not in gen 5+` 주석이 붙은 문자열 중 `GEN_LATEST` 설정 때문에 HNS에서 출력되지 않는 항목이 더 있는지 확인.
- 정정: 이전 답변에서 해당 주석을 단순 설명으로만 취급한 것은 오류였다. `STRINGID_PKMNATTACK`은 `B_BEAT_UP = GEN_LATEST`일 때 `src/battle_script_commands.c:3684`에서 `MOVE_EFFECT_BEAT_UP_MESSAGE`가 즉시 종료되므로 HNS에서 출력되지 않는다.
- 대조 결과: 나머지 주석 문자열은 `GEN_LATEST`가 호출을 직접 차단하지 않는다. 능력 발동·상태이상 문자열은 `gGot*StringIds`·`gAbilityWeatherChangeStringId` 등의 테이블과 배틀 스크립트에서 사용되고, `PKMNGOTFREE`·`PKMNSHEDLEECHSEED`·`PKMNBLEWAWAYSPIKES`·날씨 지속·선택 화면·도주·방벽 파괴 일반 문구도 현재 경로가 남아 있다.
- 별도 미사용 상태: `PKMNWENTTOSLEEP`은 현재 Rest 테이블이 `PKMNSLEPTHEALTHY`로 통일되어, `PKMNSTAYEDAWAKEUSING`은 불면 방지 스크립트가 `ITDOESNTAFFECT`를 사용하도록 바뀌어 출력되지 않는다. 둘 다 `GEN_LATEST` 분기 때문은 아니다.
- 검증: `src/battle_message.c`의 해당 주석 목록과 모든 ID 참조를 `rg`로 검색하고, `B_BEAT_UP`, 방벽 파괴, 날씨·상태·Rest 관련 테이블 및 스크립트의 실제 호출을 `sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일이 없어 실제 화면 검증은 수행하지 않았다.
- 다음 시작점: 주석이 붙은 문자열을 정리할 때는 주석이 아니라 실제 호출부와 세대 분기를 기준으로 유지·교체 여부를 결정한다.

### 2026-09-22 — `include/config/battle.h` 세대 설정값 범위 확인
- 요청/범위: `GEN_3`와 `GEN_LATEST` 외에 `battle.h`에서 사용할 수 있는 세대 설정값 확인.
- 확인: `include/config/general.h:62-74`에 `GEN_1`~`GEN_9`, `GEN_CHAMPIONS`, `GEN_COUNT`, `GEN_LATEST`가 정의되어 있다. `GEN_LATEST`는 `GEN_CHAMPIONS`와 같고 `GEN_9`보다 한 단계 큰 값이다.
- 결과: 세대형 `B_*` 설정에는 `GEN_1`~`GEN_9`를 사용할 수 있으며, 코드는 대체로 `GetConfig(setting) >= GEN_X`로 기준 세대 이상을 선택한다. `GEN_6_XY`, `GEN_6_ORAS`, `GEN_8_PLA`는 특수 오버월드 설정용이므로 일반 배틀 설정에 임의로 쓰지 않는다. 일부 `B_*`는 세대값 대신 `TRUE`·`FALSE`·수치 상수를 받는다.
- 예시: `B_BEAT_UP`을 `GEN_4`로 바꾸면 `GEN_5` 이상 조건이 거짓이어서 구세대 집단구타 추가 메시지 경로가 살아나고, `GEN_5` 이상이면 최신 집단구타 동작이 선택된다.
- 검증: 세대 상수 정의, `battle.h` 설정값, `B_BEAT_UP` 비교부를 `rg`·`sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 다음 시작점: 특정 `B_*` 값을 조정하기 전 그 설정의 비교 연산이 `>=`, `==`, `<` 중 무엇인지 확인한다.

### 2026-09-22 — HNS 지형 배경 자산과 `B_NEW_TERRAIN_BACKGROUNDS` 확인
- 요청/범위: `B_NEW_TERRAIN_BACKGROUNDS = FALSE`인 현재 HNS에 지형별 배틀 배경이 존재·사용되는지 확인.
- 확인: `B_TERRAIN_BG_CHANGE`는 TRUE이며 `src/battle_bg.c:1427-1445`가 전기·그래스·미스트·사이킥 지형에 각각 `BG_*_TERRAIN`을 선택한다. `src/data/battle_anim.h:1485-1488`의 배경 테이블이 해당 이미지·팔레트·타일맵을 연결한다.
- 결과: `src/graphics.c:1613-1645`의 조건부 포함에서 FALSE는 `electric_terrain`, `grassy_terrain`, `misty_terrain`, `psychic_terrain`을 사용하고, TRUE일 때만 `new_*_terrain`을 사용한다. 두 세트의 원본 그래픽은 모두 존재하지만 현재 HNS는 기존 네 배경을 사용하며 새 네 배경은 기본 빌드에 연결되지 않는다.
- 검증: 설정, 조건부 `INCBIN`, 지형 배경 선택부, 배경 테이블 및 원본 자산을 `rg`·`sed`·`stat`로 확인했다. 소스·그래픽·ROM 수정 및 HNS 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일이 없어 네 지형의 실제 화면은 확인하지 않았다.
- 다음 시작점: 새 배경을 적용할 경우 `B_NEW_TERRAIN_BACKGROUNDS`를 TRUE로 바꾸고 HNS 빌드 후 네 지형의 색상·타일맵·화면 전환을 확인한다.

### 2026-09-22 — `B_PREFERRED_ICE_WEATHER` 가능한 값과 실제 매핑 확인
- `include/config/battle.h`의 가능한 값은 `B_ICE_WEATHER_BOTH = 0`, `B_ICE_WEATHER_HAIL = 1`, `B_ICE_WEATHER_SNOW = 2` 세 가지이며 현재 HNS 기본값은 `B_ICE_WEATHER_BOTH`다.
- `B_ICE_WEATHER_BOTH`에서는 `싸라기눈`이 우박, `설경`·`썰렁개그`가 눈으로 동작하고, 오로라베일 설명은 우박·눈 양쪽을 안내한다. `B_ICE_WEATHER_HAIL`에서는 `설경`·`썰렁개그`가 우박으로, `B_ICE_WEATHER_SNOW`에서는 `싸라기눈`과 `MOVE_EFFECT_HAIL`까지 눈으로 매핑된다.
- `차가운바위`와 기술머신07의 설명도 설정값에 따라 바뀐다. 실제 오로라베일 사용 판정은 `src/battle_move_resolution.c:1119-1122`의 `B_WEATHER_ICY_ANY` 검사라서, 현재 세 설정 모두 우박 또는 눈에서 사용할 수 있다. 설정값만으로 사용 가능 날씨가 한쪽으로 제한되지는 않는다.
- 검증: 설정 상수·전체 참조부·기술/아이템 설명·날씨 효과·오로라베일 사용 판정을 `rg`·`sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다. 다음 시작점은 설정을 변경할 때 HNS 빌드 후 관련 기술, 오로라베일, 기술머신07, 차가운바위의 효과와 문구를 실제 게임에서 확인하는 것이다.

### 2026-09-22 — `B_SHOW_TYPES` 가능한 값과 타입 아이콘 표시 조건 확인
- `include/config/battle.h:412-416`의 가능한 값은 `SHOW_TYPES_NEVER = 0`, `SHOW_TYPES_ALWAYS = 1`, `SHOW_TYPES_CAUGHT = 2`, `SHOW_TYPES_SEEN = 3` 네 가지다. 현재 HNS의 `B_SHOW_TYPES`는 `SHOW_TYPES_NEVER`다.
- `SHOW_TYPES_NEVER`는 타입 아이콘을 표시하지 않고, `SHOW_TYPES_ALWAYS`는 살아 있는 배틀 포켓몬의 타입을 항상 표시한다. `SHOW_TYPES_CAUGHT`는 포획 기록이 없는 종을 `TYPE_MYSTERY`로, `SHOW_TYPES_SEEN`은 종별 판정에서 목격 기록이 없는 종을 `TYPE_MYSTERY`로 표시한다. 단, `SHOW_TYPES_SEEN`은 아이콘 로딩 기준 포켓몬이 미발견이면 `LoadTypeIcons()`가 전체 로딩을 먼저 중단한다.
- 타입 아이콘은 기술 선택 초기화의 `LoadTypeIcons()`에서 생성되며, 타입 표시와 기술 상성 표시를 담당하는 `B_SHOW_EFFECTIVENESS`는 별도의 설정이다. 이번 확인에서는 소스·데이터·ROM 수정 및 HNS 빌드를 하지 않았다.
- 검증: 설정 상수, 타입 아이콘 로딩·종별 공개 타입 판정, 기술 선택 초기화 호출부를 `rg`·`sed`로 확인했다. 다음 시작점은 설정 변경 후 싱글·더블 배틀과 포획/목격 조건, 환상·테라 타입을 실제 화면에서 확인하는 것이다.

### 2026-09-22 — 신규 배틀 파티클 16개 설정의 ROM 용량 비교
- `B_NEW_SWORD_PARTICLE`~`B_NEW_SURF_PARTICLE_PALETTE` 16개를 모두 `TRUE`로 설정한 빌드와 모두 `FALSE`인 빌드를 각각 `make hns -j8`로 링크했다. 두 결과 모두 ROM 사용량은 `33,330,212 / 33,554,432 bytes (99.33%)`였고, 증가량은 `0 bytes`, 남은 공간은 `224,220 bytes`였다.
- 관련 리소스는 `src/graphics.c`에 신규·기존 세트가 함께 포함되어 있고 `src/data/battle_anim.h`의 설정식이 선택 포인터·팔레트만 바꾸므로, TRUE 전환은 ROM 용량이 아니라 전투 애니메이션 외형을 바꾼다. 출력 ROM 파일은 32 MiB로 패딩된다.
- 검증 로그: 전체 TRUE는 `build/localization-logs/hns-all-new-particles-20260922.log`, 전체 FALSE 복구는 `build/localization-logs/hns-all-new-particles-restore-final-20260922.log`다. 기존 `NO_BAG_INVALID_VaALUE` 오타 때문에 빌드가 처음 실패해 측정 빌드 동안만 올바른 심볼명으로 임시 보정했고, 측정 후 오타와 16개 설정을 원래대로 복구했다. 현재 작업 트리의 해당 오타는 일반 HNS 빌드를 막는 기존 문제로 남아 있다.
### 2026-09-23 — `STRINGID_PKMNSITEMRESTOREDHPALITTLE` 출력 조건 확인
- 요청/범위: `src/battle_message.c`의 `{B_SCR_NAME_WITH_PREFIX}{B_TXT_EUNNEUN} {B_LAST_ITEM}{B_TXT_EU}로\n조금 회복했다.`가 언제 출력되는지 확인.
- 확인: 유일한 직접 출력 스크립트는 `data/battle_scripts_1.s:7271-7277`의 `BattleScript_ItemHealHP_Ret`다. `TryLeftovers`가 호출하는 `BattleScript_ItemHealHP_End2`가 이 스크립트로 이어지고, `TryShellBell`은 직접 이 스크립트를 호출한다.
- 결과: 체력이 가득 차지 않고 회복 봉인이 없는 포켓몬이 턴 종료에 먹다남은음식으로 최대 HP의 1/16을 회복하거나, 독 타입으로 검은오물을 지녀 같은 회복 효과를 받을 때 출력된다. 공격 후 조개껍질방울을 지닌 포켓몬이 준 피해의 1/8을 회복할 때도 출력된다. 검은오물을 지닌 비독 타입 포켓몬은 피해 경로라 이 문구가 나오지 않는다.
- 구분: 오랭열매·자뭉열매(설정에 따라)·나무열매쥬스 등 소모성 HP 회복은 `BattleScript_ItemHealHP_RemoveItem`과 `STRINGID_PKMNSITEMRESTOREDHEALTH`를 사용하므로 이 ID가 아니다.
- 수정 파일: `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`만 갱신했다.
- 검증: `src/battle_hold_effects.c`, `data/battle_scripts_1.s`, `src/data/items.h`, `src/battle_message.c`를 `rg`·`sed`로 정적 확인했다. ROM 빌드는 하지 않았다.
- 게임 화면 확인: mGBA 실행 파일 부재로 미확인.
- 남은 문제: 실제 HNS ROM에서 먹다남은음식·독 타입의 검은오물·조개껍질방울의 세 경로를 각각 재현해 이름/아이템 치환과 표시 순서를 확인해야 한다.
- 다음 시작점: `src/battle_hold_effects.c:538-554,642-655`, `data/battle_scripts_1.s:7233-7277` 및 새 HNS ROM의 아이템 효과 메시지.

### 2026-09-22 — `STRINGID_PKMNFREEDFROM` 출력 조건 확인
- 요청/범위: `src/battle_message.c`의 `{B_ATK_NAME_WITH_PREFIX}{B_TXT_EUNNEUN}\n{B_BUFF1}{B_TXT_EU}로부터 풀려났다!`가 언제 출력되는지 확인.
- 확인: `data/battle_scripts_1.s:5870-5873`의 `BattleScript_WrapEnds`가 유일한 직접 출력부다. `src/battle_end_turn.c:609-630`에서 살아 있는 포켓몬의 `wrapped` 상태가 마지막 구속 턴에 도달하면 `wrappedMove`를 `B_BUFF1`에 넣고 이 스크립트를 실행한다.
- 결과: 조이기·김밥말이·회오리불꽃·껍질끼우기·바다회오리·모래지옥·마그마스톰·엉겨붙기·집게덫·썬더프리즌의 자연 종료 시 사용된다. 고속스핀·킬러스핀으로 즉시 해제할 때는 `STRINGID_PKMNGOTFREE`가 사용된다.
- 검증: `src/battle_end_turn.c`, `data/battle_scripts_1.s`, `src/battle_message.c`, 구속 기술의 `MOVE_EFFECT_WRAP` 설정을 `rg`·`sed`로 정적 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았고, mGBA 부재로 실제 화면 검증도 하지 않았다.
- 다음 시작점: 새 HNS ROM에서 구속 자연 종료와 고속스핀·킬러스핀 해제를 각각 재현해 실제 메시지를 확인한다.

### 2026-09-22 — `{B_EFF_TEAM2}` 의미와 사용처 확인
- 요청/범위: `src/battle_message.c`의 `{B_EFF_TEAM2}`가 나타내는 값과 실제 사용처 확인.
- 확인: `src/battle_message.c:3732-3736`에서 `gEffectBattler`가 플레이어 편이면 `sText_Your2`(`우리`), 상대 편이면 `sText_Opposing2`(`상대`)를 선택한다. `2`는 팀 번호가 아니라 영어 원본의 문장 중간용 변형 슬롯이다.
- 결과: 현재 한국어 테이블에서는 `{B_EFF_TEAM2}`가 `우리` 또는 `상대`로 출력되며, `{B_EFF_TEAM1}`과 두 값이 동일하다. 직접 사용처는 `STRINGID_TOXICSPIKESABSORBED`이고, 독 타입 포켓몬이 교대해 독압정을 흡수할 때 사용된다.
- 검증: 토큰 정의, 문자열 변환부, `STRINGID_TOXICSPIKESABSORBED` 호출부와 독압정 흡수 시 `gEffectBattler` 설정을 `rg`·`sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 다음 시작점: 독압정 흡수 메시지를 한국어화할 때 `우리/상대`가 조사와 자연스럽게 연결되는지 검토한다.

### 2026-09-22 — 독압정 제거 경로별 메시지 ID 확인
- 요청/범위: `STRINGID_TOXICSPIKESDISAPPEAREDFROMTEAM`과 `STRINGID_TOXICSPIKESABSORBED`의 차이 및 독압정 제거 시 실제 출력 ID 확인.
- 확인: 전자는 `gDefogHazardsStringIds`를 통해 디포그와 정리정돈이 장판을 제거할 때 사용하며 `{B_ATK_TEAM2}`는 `TryDefogClear`가 설정한 제거 대상 편을 기준으로 한다. 후자는 독 타입·접지 상태 포켓몬의 교대 진입 시 `BattleScript_ToxicSpikesAbsorbed`에서 사용하며 `{B_EFF_TEAM2}`는 흡수한 포켓몬 편을 기준으로 한다.
- 결과: 현재 두 문자열 본문은 동일한 영어 문장이라 팀명 치환 결과도 `우리`/`상대` 기준으로 동일하다. 고속스핀·킬러스핀은 `STRINGID_PKMNBLEWAWAYTOXICSPIKES`를 사용한다.
- 검증: 문자열 정의·테이블 매핑, 디포그/정리정돈·독 타입 교대·고속스핀 계열의 스크립트 경로를 `rg`·`sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 다음 시작점: 세 제거 경로의 영어 문구를 한국어화할 때 실제 화면에서 편명과 조사 연결을 확인한다.

### 2026-09-22 — `{B_EFF_TEAM2}` 플레이어 편 치환값 재확인
- 확인: 문자열 처리부가 `IsOnPlayerSide(gEffectBattler)`를 검사하므로 플레이어 편이면 `sText_Your2`인 `우리`, 상대 편이면 `sText_Opposing2`인 `상대`가 출력된다.
- 결론: 효과 포켓몬이 플레이어 편일 때 `{B_EFF_TEAM2}`는 `우리` 편을 나타낸다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.

### 2026-09-22 — `{B_EFF_TEAM2}` 정확한 출력값 확인
- 정정/구분: `{B_EFF_TEAM2}` 토큰 자체는 `우리`를 출력하며, `우리 편`은 의미 설명이다. `sText_Your2` 정의에는 `편`이 없다.
- 한국어 문장에서 `우리 편`을 만들려면 문자열 본문에 `편`을 추가해야 한다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.

### 2026-09-22 — `{B_EFF_TEAM2}` 현재 소스값 정정
- 재확인: 현재 `src/battle_message.c:1550`의 `sText_Your2`는 `우리 편`이며, `sText_Opposing2`는 `상대`다.
- 정정: 현재 소스 기준 `{B_EFF_TEAM2}`의 정확한 출력값은 플레이어 편에서 `우리 편`, 상대 편에서 `상대`다. 앞선 `우리`라는 설명은 현재 사용자 변경 전의 소스 상태를 기준으로 한 잘못된 답변이다.
- 조치: 사용자 소스 변경은 유지했으며, 이번 확인에서는 소스·데이터·ROM 수정 및 HNS 빌드를 하지 않았다.

### 2026-09-22 — 고속스핀·킬러스핀 제거 메시지 ID 적용 및 HNS 빌드
- 요청/범위: 고속스핀·킬러스핀의 압정뿌리기·독압정·스텔스록·끈적끈적네트 제거 메시지를 각각 `...DISAPPEAREDFROMTEAM` ID로 바꾸고, 씨뿌리기 및 바인드 계열 해제 ID를 지정.
- 수정: `src/battle_message.c`의 `gSpinHazardsStringIds`에서 네 장판을 각각 `STRINGID_SPIKESDISAPPEAREDFROMTEAM`, `STRINGID_TOXICSPIKESDISAPPEAREDFROMTEAM`, `STRINGID_STEALTHROCKDISAPPEAREDFROMTEAM`, `STRINGID_STICKYWEBDISAPPEAREDFROMTEAM`으로 변경했다. `data/battle_scripts_1.s`의 `BattleScript_WrapFree`는 `STRINGID_PKMNFREEDFROM`을 출력하도록 변경했다.
- 유지: 씨뿌리기 해제는 기존 `STRINGID_PKMNSHEDLEECHSEED`를 사용하며, 강철서지는 기존 `STRINGID_PKMNBLEWAWAYSHARPSTEEL` 매핑을 유지했다. 고속스핀·킬러스핀은 모두 `EFFECT_RAPID_SPIN`을 사용한다.
- 검증: `make hns -j8` 성공. 로그 `build/localization-logs/hns-spin-hazard-release-messages-20260922.log`, EWRAM `249,012/262,144`, IWRAM `25,704/32,768`, ROM `33,330,148/33,554,432 bytes (99.33%)`. mGBA 부재로 실제 화면 검증은 하지 않았다.
- 다음 시작점: HNS ROM에서 각 장판 제거, 씨뿌리기 해제, 바인드 해제를 재현해 전용 문구와 `{B_ATK_TEAM2}`·`{B_BUFF1}` 치환을 확인한다.

### 2026-09-22 — 상태이상 능력 발동 문자열의 HNS `GEN_LATEST` 출력 여부 확인
- 요청/범위: `STRINGID_PKMNPOISONEDBY`, `STRINGID_PKMNBURNEDBY`, `STRINGID_PKMNFROZENBY`가 현재 HNS `GEN_LATEST`에서 실제 출력되는지 확인.
- 확인: `gGotPoisonedStringIds`, `gGotBurnedStringIds`, `gGotFrozenStringIds`는 `B_MSG_STATUSED_BY_ABILITY`를 각각 세 ID에 매핑한다. `BattleScript_AbilityStatusEffect`가 `setnonvolatilestatus TRIGGER_ON_ABILITY`를 실행하면 `BattleScript_MoveEffectPoison/Burn/Freeze`가 `printfromtable`을 수행한다.
- 결과: 독·화상 능력 경로는 `src/battle_util.c`에서 `gBattleScripting.moveEffect`를 `MOVE_EFFECT_POISON`·`MOVE_EFFECT_BURN`으로 설정하므로 `PKMNPOISONEDBY`·`PKMNBURNEDBY`가 출력될 수 있다. 동결은 능력 경로에서 `MOVE_EFFECT_FREEZE` 설정부가 없어 `PKMNFROZENBY`가 실제로 호출되지 않는다. `GEN_LATEST` 조건으로 차단되는 것은 아니다.
- 검증: 문자열 정의·상태 문자열 테이블·능력 상태이상 스크립트·`gBattleScripting.moveEffect` 대입부를 `rg`·`sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 다음 시작점: 실제 HNS ROM에서 Poison Point/Flame Body 등 능력 발동을 재현해 두 문구의 버퍼와 화면 출력을 확인한다.

### 2026-09-22 — 화염구슬·맹독구슬 상태이상 메시지 확인
- 요청/범위: 화염구슬과 맹독구슬이 각각 화상·맹독을 발생시킬 때 선택되는 메시지 ID 확인.
- 확인: `BattleScript_FlameOrb`는 일반 상태이상 선택값으로 `BattleScript_MoveEffectBurn`을 호출하므로 `gGotBurnedStringIds[B_MSG_STATUSED]`의 `STRINGID_PKMNWASBURNED`가 선택된다. `BattleScript_ToxicOrb`는 `BattleScript_MoveEffectToxic`에서 `STRINGID_PKMNBADLYPOISONED`를 직접 출력한다.
- 결과: 화염구슬은 포켓몬 이름 뒤에 줄바꿈 후 `화상을 입었다!`, 맹독구슬은 포켓몬 이름의 `의` 뒤에 줄바꿈 후 `몸에 맹독이 퍼졌다!`를 출력한다. `PKMNPOISONEDBY`·`PKMNBURNEDBY`는 이 경로에서 사용되지 않는다.
- 검증: 화염구슬·맹독구슬 스크립트, 화상/독 상태 메시지 테이블과 직접 출력부를 `rg`·`sed`로 확인했다. 소스·데이터·ROM 수정 및 HNS 빌드는 하지 않았다.
- 다음 시작점: HNS ROM에서 각 구슬을 장착한 포켓몬의 턴 종료를 재현해 아이템 팝업 뒤 상태 문구를 실제 화면에서 확인한다.

### 2026-09-22 — 특성 발동 시 특성 팝업과 독·화상 메시지 순서 확인
- 요청/범위: 특성으로 독·화상이 발생할 때 특성 팝업이 `PKMNPOISONEDBY`·`PKMNBURNEDBY`보다 먼저 출력되는지 확인하고, 누락 시 수정.
- 확인: `BattleScript_AbilityStatusEffect`는 `waitstate`, `call BattleScript_AbilityPopUp`, `setnonvolatilestatus TRIGGER_ON_ABILITY` 순서로 구성되어 있다. 이후 `SetNonVolatileStatus`가 `B_MSG_STATUSED_BY_ABILITY`를 설정하고 상태 메시지 테이블에서 특성 전용 ID를 선택한다. `BattleScript_SynchronizeActivates`도 같은 구조다.
- 결론: 현재 원하는 순서가 이미 구현되어 있어 소스 수정 및 HNS 빌드는 하지 않았다. `PKMNWASPOISONED`·`PKMNWASBURNED`는 일반 상태이상 경로이고, 특성 경로는 `PKMNPOISONEDBY`·`PKMNBURNEDBY`다.
- 검증: 특성 상태이상 스크립트, `SetNonVolatileStatus`의 선택값 설정, 독·화상 문자열 테이블을 `rg`·`sed`로 확인했다. 실제 화면 검증은 mGBA 부재로 하지 않았다.
### 2026-09-26 — PC `MENU_SELECT` 번역 근거 확인

- 요청/범위: `src/pokemon_storage_system.c`의 `[MENU_SELECT] = COMPOUND_STRING("SELECT")`에 사용할 한국어 문구를 `pokeemerald-kr`과 Poké Corpus HGSS~XY 공식 한국어 원문으로 대조했다.
- 결론: `COMPOUND_STRING("선택")`을 사용한다. 이 ID는 2025년 추가된 `ChooseBoxMon` 기능에서 선택한 박스 포켓몬을 호출 스크립트로 반환하는 메뉴 명령이다. XY 공식 UI의 `Choose Pokémon and confirm.`→`포켓몬을 선택하고 결정` 및 HGSS의 같은 표기가 보여 주듯, 고르는 동작은 `선택`, 확정은 `결정`으로 구분된다. 따라서 이 메뉴에 `결정`을 쓰지 않는다.
- 참고: `pokeemerald-kr/src/strings.c`의 `gText_Select`는 영문 `SELECT`가 그대로인 미사용 문자열이라 번역 근거로 쓰지 않았다. 조사만 했고 소스 문자열은 변경하지 않았다.
- 출력 조건: 일반 PC의 `박스를 정리한다`에서는 나오지 않는다. 이벤트의 `chooseboxmon`이 PC를 `OPTION_SELECT_MON`으로 연 경우에만, 유효한 포켓몬을 A로 선택해 여는 메뉴의 첫 항목으로 표시된다. 이때 메뉴는 `선택`·`요약`·`마킹`·`취소`이고, `선택`은 PC를 닫아 그 포켓몬의 위치를 이벤트 스크립트로 돌려준다.

### 2026-09-26 — PC `MENU_INFO` 번역 근거 확인

- 요청/범위: PC 지닌물건 정리의 `MENU_INFO`를 HGSS 한국어 원문 기준으로 `설명을 읽는다`·`설명을 듣는다`·`정보` 중 어느 것으로 옮길지 확인했다.
- 결론: `COMPOUND_STRING("정보")`을 사용한다. 현재 코드는 이 항목을 누르면 `Task_ShowItemInfo()`에서 도구 설명 창을 열지만, 메뉴 원문 자체는 짧은 `INFO`다. HGSS에서 `INFO` 메뉴 라벨은 `정보`이고, `설명을 듣는다`는 시설/미니게임 설명을 NPC에게 듣는 별도 항목, `설명을 읽는다`는 이상한 카드의 본문을 읽는 별도 항목이다. 조사만 했고 소스는 변경하지 않았다.

### 2026-09-27 — 친구의 2026-09-26 upstream 선별 이식 검토

- 대상: `origin/pokehns-expansion-kor`의 `500f3634b4`(jinmo, 2026-09-26 23:38 KST)와 현재 로컬 `496bca3475`를 대조했다. 원격은 40커밋 앞서며 로컬만의 커밋은 없다. 로컬 브랜치를 이동·병합하지 않았다.
- 확인: 35개 upstream 선별 이식, 1.17.0 PR 인벤토리·인수인계 문서, naming screen PNG 3개, 한글 폰트 생성 make 규칙이 추가됐다. `src/battle_message.c`·문자열 ID·배틀 config 및 사용자가 번역한 한글 코드 문자열은 변경되지 않았다.
- 정적 검토: 동적 타입을 받는 불꽃 해동 함수의 선언/모든 호출부가 일치하며, 새 폼 변경 후 효과 명령은 현재 HNS 구조에 맞춰 battler 순서로 White Herb·편승·미러허브·탈출팩을 처리한다. 즉시 중단할 충돌은 발견하지 못했다.
- 빌드: `/tmp/pokehns-friend-review-20260926` 분리 worktree에서 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8` 종료 코드 0. 컴파일·링크만 검증했으며 런타임/실기는 미검증이다.
- 발견 사항: `git diff --check 496bca3475..origin/pokehns-expansion-kor`는 inventory TSV 2개(`all_prs_checked.tsv`, `already_in_history.tsv`)의 후행 탭 때문에 실패한다. 코드가 아닌 문서 형식 문제이지만, 병합 전 제거가 필요하다. 친구의 보고 ROM 사용량은 이 환경의 재빌드와 정확히 같지 않아, 수치 재현까지 통과한 것은 아니다.
- 다음: 친구에게 TSV 후행 탭 제거를 요청하고, 전자부유/록온·Baton Pass, 변신 뒤 반응 도구, Future Sight 상호작용, AI/더블/추종자/재대결을 실제 ROM에서 확인한 뒤 병합 여부를 결정한다.

### 2026-09-27 — 친구용 1.17.0 전체 엔진 동기화 지시서

- 요청: 묶음 A의 35개 선별 이식만으로 끝내지 않고, 남은 upstream 변경을 HNS 커스텀·한글화와 충돌 없이 이식해 `pokeemerald-expansion` 1.17.0 엔진 전체 동기화를 진행하도록 친구에게 지시한다.
- 구현: `docs/friend-handoff/POKEEMERALD_EXPANSION_1.17.0_FULL_ENGINE_SYNC.md`를 추가하고 friend-handoff README에 링크했다. 문서는 모든 PR의 현재 코드 기준 재판정, 의존성 순서 이식, 배틀 메시지/한글화 보존, 저장·ROM 영향 검사, 단위별·전체 HNS 빌드와 실기 검증, 결과 기록을 완료 기준으로 지정한다.
- 원칙: 전체 동기화는 upstream 전체 merge나 파일 덮어쓰기가 아니다. 기존 한글 문장과 HNS 배틀 메시지 최신화 동작을 보존하며, 단순 코드 충돌은 정확한 HNS 적응으로 해결한다. 사용자 지정 동작의 선택이 필요한 경우에만 근거·영향·선택지를 보고한다.
- 검증: 문서 변경 `git diff --check` 통과. 소스·데이터·ROM 변경과 빌드는 하지 않았다.

### 2026-09-27 — 친구 묶음 A 상태 HNS ROM 빌드

- 기준: 친구의 1.17.0 묶음 A와 전체 동기화 지시서가 반영된 `84835a32d2`.
- 빌드: `make -f make_tools.mk` 및 `check_history.sh` 성공 뒤 `NODEP=1 SETUP_PREREQS=0 make hns -j8`로 전체 컴파일·링크를 완료했다.
- 결과: `pokehns.gba` 32MiB, 생성 시각 02:15:58 KST, SHA-1 `c1b94d256e7e2ea7fa48ca971a329b9c86ba645f`; `pokehns.elf` 45,217,964 bytes.
- 한계: 자동 테스트와 실제 ROM 플레이는 실행하지 않았다. `make -q hns`는 강제 실행되는 mapjson 생성 규칙 때문에 최신 산출물이 있어도 1을 돌려줄 수 있으므로 빌드 실패 근거가 아니다.

### 2026-09-27 — PC `{DYNAMIC}` 이름 뒤 `{K_EULREUL}` 미출력 조사

- 사용자 제보 화면의 `글라이온` 선택 메시지는 `src/pokemon_storage_system.c:1052`의 `gText_PkmnIsSelected`이며, 문자열 자체에는 `{DYNAMIC 0}{K_EULREUL} 어떻게 할까?`가 들어 있다.
- `PrintMessage()`(`src/pokemon_storage_system.c:4390-4425`)는 이름을 dynamic placeholder 0에 넣고 `DynamicPlaceholderTextUtil_ExpandPlaceholders()`만 실행한다. 해당 유틸리티(`src/dynamic_placeholder_text_util.c:31-50`)는 `CHAR_DYNAMIC`만 확장하고 `PLACEHOLDER_BEGIN`을 일반 바이트로 복사한다.
- 일반 조사 처리는 `StringExpandPlaceholders()`(`src/string_util.c:362-403`)가 담당하지만 PC 경로에서는 호출되지 않는다. 텍스트 프린터(`src/text.c:1383-1385`)는 남은 placeholder를 건너뛰므로 `을`이 보이지 않는다.
- 후속 수정: `PrintMessage()`에 `dynamicExpandedText` 임시 버퍼를 두고, dynamic 치환 뒤 `StringExpandPlaceholders()`를 실행하도록 변경했다. 해당 함수는 `{K_EULREUL}`·`{K_IGA}`·`{K_WAGWA}` 모두 처리하므로 PC `sMessages`의 모든 조사 경로가 적용 범위다.
- 검증: `NODEP=1 SETUP_PREREQS=0 make BUILD=hns build/hns/src/pokemon_storage_system.o -j2` 종료 코드 0, 변경 파일 `git diff --check` 통과. 이어 HNS 전체 링크 산출물 `pokehns.gba`가 2026-09-27 02:40:14 KST에 생성됐고 SHA-1은 `bd293daf4dce22d8889d9733ca1b032142a3153c`이다. `온`의 charmap 값 `0x3D0A`는 `GetJongCode()`에서 받침 코드 4가 되어 `{K_EULREUL}`은 `을`을 선택한다.
- 실행 확인 주의: mGBA는 빌드로 덮어쓴 ROM을 실행 중인 메모리에 자동 반영하지 않는다. 완전히 종료 후 저장소 최상단 `pokehns.gba`를 다시 열어야 수정 전 ROM을 계속 보는 일을 막을 수 있다.

### 2026-09-27 — PC 저장 시스템 `menu.png` 변환 및 HNS 빌드

- 요청/범위: 사용자가 수정한 `graphics/pokemon_storage/menu.png`를 GBA 그래픽 산출물로 변환하고 HNS ROM에 반영되는지 확인했다.
- 변환: `tools/gbagfx/gbagfx`로 `menu.4bpp`를 재생성하고 `tools/compresSmol/compresSmol -w`로 `menu.4bpp.smol`을 재생성했다. 압축 파일을 다시 풀어 생성된 `menu.4bpp`와 `cmp`한 결과가 일치했다.
- 연결: `src/graphics.c`의 `gStorageSystemMenu_Gfx`가 `graphics/pokemon_storage/menu.4bpp.smol`을 `INCBIN_U32`로 포함하며, PC 초기화 경로가 이를 압축 해제해 배경 그래픽으로 로드한다.
- 검증: `make BUILD=hns build/hns/src/graphics.o -j2`와 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`가 모두 성공했다. 링크 사용량은 EWRAM `249016/262144`(94.99%), IWRAM `25704/32768`(78.44%), ROM `33330900/33554432`(99.33%)이며, `pokehns.gba`는 2026-09-27 05:00:30 KST에 갱신됐다. ROM SHA-1은 `d7ec91b5504e54209da1e0c409a412688e35430d`다.
- 한계/다음: 이 환경에서는 mGBA를 실행할 수 없어 실제 PC 화면의 런타임 확인은 하지 않았다. mGBA를 완전히 종료한 뒤 저장소 최상단의 새 `pokehns.gba`를 다시 열어 PC 메뉴 화면을 확인한다.

### 2026-09-27 — PC 포켓몬 데이터 화면의 어두운 색상 원인 확인
- 요청/범위: 한글화 전 HNS/에메랄드와 비교해 현재 HNS의 PC 포켓몬 데이터 스프라이트가 어두운 원인을 확인하고 `P_GBA_STYLE_SPECIES_GFX`를 `FALSE`로 유지한다.
- 확인: 현재 소스의 `include/config/pokemon.h:47`은 이미 `FALSE`이며 작업 트리 변경은 없다. `src/data/graphics/pokemon.h`의 `FALSE` 분기는 `anim_front.4bpp.smol`·`normal.gbapal`, `TRUE` 분기는 `anim_front_gba.4bpp.smol`·`normal_gba.gbapal`을 사용한다.
- 근거: 현재 HNS 브랜치의 `1821fd6749`가 `P_GBA_STYLE_SPECIES_GFX`를 `TRUE`에서 `FALSE`로 변경했고, `master`에는 `TRUE`가 남아 있다. `1821fd6749` 이후 현재 HEAD까지 앞면 종 그래픽·팔레트 변경은 없으며, 한글화된 `src/pokemon_storage_system.c`의 변경도 포켓몬 팔레트 로딩부가 아니다.
- 결론: 한글 텍스트가 색상을 바꾼 것이 아니라 GBA 스타일 설정 차이 때문이다. 이전 HNS/`pokeemerald-kr`과 같은 색상을 원하면 `TRUE`가 필요하고, `FALSE`를 유지하면 최신 Gen4/5 스타일의 어두운 색상이 선택된다.
- 검증: `git diff master..HEAD -- include/config/pokemon.h`, `git show 1821fd6749 -- include/config/pokemon.h`, `src/data/graphics/pokemon.h` 조건부 리소스, `src/pokemon.c` 팔레트 선택부를 대조했다. 소스 변경 및 새 ROM 빌드는 하지 않았다.
- 남은 문제: GBA 색상 일치를 선택하면 `P_GBA_STYLE_SPECIES_GFX TRUE`로 변경 후 HNS 전체 빌드와 PC/배틀/파티 화면 검증이 필요하다.
- 다음 시작점: 사용자가 GBA 색상 일치를 승인하면 `include/config/pokemon.h:47`을 `TRUE`로 변경하고 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`를 실행한다.

### 2026-09-27 — PC 포켓몬 데이터 옆 waveform 애니메이션 확인
- 요청/범위: PC의 `포켓몬 데이터` 글자 양옆에서 움직이는 번개형 그래픽이 현재 HNS에서 보이지 않는 원인을 확인했다.
- 확인: `src/pokemon_storage_system.c`는 `waveform.4bpp`를 `sSpriteSheet_Waveform`으로 로드하고, `CreateWaveformSprites()`에서 양쪽 스프라이트를 생성한다. `UpdateWaveformAnimation()`은 `displayMonSpecies != SPECIES_NONE`일 때만 활성 애니메이션(`i * 2 + 1`)을 선택하고, 포켓몬이 없을 때는 정지 프레임(`i * 2`)과 회색 `pkmn_data` 타일맵을 선택한다.
- 화면 근거: 제보 화면의 왼쪽 포켓몬 데이터 패널이 비어 있고 제목이 회색이므로, 현재 커서가 포켓몬을 표시하지 않는 `SPECIES_NONE` 상태로 해석된다. 박스 안에 다른 칸의 아이콘이 있어도 현재 선택 칸에 포켓몬 데이터가 표시되지 않으면 waveform은 활성화되지 않는다.
- 비교: 현재 HNS와 `master`의 저장 시스템 코드·waveform 원본 그래픽을 대조했으며 해당 애니메이션 구현 삭제나 한글화에 의한 변경은 발견하지 않았다.
- 검증: `rg`로 waveform 선언/호출부와 `UpdateWaveformAnimation()` 조건을 확인하고 `git diff master..HEAD`에서 관련 코드·원본 그래픽 변경이 없음을 확인했다. 소스·데이터·ROM은 변경하지 않았고 빌드도 실행하지 않았다.
- 다음: 유효한 포켓몬이 있는 박스 칸에 커서를 두어 왼쪽 데이터 패널을 먼저 띄운 뒤 waveform이 움직이는지 확인한다. 그 상태에서도 없으면 새 ROM을 완전히 다시 로드하고 그래픽·팔레트 로딩을 추가 조사한다.

### 2026-09-27 — PC 포켓몬 데이터 waveform 문제 해결 확인
- 사용자 재확인: 현재 박스에 선택할 포켓몬이 없어서 제목이 어둡고 waveform 애니메이션이 나오지 않았던 것이 원인이었다.
- 결과: 포켓몬을 선택하면 의도한 동작이 확인되어 문제를 해결된 것으로 종결했다. 코드·그래픽·ROM은 추가로 변경하지 않았다.
- 다음: 별도 후속 작업 없음.
### 2026-09-27 — NPC 대화 외 잔여 텍스트 인벤토리

- 요청/범위: NPC·트레이너의 맵 대사가 아닌, 메뉴·시스템·배틀·도감·시설·그래픽에 남은 한글화 대상을 실제 현재 HNS 작업 트리에서 찾고 다음 작업 단위로 정리했다.
- 수정 파일: `docs/localization/NON_NPC_TEXT_AUDIT.md`, `docs/localization/STATUS.md`, `docs/localization/SESSION_LOG.md`.
- 변경과 결정 이유: 새 인벤토리에 P0(플레이어 PC/가방/필드 도구·시스템 메시지·HGSS 도감/DexNav·포케기어·배틀 UI), P1(설명문·열매/굿즈·랜드마크·교환/유니언룸), P2(이지챗·시설/미니게임), 대용량 서사성 텍스트를 분리했다. 아이템/기술 설명 필드는 920/947개, 특성 설명은 321개, 이지챗은 1,030개, 열매 설명은 204개, 굿즈명은 121개라는 검색 기준 수치와 대표 경로·주의사항을 함께 기록했다.
- 실제 상태 확인: 과거 PC 감사의 영문 메뉴 목록은 현행 파일에 적용되지 않는다. `src/pokemon_storage_system.c`의 `gPCText_Give`, 메뉴와 도구 결과 문구는 한글이며, 이 파일의 확인된 영문 메뉴는 `MENU_ETCETERA`의 `etc.`만 남아 있다. `src/battle_message.c`의 Symbiosis·눈·안개·강철서지 제거는 한글이고, 멸망의바디·테라스탈 후속·FRLG 포켓몬피리/유령/사파리·Sleep Clause는 영문 잔여 후보로 남아 있다.
- 그래픽: `graphics/pokenav/hns/options/{hoenn_map,match_call,radio}.png`와 `graphics/pokenav/hns/left_headers/match_call.png`, 공용 옵션/헤더/도시 확대 PNG를 시각 확인했다. HNS 옵션·헤더의 `MAP`/`CALL`/`RAD` 및 공용 `CONDITION`/`SWITCH OFF`/`MAIN MENU`/`CITY ZOOM` 픽셀 텍스트가 남아 있으며 `src/graphics.c:1989-2044`가 이 리소스를 포함한다.
- 제외: `data/maps/**/scripts.inc`, `data/text/trainers*.inc`, `data/text/match_call*.inc`와 Match Call 통화 본문은 NPC 대사로 제외했다. TV·뉴스·Fame Checker·이벤트 티켓은 NPC 대사는 아니나 대용량 서사성 콘텐츠라 별도 사용자 범위로 보류했다. 버튼/단위 약어, 디버그·미사용 문자열, 교환 OT/닉네임은 자동 번역하지 않는다.
- 검증: `rg`로 런타임 문자열·호출부·`INCBIN`을 확인하고 대상 PNG 8개를 시각 대조했다. 시작·종료 `git status --short`는 비어 있었고 `git diff --check`를 통과했다. 문서만 수정했으므로 HNS 빌드·ROM·게임 화면 검증은 수행하지 않았다.
- 다음 시작점: `docs/localization/NON_NPC_TEXT_AUDIT.md` P0의 1단계인 `src/player_pc.c`, `src/item_menu.c`, `src/item_use.c`, `src/party_menu.c`와 `data/text/{pc,pc_transfer,save,obtain_item,surf,check_furniture,record_mix,mart_clerk,abnormal_weather}.inc`를 화면 단위로 번역한다. 제어 코드·버퍼 폭을 점검하고 `make hns -j8` 및 실제 메뉴 화면을 검증한다.

### 2026-09-27 — 잔여 텍스트 중 직접 그래픽 스프라이트 분류

- 요청/범위: NPC 대화 외 잔여 텍스트 인벤토리에서 C 문자열이 아니라 PNG 픽셀을 직접 고쳐야 하는 항목을 현재 HNS 사용 경로별로 분리했다.
- 직접 수정 P0: `POKEDEX_PLUS_HGSS=TRUE`인 도감의 `tileset_interface_hns.png`, `tileset_menu_list.png`, `tileset_menu1.png`~`tileset_menu3.png`, `tileset_menu_search.png`에 `SELECT`·`SEARCH`·`SEEN`·`OWN`·`MODE`·`TYPE` 등 고정 영문 라벨이 남아 있다. `area_unknown.png`의 `AREA UNKNOWN`도 HGSS 도감 서식 화면이 `DisplayPokedexAreaScreen()`을 호출하므로 실제 표시 가능하다. 포케기어는 HNS 옵션의 `MAP`·`CALL`·`RAD`, 공용 옵션/헤더의 `CONDITION`·`SWITCH OFF`·`MAIN MENU` 등, 도시 확대의 시설명과 `CANCEL`이 실제 로드되는 픽셀 글자다. 작명 화면은 개별 `back_button.png`·`ok_button.png`가 아니라 `rwindow.png`와 `roptions.png`를 `src/naming_screen.c`가 오프셋으로 사용하므로 그 두 원본이 직접 수정 대상이다.
- P1/정책: `union_room_chat/r_button_labels.png`는 `FREE_UNION_ROOM_CHAT=FALSE`에서 실제 로드되는 영문 버튼 라벨이다. HNS 타이틀의 `press_start.png`는 실제 `PRESS START` 원본이나, 포켓몬/하트골드 로고는 브랜드 표기로 유지하고 시작 안내만 한글화할지 먼저 결정한다.
- 수정 불필요/조건부: 배틀 기술 정보 L/R 및 Gen4 L/R은 모두 `기술 / 정보`, 메뉴 정보·PC 저장 시스템·배틀돔 버튼도 한글이다. 이지챗의 `START`/`SELECT`는 버튼명 유지로 분류했다. START 기술정보, DECA 도감 타일셋은 현재 설정에서 미사용이고, `DEXNAV_ENABLED=FALSE`의 DexNav `captured_all.png`·`no_data.png`는 이름과 달리 글자가 아닌 아이콘/표식이다.
- 검증: `src/graphics.c`, `src/pokedex_plus_hgss.c`, `src/pokedex_area_screen.c`, `src/naming_screen.c`, `src/battle_interface.c`, `src/union_room_chat.c` 및 설정 헤더의 실제 로드 조건을 `rg`/`sed`로 대조하고 대상 PNG를 시각 확인했다. 문서만 수정했으므로 HNS 빌드·ROM·실기 검증은 하지 않았다.
- 다음: `NON_NPC_TEXT_AUDIT.md`의 새 표를 기준으로 런타임 문자열과 원본 PNG를 혼동하지 않는다. PNG 작업은 타일 수·팔레트·순서를 보존하고 `.4bpp`/`.smol`을 재생성한 뒤 `make hns -j8`과 실제 화면 검증을 수행한다.

### 2026-09-27 — 포케기어 HNS 옵션 PNG의 분할 표시 구조 확인

- 질문/범위: `graphics/pokenav/hns/options`의 32×64 PNG가 정적인 이미지로 보면 잘려 보이는데 실제 포케기어 메뉴에서 어떤 방식으로 온전한 라벨이 표시되는지 확인했다.
- 구조: 각 옵션 PNG는 1,024바이트(32×64, 4bpp)다. `sOamData_MenuOption`은 32×16 OAM이고, `CreateMenuOptionSprites()`가 라벨마다 네 스프라이트를 만든 뒤 `x2 = 32 * j`로 가로 배치한다. `DrawOptionLabelGfx()`는 시작 타일에서 `8 * j`씩 건너뛰며 네 조각을 지정한다. 그러므로 PNG에서는 32×16 조각 네 개가 세로로 쌓여 보이지만, 화면에서는 128×16 라벨 하나가 된다.
- HNS 결합 순서: `graphics/pokenav/hns/options/options.4bpp`(0x3800)는 지도(HNS)→컨디션→통화(HNS)→리본→전원→파티→검색→쿨→뷰티→큐트→스마트→터프→취소→라디오(HNS)의 14개 0x400 바이트 `.4bpp`를 연결한 결과와 `cmp`로 일치했다. `sOptionsLabelGfx_*`의 시작 타일 `0x000`~`0x1A0`도 이 순서를 가리킨다.
- 재생성 주의(정정): `options.4bpp`에 대응하는 단일 `options.png`는 없지만, `graphics_file_rules.mk:702-716`에 14개 개별 `.4bpp`를 위 순서로 연결하는 HNS 전용 Make 규칙이 있다. 원본 PNG와 개별 생성물이 존재하면 `make hns`가 결합 시트와 `.smol`을 자동 갱신한다. 원본이 삭제된 채 옛 `.4bpp`만 남은 경우에는 증분 빌드가 낡은 결과를 재사용할 수 있으므로 원본 존재 여부도 확인해야 한다. `options.bin`은 이 라벨 스프라이트를 가로 배치하는 파일이 아니다.
- 검증: `src/pokenav_menu_handler_gfx.c:368-405,891-905,928-943`의 OAM·스프라이트·타일 대입을 확인하고, HNS 통합 `.4bpp`와 14개 조각을 바이트 대조했다. 당시에는 문서만 수정했으므로 HNS 빌드·ROM·실기 검증은 하지 않았다.

## 2026-09-27 — 포케기어 PNG 변환과 `포켓기어` 헤더 타일맵 수정

- 요청: `graphics/pokenav`에서 사용자가 한글화한 PNG들을 변환·테스트하고, HNS 포케기어 화면 왼쪽 위의 `POKéMON GEAR`를 새 `포켓기어` 픽셀 그림대로 표시한다.
- 원인: `graphics/pokenav/hns/header.png`는 424×8 크기의 완성 헤더가 아니라 53개 8×8 타일을 가로로 저장한 시트다. `header.bin`은 영문 로고의 반복 타일 ID를 계속 가리키고 있어서 PNG만 바꾸면 한글 획 조각이 영문 배치대로 반복되어 깨졌다.
- 수정: `graphics/pokenav/hns/header.bin`의 화면 상단 3개 타일 행을 새 한글 타일 2~22번과 왼쪽 2타일 여백에 맞춰 재배치했다. 세 번째 행의 빈 영역에는 구분선을 포함한 배경 타일을 사용해 기존 가로선을 보존했다. 나머지 타일맵은 건드리지 않아 오른쪽 아래 작은 `포켓기어`도 유지했다.
- 변환: 수정된 컨디션 그래프/취소, HNS 헤더·통화 헤더·지도/통화 옵션·라디오 UI, 공용 좌측 헤더 12개, 도시 확대 텍스트를 `.4bpp`로 다시 만들었다. 빌드 과정에서 관련 `.smol`, 팔레트, `header.bin.smolTM`도 갱신됐다. HNS 옵션 합성물은 지도(HNS)→컨디션→통화(HNS)→리본→전원→파티→검색→쿨→뷰티→큐트→스마트→터프→취소→라디오(HNS) 연결 결과와 `cmp`가 일치했다.
- 정적 시각 검증: 새 `header.4bpp`·`header.gbapal`·`header.bin`을 `gbagfx`로 역렌더링했다. 왼쪽 위 큰 `포켓기어` 네 글자가 올바르게 연결되고, 상단 구분선과 오른쪽 아래 작은 `포켓기어`가 유지되는 것을 확인했다.
- 빌드: 첫 `make hns -j8`은 전체 소스 재컴파일 도중 600초 제한으로 종료됐다. 변환 산출물을 확인한 뒤 같은 HNS 전체 빌드를 재실행했고 `BUILD_EXIT=0`으로 컴파일·링크·ROM 생성을 완료했다. ROM 사용량은 EWRAM 249,016/262,144 bytes, IWRAM 25,704/32,768 bytes, ROM 33,315,908/33,554,432 bytes다. `pokehns.gba` SHA-1은 `872956ba1b350325d17b26aa4bcf172e01d6f5ea`다.
- 미완료/주의: 공용 메인 옵션 원본 `graphics/pokenav/options/{beauty,cancel,condition,cool,cute,hoenn_map,match_call,party,ribbons,search,smart,switch_off,tough}.png` 13개는 작업 트리에서 삭제 상태다. 기존 `.4bpp`가 남아 있어 증분 빌드는 성공했지만 이 부분의 번역은 반영됐다고 판정할 수 없고, 깨끗한 빌드도 재현할 수 없다. `graphics/pokenav/hns/options/radio.png` 역시 `RAD` 그대로다. 이 원본들을 복구·한글화한 뒤 다시 빌드해야 한다.
- 실행 검증 구분: 현재 환경에서 `mgba-qt`, `mgba`, `mgba-sdl` 명령을 찾지 못해 실제 게임 화면은 실행하지 않았다. 새 `pokehns.gba`를 mGBA에서 완전히 다시 불러온 뒤 포케기어 메인 메뉴와 각 하위 화면을 확인해야 한다.

## 2026-09-28 — 복구된 포케기어 PNG 전체 변환과 큰 헤더 재수정

- 요청: 다시 추가·수정한 공용 옵션 PNG, `city_zoom_text.png`, HNS `radio.png`·`ui_tiles.png`를 변환하고, 여전히 깨져 보이던 화면 상단 큰 `포켓기어`를 사용자가 제시한 스프라이트 모양으로 바로잡는다.
- 원본 상태: 이전에 삭제 상태였던 `graphics/pokenav/options/{beauty,cancel,condition,cool,cute,hoenn_map,match_call,party,ribbons,search,smart,switch_off,tough}.png` 13개가 모두 수정 파일로 복구됐다. 각 옵션과 HNS 라디오는 32×64, 라디오 UI는 128×32, 도시 확대 텍스트는 64×64 규격이다.
- 헤더 원인/수정: 이전 타일맵은 `header.png`의 한글 상·중·하단을 모두 x=2에 놓아 가운데와 아래 획이 오른쪽으로 밀렸다. 큰 제목은 실제로 6·8·7타일 폭의 세 띠이므로 `header.bin`에서 위쪽 타일 2~7은 x=2, 가운데 8~15와 아래 16~22는 x=1부터 배치했다. 아래 행의 나머지는 구분선 배경 타일로 채우고 다른 행은 보존했다.
- 정적 시각 검증: 갱신한 `header.4bpp`·팔레트·타일맵으로 256×256 헤더를 역렌더링하고 제목 부분을 최근접 확대했다. 큰 `포켓기어`의 네 글자 획이 사용자가 제시한 오른쪽 스프라이트와 같은 형태이고, 구분선 및 오른쪽 아래 작은 제목도 유지되는 것을 확인했다.
- 변환/합성 검증: 수정된 `graphics/pokenav` PNG 전부를 `.4bpp`로 강제 재변환했다. 공용 13개 옵션 합성물과 HNS 14개 옵션 합성물을 각 Make 규칙의 순서대로 `cat`한 임시 스트림과 `cmp`했으며 둘 다 종료 코드 0이었다. 전체 빌드가 관련 `.smol`, `header.bin.smolTM`, 라디오 UI 및 도시 확대 압축물도 갱신했다.
- HNS 빌드: `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`가 `BUILD_EXIT=0`으로 성공했다. EWRAM은 249,016/262,144 bytes, IWRAM은 25,704/32,768 bytes, ROM은 33,316,276/33,554,432 bytes다. 생성된 `pokehns.gba` SHA-1은 `251f8e38a680ca0f85a1453d386e02635f30284a`다.
- 실행 검증 구분: 현재 환경에 mGBA 명령이 없어 실제 메뉴 입력 검증은 하지 않았다. mGBA를 완전히 종료한 뒤 새 ROM을 다시 열어 메인 메뉴의 지도/컨디션/전화/리본/전원/파티/검색/다섯 능력/취소/라디오, 라디오 화면, 도시 확대 및 큰 헤더를 확인한다.

## 2026-09-28 — Aseprite 선택 영역 기준 큰 `포켓기어` 헤더 재패킹

- 재요청/정정: 앞선 수정은 상·중·하단 타일 띠 자체를 좌우 이동했기 때문에 사용자가 지정한 스프라이트 영역 밖의 여백까지 섞였다. 사용자가 새 Aseprite 화면으로 지정한 실제 구성은 동일한 50픽셀 폭의 위 2px, 가운데 8px, 아래 2px를 세로로 결합한 50×12 그림이다.
- 추출: 현행 헤더 타일에서 위 조각은 타일 2~7의 마지막 2행(48px 뒤 배경 2px), 가운데 조각은 타일 8~15의 8행 중 선택된 x=7~56, 아래 조각은 타일 16~22의 첫 2행 중 선택된 x=5~54로 읽었다. 결합 결과의 첫 글자는 상단 가로획, 가운데 `ㅍ`, 하단 `ㅗ`가 정확히 연결된다.
- 재패킹: 완성된 50×12 팔레트 인덱스를 화면상의 56×24(7×3타일) 영역에 넣고 구분선 행을 보존했다. 21개 위치의 중복 패턴을 제거해 고유 타일 18개를 `header.png`의 타일 2~19에 기록하고, `header.bin`이 새 타일 ID 배열을 x=2부터 참조하도록 바꿨다. 기존 타일 20의 빈 구분선 배경과 타일 23 이후의 작은 제목/기타 헤더는 유지했다.
- 정확성 검증: 새 `header.png`를 다시 `.4bpp`로 변환한 결과가 임시 재패킹 데이터와 `cmp`로 일치했다. 이어 최종 `header.4bpp`와 `header.bin`에서 화면의 50×12 픽셀을 역추출해 세 선택 조각의 결합 원본과 비교했으며 `FINAL_50X12_MATCH=True`였다. 이번 검증은 글자를 눈대중으로 판정한 것이 아니라 팔레트 인덱스 600개가 모두 같은지 확인한 것이다.
- 빌드: `header.4bpp.smol`과 `header.bin.smolTM`을 재생성한 뒤 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`를 실행했고 `BUILD_EXIT=0`으로 성공했다. EWRAM 249,016/262,144 bytes, IWRAM 25,704/32,768 bytes, ROM 33,316,276/33,554,432 bytes이며 `pokehns.gba` SHA-1은 `26159eedba9d17edae529fb0efae8ef95dd96c10`이다.
- 실행 확인: 현재 환경에는 mGBA 명령이 없으므로 실제 화면은 사용자가 새 ROM을 완전히 다시 불러 확인해야 한다. 이전 SHA-1 ROM이 열린 상태라면 이번 재패킹은 반영되지 않는다.

## 2026-09-28 — 재편집한 Aseprite 51×12 선택 영역으로 큰 `포켓기어` 헤더 갱신

- 요청/입력: 사용자가 `graphics/pokenav/hns/header.png`를 다시 편집하고, 위 2px·가운데 8px·아래 2px의 각 선택 영역을 같은 51×12 완성 그림으로 결합해 출력하도록 요청했다.
- 추출/재패킹: 원본 타일 데이터에서 위쪽은 타일 2~7 마지막 2행(48px 뒤 팔레트 인덱스 4의 배경 3px), 가운데는 타일 8~15의 x=7~57, 아래는 타일 16~22의 x=4~54를 읽었다. 612개 팔레트 인덱스를 7×3 타일 영역으로 패킹할 때 고유 타일이 20개여서 2~19 및 화면에서 기존에 미사용인 21·22번을 사용했다. 구분선용 20번과 작은 제목/기타 헤더의 23~52번은 그대로 보존했다. 16비트 BG 타일맵 엔트리의 화면 x=2~8, y=0~2만 새 타일 ID로 갱신했다.
- 정적 검증: 생성한 `header.png`를 다시 `header.4bpp`로 변환한 결과가 패킹 데이터와 `cmp` 일치했다. 최종 `header.4bpp`·`header.bin`으로부터 화면의 51×12를 역추출해 선택 조각 결합 원본과 비교했고 `FINAL_51X12_MATCH=True`(612/612 픽셀)였다. 타일 20 및 23~52 보존도 바이트 비교로 확인했다. 대상 변환으로 `header.4bpp.smol`과 `header.bin.smolTM`도 갱신했다.
- ROM/한계: HNS 전체 빌드는 새 ROM 링크까지 진행되어 `pokehns.gba` 생성 시각과 SHA-1이 `5476f96067b6a4829c6f28ea53672b770d2dd27c`으로 갱신됐다. 그러나 이 환경의 셸 실행 제한이 빌드 프로세스의 최종 종료 코드 기록보다 먼저 적용돼 `BUILD_EXIT=0`은 아직 확보하지 못했다. 실제 mGBA도 이 환경에 없으므로, 다음 세션은 `GITHUB_ACTION=1 timeout 600s make --jobserver-style=pipe hns -j8`의 종료 코드를 먼저 재확인한 뒤 새 ROM을 완전히 다시 불러 큰 `포켓기어`를 확인한다.

## 2026-09-28 — 51×12 선택 공백 보존 재패킹 및 ROM 재링크

- 정정: 직전 재패킹은 이전 50px 작업의 가운데·아래 X 보정을 그대로 적용해, 새 선택 영역의 앞쪽 공백을 제거했다. 따라서 글자 획을 왼쪽으로 밀어 실제 완성 스프라이트와 다르게 만들었다.
- 최종 추출: 원본 타일 시트 백업에서 위 `(16,6,51,2)`, 가운데 `(64,0,51,8)`, 아래 `(128,0,51,2)`를 그대로 결합했다. 선택 안의 배경 인덱스 4도 데이터로 보존했다. 20개 고유 타일을 2~19, 21~22에 배치하고 20번 구분선 및 23~52번 작은 제목/기타 헤더 타일은 보존했다.
- 검증: 완성 `header.4bpp`와 16비트 BG `header.bin`에서 화면상의 51×12를 역추출해 원본 선택 조합과 비교했고 `FINAL_51X12_MATCH=True`(612/612 픽셀)였다. `.4bpp` 변환 결과도 패킹 데이터와 `cmp` 일치했다.
- 빌드: 그래픽 바이너리의 의존성 누락을 피하기 위해 `build/hns/src/graphics.o`를 재컴파일(1,276,908 bytes)한 뒤 HNS ROM을 재링크했다. 새 `pokehns.gba` SHA-1은 `0e374d5e4f5a6498bc3f64a5799255dbe06eaa01`이다. 현재 환경에는 mGBA가 없으므로, 다음 확인은 이 SHA-1의 ROM을 완전히 다시 로드해 큰 `포켓기어`가 사용자 완성 스프라이트와 같은지 실제 화면에서 보는 것이다.
