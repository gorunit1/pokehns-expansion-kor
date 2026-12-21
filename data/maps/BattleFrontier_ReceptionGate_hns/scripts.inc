BattleFrontier_ReceptionGate_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame_hns
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition_hns
	.byte 0

BattleFrontier_ReceptionGate_OnTransition_hns:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame_hns:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering_hns
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering_hns::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_FRONTIER_RECEPTION_GREETER
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter_hns
	waitmovement 0
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene_hns
	end

BattleFrontier_ReceptionGate_EventScript_ScottScene_hns::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier_hns, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass_hns, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass_hns
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass_hns, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier_hns, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_PLAYER
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott_hns
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott_hns
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott_hns
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter_hns
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit_hns
	waitmovement 0
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter_hns:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott_hns:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown_hns:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter_hns:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit_hns:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott_hns:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott_hns:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter_hns::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier_hns, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide_hns::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2_hns
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower_hns
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome_hns
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace_hns
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena_hns
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory_hns
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike_hns
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid_hns
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall_hns
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner_hns
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide_hns
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall_hns::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner_hns::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide_hns::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide_hns::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat_hns
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode_hns
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50_hns
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel_hns
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry_hns
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems_hns
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide_hns
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide_hns
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode_hns::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_Level50_hns::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel_hns::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry_hns::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems_hns::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide_hns::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide_hns::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout_hns::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1_hns
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols_hns
	case 1, BattleFrontier_ReceptionGate_EventScript_RecordBattle_hns
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePoints_hns
	case 3, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide_hns
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide_hns
	end

BattleFrontier_ReceptionGate_EventScript_Symbols_hns::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_RecordBattle_hns::
	msgbox BattleFrontier_ReceptionGate_Text_RecordedBattleInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints_hns::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo_hns, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout_hns
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide_hns::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier_hns, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay_hns:
	.string "첫 방문이시군요!\n"
	.string "이쪽으로 와주세요!$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier_hns:
	.string "포켓몬 배틀의 최전선!\n"
	.string "배틀프런티어에 어서 오세요!$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass_hns:
	.string "첫 방문이신 손님께\n"
	.string "배틀프런티어 안에서\l"
	.string "이용 가능한 프런티어패스를\l"
	.string "발행해 드립니다!\p"
	.string "부디 받아주세요!$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass_hns:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "프런티어패스를 받았다!$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass_hns:
	.string "{PLAYER}{K_EUNNEUN} 트레이너카드를\n"
	.string "프런티어패스에 넣었다!$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier_hns:
	.string "그럼 배틀프런티어를\n"
	.string "마음껏 즐겨 주십시오!$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame_hns:
	.string "???: 여어 와줬구나.\n"
	.string "{PLAYER}{K_AYA}!$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay_hns:
	.string "접수원: 앗 금작화님!\n"
	.string "안녕하십니까!$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere_hns:
	.string "금작화: 여기서 만나니\n"
	.string "정말로 반갑구나!\p"
	.string "천천히 구석구석\n"
	.string "둘러보았으면 좋겠어.\p"
	.string "물론 배틀의 진수도\n"
	.string "마음껏 경험해 보렴.\p"
	.string "나도 이곳에 지내고 있으니\n"
	.string "시간이 나면 찾아오너라.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities_hns:
	.string "이쪽에서는 배틀프런티어에 있는\n"
	.string "여러 시설의\l"
	.string "안내를 하고 있습니다!$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2_hns:
	.string "어느 쪽에 대해\n"
	.string "알고 싶은가요?$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo_hns:
	.string "배틀프런티어의 상징이라고도\n"
	.string "할 수 있는 거대한 탑입니다.\p"
	.string "이쪽의 건물에서는 싱글\n"
	.string "더블 멀티 통신멀티\l"
	.string "4개의 배틀룸에서 배틀을\l"
	.string "즐길 수 있습니다!$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo_hns:
	.string "배틀돔은 알 모양을\n"
	.string "한 커다란 건물입니다.\p"
	.string "이쪽에서는 배틀토너먼트라고 하는\n"
	.string "이벤트가 개최되고 있습니다.\p"
	.string "또한 배틀토너먼트에는\n"
	.string "싱글배틀용 더블배틀용\l"
	.string "2개의 코스가 있습니다!$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo_hns:
	.string "배틀팰리스는 배틀프런티어의\n"
	.string "우측 하단에 있는 붉은 건물입니다.\p"
	.string "이쪽의 건물에서는\n"
	.string "싱글 더블 2개의\l"
	.string "배틀홀 도전이 가능합니다.$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo_hns:
	.string "배틀아레나는 배틀프런티어의\n"
	.string "중앙에서 오른쪽에 위치한\l"
	.string "도장과 닮은 건물입니다.\p"
	.string "이쪽에서는 연승팀배틀이라고 하는\n"
	.string "이벤트가 개최되고 있습니다!$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo_hns:
	.string "배틀팩토리는 이곳을 나가서 가장\n"
	.string "가까이에 있는 커다란 빌딩입니다.\p"
	.string "이쪽에서는 배틀트레이드라고 하는\n"
	.string "이벤트가 개최되고 있습니다.\p"
	.string "또한 배틀트레이드에는\n"
	.string "싱글배틀용 더블배틀용\l"
	.string "2개의 코스가 준비되어 있습니다!$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo_hns:
	.string "배틀튜브는 배틀프런티어의\n"
	.string "중앙에서 왼쪽에 위치한\l"
	.string "포켓몬 모양의 건물입니다.\p"
	.string "이쪽에서는 배틀게임이라고 하는\n"
	.string "이벤트가 개최되고 있습니다!$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo_hns:
	.string "배틀피라미드는 거대한\n"
	.string "피라미드 모양의 건물입니다.\p"
	.string "이쪽에서는 배틀어드벤처라고 하는\n"
	.string "이벤트가 개최되고 있습니다!$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo_hns:
	.string "랭킹홀은\n"
	.string "배틀타워 근처에 있습니다.\p"
	.string "이쪽에서는 배틀프런티어에서\n"
	.string "배틀한 트레이너의\l"
	.string "가장 뛰어난 기록을\l"
	.string "볼 수 있습니다.$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo_hns:
	.string "포인트 교환 코너는\n"
	.string "배틀타워 가까이에 있습니다.\p"
	.string "배틀프런티어에서 모으신\n"
	.string "배틀포인트를 호화로운 경품과\l"
	.string "교환하실 수 있습니다.$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules_hns:
	.string "이쪽에서는 배틀프런티어에 있는\n"
	.string "모든 시설에서 공통된\l"
	.string "도전을 위해 기본적인\l"
	.string "규칙을 설명합니다!$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat_hns:
	.string "어느 쪽에 대해\n"
	.string "알고 싶은가요?$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo_hns:
	.string "배틀프런티어에 있는\n"
	.string "모든 시설의 도전은\l"
	.string "크게 레벨 50의 코스와\l"
	.string "오픈 레벨의 코스로 나눠집니다.$"

