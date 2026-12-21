EcruteakCity_Mart_hns_MapScripts::
	.byte 0

EcruteakCity_Mart_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakMart_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox EcruteakMart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_SuperNerd:
	.string "나의 이브이\n"
	.string "에브이로 진화했어.\p"
	.string "하지만 친구의 이브이는\n"
	.string "블래키로 진화했어.\p"
	.string "뭐가 달랐던 거지\n"
	.string "둘 다 계속 이브이인 채로\l"
	.string "키우고 있었는데...$"

EcruteakMart_Text_Granny:
	.string "기력의조각을 사용하면\n"
	.string "기절한 포켓몬도 깨울 수 있단다.$"
