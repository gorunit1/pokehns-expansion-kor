BlackthornCity_Mart_hns_MapScripts::
	.byte 0

BlackthornMart_EventScript_CoolTrainerM::
	msgbox BlackthornMart_Text_CooltrainerM, MSGBOX_NPC
	end

BlackthornMart_EventScript_BlackBelt::
	msgbox BlackthornMart_Text_BlackBelt, MSGBOX_NPC
	end

BlackthornMart_Text_CooltrainerM:
	.string "프렌들리숍에서 살 수 없지만\n"
	.string "기력의덩어리를 주면\l"
	.string "기절한 포켓몬도 부활한다!\p"
	.string "단지 파워포인트는\n"
	.string "회복되지 않으니까 주의하도록!$"

BlackthornMart_Text_BlackBelt:
	.string "골드스프레이는\n"
	.string "약한 포켓몬이 접근하지 못하게 하지\p"
	.string "여러 스프레이 중에서도\n"
	.string "제일 오래 효과가 유지된다!$"
