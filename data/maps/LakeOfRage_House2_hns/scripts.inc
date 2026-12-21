LakeOfRage_House2_hns_MapScripts::
	.byte 0

LakeOfRage_House2_EventScript_Fisher::
	lock
	faceplayer
	goto_if_ge VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_House2_EventScript_FisherAfterRockets
	goto_if_eq VAR_LAKE_OF_RAGE_FISHERMAN, 0, LakeOfRage_House2_EventScript_FisherFirstMeeting
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_DEFAULT
	closemessage
	release
	end	

LakeOfRage_House2_EventScript_FisherFirstMeeting::
	msgbox LakeOfRage_House2_Text_LakeHistory, MSGBOX_DEFAULT
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_DEFAULT
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 1
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherAfterRockets::
	goto_if_eq VAR_LAKE_OF_RAGE_FISHERMAN, 2, LakeOfRage_House2_EventScript_FisherAnotherMagikarp
	msgbox LakeOfRage_House2_Text_WorldsLargest, MSGBOX_DEFAULT
	msgbox LakeOfRage_House2_Text_ForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNo
	getpartysize
	goto_if_eq VAR_RESULT, 1, LakeOfRage_House2_EventScript_LastMon
	special ChoosePartyMon
	lock
	showmoneybox 0, 0
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LakeOfRage_House2_EventScript_FisherNoMoneyBox
	removegenericmon SPECIES_MAGIKARP
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNotMagikarp
	goto_if_eq VAR_RESULT, MON_SATISFACTORY, LakeOfRage_House2_EventScript_FisherSatisfied
	goto_if_eq VAR_RESULT, MON_UNSATISFACTORY, LakeOfRage_House2_EventScript_FisherSmallMagikarp

LakeOfRage_House2_EventScript_FisherNo::
	msgbox LakeOfRage_House2_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherNoMoneyBox::
	msgbox LakeOfRage_House2_Text_Refused, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherNotMagikarp::
	msgbox LakeOfRage_House2_Text_NotMagikarp, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherSmallMagikarp::
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 2
	msgbox LakeOfRage_House2_Text_TooShort, MSGBOX_DEFAULT
	addmoney 2000
	updatemoneybox
	playse SE_SHOP
	waitse
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherAnotherMagikarp::
	msgbox LakeOfRage_House2_Text_ForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNo
	getpartysize
	goto_if_eq VAR_RESULT, 1, LakeOfRage_House2_EventScript_LastMon
	special ChoosePartyMon
	lock
	showmoneybox 0, 0
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LakeOfRage_House2_EventScript_FisherNoMoneyBox
	removegenericmon SPECIES_MAGIKARP
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNotMagikarp
	goto_if_eq VAR_RESULT, MON_SATISFACTORY, LakeOfRage_House2_EventScript_FisherSatisfied
	goto_if_eq VAR_RESULT, MON_UNSATISFACTORY, LakeOfRage_House2_EventScript_FisherSmallMagikarp

LakeOfRage_House2_EventScript_LastMon::
	msgbox LakeOfRage_House2_Text_LastMon, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherSatisfied::
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 2
	msgbox LakeOfRage_House2_Text_BigPayout, MSGBOX_DEFAULT
	addmoney 100000
	updatemoneybox
	playse SE_SHOP
	waitse
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_Text_LakeHistory:
	.string "이 분노의 호수는\n"
	.string "갸라도스가 날뛰고 나서 생긴 구덩이에\l"
	.string "빗물이 고여 생겼다고 한다.\p"
	.string "할아버지의 할아버지 그리고 \n"
	.string "그 전 할아버지의 말씀이었지만\p"
	.string "전에는 생기 넘치는\n"
	.string "잉어킹이 낚이던\l"
	.string "호수였는데...\p"
	.string "도대체 어떻게 된 걸까?$"

LakeOfRage_House2_Text_MenInBlack:
	.string "호수가 이상하게 된 것은\n"
	.string "검은 옷의 남자들이\l"
	.string "어슬렁거리기 시작하고부터다.$"

LakeOfRage_House2_Text_LastMon:
	.string "네 마지막 포켓몬까지\n"
	.string "받을 수는 없지!$"

LakeOfRage_House2_Text_WorldsLargest:
	.string "야아 분노의 호수에\n"
	.string "예전처럼 생기가 넘치는\l"
	.string "잉어킹이 낚이게 되었구나.\p"
	.string "이걸로 세계 제일의\n"
	.string "커다란 잉어킹을 갖는\l"
	.string "꿈을 이룰 수 있을 듯하다.\p"
	.string "잉어킹을 주면 한 마리마다\n"
	.string "2000원을 주마.\p"
	.string "아주 커다란 잉어킹이라면\n"
	.string "100000원을 주겠어!$"

LakeOfRage_House2_Text_ForMe:
	.string "그래서…\n"
	.string "나에게 줄 잉어킹이 있느냐?$"

LakeOfRage_House2_Text_HaveMagikarp:
    .string "Ah, you have a MAGIKARP! Let's\n"
    .string "see how big that baby is.$"

LakeOfRage_House2_Text_BigPayout:
	.string "우와! 이 녀석은 대단하구나!\p"
	.string "너에게 경의를 표하마!\p"
	.string "수고해 준 답례로\n"
	.string "이걸 받아주렴.$"

LakeOfRage_House2_Text_Bonus:
    .string "The record is the important thing.\p"
    .string "Think of that as a bonus!$"

LakeOfRage_House2_Text_TooShort:
	.string "이 녀석은 대단해! 라고\n"
	.string "말하고 싶지만\l"
	.string "전에 낚은 것이 더 컸었단다.\p"
	.string "그래도 그냥 보낼 수는 없지.$"

LakeOfRage_House2_Text_NotMagikarp:
	.string "뭐시야!\n"
	.string "그건 잉어킹이 아니라고.$"

LakeOfRage_House2_Text_Refused:
	.string "그런가...\n"
	.string "보여줄 만한 녀석을 낚지 못했구나\l"
	.string "뭐 다음에는 굉장한 걸 보여주렴.$"
