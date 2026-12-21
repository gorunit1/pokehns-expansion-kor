Gate_EcruteakCity_Route38_hns_MapScripts::
	.byte 0

Route38_EventScript_Officer::
	lock
	faceplayer
	msgbox Route38_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_Text_EcruteakGateOfficer:
	.string "너는 어디서 왔니?\p"
	.string "엥? 연두마을!?\p"
	.string "거긴 분명...\n"
	.string "공박사님이 계신 마을이지?\l"
	.string "꽤 멀리서 왔구나-$"
