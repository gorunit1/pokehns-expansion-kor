BattleFrontier_BattlePyramidFloor_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattlePyramidFloor_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePyramidFloor_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattlePyramidFloor_OnTransition
	.byte 0

BattleFrontier_BattlePyramidFloor_OnFrame:
	map_script_2 VAR_TEMP_D, 1, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight
	map_script_2 VAR_TEMP_PLAYING_PYRAMID_MUSIC, 0, BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic
	map_script_2 VAR_TEMP_F, 1, BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName
	.2byte 0

BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight::
	lockall
	@ pyramid_updatelight, cant use macro because it straddles the loop
	setvar VAR_0x8004, BATTLE_PYRAMID_FUNC_UPDATE_LIGHT
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, PYRAMID_LIGHT_INCR_RADIUS
	setvar VAR_0x8007, SE_SAVE
	setvar VAR_RESULT, 0
BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop::
	special CallBattlePyramidFunction
	delay 2
	goto_if_ne VAR_RESULT, 2, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop
	setvar VAR_TEMP_D, 0
	releaseall
	end

BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName::
	special ShowMapNamePopup
	setvar VAR_TEMP_F, 0
	end

BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic::
	playbgm MUS_B_PYRAMID, FALSE
	setvar VAR_TEMP_PLAYING_PYRAMID_MUSIC, 1
	end

BattleFrontier_BattlePyramidFloor_OnResume:
	pyramid_setfloorpal
	frontier_getstatus
	switch VAR_TEMP_CHALLENGE_STATUS
	case 0, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	case CHALLENGE_STATUS_SAVING, BattleFrontier_BattlePyramid_EventScript_WarpToLobby
	case CHALLENGE_STATUS_PAUSED, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	frontier_get FRONTIER_DATA_BATTLE_OUTCOME
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_FORFEITED, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	frontier_isbattletype BATTLE_TYPE_TRAINER  @ VAR_RESULT seems to be ignored here
	setvar VAR_TEMP_D, 1
BattleFrontier_BattlePyramidFloor_EventScript_ResetParty::
	pyramid_resetparty
	end

BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST
	pyramid_set PYRAMID_DATA_TRAINER_FLAGS, 255
BattleFrontier_BattlePyramid_EventScript_WarpToLobby::
	pyramid_updatelight 0, PYRAMID_LIGHT_SET_RADIUS
	pyramid_clearhelditems
	special HealPlayerParty
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_LOBBY, 7, 13
	waitstate
	end

BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge::
	pyramid_save CHALLENGE_STATUS_SAVING
	special SavePlayerParty
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	pyramid_settrainers
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_OnTransition:
	call BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius::
	pyramid_updatelight 32, PYRAMID_LIGHT_SET_RADIUS
	return

BattlePyramid_WarpToNextFloor::
	call BattleFrontier_EventScript_IncrementWinStreak
	frontier_get FRONTIER_DATA_BATTLE_NUM  @ Floor number
	addvar VAR_RESULT, 1
	frontier_set FRONTIER_DATA_BATTLE_NUM, VAR_RESULT
	goto_if_eq VAR_RESULT, 7, BattlePyramid_WarpToTop
	pyramid_seedfloor
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_RESULT, 0
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR, 1, 1
	waitstate
	end

BattlePyramid_WarpToTop::
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP, 17, 17
	waitstate
	end

BattlePyramid_TrainerBattle::
	facilitytrainerbattle FACILITY_BATTLE_PYRAMID
	pyramid_showhint
	waitmessage
	waitbuttonpress
	closemessage
	releaseall
	end

BattlePyramid_FindItemBall::
	pyramid_setitem
	callstd STD_FIND_ITEM
	goto_if_eq VAR_0x8007, 0, BattlePyramid_FindItemBallEnd
	pyramid_hideitem
BattlePyramid_FindItemBallEnd::
	end

BattlePyramid_Retire::
	goto BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost

@ Also used by Trainer Hill
BattleFacility_TrainerBattle_PlaceholderText:
	.string "This is a sample message.$"

gText_BattlePyramidConfirmRest::
	.string "배틀피라미드의 상황을\n"
	.string "리포트에 작성하고 중단합니다.\l"
	.string "괜찮겠습니까?$"

gText_BattlePyramidConfirmRetire::
	.string "배틀피라미드의 도전을\n"
	.string "중지해도 정말 괜찮겠습니까?$"

BattlePyramid_Text_ExitHintUp1::
	.string "이 층의 출구는\n"
	.string "{UP_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintLeft1::
	.string "이 층의 출구는\n"
	.string "{LEFT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintRight1::
	.string "이 층의 출구는\n"
	.string "{RIGHT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintDown1::
	.string "이 층의 출구는\n"
	.string "{DOWN_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintUp2::
	.string "이 층의 출구는\n"
	.string "{UP_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintLeft2::
	.string "이 층의 출구는\n"
	.string "{LEFT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintRight2::
	.string "이 층의 출구는\n"
	.string "{RIGHT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintDown2::
	.string "이 층의 출구는\n"
	.string "{DOWN_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintUp3::
	.string "출구는\n"
	.string "{UP_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintLeft3::
	.string "출구는\n"
	.string "{LEFT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintRight3::
	.string "출구는\n"
	.string "{RIGHT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintDown3::
	.string "출구는\n"
	.string "{DOWN_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintUp4::
	.string "이 층의 출구는\n"
	.string "{UP_ARROW} 방향의 어딘가에 있어.$"

