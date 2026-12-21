Melemele_House_4_hns_MapScripts::
	.byte 0


Melemele_House4_Man::
	lock
	faceplayer
	msgbox Melemele_House4_Man_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Melemele_House4_Woman::
	lock
	faceplayer
	msgbox Melemele_House4_Woman_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Melemele_House4_Man_Text_0:
	.string "알로라제도로 휴가를 왔어!\p"
	.string "알로라지방과 똑같은데\n"
	.string "관동에서는 더 가깝거든!\p"
	.string "여행 경비를 정말 많이 아꼈지!$"

Melemele_House4_Woman_Text_0:
	.string "남자친구가 알로라에\n"
	.string "간다고 했는데...\p"
	.string "난 알로라지방인 줄 알았지\n"
	.string "관동 앞바다의 작은 제도를\l"
	.string "말하는 줄은 몰랐어.$"
