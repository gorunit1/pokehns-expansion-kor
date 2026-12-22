SinjohRuins_House1_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SinjohRuins_Lab_OnFrame
	map_script 	MAP_SCRIPT_ON_TRANSITION, SinjohRuins_Lab_OnTransition
	.byte 0

SinjohRuins_Lab_OnTransition::
	call_if_eq VAR_SINJOH_STORYLINE, 7, SinjohRuins_Lab_SetupFinalPlateScene
	end

SinjohRuins_Lab_OnFrame::
	map_script_2 VAR_SINJOH_STORYLINE, 7, SinjohRuins_Lab_FinalPlateScene
	.2byte 0

@==========================Intro Cutscene SCRIPTS================================================================================

SinjohRuins_Lab_EventScript_TriggerIntroTop::
	lock
	playse SE_PIN
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene1, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_PLAYER, Common_Movement_WalkDown1
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, SinjohRuins_Lab_Movement_StevenMeetPlayer
	waitmovement 0
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	goto SinjohRuins_Lab_EventScript_TriggerIntro

SinjohRuins_Lab_EventScript_TriggerIntroMid::
	lock
	playse SE_PIN
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene1, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, SinjohRuins_Lab_Movement_StevenMeetPlayer
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	goto SinjohRuins_Lab_EventScript_TriggerIntro

SinjohRuins_Lab_EventScript_TriggerIntroBot::
	lock
	playse SE_PIN
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene1, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_PLAYER, Common_Movement_WalkUp1
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, SinjohRuins_Lab_Movement_StevenMeetPlayer
	waitmovement 0
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	goto SinjohRuins_Lab_EventScript_TriggerIntro

SinjohRuins_Lab_EventScript_TriggerIntro::
	turnobject LOCALID_PLAYER, DIR_EAST
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene2, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, SinjohRuins_Lab_Movement_StevenSitsDown
	delay 10
	applymovement LOCALID_PLAYER, SinjohRuins_Lab_Movement_PlayerGoesToTable
	delay 40
	applymovement2 LOCALID_NEWSINJOH_LAB_LINGUIST, SinjohRuins_Lab_Movement_LinguistWalkDown
	waitmovement 0
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	waitmovement LOCALID_NEWSINJOH_LAB_LINGUIST
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_WalkInPlaceRight
	waitmovement 0
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene3, MSGBOX_DEFAULT
	closemessage
	delay 10
	applymovement2 LOCALID_NEWSINJOH_LAB_LINGUIST, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene4, MSGBOX_DEFAULT
	closemessage
	delay 10
	applymovement LOCALID_NEWSINJOH_LAB_LINGUIST, SinjohRuins_Lab_Movement_LinguistWalkUp
	applymovement2 LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_WalkInPlaceRight
	waitmovement 0
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, SinjohRuins_Lab_EventScript_IntroChoseYes
SinjohRuins_Lab_EventScript_IntroChoice::
	msgbox SinjohRuins_Lab_Text_StevenIntroCutsceneRefused, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, SinjohRuins_Lab_EventScript_IntroChoseYes
	goto SinjohRuins_Lab_EventScript_IntroChoice

SinjohRuins_Lab_EventScript_IntroChoseYes::
	msgbox SinjohRuins_Lab_Text_StevenIntroCutscene6, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SINJOH_STORYLINE, 6
	setvar VAR_NOBLE_SNEASLER, 1
	setvar VAR_NOBLE_OVERQWIL, 1
	setvar VAR_NOBLE_WYRDEER, 1
	setvar VAR_NOBLE_ARCANINE, 1
	setvar VAR_NOBLE_URSALUNA, 1
	setvar VAR_NOBLE_KLEAVOR, 1
	setvar VAR_NOBLE_ELECTRODE, 1
	setvar VAR_NOBLE_TYPHLOSION, 1
	release
	end

SinjohRuins_Lab_Movement_StevenMeetPlayer:
	walk_up
	walk_up
	walk_up
	face_left
	step_end

SinjohRuins_Lab_Movement_StevenSitsDown:
	walk_down
	walk_down
	walk_down
	face_right
	step_end

SinjohRuins_Lab_Movement_PlayerGoesToTable:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_down
	walk_down
	walk_right
	face_left
	step_end

SinjohRuins_Lab_Movement_LinguistWalkDown:
	walk_down
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	face_down
	step_end

SinjohRuins_Lab_Movement_LinguistWalkUp:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	step_end


SinjohRuins_Lab_Text_StevenIntroCutscene1:
	.string "성호: 음?$"

