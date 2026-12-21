BattleFrontier_Lounge5_MapScripts::
	.byte 0

BattleFrontier_Lounge5_EventScript_NatureGirl::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge5_Text_NatureGirlGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	chooseboxmon
	waitstate
	lock
	faceplayer
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	special IsSelectedMonEgg
	goto_if_eq VAR_RESULT, TRUE, BattleFrontier_Lounge5_EventScript_NatureGirlEgg
	special ShowNatureGirlMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlEgg::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlEgg, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlNoneShown, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_BlackBelt::
	msgbox BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_LittleBoy::
	msgbox BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot, MSGBOX_NPC
	end

BattleFrontier_Lounge5_Text_NatureGirlGreeting::
	.string "Ehehe!\n"
	.string "I can tell what POKéMON are thinking!\p"
	.string "Please!\n"
	.string "Can I see your POKéMON?$"

BattleFrontier_Lounge5_Text_NatureGirlNoneShown::
	.string "Boo!\n"
	.string "Cheapie!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow::
	.string "흠흠...\p"
	.string "이 애 싸우는 게 좋대!\n"
	.string "엄청 아파도\l"
	.string "싸울 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow::
	.string "흠흠...\p"
	.string "이 애 싸우는 게 좋대!\n"
	.string "하지만 꽤 다치면\l"
	.string "자기를 지킬 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow::
	.string "흠흠...\p"
	.string "이 애 싸우는 게 좋대!\n"
	.string "하지만 꽤 다치면\l"
	.string "치사하게 할 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow::
	.string "흠흠...\p"
	.string "이 애 자기를 지킬 거래!\n"
	.string "하지만 꽤 다치면\l"
	.string "되갚아 줄 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow::
	.string "흠흠...\p"
	.string "이 애 자기를 지킬 거래!\n"
	.string "엄청 아파도\l"
	.string "자기를 지킬 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow::
	.string "흠흠...\p"
	.string "이 애 자기를 지킬 거래!\n"
	.string "하지만 꽤 다치면\l"
	.string "치사하게 할 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow::
	.string "흠흠...\p"
	.string "이 애 치사한 게 좋대!\n"
	.string "하지만 꽤 다치면\l"
	.string "되갚아 줄 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow::
	.string "흠흠...\p"
	.string "이 애 치사한 게 좋대!\n"
	.string "하지만 꽤 다치면\l"
	.string "자기를 지킬 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow::
	.string "흠흠...\p"
	.string "이 애 치사한 게 좋대!\n"
	.string "엄청 아파도\l"
	.string "치사하게 할 거래!$"

BattleFrontier_Lounge5_Text_NatureGirlEgg::
	.string "That's silly! An EGG is asleep!\n"
	.string "I can't talk to it!$"

BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon::
	.string "How charming!\n"
	.string "That little lady claims she can\l"
	.string "understand POKéMON!$"

BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound::
	.string "I have this feeling that the little girl\n"
	.string "is saying something profound.$"

BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot::
	.string "I know something!\p"
	.string "That little girl plays at the red house\n"
	.string "a lot!$"

