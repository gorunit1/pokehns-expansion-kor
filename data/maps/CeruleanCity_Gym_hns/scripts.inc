CeruleanCity_Gym_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeruleanCity_Gym_OnFrame
	.byte 0

CeruleanCity_Gym_OnFrame::
	map_script_2 VAR_KANTO_ROCKET_STORY_STATE, 2,  CeruleanCity_Gym_EventScript_RocketGrunt
	map_script_2 VAR_TEMP_0, 0,  CeruleanCity_Gym_EventScript_TryMachinePart
	.2byte 0

CeruleanCity_Gym_EventScript_RocketGrunt::
	lock
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntBumpPlayer
	delay 20
	playse SE_BANG
	waitmovement 0
	
	msgbox CeruleanGym_Text_GruntIntro, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_CERULEAN_GYM_ROCKET, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_CERULEAN_GYM_ROCKET
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntWalkBack
	waitmovement 0
	msgbox CeruleanGym_Text_GruntBigMistake, MSGBOX_DEFAULT
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntWalkToPlayerAgain
	waitmovement 0
	msgbox CeruleanGym_Text_GruntBye, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, CeruleanCity_Gym_Movement_PlayerSlide
	delay 10
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntLeave
	waitmovement 0
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_CERULEAN_GYM_ROCKET
	removeobject LOCALID_CERULEAN_GYM_ROCKET
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_CERULEAN_CAPE_ROCKET
	setvar VAR_KANTO_ROCKET_STORY_STATE, 3
	release
	end

CeruleanCity_Gym_EventScript_TryMachinePart::
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, CeruleanCity_Gym_EventScript_MachinePart
	setvar VAR_TEMP_0, 1
	end

CeruleanCity_Gym_EventScript_MachinePart::
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, CeruleanCity_Movement_CameraPanUp
	waitmovement 0
	delay 30
	setvar VAR_0x8004, 5  @ x
	setvar VAR_0x8005, 13  @ y
	playse SE_PIN
	call Route110_TrickHouseEntrance_EventScript_DoHidingSpotSparkle
	delay 55
	applymovement OBJ_EVENT_ID_CAMERA, CeruleanCity_Movement_CameraPanDown
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_TEMP_0, 1
	end

CeruleanCity_Gym_EventScript_MachinePartItem::
	goto_if_lt VAR_KANTO_ROCKET_STORY_STATE, 5, CeruleanCity_Gym_EventScript_DoNothing
	goto_if_ge VAR_KANTO_ROCKET_STORY_STATE, 6, CeruleanCity_Gym_EventScript_DoNothing
	finditem ITEM_MACHINE_PART
	setvar VAR_KANTO_ROCKET_STORY_STATE, 6
	setflag FLAG_HIDDEN_ITEM_MACHINE_PART
	end

CeruleanCity_Gym_EventScript_DoNothing::
	end

CeruleanCity_Movement_CameraPanUp:
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_CameraPanDown:
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_Gym_Movement_GruntBumpPlayer:
	walk_fast_down
	walk_fast_down
	walk_in_place_fast_down
	lock_facing_direction
	jump_up
	unlock_facing_direction
	delay_16
	walk_down
	step_end

CeruleanCity_Gym_Movement_GruntWalkBack:
	lock_facing_direction
	walk_slow_up
	walk_slow_up
	unlock_facing_direction
	step_end

CeruleanCity_Gym_Movement_GruntWalkToPlayerAgain:
	walk_down
	walk_down
	step_end

CeruleanCity_Gym_Movement_PlayerSlide:
	lock_facing_direction
	walk_fast_right
	unlock_facing_direction
	step_end

CeruleanCity_Gym_Movement_GruntLeave:
	walk_fast_down
	walk_in_place_fast_down
	step_end

CeruleanCity_Gym_EventScript_Statue::
	lockall
	goto_if_set FLAG_BADGE10_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue
	releaseall
	end

