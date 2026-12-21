VermilionCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_PokemonCenter_OnTransition
	.byte 0

VermilionCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_VERMILION_CITY_HNS
	end

VermilionPokeCenter_EventScript_FishingGuru::
	goto_if_set FLAG_HIDE_VERMILION_SNORLAX, VermilionPokeCenter_EventScript_FishingGuru2
	msgbox VermilionCity_PokemonCenter1F_Text_FishingGuru, MSGBOX_NPC
	end

VermilionPokeCenter_EventScript_FishingGuru2::
	msgbox VermilionCity_PokemonCenter1F_Text_FishingGuru_FoughtSnorlax, MSGBOX_NPC
	end

VermilionPokeCenter_EventScript_Sailor::
	msgbox VermilionCity_PokemonCenter1F_Text_Sailor, MSGBOX_NPC
	end

VermilionPokeCenter_EventScript_Bugcatcher::
	msgbox VermilionCity_PokemonCenter1F_Text_BugCatcher, MSGBOX_NPC
	end

VermilionCity_PokemonCenter1F_Text_FishingGuru:
	.string "길 가운데에\n"
	.string "졸음포켓몬이 잠들어 있었어!\p"
	.string "좋은 찬스니까\n"
	.string "잡으려고 했는데\l"
	.string "어떻게 깨우면 되는지\l"
	.string "몰랐거든...$"

VermilionCity_PokemonCenter1F_Text_FishingGuru_FoughtSnorlax:
	.string "디그다의굴 앞에서\n"
	.string "졸음포켓몬이 잠들어 있었는데\l"
	.string "언제부턴지 없어졌어!$"

VermilionCity_PokemonCenter1F_Text_Sailor:
	.string "트레이너와 대전하는 것도\n"
	.string "고속선의 진정한 묘미야!$"

VermilionCity_PokemonCenter1F_Text_BugCatcher:
	.string "엥? 본 적이 없는\n"
	.string "체육관배지를 가지고 있네.\p"
	.string "아 그렇구나.\n"
	.string "성도에 살고 있는 사람이었구나!$"
