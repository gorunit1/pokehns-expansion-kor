CherrygroveCity_House1_hns_MapScripts::
	.byte 0

CherrygroveCity_House1_EventScript_Baldingman::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House1_EventScript_Kid::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_PokefanM:
	.string "포켓몬 트레이너로서\n"
	.string "실력을 확인하려는가?\p"
	.string "그렇다면 성도지방의\n"
	.string "각지에 있는 포켓몬체육관에서\l"
	.string "배지를 모으는 게 좋을 거다!$"

CherrygroveCity_GymSpeechHouse_Text_BugCatcher:
	.string "나 어른이 되면\n"
	.string "열심히 해서 체육관 관장이 될 거야!\p"
	.string "그러기 위해서 친구의 포켓몬과\n"
	.string "싸우게 해서 단련하고 있어!$"
