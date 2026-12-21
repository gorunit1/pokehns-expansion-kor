CherrygroveCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CherryGrove_Pokecenter_OnTransition
	.byte 0

CherryGrove_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY_HNS
	end

CherryGrove_Pokecenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_Chansey::
	lock
	faceplayer
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox CherryGrove_Pokecenter_Text_Chansey, MSGBOX_DEFAULT
	delay 40
	waitmoncry
	closemessage
	end

CherryGrove_Pokecenter_Text_Fisher:
	.string "포켓몬을 몇 마리 맡겨도 \n"
	.string "공짜라서 기뻐.$"

CherryGrove_Pokecenter_Text_Gentleman:
	.string "저기에 놓여 있는 PC는\n"
	.string "포켓몬 트레이너라면 누구든지\l"
	.string "자유롭게 사용해도 좋단다!$"

CherryGrove_Pokecenter_Text_Lass:
	.string "시계만 보고 있으면\n"
	.string "시간이 안 가는 법이라지만...\p"
	.string "포켓몬센터의 시계를 보고 있으면\n"
	.string "시간이 금방 가버려!$"

CherryGrove_Pokecenter_Text_Chansey:
	.string "럭키: 럭키!!$"
