Route36_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route36_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route36_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route36_EventScript_RockSmashGuy::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Route36_EventScript_RockSmashGuy2
	msgbox Route36_Text_RockSmashGuy1, MSGBOX_DEFAULT
	closemessage
	release
	end
Route36_EventScript_RockSmashGuy2::
	goto_if_set FLAG_RECEIVED_HM_ROCK_SMASH, Route36_EventScript_RockSmashGuy3
	msgbox Route36_Text_RockSmashGuy2, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_SMASH
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
Route36_EventScript_RockSmashGuy3::
	msgbox Route36_Text_RockSmashGuy3
	closemessage
	release
	end

Route36_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Route36_EventScript_Lass2
	msgbox Route36_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end
Route36_EventScript_Lass2::
	msgbox Route36_Text_Lass2_ClearedSudowoodo, MSGBOX_DEFAULT
	closemessage
	release
	end

Route36_EventScript_Arthur::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HARD_STONE, Route36_EventScript_ArthurCompleted
	msgbox Route36_Text_MeetArthur, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route36_EventScript_ArthurNope
	case 1, Route36_EventScript_ArthurNope
	case 2, Route36_EventScript_ArthurNope
	case 3, Route36_EventScript_ArthurNope
	case 4, Route36_EventScript_ArthurYes
	case 5, Route36_EventScript_ArthurNope
	case 6, Route36_EventScript_ArthurNope
	case 7, Route36_EventScript_ArthurCancel
	case MULTI_B_PRESSED, Route36_EventScript_ArthurCancel
	closemessage
	release
	end
Route36_EventScript_ArthurYes::
	msgbox Route36_Text_ArthurGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_HARD_STONE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_HARD_STONE
	msgbox Route36_Text_ArthurGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route36_EventScript_ArthurNope::
	msgbox Route36_Text_ArthurNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route36_EventScript_ArthurCancel::
	closemessage
	release
	end
Route36_EventScript_ArthurCompleted::
	msgbox Route36_Text_ArthurThursday, MSGBOX_DEFAULT
	closemessage
	release
	end


Route36_EventScript_SudoWoodo::
	lock
	msgbox Route36_Text_OddTree, MSGBOX_DEFAULT
	checkitem ITEM_SQUIRT_BOTTLE
	goto_if_eq VAR_RESULT, TRUE, Route36_EventScript_SudoWoodoChoice
	closemessage
	release
	end
Route36_EventScript_SudoWoodoChoice::
	msgbox Route36_Text_UseSquirtbottle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route36_EventScript_SudoWoodoWater
	closemessage
	release
	end
Route36_EventScript_SudoWoodoWater::
	msgbox Route36_Text_UsedSquirtbottle, MSGBOX_DEFAULT
	playse SE_DOWNPOUR
	waitse
	closemessage
	playse SE_SUDOWOODO_SHAKE	
	applymovement LOCALID_ROUTE36_SUDOWOODO, Route36_Movement_SudoWoodo
	waitmovement 0
	faceplayer
	msgbox Route36_Text_SudowoodoAttacked	
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_ROUTE36_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 20
	@setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	@clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route36_EventScript_Defeated_Sudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route36_EventScript_RanSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route36_EventScript_RanSudowoodo
Route36_EventScript_Defeated_Sudowoodo::
	setflag FLAG_HIDE_SUDOWOODO
	removeobject LOCALID_ROUTE36_SUDOWOODO
	checkitem ITEM_HM_ROCK_SMASH
	call_if_eq VAR_RESULT, FALSE, Route36_EventScript_RockSmashGuySudoWoodo
	release
	end

Route36_EventScript_RanSudowoodo::
	turnobject LOCALID_ROUTE36_SUDOWOODO, DIR_NORTH
	release
	end

