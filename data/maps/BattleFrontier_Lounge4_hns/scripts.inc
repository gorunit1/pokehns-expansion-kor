BattleFrontier_Lounge4_hns_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman_hns::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring_hns, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook_hns::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere_hns, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man_hns::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles_hns, MSGBOX_NPC
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring_hns:
	.string "강한 트레이너와의 인터뷰\n"
	.string "오늘은 방송하려나?$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere_hns:
	.string "여기에 맛있는 레스토랑이라도\n"
	.string "차린다면 더 벌 수 있을 거 같아.$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles_hns:
	.string "휴우\p"
	.string "배틀하는 도중에\n"
	.string "잠깐 휴식 중...\p"
	.string "이라고 말해도\l"
	.string "내 머릿속은\l"
	.string "쉬지 않고 전략을 세우는 중이지!$"

