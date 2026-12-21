Route25_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route25_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route25_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_eq VAR_SUICUNE_ENCOUNTERS, 7, Route25_EventScript_SetSuicuneSceneMid
	end

Route25_EventScript_SetSuicuneSceneMid::
	setobjectxyperm LOCALID_ROUTE25_EUSINE, 98, 14
	end

Route25_EventScript_MistyRematch::
    lock
    faceplayer
    msgbox Route25_Text_Misty, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_CAPE_MISTY
    removeobject LOCALID_CAPE_MISTY
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_MISTY
    release
    end

Route25_Text_Misty:
	.string "이슬: 여기에서 보는 저녁놀을\n"
	.string "정말 좋아해!\p"
	.string "내일도 힘내자\n"
	.string "그런 기분이 들거든!\p"
	.string "맞아!\p"
	.string "다시 승부할 준비가 됐다면\n"
	.string "격투 도장에서 만나!$"

Route25_EventScript_Dudley::
	trainerbattle_single TRAINER_DUDLEY_HNS, Route25_Text_SchoolboyDudleySeen, Route25_Text_SchoolboyDudleyBeaten
	msgbox Route25_Text_SchoolboyDudleyAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Ellen::
	trainerbattle_single TRAINER_ELLEN_HNS, Route25_Text_LassEllenSeen, Route25_Text_LassEllenBeaten
	msgbox Route25_Text_LassEllenAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Joe::
	trainerbattle_single TRAINER_JOE_HNS, Route25_Text_SchoolboyJoeSeen, Route25_Text_SchoolboyJoeBeaten
	msgbox Route25_Text_SchoolboyJoeAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Laura::
	trainerbattle_single TRAINER_LAURA_HNS, Route25_Text_LassLauraSeen, Route25_Text_LassLauraBeaten
	msgbox Route25_Text_LassLauraAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Lloyd::
	trainerbattle_single TRAINER_LLOYD_HNS, Route25_Text_CamperLloydSeen, Route25_Text_CamperLloydBeaten
	msgbox Route25_Text_CamperLloydAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON_HNS, Route25_Text_LassShannonSeen, Route25_Text_LassShannonBeaten
	msgbox Route25_Text_LassShannonAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Pat::
	trainerbattle_single TRAINER_PAT_HNS, Route25_Text_SupernerdPatSeen, Route25_Text_SupernerdPatBeaten
	msgbox Route25_Text_SupernerdPatAfter, MSGBOX_AUTOCLOSE
	end

Route25_EventScript_Kevin::
	lock
	faceplayer
	goto_if_set FLAG_ROUTE25_GOT_NUGGET, Route25_EventScript_KevinAfter
	msgbox Route25_Text_CooltrainerKevinNugget, MSGBOX_DEFAULT
	giveitem ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_ROUTE25_GOT_NUGGET
	msgbox Route25_Text_CooltrainerKevinSeen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_KEVIN_HNS, Route25_Text_CooltrainerKevinBeaten
	msgbox Route25_Text_CooltrainerKevinAfter, MSGBOX_DEFAULT
	closemessage
	release
	end
Route25_EventScript_KevinAfter::
	msgbox Route25_Text_CooltrainerKevinAfter, MSGBOX_NPC
	end

Route25_EventScript_BillsHouseSign::
	msgbox Route25_Text_BillsHouseSign, MSGBOX_SIGN
	end

Route25_Trigger_MistyRight::
	lock
	turnobject LOCALID_ROUTE25_MISTY, DIR_SOUTH
	delay 40
	turnobject LOCALID_ROUTE25_MAN, DIR_SOUTH
	playse SE_PIN
	applymovement2 LOCALID_ROUTE25_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE25_MAN
	applymovement2 LOCALID_ROUTE25_MAN, Route25_Movement_ManLeaveRight
	waitmovement 0
	applymovement2 LOCALID_ROUTE25_MISTY, Route25_Movement_MistyWalkToPlayerRight
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route25_EventScript_Misty
Route25_Trigger_MistyLeft::
	lock
	turnobject LOCALID_ROUTE25_MISTY, DIR_SOUTH
	delay 40
	turnobject LOCALID_ROUTE25_MAN, DIR_SOUTH
	playse SE_PIN
	applymovement2 LOCALID_ROUTE25_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE25_MAN
	applymovement2 LOCALID_ROUTE25_MAN, Route25_Movement_ManLeaveLeft
	waitmovement 0
	applymovement2 LOCALID_ROUTE25_MISTY, Route25_Movement_MistyWalkToPlayerLeft
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	goto Route25_EventScript_Misty
Route25_EventScript_Misty::
	msgbox Route25_Text_MistyDate, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_ROUTE25_MISTY, Route25_Movement_MistyLeave
	waitmovement 0
	removeobject LOCALID_ROUTE25_MISTY
	removeobject LOCALID_ROUTE25_MAN
	setflag FLAG_HIDE_ROUTE25_MISTY
	clearflag FLAG_HIDE_CERULEAN_GYM_TRAINERS
	setflag FLAG_HIDE_CERULEAN_GYM_POKEMON
	setvar VAR_CERULEAN_CITY_STATE, 3
	release
	end

