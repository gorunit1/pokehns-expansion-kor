SSAqua_RoomSSW_hns_MapScripts::
	.byte 0

SSAqua_RoomSSW_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE_HNS, SSAqua_RoomSSW_Text_FirebreatherLyleSeen, SSAqua_RoomSSW_Text_FirebreatherLyleBeaten
	msgbox SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_EventScript_Ken::
	trainerbattle_single TRAINER_KEN_HNS, SSAqua_RoomSSW_Text_BugCatcherKenSeen, SSAqua_RoomSSW_Text_BugCatcherKenBeaten
	msgbox SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_Text_FirebreatherLyleSeen:
	.string "관동에 가서\n"
	.string "불꽃의 퍼포먼스를\l"
	.string "펼칠 거야!$"

SSAqua_RoomSSW_Text_FirebreatherLyleBeaten:
	.string "아른 아른...\n"
	.string "불꽃이 작아...$"

SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle:
	.string "역시 바다 위에서는\n"
	.string "불꽃이 약하구나...\p"
	.string "상관없어?\n"
	.string "그래?$"

SSAqua_RoomSSW_Text_BugCatcherKenSeen:
	.string "할머니 댁에 가서\n"
	.string "곤충채집할 거야!$"

SSAqua_RoomSSW_Text_BugCatcherKenBeaten:
	.string "우하-!\n"
	.string "강하구나- 너!$"

SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle:
	.string "성도의 나무에는\n"
	.string "많은 포켓몬이 있단다!$"