SinjohRuins_Lab_Text_StevenIntroCutscene2:
	.string "성호: {PLAYER}!\p"
	.string "그 눈빛은 어디서 봐도\n"
	.string "알아볼 수 있겠는걸.\p"
	.string "이렇게 북쪽까지는 무슨 일이야?\p"
	.string "...... ......\p"
	.string "그렇구나. 신도마을의 전통무용수들이\n"
	.string "우리 조사를 도와주라고\l"
	.string "너를 보냈구나.\p"
	.string "그럼 지금까지 알아낸 것을\n"
	.string "설명해 줄게.$"

SinjohRuins_Lab_Text_StevenIntroCutscene3:
	.string "성호: 이 유적에 대한 이야기를 듣고\n"
	.string "꼭 직접 와보고 싶었어.\p"
	.string "데봉 코포레이션에서 조사단을 꾸려\n"
	.string "탐사에 나섰지.\p"
	.string "이 밑에 무엇이 묻혀 있을까.\p"
	.string "벌써 많은 것을 알아냈어.$"

SinjohRuins_Lab_Text_StevenIntroCutscene4:
	.string "언어학자: 유적 곳곳의 문자를\n"
	.string "아직 전부 해독하지는 못했지만\l"
	.string "일부는 알아낼 수 있었습니다.\p"
	.string "특이한 플레이트가 17개 있습니다.\p"
	.string "유적과 깊은 관련이 있는 듯하지만\n"
	.string "지금까지 발견한 것은\l"
	.string "1개뿐입니다.\p"
	.string "나머지는 엄청난 힘을 지닌\n"
	.string "포켓몬과 트레이너들이\l"
	.string "지키고 있다고 합니다.$"

SinjohRuins_Lab_Text_StevenIntroCutscene5:
	.string "성호: 사정은 이래 {PLAYER}.\p"
	.string "남은 플레이트를 지키는\n"
	.string "수호 포켓몬들은\l"
	.string "내 팀으로는 상대하기 힘들어.\p"
	.string "게다가 나는 이곳에서\n"
	.string "조사를 지휘해야 해.\p"
	.string "하지만 너라면 해낼 수 있을 거야.\n"
	.string "우리를 도와주겠니?$"

SinjohRuins_Lab_Text_StevenIntroCutscene6:
	.string "정말 잘됐어.\p"
	.string "유적의 문자에 따르면 플레이트는\n"
	.string "신도 곳곳의 수호 포켓몬과\l"
	.string "강한 트레이너들이 지니고 있대.\p"
	.string "새로운 사실을 알아내면\n"
	.string "포켓기어로 연락할게.\p"
	.string "고마워 {PLAYER}.$"

SinjohRuins_Lab_Text_StevenIntroCutsceneRefused:
	.string "정말이니?\p"
	.string "이 밑에서 어떤 것을\n"
	.string "발견하게 될지 모르는 일이잖아.\p"
	.string "다시 생각해 주지 않겠니?$"

@==========================Final plate Cutscene SCRIPTS================================================================================

SinjohRuins_Lab_SetupFinalPlateScene::
	setobjectxyperm LOCALID_SINJOHRUINS_LAB_STEVEN, 4, 7
	setobjectmovementtype LOCALID_SINJOHRUINS_LAB_STEVEN, MOVEMENT_TYPE_FACE_RIGHT
	setobjectxyperm LOCALID_NEWSINJOH_LAB_LINGUIST, 5, 7
	setobjectmovementtype LOCALID_NEWSINJOH_LAB_LINGUIST, MOVEMENT_TYPE_FACE_LEFT
	return

SinjohRuins_Lab_FinalPlateScene::
	lock
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SINJOHRUINS_LAB_STEVEN
	turnobject LOCALID_SINJOHRUINS_LAB_STEVEN, DIR_SOUTH
	delay 30
	applymovement LOCALID_SINJOHRUINS_LAB_STEVEN, Common_Movement_WalkDown1
	turnobject LOCALID_NEWSINJOH_LAB_LINGUIST, DIR_SOUTH
	delay 30
	msgbox SinjohRuins_Lab_Text_FinalPlateScene1, MSGBOX_DEFAULT
	closemessage
	dofieldeffectsparkle 3, 8, 0
	waitfieldeffect FLDEFF_SPARKLE
	setvar VAR_RESULT, 3
	playfanfare MUS_AWAKEN_LEGEND
	playse SE_ORB
	special DoOrbEffect
	delay 200
	special FadeOutOrbEffect
	setvar VAR_0x8004, 2  @ vertical pan
	setvar VAR_0x8005, 2  @ horizontal pan
	setvar VAR_0x8006, 40  @ num shakes
	setvar VAR_0x8007, 3  @ shake delay
	special ShakeCamera
	waitstate
	msgbox SinjohRuins_Lab_Text_FinalPlateScene2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, SinjohRuins_Lab_Movement_PlayerLeaveLab
	applymovement LOCALID_SINJOHRUINS_LAB_STEVEN, SinjohRuins_Lab_Movement_StevenLeaveLab
	waitmovement 0
	waitmovement 0
	setvar VAR_SINJOH_STORYLINE, 8
	warp MAP_SINJOH_RUINS_HNS, 0
	waitstate
	end

