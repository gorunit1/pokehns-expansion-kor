BlackthornCity_House1_hns_MapScripts::
	.byte 0

BlackthornCity_House1EventScript_Granny::
	msgbox BlackthornCity_House1_Text_Granny, MSGBOX_NPC
	end

BlackthornCity_House1EventScript_Dratini::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	msgbox BlackthornCity_House1_Text_Dratini, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BlackthornCity_House1_Text_Granny:
	.string "이 검은먹시티에는\n"
	.string "드래곤을 자유자재로 다루는\l"
	.string "일족이 살고 있단다.\p"
	.string "그래서인지 이 마을에는\n"
	.string "드래곤에 얽힌 전설이\l"
	.string "많이 남아 있단다.$"

BlackthornCity_House1_Text_Dratini:
	.string "미뇽: 뇽-$"
