Route28_House_hns_MapScripts::
	.byte 0

Route28House_EventScript_Celebrity::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM_STEEL_WING, Route28House_EventScript_CelebrityAfter
	msgbox Route28House_Text_Celebrity1, MSGBOX_NPC
	giveitem ITEM_TM_STEEL_WING
	setflag FLAG_GOT_TM_STEEL_WING
Route28House_EventScript_CelebrityAfter::
	msgbox Route28House_Text_Celebrity2, MSGBOX_NPC
	release
	end

Route28House_Text_Celebrity1:
	.string "에잉...!\n"
	.string "들켜버렸네!\p"
	.string "나에 대한 것\n"
	.string "누구에게도 말하지 마.\l"
	.string "이거 줄 테니까.\l"
	.string "... 부탁해.$"

Route28House_Text_Celebrity2:
	.string "잘나가는 아이돌은 괴로워.\n"
	.string "어딜 가도 사람들이 모이니까.\l"
	.string "조용히 지내고 싶은데...$"

Route28House_Text_Fearow:
	.string "FEAROW: Feero!$"

