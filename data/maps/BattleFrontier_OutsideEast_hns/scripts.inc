BattleFrontier_OutsideEast_hns_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume_hns
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition_hns
	.byte 0

BattleFrontier_OutsideEast_OnResume_hns:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo_hns
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo_hns::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition_hns:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo_hns
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo_hns::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign_hns::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign_hns, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign_hns::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign_hns, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign_hns::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign_hns, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign_hns::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign_hns, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy_hns::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1_hns::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker_hns::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac_hns::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1_hns::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook_hns::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Zigzagoon_hns::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant_hns, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy_hns::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF_hns::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF_hns::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin_hns::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2_hns::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM_hns::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo_hns::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake_hns
	waitmovement 0
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo_hns::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake_hns
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FRONTIER_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo_hns
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo_hns
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo_hns
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo_hns::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake_hns:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1_hns::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl_hns::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM_hns::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3_hns::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1_hns::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2_hns::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2_hns::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2_hns::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3_hns::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign_hns::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign_hns, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign_hns::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign_hns, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman_hns::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman_hns::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWoman_hnsSudowoodoGone_hns
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWoman_hnsSudowoodoGone_hns::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper_hns::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail_hns, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign_hns:
	.string "여기는 배틀타워!\n"
	.string "이겨나가라! 최강의 트레이너!$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign_hns:
	.string "여기는 배틀팰리스!\n"
	.string "지켜봐라! 포켓몬 배틀!$"

BattleFrontier_OutsideEast_Text_BattleArenaSign_hns:
	.string "여기는 배틀아레나!\n"
	.string "모아라! 최강 팀!$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign_hns:
	.string "여기는 배틀피라미드!\n"
	.string "나아가라! 배틀어드벤처!$"

BattleFrontier_OutsideEast_Text_RankingHallSign_hns:
	.string "배틀프런티어 랭킹홀\n"
	.string "새겨라! 최고의 기록!$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign_hns:
	.string "배틀포인트 교환 코너\n"
	.string "배틀포인트를 경품으로 바꾸자!$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial_hns:
	.string "우와-! 크다!\p"
	.string "역시 배틀타워는\n"
	.string "특별하다는 느낌이 들어.$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier_hns:
	.string "내 야망은\n"
	.string "배틀프런티어 그리고 포켓몬리그\l"
	.string "모든 것의 정점에 서는 거야!\p"
	.string "그리고 만약 그게 이뤄진다면!\p"
	.string "여 옆집의 미미씨에게\n"
	.string "친구다 되어달라고 할 거야!$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh_hns:
	.string "배틀피라미드는 너무 어려워서\n"
	.string "도저히 정상까지 갈 수가 없어!\p"
	.string "어쩔 수 없지 차라리\n"
	.string "바깥쪽을 기어서 올라갈까$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness_hns:
	.string "나는 어둠 속이 좋아...\n"
	.string "그래... 내게 어울리는 건...\l"
	.string "역시 이 배틀피라미드...\p"
	.string "있잖아... 너도 어둠 속을\n"
	.string "열심히 헤매지 않을래...?$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam_hns:
	.string "일주일 동안 자지 않고 생각한\n"
	.string "나의 최강 팀...\p"
	.string "질 것 같지가 않아!\n"
	.string "좋-아 아레나로 가자-!$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere_hns:
	.string "당신도 금작화씨가\n"
	.string "데려온 거야?\l"
	.string "그 사람 뭐하는 사람일까\p"
	.string "강한 트레이너를 보는 눈은\n"
	.string "확실하다고 하지만...\l"
	.string "스스로 배틀하는 모습은\l"
	.string "한 번도 본 적이 없단 말이지.$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy_hns:
	.string "지그야! 믿고 있어!\p"
	.string "이기면 지그가 좋아하는 간식\n"
	.string "얼-마든지 만들어 줄 테니까!$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant_hns:
	.string "지그제구리는 멍하니 있다...$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody_hns:
	.string "나 나는 참견쟁이다!\n"
	.string "거기 너! 모자가 어긋나 있다고!\l"
	.string "어이쿠 바닥에 쓰레기가 있군!\l"
	.string "이런! 곧 밥 먹을 시간이다!\p"
	.string "...... ...배틀팰리스에서\n"
	.string "승부를 그저 지켜보는 걸\l"
	.string "내가 할 수 있을까...?$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader_hns:
	.string "이래 보여도 왕년엔\n"
	.string "체육관 관장을 이긴 적이 있단다.\p"
	.string "이제 다시 왕년을 살아봐야겠어.$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles_hns:
	.string "자전거도 잘 타지만\n"
	.string "포켓몬도 자신 있어!\l"
	.string "눈 깜짝할 사이에 이겨버릴 거야!$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon_hns:
	.string "내가 아빠보다\n"
	.string "포켓몬 승부를 더 잘해!$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy_hns:
	.string "딸!\n"
	.string "힘내서 이기고 오렴!\l"
	.string "너는 엄마를 닮아서 강하니까!$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena_hns:
	.string "배틀아레나에 엄청나게\n"
	.string "예쁜 애가 있다고 들어서\l"
	.string "여기까지 힘내서 왔는데-에!\p"
	.string "땀 냄새나고 숨막히는\n"
	.string "격투가밖에 없었어!$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere_hns:
	.string "두근거리네- 이 건물에\n"
	.string "엄청 강해 보이는 포켓몬을 데리고\l"
	.string "엄청 대단해 보이지만\l"
	.string "꽤 상냥해 보이는\l"
	.string "할아버지가 들어갔어!$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid_hns:
	.string "넌 알고 있어!?\n"
	.string "배틀피라미드의 전설을!!\p"
	.string "넘치는 용기를 가진 트레이너\n"
	.string "금자탑의 정상을 향할 때\l"
	.string "사나이 중의 사나이가 나타난다.\p"
	.string "...어때? 모르겠지-!\n"
	.string "그럴 게 이거 방금 내가\l"
	.string "생각해 낸 거니까!\p"
	.string "뭐? 무슨 의미냐고?\n"
	.string "크크!! 그건 알려줄 수 없지!$"