SinjohRuins_Lab_Text_FinalPlateScene1:
	.string "성호: {PLAYER}!\p"
	.string "플레이트 17개를 모두 모으면\n"
	.string "무슨 일이 일어날지\l"
	.string "알 것 같아.\p"
	.string "느껴져...\l"
	.string "...... ...... ......$"

SinjohRuins_Lab_Text_FinalPlateScene2:
	.string "성호: 직접 확인해야겠어!\p"
	.string "밖으로 나가자 {PLAYER}!$"

SinjohRuins_Lab_Movement_PlayerLeaveLab:
	walk_fast_down
	walk_fast_down
	walk_in_place_fast_down
	step_end

SinjohRuins_Lab_Movement_StevenLeaveLab:
	walk_fast_down
	walk_fast_down
	walk_in_place_fast_down
	step_end

@==========================NPC SCRIPTS================================================================================

SinjohRuins_Lab_EventScript_Steven::
	lock
	faceplayer
	buffernumberstring STR_VAR_1, VAR_PLATECOUNTER
	goto_if_ge VAR_PLATECOUNTER, 17, SinjohRuins_Lab_EventScript_StevenAfterAllPlates
	goto_if_ge VAR_PLATECOUNTER, 15, SinjohRuins_Lab_EventScript_StevenAfter15Plates
	goto_if_ge VAR_PLATECOUNTER, 12, SinjohRuins_Lab_EventScript_StevenAfter12Plates
	goto_if_ge VAR_PLATECOUNTER, 9, SinjohRuins_Lab_EventScript_StevenAfter9Plates
	goto_if_ge VAR_PLATECOUNTER, 6, SinjohRuins_Lab_EventScript_StevenAfter6Plates
	goto_if_ge VAR_PLATECOUNTER, 3, SinjohRuins_Lab_EventScript_StevenAfter3Plates
	msgbox SinjohRuins_Lab_Text_StevenFindPlates, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_EventScript_StevenAfter3Plates::
	msgbox SinjohRuins_Lab_Text_StevenFindPlates3, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_EventScript_StevenAfter6Plates::
	msgbox SinjohRuins_Lab_Text_StevenFindPlates3, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_EventScript_StevenAfter9Plates::
	msgbox SinjohRuins_Lab_Text_StevenFindPlates9, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_EventScript_StevenAfter12Plates::
	msgbox SinjohRuins_Lab_Text_StevenFindPlates9, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_EventScript_StevenAfter15Plates::
	msgbox SinjohRuins_Lab_Text_StevenFindPlates9, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_EventScript_StevenAfterAllPlates::
	msgbox SinjohRuins_Lab_Text_StevenAfterAll, MSGBOX_AUTOCLOSE
	release
	end

SinjohRuins_Lab_Text_StevenFindPlates:
	.string "성호: 아 {PLAYER}.\p"
	.string "지금까지 플레이트를\n"
	.string "{STR_VAR_1}개 모았구나.\l"
	.string "잘하고 있는걸.\p"
	.string "모두 모이면 무슨 일이 일어날지\n"
	.string "솔직히 나도 궁금해.\p"
	.string "그럼 무엇을 찾아오는지 지켜볼게.$"

SinjohRuins_Lab_Text_StevenFindPlates3:
	.string "성호: 아 {PLAYER}.\p"
	.string "지금까지 플레이트를\n"
	.string "{STR_VAR_1}개 모았구나.\l"
	.string "잘하고 있는걸.\p"
	.string "그 방은 조사해 봤니?\n"
	.string "모든 것이 참 수수께끼야.$"

SinjohRuins_Lab_Text_StevenFindPlates9:
	.string "성호: 아 {PLAYER}.\p"
	.string "지금까지 플레이트를\n"
	.string "{STR_VAR_1}개 모았구나.\l"
	.string "진전이 빠른걸.\p"
	.string "새로 열린 방들은\n"
	.string "호연지방에 있는 일련의 방들과\l"
	.string "놀랄 만큼 닮아 있어.\p"
	.string "그 방들에도 각각\n"
	.string "전설의 포켓몬이 살고 있었지.\p"
	.string "하지만 호연에서는\n"
	.string "3개밖에 발견되지 않았어.\p"
	.string "이곳에는 적어도 6개가 있잖아.\p"
	.string "다음에는 무엇을 발견하게 될까.$"

