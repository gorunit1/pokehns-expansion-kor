EcruteakCity_House1_hns_MapScripts::
	.byte 0

EcruteakCity_House1_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_House1_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakLugiaSpeechHouse_Text_Gramps:
	.string "내가 어렸을 때 이야기란다.\p"
	.string "하늘이 갑작스레\n"
	.string "새까매졌다고 생각했더니\l"
	.string "커다란 포켓몬이 날고 있었다.\p"
	.string "그 용 같기도 하고\n"
	.string "새 같기도 한 포켓몬은\l"
	.string "무엇이었는지...$"

EcruteakLugiaSpeechHouse_Text_Youngster:
	.string "그런 커다란 포켓몬\n"
	.string "정말 있을까?\l"
	.string "있다면 엄청- 강할 것 같은데.$"
