Route42_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route42_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route42_MapScript_OnTransition::
	call_if_set FLAG_HIDE_ROUTE42_SUICUNE, Route42_MapScript_HideTrigger
	callnative SetTimeBasedEncounters
	end

Route42_MapScript_HideTrigger::
	setvar VAR_TEMP_0, 1
	return

Route42_EventScript_Suicune_Trigger::
	lock
	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE42_SUICUNE, Route42_Movement_Suicune1
	playse SE_LEDGE
	waitse
	playse SE_LEDGE
	waitse
	waitmovement 0
	waitmoncry
	playse SE_PIN
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	waitmovement OBJ_EVENT_ID_PLAYER
	applymovement LOCALID_ROUTE42_SUICUNE, Route42_Movement_Suicune2
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	delay 30
	waitmovement 0

	playmoncry SPECIES_SUICUNE, CRY_MODE_NORMAL
	applymovement LOCALID_ROUTE42_SUICUNE, Route42_Movement_Suicune3
	applymovement OBJ_EVENT_ID_PLAYER, Route42_Movement_Player
	playse SE_LEDGE
	delay 60
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	delay 30
	playse SE_LEDGE
	waitmovement LOCALID_ROUTE42_SUICUNE
	waitmovement 0
	delay 60
	removeobject LOCALID_ROUTE42_SUICUNE
	setflag FLAG_HIDE_ROUTE42_SUICUNE
	clearflag FLAG_HIDE_ROUTE42_EUSINE
	addobject LOCALID_ROUTE42_EUSINE
	playse SE_EXIT
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	applymovement LOCALID_ROUTE42_EUSINE, Route42_Movement_Eusine1
	waitmovement 0
	msgbox Route42_Text_EusineAdmireSuicune, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE42_EUSINE, DIR_WEST
	msgbox Route42_Text_EusineJealous, MSGBOX_DEFAULT
	turnobject LOCALID_ROUTE42_EUSINE, DIR_EAST
	msgbox Route42_Text_EusineWontGiveUp, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROUTE42_EUSINE, Route42_Movement_Eusine2
	waitmovement 0
	setflag FLAG_HIDE_ROUTE42_EUSINE
	removeobject LOCALID_ROUTE42_EUSINE
	setvar VAR_TEMP_0, 1
	call_if_eq VAR_SUICUNE_ENCOUNTERS, 2, Route42_EventScript_DoneJohtoSuicune
	release
	end

Route42_EventScript_DoneJohtoSuicune::
	setvar VAR_SUICUNE_ENCOUNTERS, 3
	return

Route42_Movement_Suicune1:
	jump_in_place_right_left
	jump_in_place_right_left
	step_end

Route42_Movement_Suicune2:
	jump_2_left
	jump_2_left
	jump_2_left
	jump_2_up
	step_end

Route42_Movement_Suicune3:
	jump_in_place_up
	delay_2
	face_up
	jump_2_up
	jump_2_right
	jump_2_right
	jump_2_right
	jump_2_right
	jump_2_right
	step_end

Route42_Movement_Player:
	lock_facing_direction
	delay_2
	jump_2_up
	unlock_facing_direction
	step_end

Route42_Movement_Eusine1:
	walk_down
	walk_down
	walk_left
	face_right
	step_end

Route42_Movement_Eusine2:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

Route42_Text_EusineAdmireSuicune:
	.string "수호: 스이쿤...\n"
	.string "어쩜 그렇게 용감하고\l"
	.string "어쩜 그렇게 윤기나고\l"
	.string "어쩜 그렇게 아름답고\l"
	.string "어쩜 그렇게 민첩한가!$"

Route42_Text_EusineJealous:
	.string "{PLAYER}{K_AYA}!\n"
	.string "너는 항상 스이쿤이\l"
	.string "나타나는 장소에 있구나.\p"
	.string "뭐 좋아.\n"
	.string "스이쿤을 쫓는 마음은\l"
	.string "내 쪽이 위야.\p"
	.string "나의 조부는...\n"
	.string "전설을 많이 아는 사람이라\l"
	.string "특히 스이쿤에 대해서는\l"
	.string "어릴 때부터\l"
	.string "몇 번이나 들었었지.$"

Route42_Text_EusineWontGiveUp:
	.string "스이쿤...\p"
	.string "네가 어디로 향하고 있는지\n"
	.string "그것을 알 때까지\l"
	.string "난 쫓아갈 것이다...\p"
	.string "알았지!$"


Route42_EventScript_Tully::
	trainerbattle_single TRAINER_TULLY_HNS, Route42_Text_FisherTullySeen, Route42_Text_FisherTullyBeaten, Route42_EventScript_RegisterTully
	goto_if_set FLAG_TULLY_HAS_ITEM_HNS, Route42_EventScript_TullyGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route42_EventScript_RematchTully
	msgbox Route42_Text_FisherTullyAfter, MSGBOX_AUTOCLOSE
	end

Route42_EventScript_RegisterTully::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route42_Text_TullyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TULLY_HNS
	release
	end

