Gate_Route31_VioletCity_hns_MapScripts::
	.byte 0

Gate_Route31_VioletCity_EventScript_Policeman::
	lock
	faceplayer
	msgbox Gate_Route31_VioletCity_Text_Policeman, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route31_VioletCity_EventScript_CooltrainerF::
	lock
	faceplayer
	msgbox Gate_Route31_VioletCity_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route31_VioletCity_Text_Policeman:
	.string "안녕!\n"
	.string "모다피의 탑에는 가봤니?$"

Gate_Route31_VioletCity_Text_CooltrainerF:
	.string "밖에서 아주 귀여운\n"
	.string "포켓몬을 봤어.\p"
	.string "피카츄와 많이 닮았더라!$"
