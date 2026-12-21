GoldenrodCity_DepartmentStore_6F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore6_EventScript_Whitney::
	lock
	faceplayer
	msgbox GoldenrodDeptStore6_Text_Whitney, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_DEPTSTORE_WHITNEY
	removeobject LOCALID_STORE_WHITNEY
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_DOJO_WHITNEY
	release
	end

GoldenrodDeptStore6_Text_Whitney:
	.string "{PLAYER}{K_AYA}!\n"
	.string "여기서 만나니 반갑네!\p"
	.string "내 밀탱크에게 줄 걸\n"
	.string "고르고 있었어.\p"
	.string "다시 승부하고 싶으면\n"
	.string "격투 도장으로 와!$"

GoldenrodCity_DepartmentStore_6F_EventScript_Jose::
	lock
	faceplayer
	goto_if_set FLAG_GOLDENROD_NPC_TRADE_COMPLETED, GoldenrodCity_DepartmentStore_6F_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_MACHOP, GoldenrodCity_DepartmentStore_6F_Text_YouWillTradeWontYou, GoldenrodCity_DepartmentStore_6F_EventScript_DeclineTrade, GoldenrodCity_DepartmentStore_6F_EventScript_NotRequestedMon, GoldenrodCity_DepartmentStore_6F_Text_MonYouTakeCare
	setflag FLAG_GOLDENROD_NPC_TRADE_COMPLETED
	release
	end

GoldenrodCity_DepartmentStore_6F_EventScript_DeclineTrade::
	msgbox GoldenrodCity_DepartmentStore_6F_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_DepartmentStore_6F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox GoldenrodCity_DepartmentStore_6F_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_DepartmentStore_6F_EventScript_TradeCompleted::
	msgbox GoldenrodCity_DepartmentStore_6F_Text_After, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_DepartmentStore_6F_Text_YouWillTradeWontYou:
	.string "나 포켓몬 모으고 있어.\n"
	.string "너 {STR_VAR_1} 가지고 있어?\p"
	.string "내 {STR_VAR_2}{K_WAGWA}\n"
	.string "교환할래?$"

GoldenrodCity_DepartmentStore_6F_Text_MonYouTakeCare:
	.string "야호! {STR_VAR_1}{K_EULREUL} 받았다!\p"
	.string "알통몬 잘 가!$"

GoldenrodCity_DepartmentStore_6F_Text_ThisIsntAMon:
	.string "아니 그거\n"
	.string "{STR_VAR_1}{K_IGA} 아니잖아.$"

GoldenrodCity_DepartmentStore_6F_Text_YouWontTradeMe:
	.string "바꿔주지 않는 거야?\n"
	.string "쳇 실망했어...$"

GoldenrodCity_DepartmentStore_6F_Text_After:
	.string "야아!\n"
	.string "나랑 바꾼 알통몬\l"
	.string "잘 지내?$"


GoldenrodDeptStore6_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FLass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore6_EventScript_Nerd::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore6_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FLass:
	.string "럭키채널을 듣고 있니?\p"
	.string "당첨되고 싶다면\n"
	.string "되도록 많은 사람과\l"
	.string "포켓몬을 교환해서\l"
	.string "여러 ID를 모으는 게 좋대.\p"
	.string "하지만 예전처럼\n"
	.string "쉽게 교환할 수는 없지.$"

GoldenrodDeptStore_Text_6FSuperNerd:
	.string "지쳤을 때는 자동판매기의\n"
	.string "음료수가 제일!\l"
	.string "포켓몬도 음료수를 아주 좋아하지.$"

GoldenrodDeptStore_Text_6FDirectory:
	.string "쇼핑하다 지치면\p"
	.string "6층: 휴식의 장$"
