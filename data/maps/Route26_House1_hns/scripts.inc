Route26_House1_hns_MapScripts::
	.byte 0

Route26_House1_EventScript_HealWoman::
	lock
	faceplayer
	msgbox Route26_Text_HealHouseRest, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route26_Text_HealHouseKeepAtIt, MSGBOX_DEFAULT
	release
	end


Route26_Text_HealHouseRest:
	.string "네 포켓몬\n"
	.string "지쳐 있는 것 같구나...\p"
	.string "빨리 쉬게 하거라.$"

Route26_Text_HealHouseKeepAtIt:
	.string "음!\n"
	.string "포켓몬이 건강을 되찾았구나!\l"
	.string "그럼 열심히 해!$"
