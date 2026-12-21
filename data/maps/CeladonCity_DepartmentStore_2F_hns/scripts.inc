CeladonCity_DepartmentStore_2F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept2_EventScript_Pokefan::
	msgbox CeladonDeptStore2F_Text_PokefanM, MSGBOX_NPC
	end

CeladonDept2_EventScript_Youngster::
	msgbox CeladonDeptStore2F_Text_Youngster, MSGBOX_NPC
	end

CeladonDept2_EventScript_Directory::
	msgbox CeladonDeptStore2F_Text_Directory, MSGBOX_SIGN
	end

CeladonDeptStore2F_Text_PokefanM:
	.string "이 나이에\n"
	.string "아들의 영향을 받아\l"
	.string "트레이너가 됐는데...\p"
	.string "편리한 도구가\n"
	.string "많이 있구나-$"

CeladonDeptStore2F_Text_Youngster:
	.string "아빠는 좀처럼\n"
	.string "도구의 이름과 쓰는 방법을\l"
	.string "외우지 않아-$"

CeladonDeptStore2F_Text_Directory:
	.string "트레이너 상품이 가득!\n"
	.string "2층: 트레이너숍$"

