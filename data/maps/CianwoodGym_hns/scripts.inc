CianwoodGym_hns_MapScripts::
	.byte 0


CianwoodGym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, CianwoodGym_EventScript_Statue2
	msgbox CianwoodGym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_EventScript_Statue2::
	msgbox CianwoodGym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_Text_GymStatue:
	.string "진청시티 포켓몬체육관$"

CianwoodGym_Text_GymStatueCertified:
	.string "진청시티 포켓몬체육관\p"
	.string "체육관 관장 사도\n"
	.string "인정 트레이너!\l"
	.string "{PLAYER}$"

CianwoodGym_EventScript_Chuck::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_DOJO_CHUCK, CianwoodGym_EventScript_ChuckAtDojo
	goto_if_set FLAG_VISITED_VERMILION_CITY, CianwoodGym_EventScript_ChuckGotoDojo
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, CianwoodGym_EventScript_Chuck_Defeated
	msgbox CianwoodGym_Text_ChuckIntro1, MSGBOX_DEFAULT
	applymovement LOCALID_CIANWOOD_CHUCK, CianwoodGym_Movement_ChuckLeft
	waitmovement 0
	message CianwoodGym_Text_ChuckIntro2
	applymovement LOCALID_CIANWOOD_CHUCK_ROCK_LEFT, Movement_SmashRock
	playse SE_M_ROCK_THROW
	waitmovement 0

	delay 20

	applymovement LOCALID_CIANWOOD_CHUCK, CianwoodGym_Movement_ChuckRight
	waitmovement 0
	applymovement LOCALID_CIANWOOD_CHUCK_ROCK_RIGHT, Movement_SmashRock
	playse SE_M_ROCK_THROW
	waitmovement 0
	waitmessage
	turnobject LOCALID_CIANWOOD_CHUCK, DIR_SOUTH
	msgbox CianwoodGym_Text_ChuckIntro3, MSGBOX_DEFAULT
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, CianwoodGym_EventScript_OlivineCheckMahog
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, CianwoodGym_EventScript_MahogCheckOlivine
	goto CianwoodGym_EventScript_Chuck_Battle1

CianwoodGym_EventScript_ChuckVictory::
	message CianwoodGym_Text_GetStormBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox CianwoodGym_Text_ChuckBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE05_GET
	setflag FLAG_DEFEATED_CIANWOOD_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 5
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_FOCUS_PUNCH
	msgbox CianwoodGym_Text_ChuckTMSpeech, MSGBOX_DEFAULT
	setvar VAR_GETFLY, 1
	setrespawn HEAL_LOCATION_CIANWOOD_CITY_HNS
    call_if_eq VAR_NUM_BADGES, 7, MahoganyTown_Gym_EventScript_SetupElmRocketCall
	closemessage
	release
	end

CianwoodGym_EventScript_ChuckGotoDojo::
	msgbox CianwoodGym_Text_ChuckGotoDojo, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_DOJO_CHUCK
	release
	end

CianwoodGym_Text_ChuckGotoDojo:
	.string "와하하하! {PLAYER}!\n"
	.string "난 지금 한창 수련 중이다!\p"
	.string "다시 시합하고 싶다면\n"
	.string "노랑시티의 격투도장으로 와라!$"

CianwoodGym_EventScript_ChuckAtDojo::
	msgbox CianwoodGym_Text_ChuckAtDojo, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_Text_ChuckAtDojo:
	.string "격투도장에서 보자!\n"
	.string "와하하하하!$"

CianwoodGym_EventScript_OlivineCheckMahog::
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, CianwoodGym_EventScript_Chuck_Battle3
	goto CianwoodGym_EventScript_Chuck_Battle2

CianwoodGym_EventScript_MahogCheckOlivine::
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, CianwoodGym_EventScript_Chuck_Battle3
	goto CianwoodGym_EventScript_Chuck_Battle2
	
CianwoodGym_EventScript_Chuck_Battle1::
	trainerbattle_no_intro TRAINER_CHUCK_1_HNS, CianwoodGym_Text_ChuckIntro2
	goto CianwoodGym_EventScript_ChuckVictory

CianwoodGym_EventScript_Chuck_Battle2::
	trainerbattle_no_intro TRAINER_CHUCK_1_2_HNS, CianwoodGym_Text_ChuckIntro2
	goto CianwoodGym_EventScript_ChuckVictory

CianwoodGym_EventScript_Chuck_Battle3::
	trainerbattle_no_intro TRAINER_CHUCK_1_3_HNS, CianwoodGym_Text_ChuckIntro2
	goto CianwoodGym_EventScript_ChuckVictory

CianwoodGym_EventScript_Chuck_Defeated::
	msgbox CianwoodGym_Text_ChuckAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_Movement_ChuckLeft:
	jump_in_place_left
	step_end

CianwoodGym_Movement_ChuckRight:
	jump_in_place_right
	step_end

CianwoodGym_Text_ChuckIntro1:
	.string "이얍!\n"
	.string "여기까지 왔단 말인가!\l"
	.string "말해 두겠지만 나는 강하단다!\p"
	.string "단련시킨 포켓몬은\n"
	.string "바위를 쪼개듯\l"
	.string "상대방의 뼈도 가루를 낸다!\p"
	.string "잠시 보여주마.$"

