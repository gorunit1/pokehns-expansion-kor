MahoganyTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MahoganyTown_PokemonCenter_OnTransition
	.byte 0

MahoganyTown_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_MAHOGANY_TOWN_HNS
	end

MahoganyTown_PokemonCenter_EventScript_Hiker::
	msgbox MahoganyTown_PokemonCenter_Text_PokefanM, MSGBOX_NPC
	end
	
MahoganyTown_PokemonCenter_EventScript_Boy::
	msgbox MahoganyTown_PokemonCenter_Text_Youngster, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_EventScript_Girl::
	msgbox MahoganyTown_PokemonCenter_Text_CooltrainerF, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_Text_PokefanM:
	.string "뭐야 뭐야\n"
	.string "로켓단 부활한 거냐?\p"
	.string "분노의 호수에서\n"
	.string "검은 복장을 한 녀석을 봤는데.$"

MahoganyTown_PokemonCenter_Text_Youngster:
	.string "나는 진화캔슬을 사용해서\n"
	.string "먼저 기술을 배우게 한 다음에\l"
	.string "포켓몬을 키우고 있어$"

MahoganyTown_PokemonCenter_Text_CooltrainerF:
	.string "포켓몬은 진화하면\n"
	.string "강하게 되지만\l"
	.string "기술을 배우는 건 느려져.$"
