GoldenrodCity_DepartmentStore_4F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore4_EventScript_Cooltrainer::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FCooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore4_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore4_EventScript_GBAKid::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FGameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore4_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FCooltrainerM:
	.string "강한 포켓몬이 좋아서 말야\n"
	.string "타우린을 줘서\l"
	.string "공격력을 높여 뒀지!$"

GoldenrodDeptStore_Text_4FBugCatcher:
	.string "사포닌으로 포켓몬의\n"
	.string "방어력이 올라가!$"

GoldenrodDeptStore_Text_4FGameboyKid:
	.string "통신케이블로 교환해야만\n"
	.string "진화하는 포켓몬이 있다는\l"
	.string "소문을 들었어.\p"
	.string "흥...\p"
	.string "엉터리 소문이지 뭐.\p"
	.string "그런 소문이 도는 포켓몬은\n"
	.string "근육몬, 윤겔라, 고우스트와...\l"
	.string "아 맞다 데구리야.\p"
	.string "하지만 모두 레벨이 오르면\n"
	.string "진화한다고!$"

GoldenrodDeptStore4_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore4_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
GoldenrodDeptStore4_Pokemart:
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

GoldenrodDeptStore_Text_4FDirectory:
	.string "포켓몬의 능력 업!\n"
	.string "4층: 메디신 박스$"