Route25_Trigger_SuicuneLeft::
	lock
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement OBJ_EVENT_ID_PLAYER
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE25_SUICUNE, Route25_Movement_Suicune1
	playse SE_LEDGE
	waitse
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkRight1
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Route25_Movement_WalkToSuicune
	waitmovement 0
	goto Route25_EventScript_SuicuneMerge
Route25_Trigger_SuicuneRight::
	lock
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement OBJ_EVENT_ID_PLAYER
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE25_SUICUNE, Route25_Movement_Suicune1
	playse SE_LEDGE
	waitse
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Route25_Movement_WalkToSuicune
	waitmovement 0
	goto Route25_EventScript_SuicuneMerge
Route25_EventScript_SuicuneMerge::
	clearflag FLAG_HIDE_ROUTE25_EUSINE
	addobject LOCALID_ROUTE25_EUSINE
	applymovement LOCALID_ROUTE25_EUSINE, Route25_Movement_EusineEnter
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	msgbox Route25_Text_Eusine1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROUTE25_EUSINE, Route25_Movement_EusineSide
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	msgbox Route25_Text_Eusine2, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SUICUNE_ENCOUNTERS, 7
	release
	end
	
Route25_Trigger_SuicuneRightRight::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	goto Route25_Trigger_SuicuneRight
Route25_Trigger_SuicuneLeftLeft::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkRight1
	waitmovement 0
	goto Route25_Trigger_SuicuneLeft

Route25_Text_Eusine1:
	.string "수호: 하아 하아...\n"
	.string "역시 너한테는\l"
	.string "이길 수 없었군...\p"
	.string "...... ...... ......\n"
	.string "...괜찮아 신경 쓰지 마\p"
	.string "인주시티의 불탄탑에서\n"
	.string "처음 만났을 때부터\l"
	.string "왠지는 모르지만 알고 있었어\p"
	.string "스이쿤은 분명\n"
	.string "너를 선택할 거라고$"

Route25_Text_Eusine2:
	.string "수호: 자 잘 보라고!\n"
	.string "스이쿤이 기다리잖아!\l"
	.string "자신의 몸을 맡길 수 있을 만한\l"
	.string "힘을 가진 트레이너와\l"
	.string "온 힘을 다해 배틀하기를!$"

Route25_Text_Eusine3:
	.string "{PLAYER}{K_AYA}...\n"
	.string "정말 훌륭했어...\p"
	.string "이런 멋진 배틀을\n"
	.string "보여줬으니까\l"
	.string "더 이상 후회는 없어...\p"
	.string "안녕 스이쿤!\n"
	.string "안녕... {PLAYER}{K_AYA}!$"

Route25_EventScript_Eusine::
	msgbox Route25_Text_Eusine2, MSGBOX_NPC
	end

Route25_EventScript_Suicune::
	lock
	faceplayer
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE25_SUICUNE, Route25_Movement_Suicune1
	playse SE_LEDGE
	waitse
	waitmovement 0
	playmoncry SPECIES_SUICUNE, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	seteventmon SPECIES_SUICUNE, 50
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route25_EventScript_SuicuneRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_ROUTE25_SUICUNE
	setflag FLAG_HIDE_ROUTE25_SUICUNE
	fadescreenswapbuffers FADE_FROM_BLACK
	goto_if_ge VAR_SUICUNE_ENCOUNTERS, 8, Route25_EventScript_SuicunePostGame
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 99, Route25_AdjustPlayer
	call_if_eq VAR_TEMP_0, 100, Route25_AdjustPlayerTwice
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	turnobject LOCALID_ROUTE25_EUSINE, DIR_NORTH
	msgbox Route25_Text_Eusine3, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_ROUTE25_EUSINE, Route25_Movement_EusineLeave
	waitmovement 0
	removeobject LOCALID_ROUTE25_EUSINE
	setflag FLAG_HIDE_ROUTE25_EUSINE
	clearflag FLAG_HIDE_CELADON_EUSINE
	setvar VAR_SUICUNE_ENCOUNTERS, 8
	release
	end

Route25_EventScript_SuicuneRan::
	release
	end

Route25_AdjustPlayer::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	return

Route25_AdjustPlayerTwice::
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	return

Route25_EventScript_SuicunePostGame::
	release
	end

Route25_Movement_EusineLeave:
	walk_down
	walk_down
	walk_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

Route25_Movement_EusineSide:
	walk_slow_left
	walk_slow_up
	step_end

Route25_Movement_EusineEnter:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_up
	walk_slow_up
	step_end

Route25_Movement_Suicune1:
	jump_in_place_down
	step_end

Route25_Movement_WalkToSuicune:
	walk_up
	walk_up
	step_end

Route25_Movement_MistyLeave:
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

Route25_Movement_ManLeaveRight:
	walk_fast_left
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end
Route25_Movement_ManLeaveLeft:
	walk_fast_left
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	walk_fast_left
	step_end