SinjohRuins_Lab_Text_StevenAfterAll:
	.string "성호: {PLAYER}!\p"
	.string "이번 탐사는 평생 잊지 못할\n"
	.string "경험이 되었어.\p"
	.string "이 유적에 대한 이야기를 들었을 때부터\n"
	.string "느낌이 왔었지.\p"
	.string "굉장한 것을 발견하게 될 거라고.\p"
	.string "내 예감은 대체로 들어맞거든.\p"
	.string "도와줘서 정말 고마워\n"
	.string "챔피언.\p"
	.string "이제 어디로 갈 거니?\p"
	.string "어딘가에서 다시 만났으면 좋겠어.$"

SinjohRuins_Lab_EventScript_Geologist::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, SinjohRuins_Lab_EventScript_GeologistAfterEvent
	goto_if_ge VAR_SINJOH_STORYLINE, 9, SinjohRuins_Lab_EventScript_GeologistDuringEvent
	msgbox SinjohRuins_Lab_Text_Geologist MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_GeologistDuringEvent::
	msgbox SinjohRuins_Lab_Text_GeologistDuring, MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_GeologistAfterEvent::
	msgbox SinjohRuins_Lab_Text_GeologistAfter, MSGBOX_NPC
	end

SinjohRuins_Lab_Text_Geologist:
	.string "지표 투과 레이더로 조사한 결과\n"
	.string "이 계곡 지하에는\l"
	.string "6개의 방이 있습니다.\p"
	.string "5개는 지표면 가까이에 있고\n"
	.string "1개는 더 깊은 곳에\l"
	.string "묻혀 있는 것 같습니다.$"
SinjohRuins_Lab_Text_GeologistDuring:
	.string "지금껏 장비를 아래로 향하게 해서\n"
	.string "지하를 조사하고 있었어요.\p"
	.string "위로 향하게 했어야 하는데!$"
SinjohRuins_Lab_Text_GeologistAfter:
	.string "그 플레이트가 가장 강력한\n"
	.string "포켓몬과 관련이 있었다고요??\p"
	.string "좀 더 연구할 시간이\n"
	.string "있었으면 좋았을 텐데요.$"

SinjohRuins_Lab_EventScript_Linguist::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, SinjohRuins_Lab_EventScript_LinguistAfterEvent
	goto_if_ge VAR_SINJOH_STORYLINE, 9, SinjohRuins_Lab_EventScript_LinguistDuringEvent
	msgbox SinjohRuins_Lab_Text_Linguist MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_LinguistDuringEvent::
	msgbox SinjohRuins_Lab_Text_LinguistDuring, MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_LinguistAfterEvent::
	msgbox SinjohRuins_Lab_Text_LinguistAfter, MSGBOX_NPC
	end

SinjohRuins_Lab_Text_Linguist:
	.string "으으...\n"
	.string "해독할 문자가\l"
	.string "너무 많아요...\p"
	.string "호연지방에는\n"
	.string "이런 것이 없거든요.$"
SinjohRuins_Lab_Text_LinguistDuring:
	.string "문자를 해독하고 얼마나 놀랐는지\n"
	.string "상상해 보세요!\p"
	.string "성호 씨에게 말씀드리기 전에\n"
	.string "세 번 네 번씩 확인했어요!\p"
	.string "정말로 포켓몬의 신이라니!\p"
	.string "믿을 수가 없어요.$"
SinjohRuins_Lab_Text_LinguistAfter:
	.string "이번 탐사는 정말 즐거웠어요.\n"
	.string "{PLAYER}.\p"
	.string "현장 조사를 모두 맡아줘서\n"
	.string "고마워요.$"

SinjohRuins_Lab_EventScript_Archaeologist::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, SinjohRuins_Lab_EventScript_ArchaeologistAfterEvent
	goto_if_ge VAR_SINJOH_STORYLINE, 9, SinjohRuins_Lab_EventScript_ArchaeologistDuringEvent
	msgbox SinjohRuins_Lab_Text_Archaeologist MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_ArchaeologistDuringEvent::
	msgbox SinjohRuins_Lab_Text_ArchaeologistDuring, MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_ArchaeologistAfterEvent::
	msgbox SinjohRuins_Lab_Text_ArchaeologistAfter, MSGBOX_NPC
	end

SinjohRuins_Lab_Text_Archaeologist:
	.string "이 지역에 문명이 존재했다는 사실은\n"
	.string "역사에 대한 우리의 이해를\l"
	.string "완전히 바꿔놓습니다.\p"
	.string "발견한 유물 중 상당수는\n"
	.string "천 년도 더 된 것들이에요.\p"
	.string "탄소 연대 측정 결과가\n"
	.string "신오지방에서 발견된 유물들과\l"
	.string "일치합니다.\p"
	.string "하지만 당신이 발견한 그 피리는...\n"
	.string "훨씬 더 오래된 것 같아요.$"
