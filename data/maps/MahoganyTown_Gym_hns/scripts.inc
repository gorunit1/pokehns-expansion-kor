MahoganyTown_Gym_hns_MapScripts::
	.byte 0


MahoganyTown_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM,  MahoganyTown_Gym_EventScript_Statue2
	msgbox MahoganyTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_EventScript_Statue2::
	msgbox MahoganyTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatue:
	.string "황토마을 포켓몬체육관$"

MahoganyTown_Gym_Text_GymStatueCertified:
	.string "황토마을 포켓몬체육관\p"
	.string "체육관 관장 류옹\n"
	.string "인정 트레이너!\l"
	.string "{PLAYER}$"


MahoganyTown_GymEventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, MahoganyTown_Gym_EventScript_GymGuy2
	msgbox MahoganyTown_Gym_Text_Guide, MSGBOX_DEFAULT
	closemessage
	release
	end
	
MahoganyTown_Gym_EventScript_GymGuy2::
	msgbox MahoganyTown_Gym_Text_GuideWin, MSGBOX_DEFAULT
	release
	end	

MahoganyTown_Gym_EventScript_Ronald::
	trainerbattle_single TRAINER_RONALD_HNS, MahoganyTown_Gym_Text_BoarderRonaldSeen, MahoganyTown_Gym_Text_BoarderRonaldBeaten
	msgbox MahoganyTown_Gym_Text_BoarderRonaldAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Brad::
	trainerbattle_single TRAINER_BRAD_HNS, MahoganyTown_Gym_Text_BoarderBradSeen, MahoganyTown_Gym_Text_BoarderBradBeaten
	msgbox MahoganyTown_Gym_Text_BoarderBradAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS_HNS, MahoganyTown_Gym_Text_BoarderDouglasSeen, MahoganyTown_Gym_Text_BoarderDouglasBeaten
	msgbox MahoganyTown_Gym_Text_BoarderDouglasAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_HNS, MahoganyTown_Gym_Text_SkierRoxanneSeen, MahoganyTown_Gym_Text_SkierRoxanneBeaten
	msgbox MahoganyTown_Gym_Text_SkierRoxanneAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Clarissa::
	trainerbattle_single TRAINER_CLARISSA_HNS, MahoganyTown_Gym_Text_SkierClarissaSeen, MahoganyTown_Gym_Text_SkierClarissaBeaten
	msgbox MahoganyTown_Gym_Text_SkierClarissaAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Pryce::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, MahoganyTown_Gym_EventScript_Pryce_Defeated
	msgbox MahoganyTown_Gym_Text_PryceIntro, MSGBOX_DEFAULT
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, MahoganyTown_Gym_EventScript_OlivineCheckCianwood
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, MahoganyTown_Gym_EventScript_CianwoodCheckOlivine
	goto MahoganyTown_Gym_EventScript_Pryce_Battle1

MahoganyTown_Gym_EventScript_PryceVictory::
	message MahoganyTown_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MahoganyTown_Gym_Text_GlacierBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE07_GET
	setflag FLAG_DEFEATED_MAHOGANY_TOWN_GYM
    addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_HAIL
	msgbox MahoganyTown_Gym_Text_HailSpeech, MSGBOX_DEFAULT
	setvar VAR_MAHOGANY_TOWN_STATE, 15
    setrespawn HEAL_LOCATION_MAHOGANY_TOWN_HNS
    call_if_eq VAR_NUM_BADGES, 7, MahoganyTown_Gym_EventScript_SetupElmRocketCall
	closemessage
	release
	end

MahoganyTown_Gym_EventScript_SetupElmRocketCall::
    setvar VAR_TRIGGER_ELM_ROCKET_CALL, 1
    return

MahoganyTown_Gym_EventScript_OlivineCheckCianwood::
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, MahoganyTown_Gym_EventScript_Pryce_Battle3
	goto MahoganyTown_Gym_EventScript_Pryce_Battle2

MahoganyTown_Gym_EventScript_CianwoodCheckOlivine::
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, MahoganyTown_Gym_EventScript_Pryce_Battle3
	goto MahoganyTown_Gym_EventScript_Pryce_Battle2
	
MahoganyTown_Gym_EventScript_Pryce_Battle1::
	trainerbattle_no_intro TRAINER_PRYCE_1_HNS, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Battle2::
	trainerbattle_no_intro TRAINER_PRYCE_1_2_HNS, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Battle3::
	trainerbattle_no_intro TRAINER_PRYCE_1_3_HNS, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Defeated::
	msgbox MahoganyTown_Gym_Text_CherishPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_PryceIntro:
	.string "류옹: 포켓몬도 사람도\n"
	.string "살다 보면 여러 일을 겪게 되지.\p"
	.string "나도 여러 가지\n"
	.string "괴로운 일을 맛보았다.\p"
	.string "인생의 선배로서\n"
	.string "그것을 가르쳐주겠다.\p"
	.string "자네가 태어나기 전부터\n"
	.string "포켓몬과 함께 지낸 내가\l"
	.string "그리 간단히 지지는 않을 것이다.\p"
	.string "겨울의 류옹이라 불리는\n"
	.string "그 실력을 보여주겠다.$"

MahoganyTown_Gym_Text_PryceImpressed:
	.string "류옹: 음음\n"
	.string "훌륭한 시합이었다.\p"
	.string "그 강한 마음이 있다면\n"
	.string "무슨 일이 있어도\l"
	.string "이겨낼 수 있을 터\p"
	.string "움!\n"
	.string "이 배지를 가지고 가거라.$"