CeruleanCity_Gym_EventScript_StatueDuringRocket::
	msgbox CeruleanGym_Text_Note, MSGBOX_SIGN
	end 

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeruleanGym_EventScript_Diana::
	trainerbattle_single TRAINER_DIANA_HNS, CeruleanGym_Text_SwimmerfDianaSeen, CeruleanGym_Text_SwimmerfDianaBeaten
	msgbox CeruleanGym_Text_SwimmerfDianaAfter, MSGBOX_AUTOCLOSE
	end

CeruleanGym_EventScript_Briana::
	trainerbattle_single TRAINER_BRIANA_HNS, CeruleanGym_Text_SwimmerfBrianaSeen, CeruleanGym_Text_SwimmerfBrianaBeaten
	msgbox CeruleanGym_Text_SwimmerfBrianaAfter, MSGBOX_AUTOCLOSE
	end

CeruleanGym_EventScript_Parker::
	trainerbattle_single TRAINER_PARKER_HNS, CeruleanGym_Text_SwimmermParkerSeen, CeruleanGym_Text_SwimmermParkerBeaten
	msgbox CeruleanGym_Text_SwimmermParkerAfter, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_CERULEAN_GYM, CeruleanCity_Gym_EventScript_GymGuyAfter
	msgbox CeruleanGym_Text_GuideIntro, MSGBOX_NPC
	end

CeruleanCity_Gym_EventScript_GymGuyAfter::
	msgbox CeruleanGym_Text_GuideWin, MSGBOX_NPC
	end

CeruleanCity_Gym_Text_GymStatue::
	.string "블루시티 포켓몬체육관\p"
	.string "체육관 관장 이슬\n"
	.string "인정 트레이너!\l"
	.string "그린 레드$"

CeruleanCity_Gym_Text_GymStatuePlayerWon::
	.string "블루시티 포켓몬체육관\n"
	.string "체육관 관장 이슬\p"
	.string "인정 트레이너!\n"
	.string "그린, 레드, {PLAYER}$"

CeruleanGym_Text_Note:
	.string "Sorry, I'll be out for a while.\n"
	.string "MISTY, GYM LEADER\p"
	.string "Since MISTY's out, we'll be away\n"
	.string "too.\l"
	.string "GYM TRAINERS$"


CeruleanCity_Gym_EventScript_Misty::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CERULEAN_GYM, CeruleanCity_Gym_EventScript_Misty_Defeated
	msgbox CeruleanGym_Text_MistyIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MISTY_HNS, CeruleanGym_Text_MistyWinLoss
	message CeruleanGym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_BADGE10_GET
	setflag FLAG_DEFEATED_CERULEAN_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 10
	call Common_EventScript_SetGymTrainers_hns
	msgbox CeruleanGym_Text_Misty_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_WATER_PULSE
	msgbox CeruleanGym_Text_Misty_ExplainTM, MSGBOX_DEFAULT
	clearflag FLAG_HIDE_CAPE_MISTY
	call_if_eq VAR_SUICUNE_ENCOUNTERS, 5, CeruleanCity_Gym_SetSuicuneScene
	closemessage
	release
	end

CeruleanCity_Gym_SetSuicuneScene::
	setvar VAR_SUICUNE_ENCOUNTERS, 6
	clearflag FLAG_HIDE_ROUTE25_SUICUNE
	return

CeruleanCity_Gym_EventScript_Misty_Defeated::
	msgbox CeruleanGym_Text_MistyFightDone, MSGBOX_DEFAULT
	closemessage
	release
	end

CeruleanGym_Text_GruntIntro:
	.string "오-! 쏘리!\n"
	.string "유 상처 낫씽입니까-?\l"
	.string "나는 베리 비지해요!\l"
	.string "유랑 천천히 토킹\l"
	.string "할 수 없어-요!\l"
	.string "누군가에게 발견되면\l"
	.string "난 곤란하니까-요!$"

CeruleanGym_Text_GruntBigMistake:
	.string "...오- 노-!\n"
	.string "이미 유에게 들켜버렸네요!\l"
	.string "빅 마이 미스테이크!$"

CeruleanGym_Text_GruntBye:
	.string "헤이 유!\n"
	.string "이 일은 포겟해야 해!\l"
	.string "유는 아무것도 못 봤-다.\l"
	.string "아무것도 듣지 않았-다.\l"
	.string "아무것도 모른-다!\p"
	.string "바이바이!\n"
	.string "롱 굿바이!!$"

