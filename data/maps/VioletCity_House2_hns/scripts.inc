VioletCity_House2_hns_MapScripts::
	.byte 0

VioletCity_House2_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VioletCity_NicknameHouse_Text_Bird, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_NicknameHouse_Text_Teacher:
	.string "좋아하는 음식의 이름을\n"
	.string "붙이고 있단다.\p"
	.string "우리 딸이 붙이고 있는\n"
	.string "포켓몬의 닉네임 말이다.$"

VioletCity_NicknameHouse_Text_Lass:
	.string "내 구구\n"
	.string "딸기라는 이름이야!$"

VioletCity_NicknameHouse_Text_Bird:
	.string "딸기: 구구-!$"