SinjohRuins_Lab_Text_ArchaeologistDuring:
	.string "그 플레이트...\n"
	.string "신오지방과의 관계...\l"
	.string "그 피리...\l"
	.string "모든 것이 맞아떨어지기 시작해요.$"
SinjohRuins_Lab_Text_ArchaeologistAfter:
	.string "당신의 도움으로 발굴한 것들은\n"
	.string "그 역사적 가치를 아무리 높이 평가해도\l"
	.string "지나치지 않아요 {PLAYER}.\p"
	.string "정말 고마워요.$"

SinjohRuins_Lab_EventScript_Growlithe_Hisui::
    lock
	faceplayer
	playmoncry SPECIES_GROWLITHE, 0
	msgbox SinjohRuins_Lab_Text_Growlithe_Cry, MSGBOX_DEFAULT
	waitmoncry
    closemessage
	release
	end

SinjohRuins_Lab_Text_Growlithe_Cry:
	.string "가우 우우!!$"

SinjohRuins_Lab_EventScript_GrowlithePokeball::
    msgbox SinjohRuins_Lab_Text_GrowlitheBall MSGBOX_SIGN
	end

SinjohRuins_Lab_Text_GrowlitheBall:
	.string "가디의 볼인 것 같다...\n"
	.string "그대로 두는 게 좋겠다.$"

SinjohRuins_Lab_EventScript_Biologist::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, SinjohRuins_Lab_EventScript_BiologistAfterEvent
	goto_if_ge VAR_SINJOH_STORYLINE, 9, SinjohRuins_Lab_EventScript_BiologistDuringEvent
	msgbox SinjohRuins_Lab_Text_Biologist MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_BiologistDuringEvent::
	msgbox SinjohRuins_Lab_Text_BiologistDuring, MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_BiologistAfterEvent::
	msgbox SinjohRuins_Lab_Text_BiologistAfter, MSGBOX_NPC
	end

SinjohRuins_Lab_Text_Biologist:
	.string "이 멋진 개체를 보세요!\p"
	.string "이 가디는 세계 다른 곳에서\n"
	.string "발견되는 가디와는 다릅니다.\p"
	.string "DNA 분석 결과 다른 지방의 가디와\n"
	.string "공통된 조상에서 비롯되었다는\l"
	.string "사실을 알아냈어요.\p"
	.string "하지만 성질이나 타입은\n"
	.string "크게 다르지요.\p"
	.string "옛 신오지방의 기록에 나오는\n"
	.string "가디의 모습과 일치하는 것 같아요.\p"
	.string "어쩌면 옛날에는 신오지방을 지나\n"
	.string "북쪽까지 이어지는 넓은 지역에서\l"
	.string "살았던 종류일지도 모르겠어요.$"
SinjohRuins_Lab_Text_BiologistDuring:
	.string "저 계단 위에 있는 존재가\n"
	.string "정말로 모든 포켓몬의 신이라면\l"
	.string "최초의 공통 조상이라는 뜻일까요?$"
SinjohRuins_Lab_Text_BiologistAfter:
	.string "이번 탐사 덕분에 리전폼과\n"
	.string "서로 다른 방향으로의 진화에 대한\l"
	.string "자료를 아주 많이 모았어요.\p"
	.string "고마워요 {PLAYER}.$"

SinjohRuins_Lab_EventScript_Hiker::
	goto_if_ge VAR_SINJOH_STORYLINE, 9, SinjohRuins_Lab_EventScript_HikerDuringAfter
	msgbox SinjohRuins_Lab_Text_Hiker MSGBOX_NPC
	end
SinjohRuins_Lab_EventScript_HikerDuringAfter::
	msgbox SinjohRuins_Lab_Text_HikerDuringAfter, MSGBOX_NPC
	end
SinjohRuins_Lab_Text_Hiker:
	.string "이 황야를 돌아다닌 지\n"
	.string "10년은 됐지.\p"
	.string "아니 20년이라고 해야겠군.\p"
	.string "그러던 어느 날 커다란 돌기둥과\n"
	.string "불길한 신전을 발견했어.\p"
	.string "그곳이 신도유적이지.\n"
	.string "그렇다고 들었어.\p"
	.string "그때는 마을이 있는 줄도 몰랐지.\p"
	.string "친구 몇 명에게만 얘기했는데\n"
	.string "소문은 참 빠르더군.\p"
	.string "이 지역에 이렇게 많은 관심이\n"
	.string "쏟아질 줄은 생각도 못 했어.\p"
	.string "기분이 좀 묘하네.\n"
	.string "알겠어?$"