BattleFrontier_ReceptionGate_Text_Level50Info_hns:
	.string "레벨50 코스에는\n"
	.string "레벨100 이하의 포켓몬으로\l"
	.string "도전할 수 있습니다.\p"
	.string "다만 상대 트레이너의 포켓몬은\n"
	.string "레벨50이므로 주의해 주십시오.\p"
	.string "이 코스는 배틀프런티어에서\n"
	.string "배틀의 기본이 되는 코스입니다.\p"
	.string "처음에는 이 코스에\n"
	.string "도전해 보시는 것을 추천합니다.$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo_hns:
	.string "오픈 레벨의 코스에는\n"
	.string "도전에 참가하는 포켓몬의\l"
	.string "레벨 제한이 없습니다.\p"
	.string "당신의 포켓몬의 레벨에 맞춰\n"
	.string "대전하는 트레이너의 포켓몬의\l"
	.string "레벨이 바뀝니다.\p"
	.string "다만 레벨 60보다 낮은 레벨의\n"
	.string "포켓몬을 데리고 있는 트레이너가\l"
	.string "등장하는 일은 없습니다.$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo_hns:
	.string "알을 제외한 대부분의 포켓몬이\n"
	.string "각 시설에 도전할 수 있습니다.\p"
	.string "일부 포켓몬의 참가 제한은\n"
	.string "설정에 따라 달라집니다.\p"
	.string "도전에 필요한 포켓몬의 수는\n"
	.string "시설에 따라 다릅니다.\p"
	.string "다만 어느 시설에서도\n"
	.string "같은 종류의 포켓몬을\l"
	.string "2마리 이상 참가시킬 수 없습니다.$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo_hns:
	.string "배틀프런티어의 시설에\n"
	.string "포켓몬을 참가시킬 때\p"
	.string "각각의 포켓몬은\n"
	.string "같은 도구를 지닐 수 없습니다.\p"
	.string "참가시킬 포켓몬이\n"
	.string "모두 다른 도구를\l"
	.string "지니도록 해주십시오.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass_hns:
	.string "이쪽에서는 프런티어패스의\n"
	.string "설명을 하고 있습니다!$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1_hns:
	.string "어느 쪽에 대해\n"
	.string "알고 싶은가요?$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo_hns:
	.string "배틀프런티어의 7개의 시설에서\n"
	.string "강함을 인정받은 트레이너가\l"
	.string "각각의 시설의 심볼을\l"
	.string "받는 경우가 있습니다.\p"
	.string "심볼을 받기 위해서는\n"
	.string "계속 트레이너를 이겨나가거나\l"
	.string "계속 제패하거나...\p"
	.string "꽤나 힘든 조건이지만\n"
	.string "부디 힘내주세요!$"

BattleFrontier_ReceptionGate_Text_RecordedBattleInfo_hns:
	.string "당신의 대전을 하나만\n"
	.string "패스에 기록할 수 있습니다.\p"
	.string "친구와의 대전이나\n"
	.string "배틀튜브 배틀피라미드 이외의\l"
	.string "배틀프런티어에서의\l"
	.string "대전을 기록할 수 있습니다.\p"
	.string "대전이 끝났을 때\n"
	.string "기록 여부를 결정합니다.$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo_hns:
	.string "배틀포인트는 배틀프런티어에서\n"
	.string "뛰어난 실력으로 싸운\l"
	.string "트레이너에게 주어지는 상입니다.\p"
	.string "포인트 교환 코너에서\n"
	.string "배틀포인트를 경품과\l"
	.string "교환하실 수 있습니다.$"

