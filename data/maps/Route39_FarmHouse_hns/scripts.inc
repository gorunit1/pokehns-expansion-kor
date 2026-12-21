Route39_FarmHouse_hns_MapScripts::
	.byte 0


Route39House_EventScript_FarmerF::
	lock
	faceplayer
	goto_if_eq VAR_ROUTE39_BARN, 5, Route39House_EventScript_FarmerFAfter
	msgbox Route39_Text_FarmerFInTrouble, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39House_EventScript_FarmerFAfter::
	goto_if_set FLAG_GOT_TM_SNATCH, Route39House_EventScript_FarmerFAfterTM
	msgbox Route39_Text_FarmerFHealedMiltank, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	msgbox Route39_Text_FarmerFSnatchSpeech, MSGBOX_DEFAULT
	closemessage 
	setflag FLAG_GOT_TM_SNATCH
	release
	end

Route39House_EventScript_FarmerFAfterTM::
	msgbox Route39_Text_FarmerFSnatchSpeech, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM::
	lock
	faceplayer
	goto_if_lt VAR_ROUTE39_BARN, 5, Route39_FarmHouse_EventScript_FarmerM_Sick
	showmoneybox 0, 0
	msgbox Route39_Text_FarmerMBuyMilk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route39_FarmHouse_EventScript_FarmerMBuyMilk
	msgbox Route39_Text_FarmerMNoSale, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	end

Route39_FarmHouse_EventScript_FarmerMBuyMilk::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, Route39_FarmHouse_EventScript_FarmerM_NotEnough
	additem ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, Route39_FarmHouse_EventScript_FarmerM_BagFull
	removemoney 500
	updatemoneybox
	msgbox Route39FarmHouse_Text_WouldYouLikeAnother, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route39_FarmHouse_EventScript_FarmerMBuyMilk

	
	msgbox Route39_Text_FarmerMGotMilk, MSGBOX_DEFAULT
	closemessage
	playse MUS_OBTAIN_ITEM
	msgbox Route39_Text_GotMilk, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Route39_FarmHouse_EventScript_FarmerM_Sick::
	msgbox Route39_Text_FarmerMSickCow, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM_BagFull::
	msgbox Route39_Text_FarmerMNoRoom, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM_NotEnough::
	msgbox Route39_Text_FarmerMNoMoney, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Route39_Text_FarmerMSickCow:
	.string "나의 밀탱크\n"
	.string "우유가 나오지 않게 되었어-\p"
	.string "우리 집 우유는 유명해\n"
	.string "다들 마시고 싶다고 이야기하지-\p"
	.string "오랭열매를 잔뜩 먹이면\n"
	.string "건강해져서\l"
	.string "맛있는 우유를 많이\l"
	.string "만들어 줄 텐데 말이야.$"

Route39_Text_FarmerMBuyMilk:
	.string "목장의 자랑인\n"
	.string "튼튼밀크는 필요 없나-?\p"
	.string "포켓몬이 마시면\n"
	.string "체력이 회복되지!\p"
	.string "지금이라면 한 병에 500원이다-!$"

Route39_Text_FarmerMGotMilk:
	.string "많이 마시거라-!$"

Route39_Text_FarmerMNoMoney:
	.string "이런이런 돈이 부족하구나-!$"

Route39_Text_FarmerMNoRoom:
	.string "어잉? 짐이 가득하군.$"

Route39_Text_FarmerMNoSale:
	.string "필요 없나-?\n"
	.string "그럼 또 오너라-$"

Route39FarmHouse_Text_WouldYouLikeAnother:
	.string "하나 더 사겠니?$"

Route39_Text_GotMilk:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "튼튼밀크를 받았다!$"

Route39_Text_FarmerMMilking:
	.string "I best go do my milkin'.$"

Route39_Text_FarmerFInTrouble:
	.string "우리 우유는\n"
	.string "관동지방에도 출하하고 있지.\p"
	.string "그래서 밀탱크한테서\n"
	.string "맛있는 우유가 나오지 않으면\l"
	.string "우리도 곤란하다고-$"

Route39_Text_FarmerFHealedMiltank:
	.string "밀탱크한테서\n"
	.string "맛있는 밀크가 나오기 시작한 것은\l"
	.string "네 덕이다-\p"
	.string "이것을 너에게 주마\n"
	.string "받아두거라-$"

Route39_Text_FarmerFSnatchSpeech:
	.string "그건 가로챔이란다.\p"
	.string "상대의 일부 변화 기술을\n"
	.string "쓰기 직전에 가로채는\l"
	.string "교묘한 기술이지.\p"
	.string "같은 턴에 여러 포켓몬이\n"
	.string "가로챔을 쓰면 먼저 행동한 쪽이\l"
	.string "기술을 가로챈단다.\p"
	.string "영리하게 쓰렴.\n"
	.string "타이밍이 무엇보다 중요하니까.$"