Route36_EventScript_RockSmashGuySudoWoodo:
	playse SE_PIN
	applymovement LOCALID_ROUTE36_ROCKSMASHGUY, Common_Movement_ExclamationMark
	turnobject LOCALID_ROUTE36_ROCKSMASHGUY, DIR_WEST
	waitmovement 0
	applymovement LOCALID_ROUTE36_ROCKSMASHGUY, Route36_Movement_RockSmashGuy
	playse SE_LEDGE
	waitse
	playse SE_LEDGE
	waitse
	playse SE_LEDGE
	waitse
	playse SE_LEDGE
	waitmovement 0
	return

Route36_Movement_RockSmashGuy:
	jump_in_place_left
	delay_2
	jump_in_place_left
	delay_2
	jump_in_place_left
	delay_2
	jump_in_place_left
	step_end

Route36_EventScript_Mark::
	trainerbattle_single TRAINER_MARK_HNS, Route36_Text_PsychicMarkSeen, Route36_Text_PsychicMarkBeaten
	msgbox Route36_Text_PsychicMarkAfter, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_Schoolboy::
	trainerbattle_single TRAINER_ALAN_HNS, Route36_Text_SchoolboyAlan1Seen, Route36_Text_SchoolboyAlan1Beaten, Route36_EventScript_RegisterAlan
	goto_if_set FLAG_ALAN_HAS_ITEM_HNS, Route36_EventScript_AlanGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route36_EventScript_RematchAlan
	msgbox Route36_Text_SchoolboyAlanAfter, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_RegisterAlan::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route36_Text_AlanRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ALAN_HNS
	release
	end

Route36_EventScript_RematchAlan::
	trainerbattle_rematch TRAINER_ALAN_HNS, Route36_Text_AlanRematchIntro, Route36_Text_AlanRematchDefeat
	msgbox Route36_Text_AlanPostRematch, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_AlanGiveItem::
	msgbox Route36_Text_AlanHasItem, MSGBOX_DEFAULT
	giveitem VAR_ALAN_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route36_EventScript_AlanNoRoom
	clearflag FLAG_ALAN_HAS_ITEM_HNS
	msgbox Route36_Text_AlanGaveItem, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_AlanNoRoom::
	msgbox Route36_Text_AlanNoRoom, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_Sign::
	lock
	msgbox Route36_Text_Sign_RuinsNorth, MSGBOX_SIGN
	closemessage
	release
	end

Route36_EventScript_Sign2::
	lock
	msgbox Route36_Text_Tips1, MSGBOX_SIGN
	closemessage
	release
	end

Route36_Movement_SudoWoodo:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

Route36_Text_UseSquirtbottle:
	.string "꼬부기물뿌리개를\n"
	.string "사용하겠습니까?$"

Route36_Text_UsedSquirtbottle:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "꼬부기물뿌리개를 썼다!$"

Route36_Text_SudowoodoAttacked:
	.string "이상한 나무는\n"
	.string "꼬부기물뿌리개를 싫어하고 있다!\p"
	.string "이상한 나무가 덤벼들었다!$"

Route36_Text_RockSmashGuy1:
	.string "으랏차!\p"
	.string "저 나무를 주먹으로\n"
	.string "꺾어버리려고 했는데\l"
	.string "안 되더군!\p"
	.string "난 틀렸어!$"

Route36_Text_RockSmashGuy2:
	.string "자네가 그 방해되는 나무를\n"
	.string "해결해 주셨는가 부셔?\p"
	.string "고맙다네 부셔!\n"
	.string "이것을 드리겠네 부셔!$"

Route36_Text_RockSmashGuy3:
	.string "그것은 바위깨기라네 부셔!\p"
	.string "정확한 한 방으로\n"
	.string "바위를 산산조각 낼 수 있지!\p"
	.string "바위가 길을 막고 있다면\n"
	.string "시원하게 부숴버리게!$"

Route36_Text_OddTree:
	.string "이상한 나무가\n"
	.string "길을 막고 있다.$"

Route36_Text_Lass1:
	.string "이 길은 밤에 조심해야 해!\p"
	.string "가디처럼 생겼는데\n"
	.string "무서운 기운을 풍기는\l"
	.string "포켓몬을 봤거든.$"

