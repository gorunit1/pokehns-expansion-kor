CeruleanCity_House2_hns_MapScripts::
	.byte 0

CeruleanCity_House2_EventScript_Woman::
	msgbox CeruleanPolice_Text_PokefanF, MSGBOX_NPC
	end

CeruleanCity_House2_EventScript_Man::
	msgbox CeruleanPolice_Text_FishingGuru, MSGBOX_NPC
	end

CeruleanCity_House2_EventScript_Diglett::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DIGLETT, CRY_MODE_NORMAL
	msgbox CeruleanPolice_Text_Diglett, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanPolice_Text_FishingGuru:
	.string "수상한 녀석이\n"
	.string "어슬렁거리고 있다는 이야기다!\p"
	.string "도둑이라면\n"
	.string "내가 용서하지 않-아!!$"

CeruleanPolice_Text_PokefanF:
	.string "옛날에 우리 집\n"
	.string "도둑 들었던 적이 있어.$"

CeruleanPolice_Text_Diglett:
	.string "디그다: 디그 디그다$"
