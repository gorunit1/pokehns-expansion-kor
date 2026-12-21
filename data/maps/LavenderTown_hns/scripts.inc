LavenderTown_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_EventScript_CityEnter
	.byte 0

LavenderTown_EventScript_CityEnter::
	setflag FLAG_VISITED_LAVENDER_TOWN
	end

LavenderTown_EventScript_PokefanM::
	msgbox LavenderTown_Text_PokefanM, MSGBOX_NPC
	end

LavenderTown_EventScript_Teacher::
	msgbox LavenderTown_Text_Teacher, MSGBOX_NPC
	end

LavenderTown_EventScript_Gramps::
	msgbox LavenderTown_Text_Gramps, MSGBOX_NPC
	end

LavenderTown_EventScript_Youngster::
	msgbox LavenderTown_Text_Youngster, MSGBOX_NPC
	end

LavenderTown_EventScript_TownSign::
	msgbox LavenderTown_Text_Sign, MSGBOX_SIGN
	end

LavenderTown_EventScript_RadioTowerSign::
	msgbox LavenderTown_Text_KantoRadioStationSign, MSGBOX_SIGN
	end

LavenderTown_EventScript_VolunteerSign::
	msgbox LavenderTown_Text_VolunteerPokemonHouseSign, MSGBOX_SIGN
	end

LavenderTown_EventScript_SoulHouseSign::
	msgbox LavenderTown_Text_SoulHouseSign, MSGBOX_SIGN
	end

LavenderTown_Text_PokefanM:
	.string "큰 건물이지?\n"
	.string "관동의 라디오타워야!$"

LavenderTown_Text_Teacher:
	.string "관동에서도 재밌는\n"
	.string "라디오방송을 하고 있어.$"

LavenderTown_Text_Gramps:
	.string "여러 마을의 사람들이\n"
	.string "포켓몬을 추모하러 왔다네$"

LavenderTown_Text_Youngster:
	.string "잠든 포켓몬을 깨우는 데는\n"
	.string "포켓몬피리가 제일!\l"
	.string "트레이너의 상식이지!$"

LavenderTown_Text_Sign:
	.string "여기는 보라타운\n"
	.string "고귀함이 스며 있는 마을$"

LavenderTown_Text_KantoRadioStationSign:
	.string "여기는 관동 라디오타워\n"
	.string "방송 중!$"

LavenderTown_Text_VolunteerPokemonHouseSign:
	.string "여기는 사랑의 봉사활동\n"
	.string "포켓몬하우스$"

LavenderTown_Text_SoulHouseSign:
	.string "여기는 영혼의 집\n"
	.string "포켓몬은 여기에 잠든다$"
