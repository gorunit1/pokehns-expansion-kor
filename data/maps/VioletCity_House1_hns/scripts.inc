VioletCity_House1_hns_MapScripts::
	.byte 0

VioletCity_House1_EventScript_Kyle::
	lock
	faceplayer
	msgbox VioletCity_House1_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House1_EventScript_Rudy::
	lock
	faceplayer
	goto_if_set FLAG_VIOLET_NPC_TRADE_COMPLETED, VioletCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_ONIX, VioletCity_House1_Text_YouWillTradeWontYou, VioletCity_House1_EventScript_DeclineTrade, VioletCity_House1_EventScript_NotRequestedMon, VioletCity_House1_Text_MonYouTakeCare
	setflag FLAG_VIOLET_NPC_TRADE_COMPLETED
	release
	end

VioletCity_House1_EventScript_DeclineTrade::
	msgbox VioletCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

VioletCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox VioletCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

VioletCity_House1_EventScript_TradeCompleted::
	msgbox VioletCity_House1_Text_After, MSGBOX_DEFAULT
	release
	end

VioletCity_House1_Text_YouWillTradeWontYou:
	.string "나 포켓몬 모으고 있어.\n"
	.string "너 {STR_VAR_1} 가지고 있어?\p"
	.string "내 {STR_VAR_2}{K_WAGWA}\n"
	.string "교환할래?$"

VioletCity_House1_Text_MonYouTakeCare:
	.string "야호! {STR_VAR_1}{K_EULREUL} 받았다!\p"
	.string "롱스톤 잘 가!$"

VioletCity_House1_Text_ThisIsntAMon:
	.string "아니 그거\n"
	.string "{STR_VAR_1}{K_IGA} 아니잖아.$"

VioletCity_House1_Text_YouWontTradeMe:
	.string "바꿔주지 않을 거니?\n"
	.string "쳇 실망이다...$"

VioletCity_House1_Text_After:
	.string "야아!\n"
	.string "나랑 바꾼 롱스톤\l"
	.string "잘 지내?$"

VioletCity_House1_Text_PokefanM:
	.string "다른 사람과 교환한 포켓몬은\n"
	.string "성장 속도가 빠르다!\p"
	.string "...하지만 체육관 배지가 없으면\n"
	.string "말을 듣지 않게 된단다.$"