MahoganyTown_Gym_Text_ReceivedBadge:
	.string "{PLAYER}{K_EUNNEUN} 류옹에게\n"
	.string "아이스배지를 받았다!$"

MahoganyTown_Gym_Text_GlacierBadgeSpeech:
	.string "류옹: 그것을 지니고 있으면\n"
	.string "거친 소용돌이 위를 지날 수 있는\l"
	.string "바다회오리라는 기술을 쓸 수 있다.\p"
	.string "그리고 이것은\n"
	.string "내가 주는 선물이다.$"

MahoganyTown_Gym_Text_HailSpeech:
	.string "그것은 싸라기눈이다.\p"
	.string "5턴 동안 매 턴 데미지를 준다.\p"
	.string "그야말로 겨울의 혹독함을\n"
	.string "느끼게 하는 기술이지.$"

MahoganyTown_Gym_Text_CherishPokemon:
	.string "류옹: 얼음과 눈이 녹으면\n"
	.string "봄이 온다...\p"
	.string "자네는 이제부터 오랫동안\n"
	.string "포켓몬과 함께 있게 된다.\l"
	.string "그 점을 소중히 여겨라$"

MahoganyTown_Gym_Text_PryceRematch:
    .string "Ah, JOHTO CHAMPION!\p"
    .string "Your skills are indeed\n"
    .string "remarkable.\p"
    .string "I am impressed.\p"
    .string "But even now, there is much to\n"
    .string "learn from each other.\p"
    .string "I, PRYCE--the winter trainer--\n"
    .string "still have a few tricks left.\p"
    .string "Want to have a rematch with me?$"

MahoganyTown_Gym_Text_PryceRematchDefeat:
    .string "Ah, yet again I'm impressed by\n"
    .string "your prowess.\p"
    .string "With your strong will, I know you\n"
    .string "will overcome all life's obstacles.$"

MahoganyTown_Gym_Text_Guide:
	.string "류옹은 약 50년 동안\n"
	.string "포켓몬을 단련해 온 베테랑이지.\p"
	.string "네가 무엇을 꺼내든 상대할 수 있는\n"
	.string "탄탄한 포켓몬들을 갖추고 있어.\p"
	.string "불꽃타입으로 시작하면 좋겠지만\n"
	.string "비를 조심하거라!$"

MahoganyTown_Gym_Text_GuideWin:
	.string "류옹님도 대단하지만\n"
	.string "이긴 너도 대단했다!\p"
	.string "나이를 뛰어넘은\n"
	.string "뜨거운 배틀이었다!$"

MahoganyTown_Gym_Text_BoarderRonaldSeen:
	.string "네 포켓몬을 얼려서\n"
	.string "꼼짝도 못 하게 해주지!$"

MahoganyTown_Gym_Text_BoarderRonaldBeaten:
	.string "제길. 꼼짝도 못 했어.$"

MahoganyTown_Gym_Text_BoarderRonaldAfter:
	.string "얼어 있는 동안에도 쓸 수 있는\n"
	.string "기술이 있다고 하더군.$"

MahoganyTown_Gym_Text_BoarderBradSeen:
	.string "이 황토체육관은\n"
	.string "미끌미끌 미끄러져서 재미있지?\p"
	.string "그렇다고 우리가\n"
	.string "놀고 있는 것은 아니지!$"

MahoganyTown_Gym_Text_BoarderBradBeaten:
	.string "우리가 얼마나 진지한지\n"
	.string "조금은 알아주었는가?$"

MahoganyTown_Gym_Text_BoarderBradAfter:
	.string "이 체육관은 좋아\n"
	.string "언제든지 포켓몬과 함께\l"
	.string "미끄럼을 타며 지낼 수 있으니까!$"

MahoganyTown_Gym_Text_BoarderDouglasSeen:
	.string "나는 류옹님의 강함\n"
	.string "그 비밀을 알고 있단다!$"

MahoganyTown_Gym_Text_BoarderDouglasBeaten:
	.string "어쩔 수 없군\n"
	.string "비밀을 가르쳐 주마$"

MahoganyTown_Gym_Text_BoarderDouglasAfter:
	.string "류옹이 강한 비결...\p"
	.string "매일 폭포 아래에서 명상하며\n"
	.string "몸과 마음을 단련하신대.$"

MahoganyTown_Gym_Text_SkierRoxanneSeen:
	.string "체육관 관장인 류옹님을\n"
	.string "만나고 싶다면 잘 생각해보고\l"
	.string "미끄러져야 해!$"

MahoganyTown_Gym_Text_SkierRoxanneBeaten:
	.string "에이-\n"
	.string "스키였다면 지지 않았을 텐데...$"

MahoganyTown_Gym_Text_SkierRoxanneAfter:
	.string "잘 미끄러지지 않으면\n"
	.string "가고 싶은 곳에 가지 못하는 것이\l"
	.string "이 체육관의 즐거움이야$"

MahoganyTown_Gym_Text_SkierClarissaSeen:
	.string "보라! 화려한 스키 자국!!$"

MahoganyTown_Gym_Text_SkierClarissaBeaten:
	.string "아앙!\n"
	.string "놀라서 엉덩방아 찧었어.$"

MahoganyTown_Gym_Text_SkierClarissaAfter:
	.string "포켓몬 승부인데\n"
	.string "스키 실력을 자랑했네.$"

