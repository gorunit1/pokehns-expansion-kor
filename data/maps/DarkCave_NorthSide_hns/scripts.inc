DarkCave_NorthSide_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, DarkCave_NorthSide_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

DarkCave_NorthSide_OnTransition: 
	callnative SetTimeBasedEncounters
	end

DarkCave2_EventScript_Item_BlackFlute::
	finditem ITEM_BLACK_FLUTE
	end

DarkCave2_EventScript_Item_StarPiece::
	finditem ITEM_STAR_PIECE
	end

DarkCave2_EventScript_BlackGlasses::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BLACK_GLASSES, DarkCave2_EventScript_BlackGlassesGot
	msgbox DarkCave2_Text_Nerd, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_GLASSES
	setflag FLAG_GOT_BLACK_GLASSES
	closemessage
	release
	end

DarkCave2_EventScript_BlackGlassesGot::
	msgbox DarkCave2_Text_Nerd2, MSGBOX_DEFAULT
	closemessage
	release
	end

DarkCave2_Text_Nerd:
	.string "앗! 놀랐어!\p"
	.string "검은안경을 쓰고 있어서\n"
	.string "전혀 눈치채지 못했어!\p"
	.string "여기서 뭘 하는 거냐고?\p"
	.string "뭐 됐잖아\n"
	.string "너한테도 검은안경 줄 테니까\p"
	.string "신경 쓰지 마$"

DarkCave2_Text_Nerd2:
	.string "검은안경...\n"
	.string "포켓몬에게 지니게 하면 악타입\l"
	.string "기술의 공격력이 강해져$"
