OlivineCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OlivineCity_PokemonCenter_OnTransition
	.byte 0

OlivineCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_OLIVINE_CITY_HNS
	end

OlivineCity_EventScript_Fisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PokecenterFisher, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Teacher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PokecenterTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PokecenterFisher:
	.string "옆에 있는 담청식당의\n"
	.string "뱃사람은 정말 인심이 좋아.\p"
	.string "내 포켓몬에게 괴력을 가르쳐줬지.\p"
	.string "이제 큰 바위도\n"
	.string "가뿐하게 밀어낼 수 있어.$"

OlivineCity_Text_PokecenterTeacher:
	.string "바다 저편 진청시티에는\n"
	.string "희귀한 포켓몬을 가지고 있다며\l"
	.string "자랑하는 사람이 있어$"
