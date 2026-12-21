Gate_Route43_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Gate_Route43_Rocket_OnFrame
	.byte 0

Gate_Route43_Rocket_OnFrame::
	map_script_2 VAR_TEMP_0, 0, Gate_Route43_RocketChecker
	.2byte 0

Gate_Route43_RocketChecker::
	setvar VAR_TEMP_0, 1
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 1, Gate_Route43_Rocket_EventScript_Shakedown
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 2, Gate_Route43_Rocket_EventScript_Shakedown
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 3, Gate_Route43_Rocket_EventScript_Shakedown
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 4, Gate_Route43_Rocket_EventScript_Shakedown
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 5, Gate_Route43_Rocket_EventScript_Shakedown
	end

Gate_Route43_Rocket_EventScript_Shakedown::
	lock
	showmoneybox 0, 0
	msgbox Gate_Route43_Rocket_Text_TollFee, MSGBOX_DEFAULT
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, Gate_Route43_Rocket_EventScript_ShakedownBroke
	removemoney 500
	playse SE_SHOP
	updatemoneybox
	msgbox Gate_Route43_Rocket_Text_ThankYou, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Gate_Route43_Rocket_EventScript_ShakedownBroke::
	checkmoney 1
	goto_if_eq VAR_RESULT, FALSE, Gate_Route43_Rocket_EventScript_KickOut
	msgbox Gate_Route43_Rocket_Text_AllYouGot, MSGBOX_DEFAULT
	removemoney 500
	playse SE_SHOP
	updatemoneybox
	msgbox Gate_Route43_Rocket_Text_ThankYou, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Gate_Route43_Rocket_EventScript_KickOut::
	msgbox Gate_Route43_Rocket_Text_KickOut, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Gate_Route43_Rocket_EventScript_Policeman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM_FROM_MAHOGANY_COP, Gate_Route43_Rocket_EventScript_PolicemanAfter
	msgbox Route43Gate_Text_OfficerFoundTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_SLUDGE_BOMB
	setflag FLAG_GOT_TM_FROM_MAHOGANY_COP
	closemessage
	release
	end

Gate_Route43_Rocket_EventScript_PolicemanAfter::
	msgbox Gate_Route43_Text_OfficerAvoidGrass, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route43_Rocket_EventScript_Rockets::
	msgbox Gate_Route43_Rocket_Text_MakingABundle, MSGBOX_NPC
	end

Gate_Route43_Rocket_Text_TollFee:
	.string "잠깐!\p"
	.string "이곳의 통행료는\n"
	.string "500원입니다.$"

Gate_Route43_Rocket_Text_ThankYou:
	.string "헤헤헤 감사합니다!$"

Gate_Route43_Rocket_Text_AllYouGot:
	.string "그럼 있는 것만이라도 받겠어요.$"

Gate_Route43_Rocket_Text_KickOut:
	.string "우와!\n"
	.string "정말 한 푼도 없구나!\p"
	.string "불쌍하다는 생각마저 드는걸.\p"
	.string "좋아 지나가도 돼…\p"
	.string "대신 다른 경비에게는\n"
	.string "말하지 마. 알겠지?$"

Gate_Route43_Rocket_Text_MakingABundle:
	.string "헤헤헤 분노의 호수에\n"
	.string "이상한 일이 일어나고부터는\l"
	.string "지나는 녀석들이 늘어서 돈 좀 벌지!$"

Route43Gate_Text_OfficerFoundTM:
	.string "갑자기 검은색투성이의 녀석들에게\n"
	.string "쫓겨나서 큰일이었단다.\p"
	.string "이런 것이 남겨져 있었는데\n"
	.string "어쩐지 기분이 나쁘니까\l"
	.string "네가 괜찮다면 가지고 가거라.$"

Gate_Route43_Text_ReceivedTM30:
    .string "{PLAYER} received TM36.$"

Gate_Route43_Text_OfficerAvoidGrass:
	.string "이 게이트는\n"
	.string "풀숲을 피해서 지나가고 싶은\l"
	.string "사람들을 위한 게이트란다.$"