BattleFrontier_OutsideEast_Text_GotWipedOut_hns:
	.string "젠장!\p"
	.string "지금까지 누구에게 한 번도\n"
	.string "진 적이 없는 내가\l"
	.string "손도 발도 못 쓰고\l"
	.string "게다가 재능이 없다고!?\p"
	.string "젠장! 젠장! 젠장!$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower_hns:
	.string "이 사람 배틀타워에\n"
	.string "도전하고 있을 때\l"
	.string "엄청나게 강한 트레이너하고\l"
	.string "배틀했었나 봐...\p"
	.string "당신도 배틀타워에\n"
	.string "도전할 때는 조심해...$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll_hns:
	.string "자! 배틀포인트도 모았고!\n"
	.string "또 거대한 봉제인형이라도\l"
	.string "모으러 가볼까!$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere_hns:
	.string "우하하하-앗!\n"
	.string "여기가 랭킹홀이군요-!\p"
	.string "저도 여기에 이름을 남길 만한\n"
	.string "최고의 슈퍼 챔피언이\l"
	.string "빨리 되고 싶네요!$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou_hns:
	.string "네가 옆에 있어준다면\n"
	.string "난 뭐든지 할 수 있어...$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome_hns:
	.string "아앙 역시 달링은 멋 지 다 니 까!\p"
	.string "...... ...아-!\n"
	.string "정말-! 나 이제 못 참겠어!!\p"
	.string "지금 당장 둘이서 멀티배틀룸으로\n"
	.string "돌격하자고-!!\p"
	.string "배틀살롱에 같이 선다면\n"
	.string "둘의 러브파워로\l"
	.string "이놈이든 저놈이든 한 방이야!\l"
	.string "그치- 달링!!$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers_hns:
	.string "배틀프런티어에는\n"
	.string "강한 트레이너뿐만이 아니라\l"
	.string "별난 힘을 가진 사람들도\l"
	.string "초대받은 거 같아...\p"
	.string "...금작화라고 하는 남자...\p"
	.string "실은 뭔가 큰 목적이\n"
	.string "있어서 여기를 만든 걸지도 몰라.$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle_hns:
	.string "Excuse me, young one.\n"
	.string "Have you good eyesight?\p"
	.string "There is an odd tree past here, and to\n"
	.string "my tired eyes it seems to wiggle.$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere_hns:
	.string "Excuse me, young one.\n"
	.string "Have you a good memory?\p"
	.string "I have this feeling there once was\n"
	.string "an odd tree past here.$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail_hns:
	.string "I…\n"
	.string "I saw it!\p"
	.string "There was a sticky sort of a POKéMON\n"
	.string "with a long tail up ahead!\p"
	.string "It was hiding under a boulder, and\n"
	.string "it kept staring at me!$"