Route36_Text_Lass2_ClearedSudowoodo:
	.string "마치 없어져 버린 것 같이\n"
	.string "이상한 나무가 사라져 버렸어...\p"
	.string "엥? 포켓몬이었다고?$"

Route36_Text_PsychicMarkSeen:
	.string "너의 생각을 맞혀 보겠다!$"

Route36_Text_PsychicMarkBeaten:
	.string "맞히지 못했다.$"

Route36_Text_PsychicMarkAfter:
	.string "상대의 생각을 읽고\n"
	.string "공격할 수 있다면 강할 텐데.$"

Route36_Text_SchoolboyAlan1Seen:
	.string "어떤 포켓몬 상대라도\n"
	.string "확실하게 예습해 뒀어!$"

Route36_Text_SchoolboyAlan1Beaten:
	.string "얼라리...?\n"
	.string "계산이 틀린 거야?$"

Route36_Text_SchoolboyAlanAfter:
	.string "으으으으으 매일 5시간씩\n"
	.string "공부하고 있는데...\p"
	.string "교과서만으로는\n"
	.string "알 수 없는 게 잔뜩 있네.$"

Route36_Text_MeetArthur:
	.string "목인: 넌 누구냐?\n"
	.string "나는 요일남매의 목인이다.\p"
	.string "내가 좋아하는 요일을 맞히면\n"
	.string "선물을 주지.$"

Route36_Text_ArthurNope:
	.string "틀렸어!$"

Route36_Text_ArthurGivesGift:
	.string "자 이걸 줄게!$"

Route36_Text_ArthurGaveGift:
	.string "목인: 바위타입의 기술을 쓰는\n"
	.string "포켓몬에게 지니게 해봐.\p"
	.string "바위타입 기술의\n"
	.string "공격력이 올라갈 테니까.$"

Route36_Text_ArthurThursday:
	.string "목인: 나는\n"
	.string "목요일의 목인이다.\l"
	.string "일곱 남매 중 다섯째야!$"

Route36_Text_Sign:
	.string "ROUTE 36$"

Route36_Text_Sign_RuinsNorth:
	.string "알프의 유적\n"
	.string "북쪽 입구$"

Route36_Text_Tips1:
	.string "정보 나눔 게시판!\p"
	.string "같은 종류의 포켓몬이라도\n"
	.string "능력치는 다양합니다\p"
	.string "처음에는 거의 비슷하더라도\n"
	.string "키우다 보면 크게 변합니다$"

Route36_Text_Tips2:
	.string "TRAINER TIPS\n"
	.string "Use DIG to return to the entrance of\n"
	.string "any place.\p"
	.string "It is convenient for exploring\n"
	.string "caves and other landmarks.$"

Route36_Text_AlanRegister:
	.string "으으으으으 매일 5시간씩\n"
	.string "공부하고 있는데...\p"
	.string "교과서만으로는\n"
	.string "알 수 없는 게 잔뜩 있네.$"

Route36_Text_AlanRematchIntro:
	.string "어떤 포켓몬 상대라도\n"
	.string "확실하게 예습해 뒀어!$"

Route36_Text_AlanRematchDefeat:
	.string "얼라리...?\n"
	.string "계산이 틀린 거야?$"

Route36_Text_AlanPostRematch:
	.string "으으으으으 매일 5시간씩\n"
	.string "공부하고 있는데...\p"
	.string "교과서만으로는\n"
	.string "알 수 없는 게 잔뜩 있네.$"

Route36_Text_AlanHasItem:
	.string "야! 공부하다가\n"
	.string "뭔가 발견했어!\p"
	.string "자 너한테 줄게!$"

Route36_Text_AlanGaveItem:
	.string "또 뭔가 발견하면\n"
	.string "알려줄게!$"

Route36_Text_AlanNoRoom:
	.string "음 가방이 가득하구나.\p"
	.string "짐을 정리하고 다시 와!$"
