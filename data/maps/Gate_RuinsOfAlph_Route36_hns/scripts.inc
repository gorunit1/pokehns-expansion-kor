Gate_RuinsOfAlph_Route36_hns_MapScripts::
	.byte 0

Gate_RuinsOfAlph_Route36_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_Officer:
	.string "보고 만질 수 있는\n"
	.string "알프의 유적 관광!\p"
	.string "움직일 수 있는 석판을\n"
	.string "꼭 손으로 만져봐 주세요.$"

Gate_RuinsOfAlph_Route36_Text_PokefanM:
	.string "옷 유적 공부하러 왔니?\n"
	.string "장래희망은 박사로군!$"

Gate_RuinsOfAlph_Route36_Text_Youngster:
	.string "석판에 그림이 그려져 있다!\n"
	.string "움직여 보았지만 그건 무엇일까?$"
