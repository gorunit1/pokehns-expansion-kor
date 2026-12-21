CeruleanCity_House3_hns_MapScripts::
	.byte 0

CeruleanCity_House3_EventScript_Granny::
	msgbox CeruleanHouse_Text_Granny, MSGBOX_NPC
	end
CeruleanCity_House3_EventScript_Gramps::
	msgbox CeruleanHouse_Text_Gramps, MSGBOX_NPC
	end

CeruleanCity_House3_EventScript_Kangaskhan::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KANGASKHAN, CRY_MODE_NORMAL
	msgbox CeruleanHouse_Text_Kangaskhan, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_House3_EventScript_Zubat::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZUBAT, CRY_MODE_NORMAL
	msgbox CeruleanHouse_Text_Zubat, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanHouse_Text_Granny:
	.string "우리 집 양반은\p"
	.string "여러 사람과 교환한\n"
	.string "포켓몬들과 지낼 수 있어서\l"
	.string "매우 행복한 듯했구먼...$"

CeruleanHouse_Text_Gramps:
	.string "아-\n"
	.string "나는 행복하다네...$"

CeruleanHouse_Text_Kangaskhan:
	.string "캥카: 캥카 캥카!$"

CeruleanHouse_Text_Zubat:
	.string "주뱃: 주뱃 주뱃-!$"

