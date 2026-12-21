Gate_SaffronCity_Route7_hns_MapScripts::
	.byte 0

Gate_SaffronCity_Route7_EventScript_Guard::
	goto_if_set FLAG_RETURNED_MACHINE_PART, Gate_SaffronCity_Route7_EventScript_GuardReturnedPart
	msgbox Route7_Text_SaffronGuard_PowerPlant, MSGBOX_NPC
	end

Gate_SaffronCity_Route7_EventScript_GuardReturnedPart::
	msgbox Route7_Text_SaffronGuard_Serious, MSGBOX_NPC
	end

Route7_Text_SaffronGuard_PowerPlant:
	.string "발전소에서\n"
	.string "사고가 있었던 것 같다.\p"
	.string "발전소는 반대편\n"
	.string "보라타운 쪽에 있단다.$"

Route7_Text_SaffronGuard_Serious:
	.string "나는 성실한 경비원\n"
	.string "그건 포켓몬 도감이군!\l"
	.string "통과해도 좋다!$"
