GoldenrodCity_DepartmentStore_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore1_EventScript_Receptionist::
	lock
	faceplayer
	msgbox GoldenrodDeptStor1_Text_Receptionist, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_EventScript_Directory::
	lock
	msgbox GoldenrodDeptStore1_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodDeptStor1_Text_Receptionist:
	.string "어서오세요!\n"
	.string "금빛시티 백화점입니다.$"

GoldenrodDeptStore1_Text_Gentleman:
	.string "금빛시티 백화점에는\n"
	.string "여러 가지 물건이 진열되어 있지.\p"
	.string "하지만 말야 이 마을의\n"
	.string "게임코너 경품이 아니면\l"
	.string "손에 넣을 수 없는 것도 있단다.$"

GoldenrodDeptStore1_Text_PokefanF:
	.string "자 오늘도\n"
	.string "많이 쇼핑해야지!$"

GoldenrodDeptStore1_Text_BugCatcher:
	.string "엄마는 쇼핑을 아주 잘하셔\p"
	.string "조금 싼 가격으로\n"
	.string "도구를 사오신다고$"

GoldenrodDeptStore1_Text_Directory:
	.string "1층: 서비스 카운터\n"
	.string "현재 있는 층\p"
	.string "2층: 트레이너즈 마켓\p"
	.string "3층: 배틀 컬렉션\p"
	.string "4층: 메디신 박스\p"
	.string "5층: 기술머신 코너\p"
	.string "6층: 휴식의 장\p"
	.string "옥상: 전망대$"
