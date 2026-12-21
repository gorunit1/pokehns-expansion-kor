Route9_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route9_PokemonCenter_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route9_PokemonCenter_OnTransition::
	setflag FLAG_VISITED_ROUTE10
	setrespawn HEAL_LOCATION_ROUTE10_HNS
	end

Route9_PokemonCenter_EventScript_Engineer1::
	msgbox Route9_PokemonCenter_Text_Engineer1, MSGBOX_NPC
	end

Route9_PokemonCenter_EventScript_Engineer2::
	msgbox Route9_PokemonCenter_Text_Engineer2, MSGBOX_NPC
	end

Route9_PokemonCenter_Text_Engineer1:
	.string "우리 기술자들은 가끔\n"
	.string "여기서 쉬곤 하지.\p"
	.string "소장님을 피해서\n"
	.string "오는 경우도 있지만.\p"
	.string "그 양반 정말 못 말리겠어.$"

Route9_PokemonCenter_Text_Engineer2:
	.string "발전소는 아주 외진 곳에 있어서\n"
	.string "출근하려면 한참을 가야 해.$"