Route42_EventScript_RematchTully::
	trainerbattle_rematch TRAINER_TULLY_HNS, Route42_Text_TullyRematchIntro, Route42_Text_TullyRematchDefeat
	msgbox Route42_Text_TullyPostRematch, MSGBOX_AUTOCLOSE
	end

Route42_EventScript_TullyGiveItem::
	msgbox Route42_Text_TullyHasItem, MSGBOX_DEFAULT
	giveitem VAR_TULLY_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route42_EventScript_TullyNoRoom
	clearflag FLAG_TULLY_HAS_ITEM_HNS
	msgbox Route42_Text_TullyGaveItem, MSGBOX_AUTOCLOSE
	end

Route42_EventScript_TullyNoRoom::
	msgbox Route42_Text_TullyNoRoom, MSGBOX_AUTOCLOSE
	end

Route42_EventScript_Ben::
	trainerbattle_single TRAINER_BENJAMIN_HNS, Route42_Text_HikerBenjaminSeen, Route42_Text_HikerBenjaminBeaten
	msgbox Route42_Text_HikerBenjaminAfter, MSGBOX_AUTOCLOSE
	end

Route42_EventScript_Shane::
	trainerbattle_single TRAINER_SHANE_HNS, Route42_Text_PokemaniacShaneSeen, Route42_Text_PokemaniacShaneBeaten
	msgbox Route42_Text_PokemaniacShaneAfter, MSGBOX_AUTOCLOSE
	end

Route42_EventScript_Sign::
	lock
	msgbox Route42_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route42_EventScript_MortarSign::
	lock
	msgbox Route42_Text_MtMortarSign1, MSGBOX_SIGN
	closemessage
	release
	end

Route42_EventScript_Item_SuperPotion::
	finditem ITEM_SUPER_POTION
	end
Route42_EventScript_Item_Shadow_Claw::
    finditem ITEM_TM_SHADOW_CLAW
    end
Route42_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route42_Text_FisherTullySeen:
	.string "내가 낚아 올린 포켓몬\n"
	.string "얼마나 강한지 보여주겠다!$"

Route42_Text_FisherTullyBeaten:
	.string "얼씨구? 이상하네.\n"
	.string "믿을 수가 없군!$"

Route42_Text_FisherTullyAfter:
	.string "홋홋호 낚아 올린 포켓몬으로\n"
	.string "최강의 트레이너를 목표로 삼겠어!\l"
	.string "이것이야말로 낚시꾼의 묘미$"

Route42_Text_HikerBenjaminSeen:
	.string "아 바깥에 나오니 좋구나!\n"
	.string "자유로운 기분이야!$"

Route42_Text_HikerBenjaminBeaten:
	.string "가하하!\n"
	.string "좋은 승부였어!$"

Route42_Text_HikerBenjaminAfter:
	.string "커다란 하늘을 올려다보면\n"
	.string "진 것 따위는 사소해 보이지!$"

Route42_Text_PokemaniacShaneSeen:
	.string "어이!\p"
	.string "이 주변은 비밀의 낚시터란다.\n"
	.string "이방인은 소란피우지 말아줘!$"

Route42_Text_PokemaniacShaneBeaten:
	.string "아아 달의돌을\n"
	.string "사용하는 게 좋았으려나$"

Route42_Text_PokemaniacShaneAfter:
	.string "호오 포켓몬 도감을 만들고 있어?\n"
	.string "그럼 진귀한 포켓몬이라든가\l"
	.string "여러 가지를 알고 있겠구나?\p"
	.string "저기 나한테도 도감 보여줘.$"

Route42_Text_Sign1:
	.string "여기는 42번도로\n"
	.string "동쪽 황토마을$"

Route42_Text_MtMortarSign1:
	.string "절구산\n"
	.string "안은 큰 폭포의 동굴$"

Route42_Text_TullyRegister:
	.string "홋홋호 낚아 올린 포켓몬으로\n"
	.string "최강의 트레이너를 목표로 삼겠어!\l"
	.string "이것이야말로 낚시꾼의 묘미$"

Route42_Text_TullyRematchIntro:
	.string "내가 낚아 올린 포켓몬\n"
	.string "얼마나 강한지 보여주겠다!$"

Route42_Text_TullyRematchDefeat:
	.string "얼씨구? 이상하네.\n"
	.string "믿을 수가 없군!$"

Route42_Text_TullyPostRematch:
	.string "홋홋호 낚아 올린 포켓몬으로\n"
	.string "최강의 트레이너를 목표로 삼겠어!\l"
	.string "이것이야말로 낚시꾼의 묘미$"

Route42_Text_TullyHasItem:
	.string "이봐! 낚시를 하다가\n"
	.string "뭔가 낚아 올렸어!\p"
	.string "자 네가 가져가게!$"

Route42_Text_TullyGaveItem:
	.string "또 뭔가 낚아 올리면\n"
	.string "알려주겠네!$"

Route42_Text_TullyNoRoom:
	.string "음 가방이 가득하구먼.\p"
	.string "짐을 정리하고 다시 오게!$"
