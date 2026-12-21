SaffronCity_CopyCatsHouse_1F_hns_MapScripts::
	.byte 0

SaffronCity_CopyCatsHouse_1F_EventScript_Mom::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_CopyCatsHouse_1F_EventScript_MomAfter
	msgbox CopycatsHouse1F_Text_PokefanF, MSGBOX_NPC
	end

SaffronCity_CopyCatsHouse_1F_EventScript_MomAfter::
	msgbox CopycatsHouse1F_Text_PokefanF_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_CopyCatsHouse_1F_EventScript_Dad::
	msgbox CopycatsHouse1F_Text_PokefanM, MSGBOX_NPC
	end

SaffronCity_CopyCatsHouse_1F_EventScript_Blissey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BLISSEY, CRY_MODE_NORMAL
	msgbox CopycatsHouse1F_Text_Blissey, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CopycatsHouse1F_Text_PokefanM:
	.string "...곤란하게도 딸이\n"
	.string "사람 흉내를 좋아해!\p"
	.string "자주 사람을 놀려서\n"
	.string "근처에서 흉내내기 아가씨\l"
	.string "라고 불리지!$"

CopycatsHouse1F_Text_PokefanF:
	.string "우리 딸은 제멋대로라서…\p"
	.string "친구도 몇 명 없답니다.$"

CopycatsHouse1F_Text_PokefanF_ReturnedPart:
	.string "3년 전 남자아이에게 받은\n"
	.string "삐삐인형을 잃어버리고부터\p"
	.string "저 아이는 점점 흉내내기에\n"
	.string "열중하게 되어서...$"

CopycatsHouse1F_Text_Blissey:
	.string "해피너스: 해피!$"
