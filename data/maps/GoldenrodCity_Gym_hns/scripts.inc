GoldenrodCity_Gym_hns_MapScripts::
	.byte 0
@Carrie, Bridget, Victoria, Samantha, gym guy


GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE_HNS, GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET_HNS, GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA_HNS, GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA_HNS, GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Whitney::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 3, GoldenrodCity_Gym_EventScript_WhitneyCrying
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 4, GoldenrodCity_Gym_EventScript_WhitneyBadge
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_WhitneyDefeated
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WHITNEY_1_HNS, GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 3
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyCrying::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyBadge::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	message GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox GoldenrodCity_Gym_Text_WhitneyPlainBadge, MSGBOX_DEFAULT
	setflag FLAG_BADGE03_GET
	setflag FLAG_DEFEATED_GOLDENROD_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_ATTRACT
	msgbox GoldenrodCity_Gym_Text_WhitneyAttract, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 5
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyDefeated::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyGoodCry, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Trigger::	
	turnobject LOCALID_GOLDENROD_CITY_GYM_BRIDGET DIR_WEST
	msgbox GoldenrodCity_Gym_Text_BridgetWhitneyCries, MSGBOX_DEFAULT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	setvar VAR_GOLDENROD_CITY_STATE, 4
	closemessage
	release
	end


GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue:
	.string "금빛시티 포켓몬체육관$"

GoldenrodCity_Gym_Text_GymStatueCertified:
	.string "금빛시티 포켓몬체육관\p"
	.string "체육관 관장 꼭두\n"
	.string "인정 트레이너!\l"
	.string "{PLAYER}$"

GoldenrodCity_Gym_Text_WhitneyBefore:
	.string "꼭두: 네-에!\n"
	.string "난 꼭두라고 해!!\p"
	.string "모두 포켓몬을 키우고 있잖아?\n"
	.string "나도 시작해보니까\l"
	.string "정말 너무 귀여웠어!\p"
	.string "응? 나한테 도전할 거야?\n"
	.string "미리 말해두지만 나\l"
	.string "엄청 강하다고-!$"

GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious:
	.string "꼭두: 으으...\p"
	.string "...으아-앙!!\n"
	.string "너무해 너무해!!\p"
	.string "뭘 그렇게 정색하고 그래!!\n"
	.string "완전 어린애잖아...$"

GoldenrodCity_Gym_Text_WhitneyYouMeanie:
	.string "꼭두: 아-앙!!\p"
	.string "아-앙!!\p"
	.string "...훌쩍 흑\n"
	.string "...너무해-!!$"

GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant:
	.string "꼭두: ...훌쩍\p"
	.string "뭐야? 아직 뭐 할 게 남았어?\n"
	.string "아아 배지?\p"
	.string "미안 까먹었어.\n"
	.string "자 레귤러배지\l"
	.string "이게 갖고 싶은 거지!$"

GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge:
	.string "{PLAYER}{K_EUNNEUN} 꼭두에게\n"
	.string "레귤러배지를 받았다!$"

GoldenrodCity_Gym_Text_WhitneyPlainBadge:
	.string "꼭두: 레귤러배지가 있으면\n"
	.string "싸우지 않을 때도\l"
	.string "기술 괴력을 사용할 수 있어.\p"
	.string "그리고 이것도 줄게!$"

GoldenrodCity_Gym_Text_WhitneyAttract:
	.string "꼭두: 내용물은 헤롱헤롱이라고 해.\p"
	.string "포켓몬의 매력을\n"
	.string "최대한 사용하는 기술이야.\p"
	.string "귀여운 나한테 딱이지?$"

GoldenrodCity_Gym_Text_WhitneyGoodCry:
	.string "아- 실컷 울었더니 후련해!$"

GoldenrodCity_Gym_Text_WhitneyRematch:
    .string "Hi! It's you!\p"
    .string "Wow, JOHTO CHAMPION now?\p"
    .string "You really are amazing!\p"
    .string "I want to see how strong you are.\p"
    .string "Want to have a rematch with me?$"

GoldenrodCity_Gym_Text_WhitneyRematchDefeat:
    .string "Waaaaah!\p"
    .string "Waaaaah!\p"
    .string "…Snivel, hic… …You meanie!$"

GoldenrodCity_Gym_Text_LassCarrieSeen:
	.string "내 포켓몬이 귀엽다고\n"
	.string "얕보면 안 돼!\p"
	.string "너 정도는 이길 수 있거든!$"

GoldenrodCity_Gym_Text_LassCarrieBeaten:
	.string "이런...\n"
	.string "내가 방심한 것 같아.$"

GoldenrodCity_Gym_Text_LassCarrieAfter:
	.string "내 포켓몬도\n"
	.string "나를 귀엽다고 생각할까?$"

GoldenrodCity_Gym_Text_LassBridgetSeen:
	.string "강한 포켓몬보다\n"
	.string "귀여운 포켓몬이 좋아-!\p"
	.string "하지만 내가 지닌 것은\n"
	.string "강하면서 귀여운 포켓몬이야!$"

GoldenrodCity_Gym_Text_LassBridgetBeaten:
	.string "아-앙 안돼 안돼-!$"

GoldenrodCity_Gym_Text_LassBridgetAfter:
	.string "꼭두한테 이기기 위해서\n"
	.string "열심히 하는데 아직도 멀었나.\l"
	.string "왠지 맥빠진다.\p"
	.string "막-이래.\n"
	.string "져도 다음에 열심히 하면 되는 거야!$"

GoldenrodCity_Gym_Text_BridgetWhitneyCries:
	.string "아-아 꼭두를\n"
	.string "울렸구나.\p"
	.string "괜찮아!\n"
	.string "조금 지나면 울음 그칠 테니까\l"
	.string "지면 매번 운단다.$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen:
	.string "어머 귀여운 트레이너네!\n"
	.string "내 맘에 들어!\l"
	.string "하지만 봐주진 않을 거야!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten:
	.string "에- 그러니까...\n"
	.string "어머 끝난 거야?$"

GoldenrodCity_Gym_Text_BeautyVictoriaAfter:
	.string "나를 이기다니\n"
	.string "대단해 대단-해!\l"
	.string "계속 그렇게 열심히 해$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen:
	.string "제대로 하지 않으면\n"
	.string "호되게 한 방 먹여줄 거야!$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten:
	.string "아아앙-!\n"
	.string "미안해 나옹아.$"

GoldenrodCity_Gym_Text_BeautySamanthaAfter:
	.string "어떤 타입의 포켓몬도\n"
	.string "공격할 수 있게\l"
	.string "기술을 가르쳐 주었는데...$"

GoldenrodCity_Gym_Text_GymGuide:
	.string "어-이!\n"
	.string "미래의 챔피언!\p"
	.string "이 체육관은 노말타입 포켓몬의\n"
	.string "달인인 꼭두의 체육관이지!\p"
	.string "귀여운 포켓몬들이라고\n"
	.string "방심하면 안 된다!\p"
	.string "이 체육관에는 새롭게 발견된\n"
	.string "페어리타입을 함께 지닌\l"
	.string "포켓몬도 있거든.\p"
	.string "격투타입이나 독타입이 필요하면\n"
	.string "34번도로에 가 보아라!$"

GoldenrodCity_Gym_Text_GymGuideWin:
	.string "이겼니? 그거 참 잘 됐구나!\n"
	.string "나는 여자아이한테 빠져있었어.$"

