CeladonCity_DepartmentStore_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept1_EventScript_Receptionsit::
    msgbox CeladonDeptStore_Text_1FReceptionist, MSGBOX_NPC
    end

CeladonDept1_EventScript_Gent::
    msgbox CeladonDeptStore_Text_1FGentleman, MSGBOX_NPC
    end

CeladonDept1_EventScript_Teacher::
    msgbox CeladonDeptStore_Text_1FTeacher, MSGBOX_NPC
    end

CeladonDept1_EventScript_Directory::
    msgbox CeladonDeptStore_Text_1FDirectory, MSGBOX_SIGN
    end

CeladonDeptStore_Text_1FReceptionist:
	.string "어서 오세요!\n"
	.string "무지개백화점에 잘 오셨습니다!\p"
	.string "각 플로어 안내는\n"
	.string "벽의 보드를 봐 주십시오!$"

CeladonDeptStore_Text_1FGentleman:
	.string "자매점\n"
	.string "금빛백화점에 맞추어\l"
	.string "이 백화점도\l"
	.string "새로 단장한 듯하구나.$"

CeladonDeptStore_Text_1FTeacher:
	.string "처음 왔지만...\n"
	.string "아주 커서\l"
	.string "헤맬 것 같아!$"

CeladonDeptStore_Text_1FDirectory:
	.string "1층: 서비스 카운터\n"
	.string "2층: 트레이너숍\l"
	.string "3층: 기술머신숍\l"
	.string "4층: 와이즈맨 기프트\l"
	.string "5층: 드럭스토어\l"
	.string "6층: 휴식의 장$"
