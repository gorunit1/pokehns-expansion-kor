CherrygroveCity_House2_hns_MapScripts::
	.byte 0

CherrygroveCity_House2_EventScript_GuideGent::
	lock
	faceplayer
	msgbox CherrygroveCity_GuideHouse_Text_GuideGent, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GuideHouse_Text_GuideGent:
	.string "나도 젊었을 때는\n"
	.string "왕성한 트레이너였다네!\p"
	.string "그런 내가 조언해 주겠네!\n"
	.string "포켓몬을 많이 잡아라!\p"
	.string "잡은 포켓몬에게는\n"
	.string "최선을 다해 상냥하게\l"
	.string "대해 주게...$"