BattlePyramid_Text_ExitHintLeft4::
	.string "이 층의 출구는\n"
	.string "{LEFT_ARROW} 방향의 어딘가에 있어.$"

BattlePyramid_Text_ExitHintRight4::
	.string "이 층의 출구는\n"
	.string "{RIGHT_ARROW} 방향의 어딘가에 있어.$"

BattlePyramid_Text_ExitHintDown4::
	.string "이 층의 출구는\n"
	.string "{DOWN_ARROW} 방향의 어딘가에 있어.$"

BattlePyramid_Text_ExitHintUp5::
	.string "출구는\n"
	.string "{UP_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintLeft5::
	.string "출구는\n"
	.string "{LEFT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintRight5::
	.string "출구는\n"
	.string "{RIGHT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintDown5::
	.string "출구는\n"
	.string "{DOWN_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintUp6::
	.string "출구는\n"
	.string "{UP_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintLeft6::
	.string "출구는\n"
	.string "{LEFT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintRight6::
	.string "출구는\n"
	.string "{RIGHT_ARROW} 방향에 있어.$"

BattlePyramid_Text_ExitHintDown6::
	.string "출구는\n"
	.string "{DOWN_ARROW} 방향에 있어.$"

BattlePyramid_Text_EightItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 8개 남았어!$"

BattlePyramid_Text_SevenItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 7개 남았어!$"

BattlePyramid_Text_SixItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 6개 남았어!$"

BattlePyramid_Text_FiveItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 5개 남았어!$"

BattlePyramid_Text_FourItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 4개 남았어!$"

BattlePyramid_Text_ThreeItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 3개 남았어!$"

BattlePyramid_Text_TwoItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 2개 남았어!$"

BattlePyramid_Text_OneItemRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "앞으로 1개 남았어!$"

BattlePyramid_Text_ZeroItemsRemaining1::
	.string "도구를 찾고 있니?\p"
	.string "도구는\n"
	.string "이제 어디에도 없어!$"

BattlePyramid_Text_EightItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 8개 남았어.$"

BattlePyramid_Text_SevenItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 7개 남았어.$"

BattlePyramid_Text_SixItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 6개 남았어.$"

BattlePyramid_Text_FiveItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 5개 남았어.$"

BattlePyramid_Text_FourItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 4개 남았어.$"

BattlePyramid_Text_ThreeItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 3개 남았어.$"

BattlePyramid_Text_TwoItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 2개 남았어.$"

BattlePyramid_Text_OneItemRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "앞으로 1개 남았어.$"

BattlePyramid_Text_ZeroItemsRemaining2::
	.string "이긴 기념으로\n"
	.string "힌트를 알려 줄게!\p"
	.string "여기에는 도구가\n"
	.string "이제 없어.$"

BattlePyramid_Text_EightItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 8개 정도 있나 봐!$"

BattlePyramid_Text_SevenItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 7개 정도 있나 봐!$"

BattlePyramid_Text_SixItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 6개 정도 있나 봐!$"

BattlePyramid_Text_FiveItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 5개 정도 있나 봐!$"

BattlePyramid_Text_FourItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 4개 정도 있나 봐!$"

BattlePyramid_Text_ThreeItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 3개 정도 있나 봐!$"

BattlePyramid_Text_TwoItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 2개 정도 있나 봐!$"

BattlePyramid_Text_OneItemRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 1개 정도 있나 봐!$"

BattlePyramid_Text_ZeroItemsRemaining3::
	.string "도구가 부족해?\p"
	.string "이 층에는\n"
	.string "이제 도구가 없으니까\l"
	.string "조심해!$"

BattlePyramid_Text_EightItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 8개 떨어져 있나 봐!$"

BattlePyramid_Text_SevenItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 7개 떨어져 있나 봐!$"

BattlePyramid_Text_SixItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 6개 떨어져 있나 봐!$"

BattlePyramid_Text_FiveItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 5개 떨어져 있나 봐!$"

BattlePyramid_Text_FourItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 4개 떨어져 있나 봐!$"

BattlePyramid_Text_ThreeItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 3개 떨어져 있나 봐!$"

BattlePyramid_Text_TwoItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 2개 떨어져 있나 봐!$"

BattlePyramid_Text_OneItemRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "앞으로 1개 떨어져 있나 봐!$"

BattlePyramid_Text_ZeroItemsRemaining4::
	.string "강한 당신에게 힌트를 줄게!\p"
	.string "도구는\n"
	.string "이제 하나도 없나 봐!$"

BattlePyramid_Text_EightItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 8개 있는 듯해...$"

BattlePyramid_Text_SevenItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 7개 있는 듯해...$"