CianwoodGym_Text_ChuckIntro2:
	.string "으으-\n"
	.string "...... ...... ......\p"
	.string "이야아아!!$"

CianwoodGym_Text_ChuckIntro3:
	.string "어떠냐! 겁먹었느냐!\p"
	.string "뭐 포켓몬하곤 상관없다고?\n"
	.string "그야 그렇지!!\l"
	.string "그럼 승부해 볼까!$"

CianwoodGym_Text_ChuckLoss:
	.string "Wha? Huh? I lost?\p"
	.string "How about that!\n"
	.string "You're worthy of STORMBADGE!$"

CianwoodGym_Text_GetStormBadge:
	.string "{PLAYER}{K_EUNNEUN} 사도에게\n"
	.string "쇼크배지를 받았다!$"

CianwoodGym_Text_ChuckBadgeSpeech:
	.string "쇼크배지가 있으면\n"
	.string "다른 사람에게 받은 포켓몬도\l"
	.string "레벨60까지는 말을 잘 듣는다.\p"
	.string "공중날기를 배운 포켓몬은\n"
	.string "배틀 밖에서도 쓸 수 있지.\p"
	.string "자 이것도 받아라!$"

CianwoodGym_Text_ChuckTMSpeech:
	.string "그것은 힘껏펀치다!\p"
	.string "움직임은 느리지만\n"
	.string "엄청난 데미지를 주지!\p"
	.string "단 먼저 공격받지 않도록 해라!$"

CianwoodGym_Text_ChuckAfter:
	.string "사도: 와하하!\n"
	.string "즐거웠다!\p"
	.string "하지만 진 건 진 것이니까\n"
	.string "오늘부터 24시간 특훈이다!$"

CianwoodGym_Text_ChuckRematch:
	.string "WAHAHAH! JOHTO CHAMPION!\p"
	.string "You've come back for more!\p"
	.string "I see your skills have improved!\p"
	.string "Ready to see who's stronger?$"

CianwoodGym_Text_ChuckRematchDefeat:
	.string "Wha? Huh? I lost?\n"
	.string "Again?$"

CianwoodGym_EventScript_Yoshi::
	trainerbattle_single TRAINER_YOSHI_HNS, CianwoodGym_Text_BlackbeltYoshiSeen, CianwoodGym_Text_BlackbeltYoshiBeaten
	msgbox CianwoodGym_Text_BlackbeltYoshiAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltYoshiSeen:
	.string "나와 포켓몬은\n"
	.string "뜨거운 우정으로 이어져 있다!\l"
	.string "누구도 끊어 놓을 수 없어!$"

CianwoodGym_Text_BlackbeltYoshiBeaten:
	.string "이게 정말인가-!?$"

CianwoodGym_Text_BlackbeltYoshiAfter:
	.string "너와 포켓몬도 꽤\n"
	.string "강하게 이어져 있구나!$"

CianwoodGym_EventScript_Lao::
	trainerbattle_single TRAINER_LAO_HNS, CianwoodGym_Text_BlackbeltLaoSeen, CianwoodGym_Text_BlackbeltLaoBeaten
	msgbox CianwoodGym_Text_BlackbeltLaoAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltLaoSeen:
	.string "우리 격투가에게\n"
	.string "무서운 것 따윈 없다!$"

CianwoodGym_Text_BlackbeltLaoBeaten:
	.string "띠딩-잉!$"

CianwoodGym_Text_BlackbeltLaoAfter:
	.string "격투포켓몬은\n"
	.string "초능력을 무서워하지$"


CianwoodGym_EventScript_Nob::
	trainerbattle_single TRAINER_NOB_HNS, CianwoodGym_Text_BlackbeltNobSeen, CianwoodGym_Text_BlackbeltNobBeaten
	msgbox CianwoodGym_Text_BlackbeltNobAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltNobSeen:
	.string "맨몸으로 일관!\n"
	.string "말은 필요 없다.\l"
	.string "주먹으로 겨루자!$"

CianwoodGym_Text_BlackbeltNobBeaten:
	.string "…$"

CianwoodGym_Text_BlackbeltNobAfter:
	.string "지면 할 말이 없다!$"

CianwoodGym_EventScript_Lung::
	trainerbattle_single TRAINER_LUNG_HNS, CianwoodGym_Text_BlackbeltLungSeen, CianwoodGym_Text_BlackbeltLungBeaten
	msgbox CianwoodGym_Text_BlackbeltLungAfter, MSGBOX_AUTOCLOSE
	end

CianwoodGym_Text_BlackbeltLungSeen:
	.string "꽉 쥔 주먹으로 너의\n"
	.string "포켓몬을 박살 내주지!$"

CianwoodGym_Text_BlackbeltLungBeaten:
	.string "바 박살이다...$"

CianwoodGym_Text_BlackbeltLungAfter:
	.string "자랑스런 포켓몬이 지다니\n"
	.string "자존심이 박살났구나...$"