SinjohRuins_Lab_Text_HikerDuringAfter:
	.string "아무한테도 말하지 마 {PLAYER}.\n"
	.string "사실 여기를 처음 발견했을 때\l"
	.string "산꼭대기의 신전도 봤었어.\p"
	.string "그건 혼자만 알고 있었지.\p"
	.string "이 유적에 대해서는\n"
	.string "이미 충분히 떠들었잖아.\p"
	.string "적어도 모든 일이\n"
	.string "잘 풀린 것 같구나.$"

@ENVIRONMENT
SinjohRuins_Lab_EventScript_Notes1::
	msgbox SinjohRuins_Lab_Text_Note1 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes2::
	msgbox SinjohRuins_Lab_Text_Note2 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes3::
	msgbox SinjohRuins_Lab_Text_Note3 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes4::
	msgbox SinjohRuins_Lab_Text_Note4 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes5::
	msgbox SinjohRuins_Lab_Text_Note5 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes6::
	msgbox SinjohRuins_Lab_Text_Note6 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes7::
	msgbox SinjohRuins_Lab_Text_Note7 MSGBOX_SIGN
	end
SinjohRuins_Lab_EventScript_Notes8::
	msgbox SinjohRuins_Lab_Text_Note8 MSGBOX_SIGN
	end

SinjohRuins_Lab_Text_Note1:
	.string "조사 기록 1: 1975년 5월 3일\p"
	.string "유적이 있는 곳에 도착했다.\p"
	.string "은빛산의 매서운 추위가\n"
	.string "이렇게 아래쪽에 있는 곳까지\l"
	.string "전해져 온다...\p"
	.string "곧 발굴대 본대가 산을 넘어\n"
	.string "이곳에 도착할 것이다...\p"
	.string "우리 발밑에 무엇이 있을지\n"
	.string "어서 확인해 보고 싶다!$"

SinjohRuins_Lab_Text_Note2:
	.string "조사 기록 2: 1975년 5월 10일\p"
	.string "일주일 동안 땅을 팠지만\n"
	.string "아무런 성과도 없었다.\p"
	.string "이곳의 얼음은 믿을 수 없을 만큼 두껍고\n"
	.string "바위는 장비를 모조리 망가뜨린다.\p"
	.string "괴력몬조차\n"
	.string "흠집도 내지 못했다.\p"
	.string "여기는 대체 어떤 곳인가?\p"
	.string "반드시 알아내야 한다.$"

SinjohRuins_Lab_Text_Note3:
	.string "조사 기록 3: 1975년 5월 14일\p"
	.string "가만히 서서 아무것도 하지 않으면\n"
	.string "앞으로 나아갈 수 없다.\p"
	.string "나는 그저 일꾼일 뿐이다.\p"
	.string "하지만 얼음을 뚫을 방법이\n"
	.string "떠올랐다.\p"
	.string "아니 녹인다고 해야겠지.\p"
	.string "불꽃타입 포켓몬이 필요하다.\n"
	.string "그것도 아주 많이.\p"
	.string "하지만 신오에서 이 먼 곳까지\n"
	.string "어떻게 데려오지?$"

SinjohRuins_Lab_Text_Note4:
	.string "조사 기록 4: 1975년 5월 21일\p"
	.string "바쁜 나날이었다.\p"
	.string "내 생각대로 얼음을 뚫었다.\n"
	.string "하지만 불꽃타입 포켓몬은\l"
	.string "고향에서 데려오지 않았다.\p"
	.string "대장은 이 근처에서\n"
	.string "구해야 한다고 고집했다.\p"
	.string "가까운 마을에 있는 온천을 찾았고...\p"
	.string "우리는 필요한 것을 빼앗았다...\p"
	.string "자랑스러운 일은 아니다.\n"
	.string "하지만 발전에는 때로\l"
	.string "희생이 필요한 법이다.\p"
	.string "그리하여 얼음은 사라졌다.\p"
	.string "6개의 방이 있고\n"
	.string "중앙에는 봉인된 신전이 있다.\p"
	.string "중심 건물의 건축 양식으로 보아\n"
	.string "고대 공신민족의 것으로 보인다...\p"
	.string "그들이 북쪽으로 이주하기 전\n"
	.string "우리 조상들의 것이다.\p"
	.string "대장은 하루빨리\n"
	.string "그 신전을 열고 싶어 한다...$"

