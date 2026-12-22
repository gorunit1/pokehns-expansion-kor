GoldenrodCity_RadioTower_5F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_RadioTower_5F_OnLoad
	.byte 0

GoldenrodCity_RadioTower_5F_OnLoad::
	call_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_5F_MapScript_HidePetrel
	end

GoldenrodCity_RadioTower_5F_MapScript_HidePetrel::
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	return


@=======[OFFICE]==============================================================================================================================

GoldenrodCity_RadioTower_5F_EventScript_Petrel::
	lock
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 10, GoldenrodCity_RadioTower_5F_EventScript_Director
	goto_if_eq VAR_FACING, DIR_SOUTH, GoldenrodCity_RadioTower_5F_EventScript_PetrelNorth
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirector1, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_OFFICE, GoldenrodCity_RadioTower_5F_Movement_Spin
	waitmovement 0
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	removeobject LOCALID_DIRECTOR_OFFICE
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	addobject LOCALID_PETREL_OFFICE
	applymovement LOCALID_PETREL_OFFICE, GoldenrodCity_RadioTower_5F_Movement_Spin2
	waitmovement 0
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirector2, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_PETREL_2_HNS, GoldenrodCity_RadioTower_5F_Text_FakeDirectorWin
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter, MSGBOX_DEFAULT
	giveitem ITEM_BASEMENT_KEY
	setvar VAR_GOLDENROD_CITY_STATE, 7
	clearflag FLAG_HIDE_GOLDENROD_UNDERGROUND_KIMONO
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_PetrelNorth::
	end

GoldenrodCity_RadioTower_5F_EventScript_Petrel2::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_Director::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_5F_Movement_Spin:
	face_right
	delay_8
	face_up
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_4
	face_up
	delay_4
	face_left
	delay_4
	face_down
	delay_4
	face_right
	delay_2
	face_up
	delay_2
	face_left
	delay_2
	face_down
	step_end


GoldenrodCity_RadioTower_5F_Movement_Spin2:
	face_right
	delay_2
	face_up
	delay_2
	face_left
	delay_2
	face_down
	step_end


GoldenrodCity_RadioTower_5F_Text_FakeDirector1:
	.string "너 너는!\n"
	.string "나를 구하러 와줬구나?$"

GoldenrodCity_RadioTower_5F_Text_FakeDirector2:
	.string "...그럴 줄 알았냐?\p"
	.string "틀렸다! 나는 가짜지!\p"
	.string "점령할 준비를 하려고\n"
	.string "진짜 국장 행세를 했던 거다.\p"
	.string "진짜 국장을 어디에\n"
	.string "가뒀는지 알고 싶으냐?\p"
	.string "좋아 알려주지.\n"
	.string "나를 이긴다면 말이야!$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorWin:
	.string "아 알았다...\n"
	.string "국장이 있는 곳을 알려주지.$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter:
	.string "보스가 진짜 국장을\n"
	.string "지하창고에 가둬두었다!\p"
	.string "지하창고 아냐?\n"
	.string "금빛지하통로에\l"
	.string "안쪽의 안쪽의 더 안쪽...\p"
	.string "나는 친절하니까\n"
	.string "지하창고에 가기 위한 열쇠를\l"
	.string "너에게 주지.\p"
	.string "하지만 네가 거기까지\n"
	.string "갈 수 있을지는 모르겠군.$"

GoldenrodCity_RadioTower_5F_Text_FakeDirectorAfter2:
	.string "보스가 진짜 국장을\n"
	.string "지하창고에 가둬두었다!\p"
	.string "금빛지하통로\n"
	.string "안쪽의 안쪽의 더 안쪽이지...\p"
	.string "지하의열쇠를 쓰면\n"
	.string "지하창고에 들어갈 수 있다.\p"
	.string "하지만 네가 거기까지\n"
	.string "갈 수 있을지는 모르겠군.$"

@=======[STUDIO]==============================================================================================================================

