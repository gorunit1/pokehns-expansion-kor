LavenderTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_PokemonCenter_OnTransition
	.byte 0

LavenderTown_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_LAVENDER_TOWN_HNS
	end

LavenderTown_PokemonCenter_EventScript_Gent::
	msgbox LavenderTown_PokemonCenter1F_Text_Gentleman, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_EventScript_Teacher::
	msgbox LavenderTown_PokemonCenter1F_Text_Teacher, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_EventScript_Youngster::
	goto_if_set FLAG_RETURNED_MACHINE_PART, LavenderTown_PokemonCenter_EventScript_YoungsterReturnedMachinePart
	msgbox LavenderTown_PokemonCenter1F_Text_Youngster, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_EventScript_YoungsterReturnedMachinePart::
	msgbox LavenderTown_PokemonCenter1F_Text_Youngster_ReturnedMachinePart, MSGBOX_NPC
	end

LavenderTown_PokemonCenter1F_Text_Gentleman:
	.string "보라타운의 북쪽에 있는\n"
	.string "돌산터널을 지나면\l"
	.string "발전소가 있단다.$"

LavenderTown_PokemonCenter1F_Text_Teacher:
	.string "포켓몬피리의 음색을\n"
	.string "방송하는 채널이 있단다.\p"
	.string "응? 아 그걸 들으려면\n"
	.string "라디오를 업그레이드해야 해.\p"
	.string "이 마을의 라디오방송국에서\n"
	.string "해주지 않을까?$"

LavenderTown_PokemonCenter1F_Text_Youngster:
	.string "발전소가 움직이지 않으면\n"
	.string "리니어 기차가 움직일 수 없게 되고\p"
	.string "라디오 방송도\n"
	.string "할 수 없게 된대$"

LavenderTown_PokemonCenter1F_Text_Youngster_ReturnedMachinePart:
	.string "발전소가 고쳐져서\n"
	.string "라디오 방송을 할 수 있다고\l"
	.string "국장님이 기뻐하셨어$"
