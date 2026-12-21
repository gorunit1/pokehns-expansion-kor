CeladonCity_Apartments_1F_hns_MapScripts::
	.byte 0

CeladonCity_Apartments_1F_EventScript_Manager::
	msgbox CeladonMansion_Text_Manager, MSGBOX_NPC
	end

CeladonCity_Apartments_1F_EventScript_Sign::
	msgbox CeladonMansion_Text_ManagersSuiteSign, MSGBOX_SIGN
	end

CeladonMansion_Text_Manager:
	.string "포켓몬에 둘러싸여 있으면\n"
	.string "혼자 살아도...\l"
	.string "쓸쓸하지 않아...\p"
	.string "우리 집 나옹이는...\n"
	.string "가끔씩 돈을 주워온단다!$"

CeladonMansion_Text_ManagersSuiteSign:
	.string "무지개맨션\n"
	.string "... 관리인실$"
