ViridianCity_House1_hns_MapScripts::
	.byte 0

ViridianCity_House1_EventScript_Pokefan::
	msgbox ViridianCity_House1_Text_PokefanM, MSGBOX_NPC
	end

ViridianCity_House1_EventScript_Lass::
	msgbox ViridianCity_House1_Text_Lass, MSGBOX_NPC
	end


ViridianCity_House1_EventScript_Speary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
	msgbox ViridianCity_House1_Text_Speary, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ViridianCity_House1_EventScript_Rattey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
	msgbox ViridianCity_House1_Text_Rattey, MSGBOX_DEFAULT
	waitmoncry
	release
	end

ViridianCity_House1_Text_PokefanM:
	.string "포켓몬의 닉네임\n"
	.string "제대로 생각해서 지었니?\p"
	.string "좋은 닉네임을 지어두면\n"
	.string "다른 사람과 교환할 때\l"
	.string "즐거움이 플러스되지!$"

ViridianCity_House1_Text_Lass:
	.string "깨비참인 깨비꼬와\n"
	.string "꼬렛인 꼬지다!$"

ViridianCity_House1_Text_Speary:
	.string "깨비꼬: 참 참참!$"

ViridianCity_House1_Text_Rattey:
	.string "꼬지: 꼬-렛!$"

