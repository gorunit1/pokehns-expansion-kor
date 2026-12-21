CherrygroveCity_House3_hns_MapScripts::
	.byte 0

CherrygroveCity_House3_EventScript_Boy::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House3_EventScript_Girl::
	lock
	faceplayer
	msgbox CherrygroveCity_EvolutionHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_EvolutionHouse_Text_Youngster:
	.string "포켓몬은\n"
	.string "싸움을 거치면 경험을 쌓아\l"
	.string "모습이 변해.$"

CherrygroveCity_EvolutionHouse_Text_Lass:
	.string "포켓몬의 모습이 변한다고?\p"
	.string "실제로 보게 되면\n"
	.string "깜짝 놀랄 것 같아!$"