SinjohRuins_Lab_Text_Note5:
	.string "조사 기록 5: 1975년 6월 2일\p"
	.string "마침내 문을 열었다...\p"
	.string "크게 기뻐할 줄 알았다...\p"
	.string "하지만 신전에서 뿜어져 나온\n"
	.string "에너지에 좋은 동료들을 잃었다.\p"
	.string "문을 여는 데 힘을 보탠\n"
	.string "포켓몬들도 마찬가지였다.\l"
	.string "그 영혼들이 평안하기를...\p"
	.string "...... ...... ......\p"
	.string "어쨌든 신전은 열렸다.\n"
	.string "하지만 의문만 더욱 늘었다.\p"
	.string "안에는 전설의 포켓몬도\n"
	.string "보물도 없었다.\p"
	.string "물자는 떨어져 가는데\n"
	.string "우리의 노력을 증명할 만한 것은\l"
	.string "아무것도 없다...$"

SinjohRuins_Lab_Text_Note6:
	.string "조사 기록 6: 1975년 6월 10일\p"
	.string "탐사는 끝났다.\n"
	.string "다른 사람들은 짐을 싸고 있다.\p"
	.string "하지만 나는 그럴 수 없다.\p"
	.string "이 임무를 포기할 수 없다.\n"
	.string "그만큼 많은 것을 잃었으니.\p"
	.string "나는 남겠다.$"

SinjohRuins_Lab_Text_Note7:
	.string "조사 기록 7: 1975년 9월 10일\p"
	.string "우리가 여기 온 지도 몇 달이 지났다.\n"
	.string "아니 내가 온 지가 그렇다.\p"
	.string "다른 사람들은 떠났다.\p"
	.string "이제 남은 것은 나와\n"
	.string "작업을 돕게 하려고 잡은\l"
	.string "포켓몬들뿐이다.\p"
	.string "더 강해지도록\n"
	.string "계속 단련하고 있다.\p"
	.string "특히 내 블레이범을.\p"
	.string "신전 아래에 무엇이 있는지\n"
	.string "반드시 알아내야 한다.$"

SinjohRuins_Lab_Text_Note8:
	.string "조사 기록 8: 1975년 9월 15일\p"
	.string "실패다.\p"
	.string "...... ...... ......\p"
	.string "내 포켓몬들...\p"
	.string "포켓몬 6마리가 힘을 합쳐\n"
	.string "신전의 가짜 벽을\l"
	.string "부수는 데 성공했다.\p"
	.string "하지만 그것이 기다리고 있었다...\p"
	.string "거대한 거인 같은 무언가가...\p"
	.string "그것이 뿜어낸 에너지는\n"
	.string "이전에 일어났던 일과 같았다.\p"
	.string "모두 목숨을 잃었다...\p"
	.string "무엇보다도 끔찍한 것은\n"
	.string "그 짐승이 벽을 다시 봉인했다는 점이다.\p"
	.string "집으로 돌아갈 수 없다.\n"
	.string "이제 나를 알아보지도 못할 것이다...\p"
	.string "이곳이 나를 바꿔놓았다...\p"
	.string "마을 사람들과 이야기를 해보려 한다.\p"
	.string "그들은 내가 한 일을 모른다.\p"
	.string "다른 사람들은 떠난 지 오래이니\n"
	.string "나를 길을 잃은 등산가쯤으로\l"
	.string "생각할 것이다.\p"
	.string "내게 남은 곳은\n"
	.string "이곳뿐이다.$"

SinjohRuins_EventScript_DisplayCase::
    lock
	msgbox SinjohRuins_DisplayCase_Text MSGBOX_DEFAULT
	release
	end

SinjohRuins_DisplayCase_Text:
	.string "표본과 유물이 가지런히\n"
	.string "정리되어 있는 진열장이다!$"

SinjohRuins_EventScript_WallSign::
    lock
	msgbox SinjohRuins_WallSign_Text MSGBOX_DEFAULT
	release
	end

SinjohRuins_WallSign_Text:
   .string "Xray and printing lab.$"


SinjohRuins_EventScript_Artifact::
   lock
   msgbox SinjohRuins_Artifact_Text MSGBOX_DEFAULT
   release
   end

SinjohRuins_Artifact_Text:
	.string "유적 안에서 발견된 유물이다!$"


@==========================Unified other map SCRIPTS================================================================================

SinjohRuins_Lab_EventScript_NoOp::
	release
	end

SinjohRuins_Lab_Text_PlayFlute:
	.string "천계의피리가 반응하고 있다.\n"
	.string "천계의피리를 불겠습니까?$"

SinjohRuins_Lab_Text_DropedItem:
	.string "플레이트를 지키던\n"
	.string "{STR_VAR_1}{K_IGA} 도구를 떨어뜨렸다...$"

