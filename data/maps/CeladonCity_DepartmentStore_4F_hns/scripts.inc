CeladonCity_DepartmentStore_4F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept_EventScript_Supernerd::
	msgbox CeladonDeptStore4F_Text_SuperNerd, MSGBOX_NPC
	end
CeladonDept_EventScript_Youngster::
	msgbox CeladonDeptStore4F_Text_Youngster, MSGBOX_NPC
	end
CeladonDept_EventScript_Directory::
	msgbox CeladonDeptStore4F_Text_Directory, MSGBOX_NPC
	end

CeladonDeptStore4F_Text_SuperNerd:
	.string "여자친구에게 메일을 보내려고\n"
	.string "파도타기 메일을 사러 왔어.\p"
	.string "뭐 품절이라고?$"

CeladonDeptStore4F_Text_Youngster:
	.string "러브리 메일은\n"
	.string "이곳에서만 살 수 있지!\p"
	.string "적어도 전에는 그랬어.\n"
	.string "지금은 품절이라고 하네.$"

CeladonDeptStore4F_Text_Directory:
	.string "정성을 담은 선물\n"
	.string "4층: 와이즈맨 기프트$"
