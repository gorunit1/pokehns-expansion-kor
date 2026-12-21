BlackthornCity_House2_hns_MapScripts::
	.byte 0

BlackthornCity_House2_EventScript_Emy::
	lock
	faceplayer
	goto_if_set FLAG_BLACKTHORN_NPC_TRADE_COMPLETED, BlackthornCity_House2_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_MR_MIME, BlackthornCity_House2_Text_YouWillTradeWontYou, BlackthornCity_House2_EventScript_DeclineTrade, BlackthornCity_House2_EventScript_NotRequestedMon, BlackthornCity_House2_Text_MonYouTakeCare
	setflag FLAG_BLACKTHORN_NPC_TRADE_COMPLETED
	release
	end

BlackthornCity_House2_EventScript_DeclineTrade::
	msgbox BlackthornCity_House2_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

BlackthornCity_House2_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox BlackthornCity_House2_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

BlackthornCity_House2_EventScript_TradeCompleted::
	msgbox BlackthornCity_House2_Text_After, MSGBOX_DEFAULT
	release
	end

BlackthornCity_House2_Text_YouWillTradeWontYou:
	.string "나 포켓몬 모으고 있어.\n"
	.string "너 {STR_VAR_1} 가지고 있어?\p"
	.string "내 {STR_VAR_2}{K_WAGWA}\n"
	.string "교환할래?$"

BlackthornCity_House2_Text_MonYouTakeCare:
	.string "야호! {STR_VAR_1}{K_EULREUL} 받았다!\p"
	.string "마임맨 잘 가!$"

BlackthornCity_House2_Text_ThisIsntAMon:
	.string "아니 그거\n"
	.string "{STR_VAR_1}{K_IGA} 아니잖아.$"

BlackthornCity_House2_Text_YouWontTradeMe:
	.string "바꿔주지 않는 거야?\n"
	.string "쳇 실망했어...$"

BlackthornCity_House2_Text_After:
	.string "야아!\n"
	.string "나랑 바꾼 마임맨\l"
	.string "잘 지내?$"
