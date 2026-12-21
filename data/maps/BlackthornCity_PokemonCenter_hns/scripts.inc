BlackthornCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BlackthornCity_PokemonCenter_OnTransition
	.byte 0

BlackthornCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_BLACKTHORN_CITY_HNS
	end

BlackthornCity_PokemonCenter_EventScript_Gent::
	msgbox BlackthornCity_PokemonCenter1FGentlemanText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter_EventScript_Twin::
	msgbox BlackthornCity_PokemonCenter1FTwinText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FGentlemanText:
	.string "멀리 떨어진 석영고원의\n"
	.string "저편에 있다는 포켓몬리그에는\p"
	.string "전국에서 실력이 있는\n"
	.string "트레이너가 모여든다고 한다.$"

BlackthornCity_PokemonCenter1FTwinText:
	.string "어떻게든 배우게 하고 싶은 \n"
	.string "기술이 있어서\l"
	.string "깜빡아저씨한테 부탁해서\l"
	.string "비전기술을 잊어버리게 했어!$"
