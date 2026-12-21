Route5_House_hns_MapScripts::
	.byte 0

Route5_House_EventScript_Granny::
	goto_if_set FLAG_GOT_CLEANSE_TAG, Route5_House_EventScript_GrannyAfter
	msgbox Route5_House_Text_Granny1, MSGBOX_NPC
	giveitem ITEM_CLEANSE_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	setflag FLAG_GOT_CLEANSE_TAG
	release
	end

Route5_House_EventScript_GrannyAfter::
	msgbox Route5_House_Text_Granny2, MSGBOX_NPC
	end

Route5_House_EventScript_Woman::
	msgbox Route5_House_Text_Woman, MSGBOX_NPC
	end

Route5_House_Text_Granny1:
	.string "히이익!\p"
	.string "그대에게 불길한 그림자가\n"
	.string "붙어 있도다!\l"
	.string "이것을 지니고 가는 것이 좋을 터!$"

Route5_House_Text_Granny2:
	.string "큰일 날 뻔했구나!\n"
	.string "이것으로 안심이란다!$"

Route5_House_Text_Woman:
	.string "우리 할머니\n"
	.string "요즘 액땜에 빠지셨어\l"
	.string "미안해 놀라게 해서.$"
