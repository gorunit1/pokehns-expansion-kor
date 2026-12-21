GoldenrodCity_House2_hns_MapScripts::
	.byte 0

GoldenrodCity_House2_EventScript_Man::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Man, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House2_EventScript_Woman::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodPPSpeechHouse_Text_Man:
	.string "요전에 싸우고 있을 때\n"
	.string "포켓몬의 기술을 쓸 수 없었다.\p"
	.string "파워포인트가\n"
	.string "0이 되어 있었지.$"

GoldenrodPPSpeechHouse_Text_Lass:
	.string "포켓몬이 기운이 넘쳐도\n"
	.string "기술을 쓸 수 없을 때도 있어!\p"
	.string "그럴 때에는 포켓몬센터나\n"
	.string "도구로 치료해줘야 해!$"
