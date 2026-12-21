PalletTown_RedsHouse_2F_hns_MapScripts::
	.byte 0

PalletTown_RedsHouse_2F_EventScript_NES::
	msgbox RedsHouse_Text_NES, MSGBOX_SIGN
	end

PalletTown_RedsHouse_2F_EventScript_PC::
	msgbox RedsHouse_Text_PC, MSGBOX_SIGN
	end

RedsHouse_Text_NES:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "현대 컴보이로 게임을 했다.\p"
	.string "이제 가야지!\n"
	.string "꾸물거릴 시간이 없어!$"

RedsHouse_Text_PC:
	.string "...긴 시간 동안\n"
	.string "사용되지 않은 것 같다.$"
