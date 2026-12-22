#!/usr/bin/env python3
"""Agent C: rule-based reachability classification of every row of out/c_english_kept.tsv.
Each rule encodes a conclusion traced by hand (see out/agent_c_reach.md for the call paths).
Output: out/c_english_classified.tsv  (file,line,symbol,category,evidence,where,confidence,class,status,text)
Rows that match no rule get F. Static analysis only - nothing here was confirmed by running the ROM."""
import csv,sys,re,collections
sys.path.insert(0,'/home/user/pokehns-expansion-kor/verification/tools')
from agent_c_keymap import keymap
OUT='/home/user/pokehns-expansion-kor/verification/out/'
V='/home/user/kor-verify/'
item_key=keymap(V+'src/data/items.h'); move_key=keymap(V+'src/data/moves_info.h')
K='확정'; S='추정'
ZC=re.compile(r'ITEM_\w+IUM_Z$')
def has_hangul(t): return re.search(r'[가-힣]',t) is not None

def classify(status,cls,f,line,sym,text):
    f=f.replace('src/../','')
    b=f.split('/')[-1]
    # ---------------- debug
    if b in('debug.c','battle_debug.c','debug_trainers.party'):
        if status!='kept': return 'C','심볼이 ELF에 없음(미사용 static, 컴파일러가 제거)','ROM에 없음',S
        return 'D','DEBUG_OVERWORLD_MENU/DEBUG_BATTLE_MENU TRUE(include/config/debug.h) — 릴리스 ROM에서도 R+START, 배틀 중 SELECT로 열림(base도 동일)','디버그 메뉴',K
    if b=='field_weather.c': return 'D','sWeatherNames/GetWeatherName은 디버그 날씨 메뉴에서만 사용','디버그 메뉴 > 날씨',S
    if b=='start_menu.c': return 'C','DEBUG_OVERWORLD_IN_MENU FALSE → BuildDebugStartMenu 미사용','-',K
    if b=='trainer_slides.h': return 'C','#if TESTING 전용(src/trainer_slide.c:131-167), 릴리스 ELF에 sTestTrainerSlides 없음','ROM에 없음',K
    # ---------------- big dead clusters
    if b=='trainer_tower_sets.c': return 'C','사용처는 FRLG ttower_* 스크립트뿐(.if IS_FRLG, 미조립); BATTLE_TYPE_TRAINER_TOWER는 trainer_tower.c:659에서만 설정','-',K
    if b=='battle_environment.h': return 'C','유일한 출력처 PrintBattleBgName(pokemon_sprite_visualizer.c)이 ELF에 없음','-',K
    if b=='battle_controller_oak_old_man.c': return 'C','SetControllerToOakOrOldMan이 ELF에 없음(IS_FRLG 상수 false)','-',K
    if b in('battle_z_move.c',): return 'C','Z기술은 가방에 ITEM_Z_POWER_RING 필요(CanUseZMove); 입수 스크립트 0, 랜더마이저 화이트리스트에서 주석 처리','-(디버그 도구 지급 시에만)',S
    if b=='dexnav.c': return 'C','DEXNAV_ENABLED FALSE, DN_FLAG_DEXNAV_GET 0','-',K
    if b=='tv.c': return 'C','DoTVShow는 EventScript_DoTVShow로만 호출, HnS 맵에서 도달 불가','-',K
    if b=='trainer_fan_club.c': return 'C','해당 special을 호출하는 조립된 스크립트 0','-',K
    if b in('pokemon_sprite_visualizer.c','pokedex_area_screen.c','field_region_map.c'): return 'C','심볼/함수가 ELF에 없음(#if !IS_HNS 또는 미참조 지역 static) — 실제로는 ROM 미포함, 추출 오분류','ROM에 없음',K
    if b=='trader.c': return 'C','TraderSetup은 링크되나 이름은 무화과시티 PC 굿즈교환 스크립트(HnS 미도달)에서만 표시','-',S
    if b in('lilycove_lady.h','lilycove_lady.c'): return 'C','해안시티 포켓몬센터 레이디 스크립트 전부 HnS에서 도달 불가(reach=0)','-',K
    if b=='match_call.c': return 'C','TRAINER_KIRA_AND_DAN_1 등 에메랄드 트레이너 재대결 전화용; 에메랄드 맵 미빌드라 등록 불가','-',S
    if b=='contest_opponents.h': return 'C','CONTEST_WINNER_HALL_UNUSED 슬롯','-',S
    if b=='pokenav_match_call_data.c': return 'C','헤더 flag(FLAG_ENABLE_*_MATCH_CALL, FLAG_REGISTERED_STEVEN_POKENAV 등)가 flags_hns.h에서 0 → MatchCall_GetEnabled_*의 FlagGet(0)=FALSE, 목록에 나오지 않음','-',K
    if b=='map_name_popup.c': return 'C','if (!IS_HNS && ...) 분기(map_name_popup.c:758)','-',K
    if b=='field_screen_effect.c': return 'C','IsWhiteoutCutscene은 GetHealNpcLocalId≠NONE 필요, HnS 회복 지점의 healer NPC 0건','-',K
    if b=='speaker_names.h': return 'C','setspeaker SP_NAME_MOM 사용 스크립트 0','-',S
    if b=='party_menu.h': return 'C','PARTY_MSG_NO_POKEMON은 파티 0마리일 때만(party_menu.c:2860); 포켓몬 입수 전에는 메뉴 항목 없음','-(디버그 상황)',S
    if b=='pokemon_summary_screen.c': return 'C','P_SUMMARY_SCREEN_MOVE_RELEARNER FALSE → ShouldShowMoveRelearner 항상 FALSE, PutWindowTilemap(PSS_LABEL_WINDOW_PROMPT_RELEARN) 실행 안 됨(창 버퍼에는 그려지나 표시 안 됨)','-',K
    if b=='contest.c': return 'C','negativeTrait는 gStringVar3에 복사되나(contest.c:4669) sAppealResultTexts(contest_text_tables.h) 64개 문구에 {STR_VAR_3} 없음','-(버퍼만 됨)',S
    if b=='dodrio_berry_picking.c' or (b=='naming_screen.c' and sym=='sText_AlphabetUpperLower'): return 'C','심볼이 ELF에 없음(미참조 static)','ROM에 없음',K
    if b=='item_menu.c' and sym=='sText_NothingToSort': return 'C','파일 스코프 영문 정의는 같은 이름의 함수 내 한글 static에 가려짐(ELF에는 sText_NothingToSort.0만 존재)','ROM에 없음',K
    if b=='naming_screen.c' and sym=='sCodeScreenTemplate': return 'C','NAMING_SCREEN_CODE는 special EnterCode(field_specials.c:4693)에서만; 호출 스크립트 0','-',S
    if b=='naming_screen.c': return 'E','이름 입력 화면의 영문 자판 페이지(알파벳 자체)','이름 입력 화면',K
    if b=='trade.h':
        if sym=='sText_Lv': return 'C','심볼이 ELF에 없음','ROM에 없음',K
        return 'C','INGAME_TRADE_SEEDOT/PLUSLE/HORSEA(에메랄드 스크립트만), PIKACHU/JYNX/FRLG 교환 id는 도달 가능한 HnS 스크립트에서 미사용','-',K
    # ---------------- conditional
    if b=='apprentice.h': return 'B','GetApprenticeNameInLanguage(apprentice.c:1240)의 FR/IT/DE/ES 분기 = 타 언어판과 레코드 믹스한 제자','배틀타워 제자(통신)',K
    if b=='berry_fix_program.c': return 'B','타이틀 화면 B+SELECT(BERRY_UPDATE_BUTTON_COMBO, title_screen.c:843)','나무열매 프로그램 갱신 화면',K
    if b=='mystery_gift_scripts.c': return 'B','이상한소포/카드e 통신 취소 시','이상한소포',S
    if b=='gift_ribbon_descriptions.h': return 'B','선물 리본을 가진 포켓몬 필요(외부 배포·타 소프트 교환). UI-08 감사에서 차용: 사실상 미도달','정보창 리본 설명',S
    # ---------------- A
    if b=='trainer_hill.h': return 'A','TrainerHill_Entrance_hns 도달 가능; GetTrainerHillTrainerName이 .name 복사, CreateBattleTowerMon(pokemon.c:3027-3056)이 닉네임 SetMonData. base와 동일(미번역)','트레이너힐 배틀(트레이너 이름·포켓몬 닉네임)',S
    # ---------------- credits
    if b=='credits_hns.h':
        if status!='kept': return 'C','심볼이 ELF에 없음(HnS 크레딧 표에서 참조 안 하는 에메랄드 스태프 항목)','ROM에 없음',K
        return 'E','스태프·커뮤니티 고유명/핸들, 게임 타이틀','엔딩 크레딧',K
    # ---------------- trainers / classes
    if b=='trainers_hns.party':
        if line in(9397,9430): return 'D','TRAINER_LANCE_3_HNS/CLAIR_3_HNS는 디버그 "Silver Multi"(debug.inc:306-314)에서만','디버그 메뉴',K
        return 'C','해당 트레이너 ID를 쓰는 도달 가능한 trainerbattle/멀티배틀 스크립트 0','-',K
    if b=='battle_main.c' and sym=='gTrainerClasses':
        if line==303: return 'B','TRAINER_CLASS 0 = 통신 상대(TRAINER_LINK_OPPONENT)·디버그 트레이너의 직업명','통신 배틀 메시지',S
        return 'C','이 직업을 쓰는 HnS 트레이너·시설 클래스 없음(.party 전부 "… Hns" 직업)','-',K
    if b=='battle_frontier_trainers.h':
        if text.strip()=='BROCK': return 'D','FRONTIER_TRAINER 300은 디버그 "Script 6"(debug.inc:238-243)에서만; 시설 선택 범위는 299까지','디버그 메뉴',K
        return 'C','프런티어 트레이너 id 301-319는 선택 범위 밖(최대 GRETEL=299)','-',K
    if b=='battle_partners.party': return 'D','디버그 "Steven Multi"에서만; 에메랄드 이끼시티 맵 미빌드','디버그 메뉴',K
    # ---------------- items
    if b=='items.h':
        if cls=='MIXED': return 'E','HP/PP/XS/XL/GB/TV/GS 등 공식 표기 약어','가방·상점 도구 이름/설명',K
        k=item_key(line)
        if ZC.search(k or '') or k=='ITEM_Z_POWER_RING': return 'C','[Z군] '+k+': 스크립트 참조 0, 화이트리스트에서 주석 처리','-(디버그 도구 지급 시에만)',S
        if k=='ITEM_ENIGMA_BERRY_E_READER': return 'B','[e카드군] 카드e 리더로 받은 수수께끼열매','가방 설명',S
        if k=='ITEM_TERA_ORB': return 'C','[열쇠군] 화이트리스트에 있으나 POCKET_KEY_ITEMS라 ShouldRandomizeItem(result)=FALSE로 탈락; 지급 스크립트 0','-',S
        if k=='ITEM_FAIRY_FEATHER': return 'C','[트레이너 소지군] HnS 트레이너 포켓몬 지닌 도구뿐; B_RETURN_STOLEN_NPC_ITEMS GEN_LATEST라 입수 불가','-',S
        return 'C','[미입수군] '+str(k)+': 도달 가능한 스크립트 0, HnS map.json 0, 활성 화이트리스트 0, 픽업/야생 소지 0','-(디버그 도구 지급 시에만)',S
    # ---------------- moves
    if b=='moves_info.h':
        if cls=='MIXED': return 'E','HP/PP 표기','기술 설명',K
        if sym=='gNotDoneYetDescription': return 'C','EFFECT_PLACEHOLDER 기술용(move.h:269); moves_info.h에 해당 효과 0건','-',S
        k=move_key(line) or ''
        if 'MAX_' in k: return 'C','[다이맥스군] '+k+': B_FLAG_DYNAMAX_BATTLE 0 → battle_dynamax.c:88에서 항상 불가','-',K
        return 'C','[Z기술군] '+k+': ITEM_Z_POWER_RING 필요, 입수 경로 없음','-(디버그 도구 지급 시에만)',S
    # ---------------- battle_message
    if b=='battle_message.c':
        if cls=='MIXED': return 'E','PP/PC/VS 표기','배틀 메시지',K
        if sym in('sText_HP','gText_MoveInterfacePP','gText_Vs'): return 'E','HP/PP/vs 표기','배틀 UI',K
        if status!='kept': return 'C','심볼이 ELF에 없음','ROM에 없음',K
        if sym in('sText_GhostAppearedCantId','sText_TheGhostAppeared'): return 'C','BATTLE_TYPE_GHOST는 포켓몬타워(NULL 맵)에서만','-',K
        if sym=='sText_BeCarefulPkmn': return 'C','BATTLE_TYPE_RAID 설정처 없음','-',K
        if sym=='gText_BattleCatchOrNot': return 'C','B_FLAG_VICTORY_CATCH_* 0','-',K
        if sym=='gBattleStringsTable':
            if line in(609,616,620,647,648,649,693,727,796): return 'C','해당 STRINGID를 쓰는 배틀 스크립트·C 코드 0','-',K
            if line==644: return 'C','STRINGID_NOTDONEYET: 미구현 효과 스크립트 전용, 해당 기술 0','-',S
            if line==683: return 'C','BattleScript_ThroatChopEndTurn을 참조하는 C 코드 0','-',K
            if line==715: return 'B','특성 배리어프리(스크린클리너) 등장 메시지 — 해당 특성 포켓몬(마임맨 가라르 계열) 등장 시','배틀 등장 메시지',S
            if line==864: return 'C','테라스탈: ITEM_TERA_ORB 입수 불가, HnS 트레이너 파티에 Tera Type 0건','-',S
            if line in(872,873,874): return 'C','ITEM_POKE_FLUTE 입수 스크립트 0','-',S
            if line==876: return 'C','B_OVERWORLD_SNOW GEN_LATEST → STRINGID_ITISSNOWING 선택(battle_message.c:1340)','-',K
            if line==883: return 'C','B_SLEEP_CLAUSE FALSE, B_FLAG_SLEEP_CLAUSE 0','-',K
            if line in(889,890,891,892): return 'C','B_FLAG_DYNAMAX_BATTLE 0','-',K
            if line in(897,898,899,900): return 'C','고스트 배틀(BATTLE_TYPE_GHOST) 전용','-',K
            if line in(902,903,904,905): return 'C','FRLG 사파리(돌/먹이) 전용 — battle_util.c:824 if (IS_FRLG)','-',K
        return None
    # ---------------- field_specials
    if b=='field_specials.c':
        if sym=='sScrollableMultichoiceOptions':
            if cls=='MIXED' or line>=2636: return 'E','BP 단위','배틀프런티어 기술 가르침',K
            return 'C','SCROLL_MULTI_GLASS_WORKSHOP/FAN_CLUB_RATER/BF_EXCHANGE_CORNER_*/BERRY_POWDER_VENDOR는 에메랄드 스크립트에서만 사용(HnS 도달 0)','-',K
        if sym in('sText_BigGuy','sText_BigGirl'): return 'C','special GetPlayerBigGuyGirlString은 HnS 12개 스크립트에서 호출되지만 뒤따르는 대사에 {STR_VAR_1} 없음','-(버퍼만 됨)',S
        if sym=='GetCodeFeedback': return 'C','special EnterCode/GetCodeFeedback 호출 스크립트 0; 비교용 키','-',S
        return 'C','해당 special은 에메랄드/FRLG 스크립트에서만 호출(자전거도로, 팬클럽, 엘리베이터, 아들/딸)','-',K
    # ---------------- script_menu
    if b=='script_menu.h':
        if sym=='MultichoiceList_FrontierGamblerBet': return 'E','BP 단위(숫자+BP)','배틀프런티어 라운지3 내기',K
        if sym=='gStdStrings': return 'C','STDSTRING_COINS 사용 스크립트 0','-',S
        return 'C','해당 MULTI_ id는 FRLG 스크립트(.if IS_FRLG, 미조립)에서만 사용','-',K
    if b=='strings.c':
        if sym in('gText_Knockout','gText_Mixed'): return 'C','트레이너타워 모드/FRLG 기록 전용','-',K
        return 'E','No./Lv./IDNo./HP/BP/PP/PC/RTC/OK/ABC/lbs·kg/GB/EXCELLENT 등 표기·단위·자판 탭','각 UI',K
    if b=='text_input_strings.c': return 'E','유니온룸 채팅 영문 자판(알파벳 자체); 무선 통신 필요','유니온룸 채팅',K
    if b=='scrcmd.c': return 'E','비교 전용 키: 구 세이브 닉네임(KENYA/SHUCKIE), 이상한알 색이 다른 확정용 플레이어 이름 목록. 화면에 출력되지 않음','-(출력 안 됨)',K
    if b=='mail.c': return 'E','구 HnS 세이브의 빌린 깨비참 메일 보낸이 비교 키','-(출력 안 됨)',K
    if b=='berry_blender.c':
        if sym.startswith('sJPText'): return 'C','심볼이 ELF에 없음','ROM에 없음',K
        if sym=='sBlenderOpponentsNames': return 'E','내부 키: GetBlenderDisplayName(berry_blender.c:1604)이 한글 표시명으로 치환','-(출력 시 한글로 치환)',K
        return 'E','단위 rpm','나무열매블렌더',K
    if b=='pokedex_plus_hgss.c':
        if sym=='sText_Stats_HP': return 'E','HP 표기','도감 능력치 페이지',K
        if sym=='PrintEvolutionTargetSpeciesAndMethod':
            if line in(3822,3824,3826,3828,3830,3832,3889): return 'B','EVO_SPIN/사탕공예 = 마빌크→마휘핑 진화 조건. 마빌크가 도감에 등록되어야 함(야생 표에 없음, 랜더마이저/교환)','도감 진화 페이지(마빌크)',S
            return 'C','해당 조건(IF_TIME MORNING, IF_NOT_TIME MORNING/DAY/EVENING, IF_MIN_COOLNESS 등, REGION KANTO…PALDEA, IF_NATURE)을 쓰는 진화 데이터 0건(전처리된 gSpeciesInfo)','-',K
        return 'C','심볼이 ELF에 없음(정의만 있고 미참조; HGSS_DECAPPED FALSE)','ROM에 없음',K
    if b=='species_info.h': return 'F','SPECIES_NONE 분류명 겸 categoryName이 빈 종의 폴백(pokemon.c:5205). 실제 표시 경로 미확정','?',S
    if b=='shared_dex_text.h' and cls=='ENG': return 'F','gFallbackPokedexText는 SPECIES_NONE 설명. 표시 경로 미확정','?',S
    if 'species_info' in f or b=='shared_dex_text.h':
        if text.strip()=='DNA': return 'E','테오키스 분류 "DNA포켓몬"의 DNA','도감',K
        return 'E','단위·약어(km, kg, cm, Hz, DNA, UFO, UB, KO, AR)','도감 설명',K
    if b in('abilities.h','battle_dome.c','challenge_menu.c','option_menu.c','player_pc.c','help_window.h','header.h','save_failed_screen.c',
             'radio_strings.h','union_room.h','slot_machine.c','oak_speech_hns.c','item_menu.c','voltorb_flip.c','pokenav_conditions_search_results.c',
             'pokenav_conditions_gfx.c','berry_tag_screen.c','easy_chat_group_hobbies.h','easy_chat_group_lifestyle.h'):
        return 'E','HP/PP/PC/BGM/UI/LR/TV/DJ/OK/NG/LV/No./cm/RPG/버튼명 등 표기','해당 UI',K
    return None

rows=list(csv.reader(open(OUT+'c_english_kept.tsv',encoding='utf-8'),delimiter='\t',quoting=csv.QUOTE_NONE))
hdr,rows=rows[0],rows[1:]
out=[];cnt=collections.Counter();unm=[]
for r in rows:
    status,cls,f,line,sym,text=r[0],r[1],r[2],int(r[3]),r[4],r[5] if len(r)>5 else ''
    res=classify(status,cls,f,line,sym,text)
    if res is None:
        res=('F','규칙 없음 — 경로 미추적','?',S); unm.append(r)
    cnt[res[0]]+=1
    out.append([f,str(line),sym,res[0],res[1],res[2],res[3],cls,status,text])
with open(OUT+'c_english_classified.tsv','w',encoding='utf-8',newline='') as fo:
    fo.write('\t'.join(['file','line','symbol','category','evidence','where','confidence','class','status','text'])+'\n')
    for o in out: fo.write('\t'.join(o)+'\n')
print('total',len(rows),'classified',len(out),dict(sorted(cnt.items())))
print('unmatched',len(unm))
for r in unm[:80]: print('\t'.join(x[:60] for x in r))
