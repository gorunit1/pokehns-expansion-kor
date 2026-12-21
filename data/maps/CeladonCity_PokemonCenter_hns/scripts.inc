CeladonCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_PokemonCenter_OnTransition
	.byte 0

CeladonCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_CELADON_CITY_HNS
	end

CeladonCity_PokemonCenter_EventScript_CooltrainerF::
	msgbox CeladonCity_PokemonCenter1F_Text_CooltrainerF, MSGBOX_NPC
	end

CeladonCity_PokemonCenter_EventScript_Pharmacist::
	msgbox CeladonCity_PokemonCenter1F_Text_Pharmacist, MSGBOX_NPC
	end

CeladonCity_PokemonCenter_EventScript_Eusine::
	msgbox Celadon_Text_Eusine1, MSGBOX_NPC
	end

CeladonCity_PokemonCenter1F_Text_CooltrainerF:
	.string "민화님은\n"
	.string "풀포켓몬을 써!\p"
	.string "깔보면\n"
	.string "큰코다칠 거야-!$"

CeladonCity_PokemonCenter1F_Text_Pharmacist:
	.string "게임코너의 지하에는\n"
	.string "로켓단의 아지트가...\p"
	.string "앗참!\n"
	.string "이것은 오래전\l"
	.string "3년 전의 이야기란다!$"

Celadon_Text_Eusine1:
	.string "수호: 안녕!\p"
	.string "고향에 들르러 돌아왔어.\p"
	.string "정말 오랜만이야.$"

Celadon_Text_EusineLeaves:
	.string "{PLAYER}, have you heard?\p"
	.string "There have been fresh rumors of a\n"
	.string "rainbow-colored POKéMON\n"
	.string "appearing at TIN TOWER.\p"
	.string "I've just had my party healed,\n"
	.string "so now I'm headed to ECRUTEAK.\p"
	.string "I'll be seeing you, {PLAYER}!$"

Celadon_Text_NoBeasts:
	.string "Oh, by the way, {PLAYER}.\p"
	.string "Have you caught the legendary\n"
	.string "POKéMON RAIKOU and ENTEI?\p"
	.string "<……><……><……>\p"
	.string "Okay…\p"
	.string "If you catch even one, I hope\n"
	.string "that you'll inform me.\p"
	.string "I'm counting on you, {PLAYER}!$"