SinjohRuins_Lab_Text_StevenName:
	.string "성호$"

SinjohRuins_Lab_EventScript_3Plates::
	setspeaker SinjohRuins_Lab_Text_StevenName
	pokenavcall SinjohRuins_Lab_Text_StevenCall3Plates
	waitmessage
	delay 30
	return
SinjohRuins_Lab_EventScript_6Plates::
	setspeaker SinjohRuins_Lab_Text_StevenName
	pokenavcall SinjohRuins_Lab_Text_StevenCall6Plates
	waitmessage
	delay 30
	return
SinjohRuins_Lab_EventScript_9Plates::
	setspeaker SinjohRuins_Lab_Text_StevenName
	pokenavcall SinjohRuins_Lab_Text_StevenCall9Plates
	waitmessage
	delay 30
	return
SinjohRuins_Lab_EventScript_12Plates::
	setspeaker SinjohRuins_Lab_Text_StevenName
	pokenavcall SinjohRuins_Lab_Text_StevenCall12Plates
	waitmessage
	delay 30
	return
SinjohRuins_Lab_EventScript_15Plates::
	setspeaker SinjohRuins_Lab_Text_StevenName
	pokenavcall SinjohRuins_Lab_Text_StevenCall15Plates
	waitmessage
	delay 30
	return
SinjohRuins_Lab_EventScript_16Plates::
	setspeaker SinjohRuins_Lab_Text_StevenName
	pokenavcall SinjohRuins_Lab_Text_StevenCall16Plates
	waitmessage
	delay 30
	setvar VAR_SINJOH_STORYLINE, 7
	return

SinjohRuins_Lab_Text_StevenCall3Plates:
	.string "성호: {PLAYER}.\p"
	.string "방금 유적에서 진동을 느꼈어.\p"
	.string "모두 무사하니 걱정하지 마.\p"
	.string "흥미롭게도 유적 지하의 방이\n"
	.string "하나 열렸어.\p"
	.string "안에 있는 문양을 보니\n"
	.string "호연의 무언가가 떠오르더군.\p"
	.string "시간이 되면 와서 살펴봐.$"

SinjohRuins_Lab_Text_StevenCall6Plates:
	.string "성호: {PLAYER}.\p"
	.string "수색은 잘되어 가니?\p"
	.string "이곳에서 또 진동이 일어났어.\n"
	.string "이번에는 두 번째 방이 열렸지.\p"
	.string "다시 일어날 때에 대비해서\n"
	.string "지질학자에게 장비를\l"
	.string "준비해 두라고 했어.\p"
	.string "깊이 파고들수록...\n"
	.string "의문만 더욱 늘어나는구나.$"

SinjohRuins_Lab_Text_StevenCall9Plates:
	.string "성호: {PLAYER}.\p"
	.string "유적에서 또 진동이 일어났어.\p"
	.string "자료를 보니 흥미로운 사실이\n"
	.string "드러나더군.\p"
	.string "지진이 아니었어.\p"
	.string "어떤 에너지가 지하에 쌓였다가\n"
	.string "안쪽에서 바위를 갈라놓은 거야.\p"
	.string "무엇 때문에 그런 걸까...\n"
	.string "솔직히 나도 모르겠어.$"

SinjohRuins_Lab_Text_StevenCall12Plates:
	.string "성호: {PLAYER}.\p"
	.string "또 진동이 일어났어.\n"
	.string "방도 하나 더 열렸지.\p"
	.string "아직도 언제 일어나는지\n"
	.string "규칙을 알아내지 못했어.\p"
	.string "그런데 {PLAYER}...\n"
	.string "이 모든 일을 일으킬 만한\l"
	.string "무언가를 하고 있는 건 아니지?\p"
	.string "아니 그럴 리는 없겠지.$"

SinjohRuins_Lab_Text_StevenCall15Plates:
	.string "성호: {PLAYER}.\p"
	.string "방금 플레이트를 또 하나 찾았니?\p"
	.string "...... ......\p"
	.string "역시 그렇구나.\p"
	.string "이 유적에 잠들어 있는\n"
	.string "전설의 포켓몬들은...\l"
	.string "너에게 반응하고 있는 거지?\p"
	.string "마치 찾아주기를 바라는 것처럼.\p"
	.string "내 예감은 대체로 들어맞아.\n"
	.string "너를 의심하는 게 아니었는데.$"

SinjohRuins_Lab_Text_StevenCall16Plates:
	.string "성호: {PLAYER}.\p"
	.string "이제 아주 가까워졌어.\n"
	.string "느껴져.\p"
	.string "...... ......\p"
	.string "네가 직접 와서\n"
	.string "확인해 보는 게 좋겠어.$"

