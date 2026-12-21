CeladonCity_DepartmentStore_5F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDeptStore5_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_GOT_FRUSTRATION, CeladonDeptStore5_EventScript_Receptionist_Already
	msgbox CeladonDeptStore_Text_5FReceptionistOhYourMon, MSGBOX_DEFAULT
	closemessage
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_lt VAR_RESULT, FRIENDSHIP_50_TO_99, CeladonDeptStore5_EventScript_Receptionist_GiveFrustration
	msgbox CeladonDeptStore_Text_5FReceptionistPutInSomeMoreEffort, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonDeptStore5_EventScript_Receptionist_GiveFrustration::
	giveitem ITEM_TM_FRUSTRATION
	setflag FLAG_GOT_FRUSTRATION
	msgbox CeladonDeptStore_Text_5FReceptionistItLooksEvilHowAboutThisTM, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonDeptStore5_EventScript_Receptionist_Already::
	msgbox CeladonDeptStore_Text_5FReceptionistWait, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonDeptStore_Text_5FReceptionistOhYourMon:
	.string "어서오세요!\p"
	.string "어머 네 포켓몬...$"

CeladonDeptStore_Text_5FReceptionistWait:
	.string "잠깐 그 기술머신은\n"
	.string "이미 줬잖아!$"

CeladonDeptStore_Text_5FReceptionistPutInSomeMoreEffort:
	.string "흐음...\n"
	.string "나쁘지는 않지만 좋지도 않군요...\p"
	.string "어버이 트레이너인 당신의\n"
	.string "노력이 필요하겠습니다!$"

CeladonDeptStore_Text_5FReceptionistItLooksEvilHowAboutThisTM:
	.string "어쩐지 눈빛이 나쁘구나.\n"
	.string "그런 포켓몬에게는\l"
	.string "이 기술머신 어떨까?$"

CeladonDept5_EventScript_Gent::
	msgbox CeladonDeptStore5F_Text_Gentleman, MSGBOX_NPC
	end
CeladonDept5_EventScript_Sailor::
	msgbox CeladonDeptStore5F_Text_Sailor, MSGBOX_NPC
	end
CeladonDept5_EventScript_Teacher::
	msgbox CeladonDeptStore5F_Text_Teacher, MSGBOX_NPC
	end
CeladonDept5_EventScript_Directory::
	msgbox CeladonDeptStore5F_Text_Directory, MSGBOX_SIGN
	end

CeladonDeptStore5_EventScript_Falkner::
	lock
	faceplayer
	msgbox CeladonDeptStore5_Text_Falkner, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CELADON_FALKNER
	removeobject LOCALID_CELADON_FALKNER
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_DOJO_FALKNER
	release
	end

CeladonDeptStore5_Text_Falkner:
	.string "비상: {PLAYER}.\n"
	.string "여기서 만날 줄은 몰랐어.\p"
	.string "새포켓몬에게 줄\n"
	.string "도구를 고르고 있어.\p"
	.string "다시 승부하고 싶으면\n"
	.string "노랑시티 격투도장으로 와.$"

CeladonDeptStore5F_Text_Gentleman:
	.string "포켓몬의 능력을 높이는\n"
	.string "도구를 사고 싶은데...\l"
	.string "으음... 돈이 부족해!$"

CeladonDeptStore5F_Text_Sailor:
	.string "기술 포인트의 최대치를 높이는\n"
	.string "포인트업을 가지고 싶은데\l"
	.string "가게에서는 팔지 않아.\l"
	.string "도구 어쩌구 하면서!$"

CeladonDeptStore5F_Text_Teacher:
	.string "도구를 쓰면\n"
	.string "포켓몬이 기뻐해!\l"
	.string "싫어하는 도구도 있지만...$"

CeladonDeptStore5F_Text_Directory:
	.string "5층: 약품 스토어$"
