BattleFrontier_Lounge6_hns_MapScripts::
	.byte 0

BattleFrontier_Lounge6_EventScript_Trader_hns::
	lock
	faceplayer
	goto_if_set FLAG_BATTLE_FRONTIER_TRADE_DONE, BattleFrontier_Lounge6_EventScript_TradeCompleted_hns
	ingame_trade INGAME_TRADE_MEOWTH, BattleFrontier_Lounge6_Text_WouldYouLikeToTrade_hns, BattleFrontier_Lounge6_EventScript_DeclineTrade_hns, BattleFrontier_Lounge6_EventScript_NotRequestedMon_hns, BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt_hns
	setflag FLAG_BATTLE_FRONTIER_TRADE_DONE
	release
	end

BattleFrontier_Lounge6_EventScript_DeclineTrade_hns::
	msgbox BattleFrontier_Lounge6_Text_WellThatsFineToo_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_NotRequestedMon_hns::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_TradeCompleted_hns::
	msgbox BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_Text_WouldYouLikeToTrade_hns:
	.string "나의 이 포켓몬\n"
	.string "{STR_VAR_2}{K_I}라는데 알고 있나요?\l"
	.string "꽤 귀엽고 느낌도 좋아요-\p"
	.string "이 애라면 저\n"
	.string "자신 있게 교환할 수 있어요!\p"
	.string "어때요?\n"
	.string "저의 이 {STR_VAR_2}{K_WAGWA}\l"
	.string "{STR_VAR_1}{K_EULREUL} 교환하실래요?$"

BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt_hns:
	.string "어머 귀여워라!\n"
	.string "고마워요!\l"
	.string "잘 보살펴 줄게요!\p"
	.string "아! 제 나옹도\n"
	.string "잘 부탁드려요!$"

BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon_hns:
	.string "앗 죄송해요!\n"
	.string "저 {STR_VAR_1}{K_IGA} 아니면\l"
	.string "교환할 생각이 없어서-$"

BattleFrontier_Lounge6_Text_WellThatsFineToo_hns:
	.string "아 안 되는 거군요!\n"
	.string "딱히 상관은 없지만\l"
	.string "다음에 또 와주세요-$"

BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined_hns:
	.string "우후후!\n"
	.string "에나비가 생각했던 것보다 더\l"
	.string "귀여워서 정말로 기뻐요-$"
