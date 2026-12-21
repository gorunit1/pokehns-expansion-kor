Gate_AzaleaTown_IlexForest_hns_MapScripts::
	.byte 0

Gate_AzaleaTown_IlexForest_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_EventScript_Granny::
	lock
	faceplayer
	msgbox Gate_AzaleaTown_IlexForest_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_AzaleaTown_IlexForest_Text_Officer:
	.string "너도밤나무숲은 넓으니까\n"
	.string "헤매지 않도록 조심해!$"

Gate_AzaleaTown_IlexForest_Text_Granny:
	.string "숲에는 신이 있다고 하네...\n"
	.string "나쁜 짓을 해서는 아니 되지.$"
