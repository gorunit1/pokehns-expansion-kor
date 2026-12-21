GoldenrodCity_DepartmentStore_5F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0


GoldenrodDeptStore5_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FLass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore5_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FPokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore5_EventScript_Girl::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore5_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore5_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_GOT_RETURN, GoldenrodDeptStore5_EventScript_Receptionist_Already
	msgbox GoldenrodDeptStore_Text_5FReceptionistOhYourMon, MSGBOX_DEFAULT
	closemessage
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_ge VAR_RESULT, FRIENDSHIP_150_TO_199, GoldenrodDeptStore5_EventScript_Receptionist_GiveReturn
	msgbox GoldenrodDeptStore_Text_5FReceptionistPutInSomeMoreEffort, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore5_EventScript_Receptionist_GiveReturn::
	giveitem ITEM_TM_RETURN
	setflag FLAG_GOT_RETURN
	msgbox GoldenrodDeptStore_Text_5FReceptionistThisMoveShouldBePerfect, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore5_EventScript_Receptionist_Already::
	msgbox GoldenrodDeptStore_Text_5FReceptionistWait, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FReceptionistOhYourMon:
	.string "어서오세요!\p"
	.string "어머 네 포켓몬...$"

GoldenrodDeptStore_Text_5FReceptionistWait:
	.string "잠깐 그 기술머신은\n"
	.string "이미 줬잖아!$"

GoldenrodDeptStore_Text_5FReceptionistPutInSomeMoreEffort:
	.string "흐음...\n"
	.string "나쁘지는 않지만 좋지도 않군요...\p"
	.string "어버이 트레이너인 당신의\n"
	.string "노력이 필요하겠습니다!$"

GoldenrodDeptStore_Text_5FReceptionistThisMoveShouldBePerfect:
	.string "정말 잘 따르는구나.\n"
	.string "너희 콤비네이션이라면\l"
	.string "이 기술 다룰 수 있을 것 같아$"

GoldenrodDeptStore_Text_5FLass:
	.string "낮에 오는 언니는\n"
	.string "포켓몬 상태를 보고\l"
	.string "기술머신을 주기도 한단다.$"

GoldenrodDeptStore_Text_5FPokefanM:
	.string "다른 사람에게 받은 포켓몬은\n"
	.string "이름을 바꿀 수 없단다.\p"
	.string "이름 지어준 사람의\n"
	.string "마음이 담겨 있는 것이니까$"

GoldenrodDeptStore_Text_Girl:
	.string "아가씨가 은혜갚기를 줬어!\n"
	.string "내 포켓몬이 날 정말 좋아하나 봐!$"

GoldenrodDeptStore5_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore5_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
GoldenrodDeptStore5_Pokemart:
	.2byte ITEM_TM_LIGHT_SCREEN
	.2byte ITEM_TM_PROTECT
	.2byte ITEM_TM_REFLECT
	.2byte ITEM_TM_NATURAL_GIFT
	.2byte ITEM_TM_BLIZZARD
	.2byte ITEM_TM_HYPER_BEAM
	.2byte ITEM_TM_SOLAR_BEAM
	.2byte ITEM_TM_THUNDER
	.2byte ITEM_TM_FIRE_BLAST
	.2byte ITEM_TM_FOCUS_BLAST
	pokemartlistend


GoldenrodDeptStore_Text_5FDirectory:
	.string "당신 취향의 포켓몬으로\n"
	.string "5층: 기술머신 코너$"
