VioletCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VioletCity_Pokecenter_OnTransition
	.byte 0

VioletCity_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_VIOLET_CITY_HNS
	end

VioletCity_PokemonCenter_EventScript_Aide::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TOGEPI_EGG, VioletCity_PokemonCenter_EventScript_Aide_Received
	specialvar VAR_0x8004, GetMaxPartySize @ tx_randomizer_and_challenges
	goto_if_eq VAR_0x8004, 1, VioletCity_PokemonCenter_EventScript_Aide_Offer @ party limit of 1: the Egg goes to the PC
	getpartysize
	goto_if_eq VAR_RESULT, VAR_0x8004, VioletCity_PokemonCenter_EventScript_AideNoRoom
VioletCity_PokemonCenter_EventScript_Aide_Offer::
	msgbox VioletCity_PokeCenter_Text_ElmsAideFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_PokemonCenter_EventScript_Aide_Refuse
	goto_if_eq VAR_RESULT, YES, VioletCity_PokemonCenter_EventScript_Aide_Accepted
	release
	end


VioletCity_PokemonCenter_EventScript_Aide_FullParty::
	msgbox VioletCity_PokeCenter_Text_ElmsAideFullParty, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_AideNoRoom::
	msgbox VioletCity_PokeCenter_Text_ElmsAideNoRoom, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Refuse::
	msgbox VioletCity_PokeCenter_Text_ElmsAideRefuse, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VioletCity_PokemonCenter_EventScript_Aide_Refuse
	goto_if_eq VAR_RESULT, YES, VioletCity_PokemonCenter_EventScript_Aide_Accepted
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_Accepted::
	specialvar VAR_0x8004, GetMaxPartySize @ tx_randomizer_and_challenges
	goto_if_eq VAR_0x8004, 1, VioletCity_PokemonCenter_EventScript_Aide_GiveEgg @ party limit of 1: the Egg goes to the PC
	getpartysize
	goto_if_eq VAR_RESULT, VAR_0x8004, VioletCity_PokemonCenter_EventScript_Aide_FullParty
VioletCity_PokemonCenter_EventScript_Aide_GiveEgg::
	playfanfare MUS_OBTAIN_ITEM
	message LavaridgeTown_Text_ReceivedTheEgg
	waitfanfare
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveEgg, MSGBOX_DEFAULT
	closemessage
	giveegg SPECIES_TOGEPI
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Common_EventScript_NoMoreRoomForPokemon @ party limit of 1 and every BOX full
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, VioletCity_PokemonCenter_EventScript_Aide_EggSentToPC
	setflag FLAG_RECEIVED_TOGEPI_EGG
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveItem, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE_SMALL
	setflag FLAG_HIDE_VIOLET_CITY_AIDE
	setvar VAR_VIOLET_CITY_KIMONO_GIRL, 1
	clearflag FLAG_HIDE_VIOLET_CITY_KIMONO_GIRL
	clearflag FLAG_HIDE_NEWBARKTOWN_LAB_AIDE
	release
	end

VioletCity_PokemonCenter_EventScript_Aide_EggSentToPC::
	msgbox VioletCity_PokeCenter_Text_ElmsAideEggToPC, MSGBOX_DEFAULT
	closemessage
	return

VioletCity_PokemonCenter_EventScript_Aide_Received::
	msgbox VioletCity_PokeCenter_Text_ElmsAideGiveEgg, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EVentScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_GameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_EventScript_Man::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokemonCenter_Text_BookshelfWoman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_BooksAreGreat, MSGBOX_DEFAULT
	closemessage
	release
	end


VioletCity_PokeCenter_Text_ElmsAideFavor:
	.string "{PLAYER}님 오랜만입니다.\n"
	.string "공박사님께 부탁을 받아서\l"
	.string "당신을 기다리고 있었답니다.\p"
	.string "사실은...\p"
	.string "이 포켓몬알을\n"
	.string "키워줬으면 합니다!$"

VioletCity_PokeCenter_Text_ElmsAideNoRoom:
	.string "{PLAYER}님 오랜만입니다.\n"
	.string "공박사님께 부탁을 받아서\l"
	.string "당신을 찾고 있었답니다.\p"
	.string "사실은...\p"
	.string "이 포켓몬알을\n"
	.string "키워줬으면 합니다!\p"
	.string "아 이런... 먼저 포켓몬을\n"
	.string "지닐 공간을 비워야겠군요.$"

VioletCity_PokeCenter_Text_ElmsAideGiveEgg:
	.string "알 속에서 포켓몬이 자라야\n"
	.string "부화한다는 걸 알아냈답니다.\p"
	.string "또 건강한 포켓몬과\n"
	.string "함께 있어야 부화한다고 해요.\p"
	.string "{PLAYER}님만 믿겠습니다.$"

VioletCity_PokeCenter_Text_ElmsAideGiveItem:
	.string "아 그리고 부화하면\n"
	.string "이것이 도움이 될 거예요.$"

VioletCity_PokeCenter_Text_ElmsAideFullParty:
	.string "아 이런. 포켓몬을 더 이상\n"
	.string "지닐 수 없군요.\p"
	.string "알을 지닐 공간을 비울 때까지\n"
	.string "여기서 기다리겠습니다.$"

VioletCity_PokeCenter_Text_ElmsAideEggToPC:
	.string "아 포켓몬을 더 이상\n"
	.string "지닐 수 없군요.\p"
	.string "걱정 마세요. 알은\n"
	.string "이수재의 PC로 보내두었습니다.$"

VioletCity_PokeCenter_Text_ElmsAideRefuse:
	.string "하 하지만... 공박사님께서\n"
	.string "당신에게 부탁하셨는데...$"

VioletCity_PokeCenter_Text_BooksAreGreat:
	.string "포켓몬이 회복하는 동안\n"
	.string "좋은 책을 읽는 걸 좋아해.$"

VioletCity_PokeCenter_Text_MobileAdapter:
	.string "I just battled a friend in\n"
	.string "CIANWOOD over a link.\p"
	.string "If you connect a MOBILE ADAPTER,\n"
	.string "you can link with a friend far\l"
	.string "away.$"

VioletCity_PokeCenter_Text_GameboyKid:
	.string "이수재라는 사람이\n"
	.string "PC에 포켓몬을 맡기는\l"
	.string "시스템을 만들었대!$"

VioletCity_PokeCenter_Text_Gentleman:
	.string "3년쯤 전의 일이었지.\p"
	.string "로켓단이 포켓몬을 이용해\n"
	.string "나쁜 짓을 하고 있었단다.\p"
	.string "하지만 정의는 이기는 법!\n"
	.string "어린 소년이 해산시켰지.$"

VioletCity_PokeCenter_Text_Youngster:
	.string "포켓몬은 영리해.\n"
	.string "인정하지 않는 트레이너의\l"
	.string "말은 듣지 않거든.\p"
	.string "알맞은 체육관 배지가 없으면\n"
	.string "자기 마음대로 행동하지.$"
