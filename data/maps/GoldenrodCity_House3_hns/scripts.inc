GoldenrodCity_House3_hns_MapScripts::
	.byte 0

GoldenrodCity_House3_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM:
	.string "매번 포켓몬 승부에서 져서\n"
	.string "기절시키기만 하고...\p"
	.string "그게 이유일까\n"
	.string "포켓몬이 잘 따라주질 않아$"

GoldenrodHappinessRater_Text_Twin:
	.string "포켓몬에게 도구를 사용하면\n"
	.string "굉장히 기뻐한단다!$"
