SaffronCity_House1_hns_MapScripts::
	.byte 0

SaffronCity_House1_EventScript_MrPsychic::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM_PSYCHIC, SaffronCity_House1_EventScript_MrPsychicAfter
	msgbox MrPsychic_Text_1, MSGBOX_NPC
	giveitem ITEM_TM_PSYCHIC
	msgbox MrPsychic_Text_2, MSGBOX_NPC
	setflag FLAG_GOT_TM_PSYCHIC
	release
	end

SaffronCity_House1_EventScript_MrPsychicAfter::
	msgbox MrPsychic_Text_2, MSGBOX_NPC
	end

MrPsychic_Text_1:
	.string "...... ...... ......\p"
	.string "...... ...... ......\p"
	.string "...... ...... ......\p"
	.string "...알았다!\p"
	.string "이게 갖고 싶은가!$"

MrPsychic_Text_2:
	.string "...알고 있지?\n"
	.string "기술머신29는 사이코키네시스\p"
	.string "...잘 되면\n"
	.string "상대의 특수능력을\l"
	.string "떨어뜨릴 수 있을지도 몰라!$"
