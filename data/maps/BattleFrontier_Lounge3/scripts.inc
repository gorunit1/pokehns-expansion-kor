BattleFrontier_Lounge3_MapScripts::
	.byte 0

	.set BET_AMOUNT_5,  5
	.set BET_AMOUNT_10, 10
	.set BET_AMOUNT_15, 15

BattleFrontier_Lounge3_EventScript_Gambler::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_GAMBLER, BattleFrontier_Lounge3_EventScript_AlreadyMetGambler
	call BattleFrontier_Lounge3_EventScript_CountSilverSymbols
	goto_if_le VAR_0x8004, 2, BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols
	setflag FLAG_MET_BATTLE_FRONTIER_GAMBLER
	msgbox BattleFrontier_Lounge3_Text_YouLookToughExplainGambling, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_AskToEnterChallenge::
	special ShowFrontierGamblerLookingMessage
	waitmessage
	waitbuttonpress
	msgbox BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	msgbox BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	special ShowBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_ChooseBetAmount::
	multichoice 20, 4, MULTI_FRONTIER_GAMBLER_BET, FALSE
	copyvar VAR_FRONTIER_GAMBLER_AMOUNT_BET, VAR_RESULT
	switch VAR_RESULT
	case FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_Bet5
	case FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_Bet10
	case FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_Bet15
	case FRONTIER_GAMBLER_BET_CANCEL, BattleFrontier_Lounge3_EventScript_CancelBet
	case MULTI_B_PRESSED, BattleFrontier_Lounge3_EventScript_CancelBet
	end

BattleFrontier_Lounge3_EventScript_Bet5::
	setvar VAR_0x8008, BET_AMOUNT_5
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet10::
	setvar VAR_0x8008, BET_AMOUNT_10
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet15::
	setvar VAR_0x8008, BET_AMOUNT_15
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_TryPlaceBet::
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge3_EventScript_PlaceBet
	msgbox BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints, MSGBOX_DEFAULT
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_PlaceBet::
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_Lounge3_Text_ThanksOffYouGo, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FinishBet
	end

BattleFrontier_Lounge3_EventScript_FinishBet::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	special CloseBattlePointsWindow
	release
	end

BattleFrontier_Lounge3_EventScript_CountSilverSymbols::
	setvar VAR_0x8004, 0
	call_if_set FLAG_SYS_TOWER_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_DOME_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PALACE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_ARENA_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_FACTORY_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PIKE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PYRAMID_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	return

BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount::
	addvar VAR_0x8004, 1
	return

BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols::
	msgbox BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_AlreadyMetGambler::
	msgbox BattleFrontier_Lounge3_Text_Oh, MSGBOX_DEFAULT
	goto_if_ge VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_CheckBetResults
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_CheckBetResults::
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WON, BattleFrontier_Lounge3_EventScript_WonChallenge
	goto BattleFrontier_Lounge3_EventScript_LostChallenge
	end

BattleFrontier_Lounge3_EventScript_WonChallenge::
	msgbox BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints, MSGBOX_DEFAULT
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_RewardBet5
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_RewardBet10
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_RewardBet15
	msgbox BattleFrontier_Lounge3_Text_ObtainedBattlePoints, MSGBOX_GETPOINTS
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_LostChallenge::
	msgbox BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_RewardBet5::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_5 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_5 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet10::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_10 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_10 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet15::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_15 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_15 * 2)
	return

BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge3_EventScript_DeclineChallenge::
	msgbox BattleFrontier_Lounge3_Text_NotInterested, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge3_EventScript_CancelBet::
	special CloseBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_DeclineChallenge
	end

BattleFrontier_Lounge3_EventScript_Man::
	msgbox BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges, MSGBOX_NPC
	end

BattleFrontier_Lounge3_EventScript_Woman::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_BackedWrongTrainer, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FatMan::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_TrainerGoodButRattled, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere::
	.string "…What's that you want?\p"
	.string "Can't you see we're kind of busy here?\n"
	.string "Can't your business wait till later?$"

BattleFrontier_Lounge3_Text_YouLookToughExplainGambling::
	.string "…Huh?\n"
	.string "You look to me like a tough TRAINER.\p"
	.string "Heheh…\n"
	.string "Listen, I have this proposition.\p"
	.string "We have a little group going here,\n"
	.string "and we play a little game with what\l"
	.string "goes on in the BATTLE FRONTIER.\p"
	.string "The rules are really simple.\p"
	.string "First, we pick one of the facilities\n"
	.string "in the BATTLE FRONTIER.\p"
	.string "Then, we each pick a different TRAINER\n"
	.string "who's taking that facility's challenge,\l"
	.string "and bet with our Battle Points.\p"
	.string "The guy who bet on the TRAINER with\n"
	.string "the best record takes all the Battle\l"
	.string "Points in the pool.\p"
	.string "Sounds simple, huh?\n"
	.string "So, anyway…$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerSingle::
	.string "지금 말야\n"
	.string "배틀타워의 싱글 배틀룸에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerDouble::
	.string "지금 말야\n"
	.string "배틀타워의 더블 배틀룸에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerMulti::
	.string "지금 말야\n"
	.string "배틀타워의 멀티 배틀룸에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeSingle::
	.string "지금 말야\n"
	.string "배틀돔에서 하는\l"
	.string "싱글 배틀토너먼트에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeDouble::
	.string "지금 말야\n"
	.string "배틀돔에서 하는\l"
	.string "더블 배틀토너먼트에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactorySingle::
	.string "지금 말야\n"
	.string "배틀팩토리에서 하는\l"
	.string "배틀트레이드 싱글에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactoryDouble::
	.string "지금 말야\n"
	.string "배틀팩토리에서 하는\l"
	.string "배틀트레이드 더블에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceSingle::
	.string "지금 말야\n"
	.string "배틀팰리스에서 하는\l"
	.string "싱글 배틀홀에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceDouble::
	.string "지금 말야\n"
	.string "배틀팰리스에서 하는\l"
	.string "더블 배틀홀에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattleArena::
	.string "지금 말야\n"
	.string "배틀아레나에서 하는\l"
	.string "연승팀배틀에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattlePike::
	.string "지금 말야\n"
	.string "배틀튜브에서 하는\l"
	.string "배틀게임에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_ChallengeBattlePyramid::
	.string "지금 말야\n"
	.string "배틀피라미드에서 하는\l"
	.string "배틀어드벤처에\l"
	.string "도전할 트레이너를\l"
	.string "찾고 있었거든...\p"
	.string "느낌이 오는 트레이너가 없어서...\n"
	.string "있잖아...$"

BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe::
	.string "I'll see to it that you benefit, too.\n"
	.string "So how about it?\l"
	.string "How about entering that event for me?$"

BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints::
	.string "All right, that's perfect.\n"
	.string "So, uh… How about spotting me some\l"
	.string "of your Battle Points?\p"
	.string "Trust me, I'll show you my gratitude\n"
	.string "afterward.$"

BattleFrontier_Lounge3_Text_HowMuchCanYouSpot::
	.string "Great, great!\n"
	.string "So, how much can you spot me?$"

BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints::
	.string "Oh, no, no, no!\n"
	.string "You don't have enough Battle Points!\p"
	.string "I wish you wouldn't monkey around and\n"
	.string "waste everyone's time!$"

BattleFrontier_Lounge3_Text_ThanksOffYouGo::
	.string "Heheh! Thanks much!\n"
	.string "So, off you go!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerSingle::
	.string "그럼 빨리빨리\n"
	.string "배틀타워 싱글 배틀룸에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerDouble::
	.string "그럼 빨리빨리\n"
	.string "배틀타워 더블 배틀룸에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerMulti::
	.string "그럼 빨리빨리\n"
	.string "배틀타워 멀티 배틀룸에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeSingle::
	.string "그럼 빨리빨리 배틀돔의\n"
	.string "싱글 배틀토너먼트에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeDouble::
	.string "그럼 빨리빨리 배틀돔의\n"
	.string "더블 배틀토너먼트에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleFactorySingle::
	.string "그럼 빨리빨리 배틀팩토리의\n"
	.string "배틀트레이드 싱글에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleFactoryDouble::
	.string "그럼 빨리빨리 배틀팩토리의\n"
	.string "배틀트레이드 더블에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceSingle::
	.string "그럼 빨리빨리 배틀팰리스의\n"
	.string "싱글 배틀홀에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceDouble::
	.string "그럼 빨리빨리 배틀팰리스의\n"
	.string "더블 배틀홀에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattleArena::
	.string "그럼 빨리빨리 배틀아레나의\n"
	.string "연승팀배틀에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattlePike::
	.string "그럼 빨리빨리 배틀튜브의\n"
	.string "배틀게임에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_GetToBattlePyramid::
	.string "그럼 빨리빨리 배틀피라미드의\n"
	.string "배틀어드벤처에\p"
	.string "다녀오도록 해!\n"
	.string "져서 돌아오지 말라고!\l"
	.string "나와 너의 미래를 위해!$"

BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints::
	.string "Oh, it's you…\n"
	.string "Nice try…\p"
	.string "I hate to break it to you, but I can't\n"
	.string "return your Battle Points…\p"
	.string "I guess we'll have to let it motivate\n"
	.string "us to try harder next time!$"

BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints::
	.string "Oh, yes!\n"
	.string "Hello there, champ!\p"
	.string "I knew you could!\n"
	.string "I knew you would!\l"
	.string "We're both big winners!\p"
	.string "I'll return your Battle Points and,\n"
	.string "of course, a little extra from me!$"

BattleFrontier_Lounge3_Text_ObtainedBattlePoints::
	.string "{PLAYER} obtained\n"
	.string "{STR_VAR_1} Battle Points.$"

BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge::
	.string "If you're up for another challenge,\n"
	.string "please do think of me!$"

BattleFrontier_Lounge3_Text_NotInterested::
	.string "Not interested?! You shouldn't be\n"
	.string "so afraid to take a chance!$"

BattleFrontier_Lounge3_Text_Oh::
	.string "Oh…$"

BattleFrontier_Lounge3_Text_BackedWrongTrainer::
	.string "I backed the wrong TRAINER again!\p"
	.string "Maybe I should be battling normally\n"
	.string "like everyone else…$"

BattleFrontier_Lounge3_Text_TrainerGoodButRattled::
	.string "That TRAINER…\p"
	.string "He's good, but he gets rattled too\n"
	.string "easily to survive the BATTLE DOME…$"

BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne::
	.string "Giggle!\n"
	.string "I know a winner when I see one!$"

BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges::
	.string "Those TRAINERS…\n"
	.string "What are they doing?\l"
	.string "They should be taking challenges.$"
