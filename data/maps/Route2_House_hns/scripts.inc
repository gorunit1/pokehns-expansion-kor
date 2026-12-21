Route2_House_hns_MapScripts::
	.byte 0

Route2_House_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_GOT_ROUTE2_NUGGET, Route2_House_EventScript_ManAfter
	msgbox Route2_House_Text_Fisher, MSGBOX_DEFAULT 
	giveitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route2_House_Text_Fisher_GotNugget, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_GOT_ROUTE2_NUGGET
	release
	end

Route2_House_EventScript_ManAfter::
	msgbox Route2_House_Text_Fisher_GotNugget, MSGBOX_DEFAULT
	closemessage
	release
	end

Route2_House_Text_Fisher:
	.string "이런 깜짝 놀랐다!\n"
	.string "오랜만의 손님이군!\l"
	.string "아저씨 기뻐서 가만있을 수가 없구나!\p"
	.string "좋아 똑똑해 보이는 너에게\n"
	.string "선물을 주지!$"

Route2_House_Text_Fisher_GotNugget:
	.string "그것은 아저씨의 금구슬!\n"
	.string "유용하게 써주게.\l"
	.string "아저씨의 금구슬이니까!$"