Route25_Movement_MistyWalkToPlayerRight:
	walk_fast_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	face_right
	step_end
Route25_Movement_MistyWalkToPlayerLeft:
	walk_fast_left
	walk_down
	walk_down
	walk_down
	walk_down
	face_left
	step_end

Route25_Text_MistyDate:
	.string "이슬: 에잇!\n"
	.string "뭐야 갑자기 나타나서!\p"
	.string "너 같은 애를 뭐라고 하는지\n"
	.string "알고 있니?\l"
	.string "눈치 없는 촐랑이라고 한단다!\p"
	.string "...... ...... ......\n"
	.string "......어라? 네가 가진 배지\l"
	.string "혹시 성도의 체육관 배지니?\p"
	.string "8개를 가지고 있다는 것은\n"
	.string "꽤나 실력 있다는 이야기군...!\p"
	.string "좋아!\n"
	.string "블루시티 체육관으로 오시지!\l"
	.string "상대를 해줄 테니까!\p"
	.string "나는 이슬!\n"
	.string "블루시티의 체육관 관장이야!$"

Route25_Text_SchoolboyDudleySeen:
	.string "6명을 쓰러뜨리면\n"
	.string "호화로운 상품을 받을 수 있다!\p"
	.string "자!\n"
	.string "네가 해낼 수 있을까?$"

Route25_Text_SchoolboyDudleyBeaten:
	.string "꽤 잘하는데.$"

Route25_Text_SchoolboyDudleyAfter:
	.string "온 힘을 기울였으니까\n"
	.string "후회는 없어!$"

Route25_Text_LassEllenSeen:
	.string "2번째 상대는 나!\n"
	.string "지금부터가 진짜 승부라고!$"

Route25_Text_LassEllenBeaten:
	.string "믿을 수 없어.$"

Route25_Text_LassEllenAfter:
	.string "온 힘을 기울였으니까\n"
	.string "후회는 없어!$"

Route25_Text_SchoolboyJoeSeen:
	.string "3번째 상대 등장!\n"
	.string "그렇게 쉽게 풀리진 않을 거야!$"

Route25_Text_SchoolboyJoeBeaten:
	.string "해롱해롱 더는 안 되겠어.$"

Route25_Text_SchoolboyJoeAfter:
	.string "온 힘을 기울였으니까\n"
	.string "후회는 없어!$"

Route25_Text_LassLauraSeen:
	.string "4번째 상대는 나야!\n"
	.string "슬슬 지치지 않았니?$"

Route25_Text_LassLauraBeaten:
	.string "나도 진 거네.$"

Route25_Text_LassLauraAfter:
	.string "온 힘을 기울였으니까\n"
	.string "후회는 없어!$"

Route25_Text_CamperLloydSeen:
	.string "좋아! 5번째는\n"
	.string "내가 상대해주마!$"

Route25_Text_CamperLloydBeaten:
	.string "대단하군!$"

Route25_Text_CamperLloydAfter:
	.string "온 힘을 기울였으니까\n"
	.string "후회는 없어!$"

Route25_Text_LassShannonSeen:
	.string "6번째는 상대는 나!\n"
	.string "마지막이지만 상대하기 어려울걸!$"

Route25_Text_LassShannonBeaten:
	.string "이건 거짓말이야!$"

Route25_Text_LassShannonAfter:
	.string "온 힘을 기울였으니까\n"
	.string "후회는 없어!$"

Route25_Text_SupernerdPatSeen:
	.string "훗훗훗...\p"
	.string "나는 6명 쓰러뜨리기와는\n"
	.string "아무 관계도 없는 남자\p"
	.string "싸움을 끝내고 난 후\n"
	.string "지친 너를 쓰러뜨리기 위해\l"
	.string "여기에서 기다리고 있었다!$"

Route25_Text_SupernerdPatBeaten:
	.string "이럴 수가!\n"
	.string "너는 지칠 줄 모른단 말인가!?$"

Route25_Text_SupernerdPatAfter:
	.string "미안합니다...\n"
	.string "이제 비겁한 행동은 하지 않겠습니다!$"

Route25_Text_CooltrainerKevinNugget:
	.string "어쩌다 한 명 더\n"
	.string "상대하게 되었지만\l"
	.string "넌 훌륭하게 승리했어!\p"
	.string "약속대로\n"
	.string "상품을 줄게!$"

Route25_Text_CooltrainerKevinSeen:
	.string "...그런데\n"
	.string "너의 배틀을 보고 있으려니\l"
	.string "나도 싸우고 싶어졌어.\p"
	.string "꼭 나와 승부해줘!\n"
	.string "간다!$"

Route25_Text_CooltrainerKevinBeaten:
	.string "이렇게 좋은 승부는\n"
	.string "처음이다!$"

Route25_Text_CooltrainerKevinAfter:
	.string "훌륭한 시합이었어!\p"
	.string "너와 너의 포켓몬들은\n"
	.string "정말 강해!$"

Route25_Text_BillsHouseSign:
	.string "여기는 호수공원의 오두막\n"
	.string "이수재의 집$"

