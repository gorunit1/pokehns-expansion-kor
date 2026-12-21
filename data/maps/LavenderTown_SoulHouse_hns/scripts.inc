LavenderTown_SoulHouse_hns_MapScripts::
	.byte 0

LavenderTownSoulHouse_EventScript_MrFuji::
	msgbox MrFuji_Text_Main, MSGBOX_NPC
	end
LavenderTownSoulHouse_EventScript_Lass::
	msgbox SoulHouse_Text_Lass, MSGBOX_NPC
	end
LavenderTownSoulHouse_EventScript_Teacher::
	msgbox SoulHouse_Text_Teacher, MSGBOX_NPC
	end
LavenderTownSoulHouse_EventScript_Granny::
	msgbox SoulHouse_Text_Granny, MSGBOX_NPC
	end

MrFuji_Text_Main:
	.string "등나무노인: 어이 잘 왔구먼.\p"
	.string "흠흠... 자네는 포켓몬을\n"
	.string "소중하게 키우고 있는 듯하구먼.\p"
	.string "여기는 포켓몬을 사랑하는 사람이\n"
	.string "모이는 장소\p"
	.string "어떤가 자네도 기도해 주겠는가\n"
	.string "포켓몬들이\l"
	.string "틀림없이 기뻐할 것이네.$"

SoulHouse_Text_Teacher:
	.string "포켓몬의 묘지는\n"
	.string "이것만이 아닌 것 같아\p"
	.string "등나무노인만 들어갈 수 있는\n"
	.string "방이 많이 있다고 하던데$"

SoulHouse_Text_Lass:
	.string "엄마랑 같이\n"
	.string "포켓몬을 추모하러 왔어...$"

SoulHouse_Text_Granny:
	.string "긴 시간\n"
	.string "함께 지냈던 포켓몬은\l"
	.string "이미 포켓몬이 아닐세!\p"
	.string "내 손자 같은 것이지...$"
