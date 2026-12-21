FuchsiaCity_House2_hns_MapScripts::
	.byte 0

FuchsiaCity_House2_EventScript_Granddaughter::	
	goto_if_set FLAG_TEMP_1, FuchsiaCity_House2_EventScript_Granddaughter2
	msgbox FuchsiaCity_House2_Text_WardensGranddaughter1, MSGBOX_NPC
	setflag FLAG_TEMP_1
	end

FuchsiaCity_House2_EventScript_Granddaughter2::
	msgbox FuchsiaCity_House2_Text_WardensGranddaughter2, MSGBOX_NPC
	end

FuchsiaCity_House2_EventScript_Photo::
	msgbox FuchsiaCity_House2_Text_WardenPhoto, MSGBOX_NPC
	end

FuchsiaCity_House2_Text_WardensGranddaughter1:
	.string "우리 할아버지는 이곳 사파리존의\n"
	.string "원장이셨어.\p"
	.string "그런데 휴가를 내고\n"
	.string "외국으로 여행을 가겠다며\l"
	.string "혼자 떠나버리셨거든.\p"
	.string "그때 이곳 사파리존도\n"
	.string "그만두셨어!$"

FuchsiaCity_House2_Text_WardensGranddaughter2:
	.string "사파리존이 문을 닫았을 때\n"
	.string "아쉬워하는 사람이 많았어.\p"
	.string "하지만 할아버지가\n"
	.string "워낙 고집이 세셔서...$"

FuchsiaCity_House2_Text_WardenPhoto:
	.string "많은 포켓몬에 둘러싸여\n"
	.string "웃는 얼굴의 할아버지가 찍혀 있다!$"

FuchsiaCity_House2_Text_SafariZonePhoto:
	.string "It's a photo of a huge grassy plain\n"
	.string "with rare POKéMON frolicking in it.$"