GoldenrodCity_RadioTower_5F_EventScript_Ben::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_Ben, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodRaidoTower4_EventScript_ARIANA::
	trainerbattle_single TRAINER_ARIANA_2_HNS GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Seen, GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Beaten
	msgbox GoldenrodCity_RadioTower_5F_Text_ExecutiveF1After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_RadioTower_5F_EventScript_Archer::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_5F_Text_RocketBossSeen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ARCHER_HNS, GoldenrodCity_RadioTower_5F_Text_RocketBossBeaten
	msgbox GoldenrodCity_RadioTower_5F_Text_RocketBossAfter, MSGBOX_DEFAULT
	delay 55
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_GOLDENROD_ROCKETS
	playse SE_EXIT
	setvar VAR_GOLDENROD_CITY_STATE, 10
	removeobject LOCALID_GOLDENROD_ARCHER
	removeobject LOCALID_GOLDENROD_ARIANA
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_PETREL
	clearflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR
	removeobject LOCALID_PETREL_OFFICE
	addobject LOCALID_DIRECTOR_STUDIO
	playbgm MUS_HG_GOLDENROD, TRUE
	delay 120
	fadescreen FADE_FROM_BLACK
	goto_if_eq VAR_FACING, DIR_SOUTH, GoldenrodCity_RadioTower_5F_EventScript_WingTop
	goto_if_eq VAR_FACING, DIR_WEST, GoldenrodCity_RadioTower_5F_EventScript_WingMid
	goto_if_eq VAR_FACING, DIR_NORTH, GoldenrodCity_RadioTower_5F_EventScript_WingBot
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_WingTop::
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerTop
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorThanks, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_LUGIA_OR_HOOH, 1,  GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing
	call_if_eq VAR_LUGIA_OR_HOOH, 2, GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_LeaveTop
	waitmovement 0
	goto GoldenrodCity_RadioTower_5F_Fakeout
	end

GoldenrodCity_RadioTower_5F_EventScript_WingMid::
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerMid
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorThanks, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_LUGIA_OR_HOOH, 1,  GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing
	call_if_eq VAR_LUGIA_OR_HOOH, 2, GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_LeaveMid
	waitmovement 0
	goto GoldenrodCity_RadioTower_5F_Fakeout
	end

GoldenrodCity_RadioTower_5F_EventScript_WingBot::
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerBot
	waitmovement 0
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorThanks, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_LUGIA_OR_HOOH, 1,  GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing
	call_if_eq VAR_LUGIA_OR_HOOH, 2, GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_LeaveBot
	waitmovement 0
	goto GoldenrodCity_RadioTower_5F_Fakeout
	end

GoldenrodCity_RadioTower_5F_EventScript_GiveTidalWing::
	giveitem ITEM_SILVER_WING
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorTidalWingExplanation, MSGBOX_DEFAULT
	closemessage
	release
	return

GoldenrodCity_RadioTower_5F_EventScript_GiveClearWing::
	giveitem ITEM_RAINBOW_WING
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorClearWingExplanation, MSGBOX_DEFAULT
	closemessage
	release
	return

GoldenrodCity_RadioTower_5F_Fakeout::
	playse SE_PIN
	applymovement LOCALID_DIRECTOR_STUDIO, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_DIRECTOR_STUDIO, DIR_WEST
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorLegendary, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_Leave1
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_DIRECTOR_STUDIO, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_DIRECTOR_STUDIO, DIR_SOUTH
	msgbox GoldenrodCity_RadioTower_5F_Text_DirectorFakeout, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DIRECTOR_STUDIO, GoldenrodCity_RadioTower_5F_Movement_Leave2
	waitmovement 0
	setflag FLAG_HIDE_GOLDENROD_RADIOTOWER_DIRECTOR_2
	removeobject LOCALID_DIRECTOR_STUDIO
	setvar VAR_MAHOGANY_TOWN_STATE, 17
	release
	end

GoldenrodCity_RadioTower_5F_EventScript_Trigger_NPCS::
	clearflag FLAG_HIDE_GOLDENROD_NPCS
	setvar VAR_GOLDENROD_CITY_STATE, 11
	end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerTop:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

GoldenrodCity_RadioTower_5F_Movement_LeaveTop:
	walk_right
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerMid:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	step_end


GoldenrodCity_RadioTower_5F_Movement_LeaveMid:
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_WalkToPlayerBot:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

GoldenrodCity_RadioTower_5F_Movement_LeaveBot:
	walk_right
	walk_right
	walk_right
	step_end

GoldenrodCity_RadioTower_5F_Movement_Leave1:
	walk_up
	walk_up
	step_end

GoldenrodCity_RadioTower_5F_Movement_Leave2:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Seen:
	.string "황토마을 아지트에서\n"
	.string "만났던 나를 기억하니?\p"
	.string "보스에게 혼났지만 더 강해졌지.\p"
	.string "그때는 졌지만\n"
	.string "이번에는 지지 않겠어!$"

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1Beaten:
	.string "말도 안 돼!\p"
	.string "온 힘을 다해서 싸웠는데...\n"
	.string "이래도 이길 수 없다니!\p"
	.string "비주기님... 죄송합니다...$"

GoldenrodCity_RadioTower_5F_Text_ExecutiveF1After:
	.string "{PLAYER}{K_I}랬지?\p"
	.string "너 같은 꼬마는 로켓단의 위대함을\n"
	.string "이해하지 못하겠지.\p"
	.string "아쉽네. 네 실력은\n"
	.string "정말 마음에 드는데...$"

