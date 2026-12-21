AzaleaTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_Pokecenter_OnTransition
	.byte 0

AzaleaTown_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_AZALEA_TOWN_HNS
	end

AzaleaPokeCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_PokefanF::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_Gentleman:
	.string "포켓몬에게 비전기술을\n"
	.string "가르쳐 보았나?\p"
	.string "그런 기술은 포켓몬이\n"
	.string "기절해 있어도 사용할 수 있지.$"

AzaleaPokecenter_Text_UnusedPCExplanation:
	.string "This BILL guy created the system\n"
	.string "for storing POKéMON in a PC.\p"
	.string "BILL's PC can store up to 30\n"
	.string "POKéMON per BOX.$"

AzaleaPokecenter_Text_FishingGuru:
	.string "이수재가 만든\n"
	.string "포켓몬 보관 시스템은\p"
	.string "하나의 박스에 포켓몬을\n"
	.string "30마리까지 맡길 수 있어!$"

AzaleaPokecenter_Text_PokefanF:
	.string "너 나무열매라고 아니?\p"
	.string "나무열매를 잘라서\n"
	.string "내용물을 꺼내\l"
	.string "특수한 장치를 넣는단다.\p"
	.string "그러면 포켓몬을\n"
	.string "잡을 수 있게 돼!\p"
	.string "몬스터볼이 팔리기 전까지\n"
	.string "모두 나무열매를 써서\l"
	.string "포켓몬을 잡았었어.$"