CeruleanGym_Text_Note1:
	.string "Sorry, I'll be out for a while.\n"
	.string "MISTY, GYM LEADER\p"
	.string "Since MISTY's out, we'll be away\n"
	.string "too. GYM TRAINERS$"

CeruleanGym_Text_MistyIntro:
	.string "이슬: 훼방꾼이 왔구나!\p"
	.string "성도의 체육관 배지를\n"
	.string "많이 가지고 있는 것 같은데\l"
	.string "무시하면 곤란하지!\p"
	.string "내 물타입의 포켓몬은\n"
	.string "강해!$"

CeruleanGym_Text_MistyWinLoss:
	.string "이슬: 꽤 하는군...\p"
	.string "네 실력을\n"
	.string "솔직하게 인정할게...\p"
	.string "자 이거\n"
	.string "블루배지야!$"

CeruleanGym_Text_ReceivedBadge:
	.string "{PLAYER}{K_EUNNEUN} 이슬에게\n"
	.string "블루배지를 받았다!$"

CeruleanGym_Text_MistyFightDone:
	.string "이슬: 강한 트레이너가\n"
	.string "성도에는 많이 있니?\l"
	.string "너처럼.\p"
	.string "나도 언젠가 여행을 떠나서\n"
	.string "강한 트레이너랑 싸울 거야!$"

CeruleanGym_Text_MistyRematch:
	.string "MISTY: Wow, you're the KANTO\n"
	.string "CHAMPION now!\p"
	.string "That's amazing! You've come a\n"
	.string "long way, {PLAYER}.\p"
	.string "But I'm not backing down.\p"
	.string "Want to have a rematch with me?$"

CeruleanGym_Text_MistyRematchDefeat:
	.string "MISTY: You really are good…$"

CeruleanGym_Text_SwimmerfDianaSeen:
	.string "미안해- 자리를 비우고 있어서!\n"
	.string "그럼 바로 승부할까!$"

CeruleanGym_Text_SwimmerfDianaBeaten:
	.string "어쩜 좋아!\n"
	.string "내가 졌어!$"

CeruleanGym_Text_SwimmerfDianaAfter:
	.string "얌전히 헤엄치고 있겠습니다.$"

CeruleanGym_Text_SwimmerfBrianaSeen:
	.string "나의 화려한\n"
	.string "헤엄치기를 보고 놀라지 마세요!$"

CeruleanGym_Text_SwimmerfBrianaBeaten:
	.string "전혀 놀라지 않는군...\n"
	.string "엄청 냉정하네...!$"

CeruleanGym_Text_SwimmerfBrianaAfter:
	.string "나를 쓰러뜨렸다고 해서\n"
	.string "안심하지 마라.\l"
	.string "이슬이는 정말 강하니까!$"

CeruleanGym_Text_SwimmermParkerSeen:
	.string "어푸!\p"
	.string "먼저 내가 상대해 주지!\n"
	.string "덤벼라!$"

CeruleanGym_Text_SwimmermParkerBeaten:
	.string "이럴 리 없는데.$"

CeruleanGym_Text_SwimmermParkerAfter:
	.string "이슬이는 요 근래 수년 동안\n"
	.string "점점 강해졌단다!\l"
	.string "방심하지 말거라.\l"
	.string "혼쭐이 날 테니까!$"

CeruleanGym_Text_GuideIntro:
	.string "여-어!\n"
	.string "미래의 레전드!\p"
	.string "이슬이 없어서\n"
	.string "나도 놀러 갔었어!\l"
	.string "와하하하핫!$"

CeruleanGym_Text_GuideWin:
	.string "역시 강하구나!\n"
	.string "좋은 시합이었어!$"

CeruleanGym_Text_Misty_GiveTM:
	.string "그리고 이거 받아 둬!$"

CeruleanGym_Text_Misty_ExplainTM:
	.string "이슬: 내용물은 물의파동.\p"
	.string "상대에게 데미지를 주고\n"
	.string "가끔 혼란시킬 때가 있는 기술이야!$"