GoldenrodCity_RadioTower_5F_Text_RocketBossSeen:
	.string "아폴로: 어라 어라...\n"
	.string "결국 여기까지 오셨습니까\p"
	.string "꽤 우수한\n"
	.string "트레이너인가 보군요.\p"
	.string "우리는 라디오방송국을 점령해\n"
	.string "전국을 향해\l"
	.string "부활 선언을 할 것입니다.\p"
	.string "그렇게 하면 어딘가에서\n"
	.string "수행 중인 비주기님도\l"
	.string "분명히 돌아오실 것입니다.\p"
	.string "그 옛날의 영광을\n"
	.string "되돌리는 것입니다...\l"
	.string "방해하도록 두지 않겠어요!$"

GoldenrodCity_RadioTower_5F_Text_RocketBossBeaten:
	.string "...크으\n"
	.string "비주기님 용서해 주세요...$"

GoldenrodCity_RadioTower_5F_Text_RocketBossAfter:
	.string "아폴로: ...이럴수가\p"
	.string "모든 꿈이\n"
	.string "지금 끝나버렸어요.\l"
	.string "역시 나로서는 무리였나요\p"
	.string "알았습니다.\n"
	.string "비주기님이 그러셨듯이\l"
	.string "우리 로켓단은\l"
	.string "여기서 해산하지요.\p"
	.string "안녕$"

GoldenrodCity_RadioTower_5F_Text_DirectorThanks:
	.string "국장: {PLAYER}{K_AYA} 고맙다!\p"
	.string "너의 용기있는 행동이\n"
	.string "전국의 포켓몬을 구했단다.\p"
	.string "작은 답례지만\n"
	.string "이것을 받아주게.$"

GoldenrodCity_RadioTower_5F_Text_DirectorClearWingExplanation:
	.string "옛날에는 이곳 금빛시티에도\n"
	.string "탑이 하나 있었단다.\p"
	.string "하지만 오래되어 삐걱거려서\n"
	.string "대신 라디오타워를 지었지.\p"
	.string "공사 도중에\n"
	.string "그 날개를 발견했단다.\p"
	.string "옛날 금빛시티에는\n"
	.string "여러 포켓몬이 살았다고 하더군.\p"
	.string "어쩌면...\p"
	.string "그 날개는 인주시티의 방울탑과\n"
	.string "관계가 있을지도 모르겠구나...\p"
	.string "자 나는 슬슬\n"
	.string "국장실로 돌아가도록 하지.$"

GoldenrodCity_RadioTower_5F_Text_DirectorTidalWingExplanation:
	.string "옛날에는 이곳 금빛시티에도\n"
	.string "탑이 하나 있었단다.\p"
	.string "하지만 오래되어 삐걱거려서\n"
	.string "대신 라디오타워를 지었지.\p"
	.string "공사 도중에\n"
	.string "그 날개를 발견했단다.\p"
	.string "옛날 금빛시티에는\n"
	.string "여러 포켓몬이 살았다고 하더군.\p"
	.string "어쩌면...\p"
	.string "그 날개는 진청시티 근처의\n"
	.string "소용돌이섬과 관계가\l"
	.string "있을지도 모르겠구나...\p"
	.string "자 나는 슬슬\n"
	.string "국장실로 돌아가도록 하지.$"

GoldenrodCity_RadioTower_5F_Text_DirectorLegendary:
	.string "그래 그래!\p"
	.string "깜빡 잊을 뻔했군!\p"
	.string "내가 준 그 날개는...\n"
	.string "전설의 포켓몬과\l"
	.string "관계가 있는 것 같구나.\p"
	.string "하지만 그 날개만으로는\n"
	.string "전설의 포켓몬이 나타나지 않는단다.\p"
	.string "뭔가 또 하나\n"
	.string "필요한 것이 있다고...\l"
	.string "말했던 것 같기도 하고...\l"
	.string "말하지 않았던 것 같기도 하고...\p"
	.string "뭐였지...\p"
	.string "잊어버렸다!$"

GoldenrodCity_RadioTower_5F_Text_DirectorFakeout:
	.string "아니 아니 아무것도 아니다.\n"
	.string "이런 것을\l"
	.string "페인트라고 하지.\p"
	.string "자 이번에야말로\n"
	.string "국장실로 돌아가겠네!$"

GoldenrodCity_RadioTower_5F_Text_DirectorIntro:
	.string "국장: 여어 {PLAYER}!\p"
	.string "나는 포켓몬이 좋아서 좋아서\n"
	.string "그 마음을 전하고 싶어서\l"
	.string "라디오타워를 세웠단다!\p"
	.string "모두가 방송을\n"
	.string "즐겨주면 기쁘겠어.$"

GoldenrodCity_RadioTower_5F_Text_Ben:
	.string "준화: 음악 듣고 있니?$"

GoldenrodCity_RadioTower_5F_Text_DirectorOfficeSign:
	.string "5F DIRECTOR'S   OFFICE$"

GoldenrodCity_RadioTower_5F_Text_Studio1Sign:
	.string "5F STUDIO 1$"
