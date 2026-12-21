CeruleanCity_Mart_hns_MapScripts::
	.byte 0

CeruleanCity_Mart_EventScript_Juggler::
	msgbox CeruleanMart_Text_CooltrainerM, MSGBOX_NPC
	end

CeruleanCity_Mart_EventScript_CooltrainerF::
	msgbox CeruleanMart_Text_CooltrainerF, MSGBOX_NPC
	end

CeruleanMart_Text_CooltrainerM:
	.string "블루시티의 호수공원에 가는 도중에\n"
	.string "많은 트레이너가 있어\p"
	.string "지나가는 트레이너의\n"
	.string "실력을 시험하고 있지.$"

CeruleanMart_Text_CooltrainerF:
	.string "블루시티의 호수공원에 있는\n"
	.string "트레이너들을 이길 수 있는 사람은\l"
	.string "이 마을에서는 체육관 관장인\l"
	.string "이슬 정도야!$"
