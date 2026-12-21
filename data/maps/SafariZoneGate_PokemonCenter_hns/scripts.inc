SafariZoneGate_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SafariZoneGate_PokemonCenter_OnTransition
	.byte 0

SafariZoneGate_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_SAFARI_ZONE_GATE_HNS
	end

SafariZoneGate_PokemonCenter_EventScript_NPC1::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC1, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_EventScript_NPC2::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC2, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_Boy::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_SafariSong, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_NPC1:
	.string "자주 포켓센에\n"
	.string "들르는 사람은\l"
	.string "포켓몬을 소중히 대하는 사람\p"
	.string "너도 그렇게 생각하지 않니?$"

SafariZoneGate_PokemonCenter_Text_NPC2:
	.string "긴 산길을 걸어와\n"
	.string "쓰러질 것 같을 때\l"
	.string "포켓센의 지붕을 찾으면\l"
	.string "마치 천국 같지!$"

SafariZoneGate_PokemonCenter_Text_SafariSong:
	.string "사파리 사파리\n"
	.string "즐-거-워-!\p"
	.string "사파리 사파리\n"
	.string "재미있-어-!\p"
	.string "많은- 포켓몬이-\n"
	.string "우리를 기다리고 있어-!\p"
	.string "...이건 내가 만든 노래\p"
	.string "사파리존을 걸을 때\n"
	.string "노래하면서 걷고 있어-$"
