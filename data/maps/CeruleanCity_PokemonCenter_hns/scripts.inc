CeruleanCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_OnTransition
	.byte 0

CeruleanCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY_HNS
	end

CeruleanCity_PokemonCenter_EventScript_Nerd::
	msgbox CeruleanCity_PokemonCenter1F_Text_SuperNerd, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_EventScript_Guy::
	msgbox CeruleanCity_PokemonCenter1F_Text_GymGuide, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter1F_Text_SuperNerd:
	.string "역시 대전할 때는\n"
	.string "비록 약하다고 해도\l"
	.string "갓 잡은 포켓몬보다\l"
	.string "계속 키워온 포켓몬을\l"
	.string "쓰고 싶지!$"

CeruleanCity_PokemonCenter1F_Text_GymGuide:
	.string "리니어 기차는 시속 550km!\n"
	.string "관동과 성도를\l"
	.string "순식간에 왕복해!\p"
	.string "이것으로 성도에도\n"
	.string "가기 쉬워졌어!$"