BattlePyramid_Text_SixItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 6개 있는 듯해...$"

BattlePyramid_Text_FiveItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 5개 있는 듯해...$"

BattlePyramid_Text_FourItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 4개 있는 듯해...$"

BattlePyramid_Text_ThreeItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 3개 있는 듯해...$"

BattlePyramid_Text_TwoItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 2개 있는 듯해...$"

BattlePyramid_Text_OneItemRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 1개 있는 듯해...$"

BattlePyramid_Text_ZeroItemsRemaining5::
	.string "피라미드의 이 층에는\n"
	.string "도구가 없는 듯해...$"

BattlePyramid_Text_EightItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 8개 있나 봐.$"

BattlePyramid_Text_SevenItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 7개 있나 봐.$"

BattlePyramid_Text_SixItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 6개 있나 봐.$"

BattlePyramid_Text_FiveItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 5개 있나 봐.$"

BattlePyramid_Text_FourItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 4개 있나 봐.$"

BattlePyramid_Text_ThreeItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 3개 있나 봐.$"

BattlePyramid_Text_TwoItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 2개 있나 봐.$"

BattlePyramid_Text_OneItemRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 앞으로 1개 있나 봐.$"

BattlePyramid_Text_ZeroItemsRemaining6::
	.string "도구는 가지고 있어?\p"
	.string "이 층에는\n"
	.string "도구가 이제 없나 봐.$"

BattlePyramid_Text_SevenTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 7명이나 있다고-!$"

BattlePyramid_Text_SixTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 6명이나 있다고-!$"

BattlePyramid_Text_FiveTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 5명이나 있다고-!$"

BattlePyramid_Text_FourTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 4명이나 있다고-!$"

BattlePyramid_Text_ThreeTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 3명이나 있다고-!$"

BattlePyramid_Text_TwoTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 2명이나 있다고-!$"

BattlePyramid_Text_OneTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "하지만 강한 트레이너는\n"
	.string "아직 1명이나 있다고-!$"

BattlePyramid_Text_ZeroTrainersRemaining1::
	.string "엄청 강하구나-!!\p"
	.string "이제 아무도\n"
	.string "널 이길 사람은 없어-!!$"

BattlePyramid_Text_SevenTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 7명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_SixTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 6명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_FiveTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 5명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_FourTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 4명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_ThreeTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 3명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_TwoTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 2명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_OneTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 남은 1명의 트레이너가\n"
	.string "분명 널 쓰러뜨려 줄 거야.$"

BattlePyramid_Text_ZeroTrainersRemaining2::
	.string "분하다-!\p"
	.string "하지만 이제 싸울 수 있는\n"
	.string "트레이너가 없네-$"

BattlePyramid_Text_SevenTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 7명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_SixTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 6명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_FiveTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 5명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_FourTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 4명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_ThreeTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 3명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_TwoTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 2명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_OneTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "하지만 이 층에 있는 1명의\n"
	.string "트레이너를 쓰러뜨릴 수 있을까?$"

BattlePyramid_Text_ZeroTrainersRemaining3::
	.string "꽤 잘하는데-!\p"
	.string "이 층에 싸울 수 있는 트레이너는\n"
	.string "이제 아무도 없어.$"

BattlePyramid_Text_SevenTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "7명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_SixTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "6명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_FiveTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "5명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_FourTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "4명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_ThreeTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "3명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_TwoTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "2명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_OneTrainersRemaining4::
	.string "당신이라면 아직 싸우지 않은\n"
	.string "1명의 트레이너를 쓰러뜨릴지도...$"

BattlePyramid_Text_ZeroTrainersRemaining4::
	.string "당신이 쓰러뜨릴 트레이너는\n"
	.string "이제 아무도 없어...$"

BattlePyramid_Text_SevenTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 7명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_SixTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 6명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_FiveTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 5명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_FourTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 4명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_ThreeTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 3명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_TwoTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 2명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_OneTrainersRemaining5::
	.string "너라면\n"
	.string "앞으로 1명 남은 대단한 트레이너를\l"
	.string "쓰러뜨릴지도 몰라.$"

BattlePyramid_Text_ZeroTrainersRemaining5::
	.string "너는 정말로 강하구나.\p"
	.string "이제 여기에는 어디에도\n"
	.string "너를 쓰러뜨릴 트레이너가 없어.$"

BattlePyramid_Text_SevenTrainersRemaining6::
	.string "남은 7명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_SixTrainersRemaining6::
	.string "남은 6명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_FiveTrainersRemaining6::
	.string "남은 5명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_FourTrainersRemaining6::
	.string "남은 4명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_ThreeTrainersRemaining6::
	.string "남은 3명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_TwoTrainersRemaining6::
	.string "남은 2명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_OneTrainersRemaining6::
	.string "남은 1명의\n"
	.string "트레이너를 쓰러뜨릴 수 있겠어?$"

BattlePyramid_Text_ZeroTrainersRemaining6::
	.string "여기에는 당신과 싸울 수 있는\n"
	.string "트레이너가 이제 없어...$"
