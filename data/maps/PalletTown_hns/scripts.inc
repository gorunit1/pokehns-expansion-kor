PalletTown_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_EventScript_CityEnter
	.byte 0

PalletTown_EventScript_CityEnter::
	setflag FLAG_VISITED_PALLET_TOWN
	end

PalletTown_EventScript_Woman::
	msgbox PalletTown_Text_Teacher, MSGBOX_NPC
	end
PalletTown_EventScript_Fatman::
	msgbox PalletTown_Text_Fisher, MSGBOX_NPC
	end
PalletTown_EventScript_TownSign::
	msgbox PalletTown_Text_Sign, MSGBOX_SIGN
	end	
PalletTown_EventScript_RedsHouseSign::
	msgbox PalletTown_Text_RedsHouseSign, MSGBOX_SIGN
	end
PalletTown_EventScript_BluesHouseSign::
	msgbox PalletTown_Text_BluesHouseSign, MSGBOX_SIGN
	end	
PalletTown_EventScript_OaksLabSign::
	msgbox PalletTown_Text_OaksLabSign, MSGBOX_SIGN
	end	

PalletTown_Text_Teacher:
	.string "나도\n"
	.string "포켓몬을 키우고 있어!\l"
	.string "지금은 보디가드 대용이지!$"

PalletTown_Text_Fisher:
	.string "과학의 힘이란 대단해-!\p"
	.string "이제는 메일을 주고받듯\n"
	.string "시간을 넘어서\l"
	.string "포켓몬을 교환할 수 있대!$"

PalletTown_Text_Sign:
	.string "이곳은 태초마을\n"
	.string "태초는 새하얀 근원의 색$"

PalletTown_Text_RedsHouseSign:
	.string "RED'S HOUSE$"

PalletTown_Text_OaksLabSign:
	.string "여기는 오박사의\n"
	.string "포켓몬 연구소$"

PalletTown_Text_BluesHouseSign:
	.string "BLUE'S HOUSE$"
