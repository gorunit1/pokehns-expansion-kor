Route30_House_hns_MapScripts::
	.byte 0

Route30_House_EventScript_BaldMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BERRY_ROUTE_30_HOUSE, Route30_House_EventScript_BaldMan2
	msgbox Route30_BerryHouse_Text_MonEatBerries, MSGBOX_DEFAULT
	giveitem ITEM_CHERI_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setflag FLAG_GOT_BERRY_ROUTE_30_HOUSE
Route30_House_EventScript_BaldMan2::
	msgbox Route30_BerryHouse_Text_CheckTrees, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_BerryHouse_Text_MonEatBerries:
	.string "그쪽 길을 따라\n"
	.string "북쪽으로 걸어가다 보면\l"
	.string "포켓몬 할아버지의 집이 있지.\p"
	.string "하지만 그 전에 아저씨의\n"
	.string "나무열매 이야기도 듣고 가렴!\p"
	.string "포켓몬은 나무열매를 먹으면\n"
	.string "기운을 차린단다.\p"
	.string "지니고 있던 나무열매를\n"
	.string "승부 도중에 먹기도 하지.\p"
	.string "고동마을의 강집이라는 분은\n"
	.string "나무열매로 볼도 만들어 주신단다.\p"
	.string "자 너에게도 하나 줄게!$"

Route30_BerryHouse_Text_CheckTrees:
	.string "나무에 나무열매가 열렸는지 보렴.\n"
	.string "몇 시간 지나면 다시 열린단다.$"
