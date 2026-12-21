CeladonCity_DepartmentStore_3F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept3_EventScript_Youngster::
	msgbox CeladonDeptStore3F_Text_Youngster, MSGBOX_NPC
	end
CeladonDept3_EventScript_Gbakid1::
	msgbox CeladonDeptStore3F_Text_GameboyKid1, MSGBOX_NPC
	end
CeladonDept3_EventScript_Gbakid2::
	msgbox CeladonDeptStore3F_Text_GameboyKid2, MSGBOX_NPC
	end
CeladonDept3_EventScript_SuperNerd::
	msgbox CeladonDeptStore3F_Text_SuperNerd, MSGBOX_NPC
	end
CeladonDept3_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonDept3_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
CeladonDept3_Pokemart:
	.2byte ITEM_TM_SAFEGUARD
	.2byte ITEM_TM_CAPTIVATE
	.2byte ITEM_TM_STEALTH_ROCK
	.2byte ITEM_TM_BRINE
	.2byte ITEM_TM_AVALANCHE
	.2byte ITEM_TM_DARK_PULSE
	.2byte ITEM_TM_GYRO_BALL
	.2byte ITEM_TM_DREAM_EATER
	.2byte ITEM_TM_GIGA_IMPACT
	.2byte ITEM_TM_ENDURE
	pokemartlistend

CeladonDept3_EventScript_Directory::
	msgbox CeladonDeptStore3F_Text_Directory, MSGBOX_SIGN
	end

CeladonDeptStore3F_Text_Youngster:
	.string "어느 포켓몬에게\n"
	.string "기술머신을 쓸까...\l"
	.string "우- 망설여져-$"

CeladonDeptStore3F_Text_GameboyKid1:
	.string "얼라리!\n"
	.string "업그레이드를 지니게 한 채로\l"
	.string "교환해 버렸어!$"

CeladonDeptStore3F_Text_GameboyKid2:
	.string "신난다-!\n"
	.string "드디어 폴리곤을 받을 수 있어!\p"
	.string "나 슬롯머신이 서투니까\n"
	.string "동전이 모이지 않았어...\p"
	.string "...아?\p"
	.string "전송된 폴리곤이\n"
	.string "다른 포켓몬으로!?$"

CeladonDeptStore3F_Text_SuperNerd:
	.string "기술머신숍에서는\n"
	.string "희귀-한 것을 팔고 있어.$"

CeladonDeptStore3F_Text_Directory:
	.string "3층: 기술머신 숍\p"
	.string "당신의 포켓몬을 강하게 만들자!$"

