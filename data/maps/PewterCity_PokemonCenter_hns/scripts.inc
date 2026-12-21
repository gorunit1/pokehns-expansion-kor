PewterCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_PokemonCenter_OnTransition
	.byte 0

PewterCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_PEWTER_CITY_HNS
	end

PewterCity_PokemonCenter_EventScript_Teacher::
	msgbox PewterCity_PokemonCenter1F_Text_Teacher, MSGBOX_NPC
	end

PewterCity_PokemonCenter_EventScript_BugCatcher::
	msgbox PewterCity_PokemonCenter1F_Text_BugCatcher, MSGBOX_NPC
	end

PewterCity_PokemonCenter1F_Text_Teacher:
	.string "근데 근데...\n"
	.string "홍련의 체육관이 없어졌어!\l"
	.string "나 엄청- 놀랐어-!\p"
	.string "...왜-? 전화 중이야.\n"
	.string "방해하지 마!$"

PewterCity_PokemonCenter1F_Text_Jigglypuff:
	.string "JIGGLYPUFF: Puu pupuu.$"

PewterCity_PokemonCenter_EventScript_Mondo::
	lock
	faceplayer
	goto_if_set FLAG_PEWTER_NPC_TRADE_COMPLETED, PewterCity_PokemonCenter_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_HAUNTER, PewterCity_PokemonCenter_Text_WantToTrade, PewterCity_PokemonCenter_EventScript_DeclineTrade, PewterCity_PokemonCenter_EventScript_NotRequestedMon, PewterCity_PokemonCenter_Text_TakeCare
	setflag FLAG_PEWTER_NPC_TRADE_COMPLETED
	release
	end

PewterCity_PokemonCenter_EventScript_DeclineTrade::
	msgbox PewterCity_PokemonCenter_Text_DeclineTrade, MSGBOX_DEFAULT
	release
	end

PewterCity_PokemonCenter_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox PewterCity_PokemonCenter_Text_NotRequestedMon, MSGBOX_DEFAULT
	release
	end

PewterCity_PokemonCenter_EventScript_TradeCompleted::
	msgbox PewterCity_PokemonCenter_Text_TradeCompleted, MSGBOX_DEFAULT
	release
	end

PewterCity_PokemonCenter_Text_WantToTrade:
	.string "좋은 {STR_VAR_1}{K_EULREUL} 찾으려고\n"
	.string "여기저기 여행하고 있어.\p"
	.string "너의 {STR_VAR_1}{K_WAGWA}\n"
	.string "내 {STR_VAR_2}{K_EULREUL} 교환하지 않을래?$"

PewterCity_PokemonCenter_Text_TakeCare:
	.string "정말 고마워!\n"
	.string "내 고우스트를 잘 부탁해!$"

PewterCity_PokemonCenter_Text_DeclineTrade:
	.string "싫어? 아쉽네…\n"
	.string "내 고우스트를 좋아할 줄 알았는데.$"

PewterCity_PokemonCenter_Text_NotRequestedMon:
	.string "음 그건 {STR_VAR_1}{K_IGA} 아닌데.\n"
	.string "내가 찾는 포켓몬이 아니야.$"

PewterCity_PokemonCenter_Text_TradeCompleted:
	.string "고우스트는 잘 지내?\n"
	.string "정말 장난꾸러기라니까!$"

PewterCity_PokemonCenter1F_Text_BugCatcher:
	.string "푸린의 노랫소리를 들으면...\n"
	.string "대부분의 포켓몬은 졸려져\p"
	.string "잠들어 있을 때 쓰는 기술이\n"
	.string "몇 개 있지!$"
