SaffronCity_PokemonCenter_hns_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_PokemonCenter_OnTransition
	.byte 0

SaffronCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_SAFFRON_CITY_HNS
	end

SaffronCity_PokemonCenter_EventScript_Teacher::
	msgbox SaffronCity_PokemonCenter1F_Text_Teacher, MSGBOX_NPC	
	end

SaffronCity_PokemonCenter_EventScript_Fisher::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_PokemonCenter_EventScript_FisherReturnedMachinePart
	msgbox SaffronCity_PokemonCenter1F_Text_Fisher, MSGBOX_NPC	
	end
SaffronCity_PokemonCenter_EventScript_FisherReturnedMachinePart::
	msgbox SaffronCity_PokemonCenter1F_Text_Fisher_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_PokemonCenter_EventScript_Youngster::
	msgbox SaffronCity_PokemonCenter1F_Text_Youngster, MSGBOX_NPC
	end

SaffronCity_PokemonCenter1F_Text_Teacher:
	.string "성도의 포켓몬센터는\n"
	.string "어때?\p"
	.string "...흐-음 관동과\n"
	.string "별로 다르지 않네.\p"
	.string "그럼 안심하고\n"
	.string "성도에 갈 수 있겠어!$"

SaffronCity_PokemonCenter1F_Text_Fisher:
	.string "아까 돌산터널을\n"
	.string "지나왔는데\l"
	.string "어쩐지 발전소 쪽이\l"
	.string "소란스러웠던 것 같아...$"

SaffronCity_PokemonCenter1F_Text_Fisher_ReturnedPart:
	.string "블루시티에는 이상한 동굴이 있어.\p"
	.string "프로 등산가로서 탐험해야겠지만\n"
	.string "그곳은 나조차도 무섭다니까.$"

SaffronCity_PokemonCenter1F_Text_Youngster:
	.string "실프주식회사 본사와\n"
	.string "리니어 기차역\p"
	.string "이 두 곳이\n"
	.string "노랑시티의 명소란다!$"
