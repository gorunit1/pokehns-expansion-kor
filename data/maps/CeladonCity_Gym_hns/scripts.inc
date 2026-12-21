CeladonCity_Gym_hns_MapScripts::
	.byte 0


CeladonCity_Gym_EventScript_Erika::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CELADON_GYM, CeladonCity_Gym_EventScript_Erika_Defeated
	msgbox CeladonCity_Gym_Text_ErikaBeforeBattle, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ERIKA_HNS, CeladonCity_Gym_Text_ErikaBeaten
	message CeladonCity_Gym_Text_PlayerReceivedRainbowBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox CeladonCity_Gym_Text_Erika_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_GIGA_DRAIN
	msgbox CeladonCity_Gym_Text_Erika_ExplainTM, MSGBOX_DEFAULT
	setflag FLAG_BADGE12_GET
	setflag FLAG_DEFEATED_CELADON_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 12
	call Common_EventScript_SetGymTrainers_hns
	clearflag FLAG_HIDE_FOUNTAIN_ERIKA
	closemessage
	release
	end

CeladonCity_Gym_EventScript_Erika_Defeated::
	msgbox CeladonCity_Gym_Text_ErikaAfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonCity_Gym_Text_ErikaBeforeBattle:
	.string "민화: 안-녕...\n"
	.string "오늘도 좋은 날씨네요.\p"
	.string "무심코 꾸벅꾸벅\n"
	.string "잠들어 버릴 것 같아요...\p"
	.string "저는 무지개체육관의\n"
	.string "민화랍니다.\p"
	.string "...어머\n"
	.string "당신 성도 분이세요?\l"
	.string "처음 뵙겠습니다!\p"
	.string "저와 시합을 하고 싶군요.\p"
	.string "좋아요.\n"
	.string "하지만 저는 지지 않아요!$"

CeladonCity_Gym_Text_ErikaBeaten:
	.string "민화: 졌네요\n"
	.string "강하시군요...\p"
	.string "이 무지개배지를\n"
	.string "드리겠어요.$"

CeladonCity_Gym_Text_PlayerReceivedRainbowBadge:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "무지개배지를 받았다!$"

CeladonCity_Gym_Text_Erika_GiveTM:
	.string "민화: 멋있는 시합이었어요.\n"
	.string "저 아주 감동했어요.\p"
	.string "특별히 이 기술머신을 드리지요.$"

CeladonCity_Gym_Text_Erika_ExplainTM:
	.string "기가드레인이라고 하는\n"
	.string "매우 무서운 기술이랍니다!\p"
	.string "상대에게 입힌 데미지의 절반을\n"
	.string "자신의 체력과 바꾼답니다.\p"
	.string "괜찮으시다면 사용해 보세요…$"

CeladonCity_Gym_Text_ErikaAfterBattle:
	.string "민화: 진다는 건\n"
	.string "분하군요...\p"
	.string "그래도 강한 분이 계셔서\n"
	.string "자극이 된답니다.$"

CeladonCity_Gym_Text_ErikaRematch:
	.string "ERIKA: Oh, hello.\p"
	.string "What a surprise, KANTO CHAMPION!\p"
	.string "It's so lovely to see you again.\p"
	.string "Your journey must have been so\n"
	.string "exciting.\p"
	.string "Even champions enjoy a challenge.\p"
	.string "Want to have a rematch with me?$"

CeladonCity_Gym_Text_ErikaRematchDefeat:
	.string "ERIKA: Losing still leaves a\n"
	.string "bitter aftertaste…\p"
	.string "But knowing that there are strong\n"
	.string "trainers spurs me to do better…$"

CeladonCity_Gym_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE_HNS, CeladonCity_Gym_Text_LassMichelleSeen, CeladonCity_Gym_Text_LassMichelleBeaten
	msgbox CeladonCity_Gym_Text_LassMichelleAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_LassMichelleSeen:
	.string "뭐야 당신?\n"
	.string "여자만 있는 체육관이\l"
	.string "그렇게 신기해?$"

CeladonCity_Gym_Text_LassMichelleBeaten:
	.string "아앙 분해!$"

CeladonCity_Gym_Text_LassMichelleAfter:
	.string "잠깐 방심했을 뿐이야!$"


CeladonCity_Gym_EventScript_Tanya::
	trainerbattle_single TRAINER_TANYA_HNS, CeladonCity_Gym_Text_PicnickerTanyaSeen, CeladonCity_Gym_Text_PicnickerTanyaBeaten
	msgbox CeladonCity_Gym_Text_PicnickerTanyaAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_PicnickerTanyaSeen:
	.string "어머 대결이야?\n"
	.string "조금 무섭지만 좋아!$"

CeladonCity_Gym_Text_PicnickerTanyaBeaten:
	.string "어머, 이게 다야?$"

CeladonCity_Gym_Text_PicnickerTanyaAfter:
	.string "엣 그렇게 많이 배지를 가지고\n"
	.string "있다면 이길 수 없지.$"

CeladonCity_Gym_EventScript_Julia::
	trainerbattle_single TRAINER_JULIA_HNS, CeladonCity_Gym_Text_BeautyJuliaSeen, CeladonCity_Gym_Text_BeautyJuliaBeaten
	msgbox CeladonCity_Gym_Text_BeautyJuliaAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_BeautyJuliaSeen:
	.string "엥? 꽃이랑 나\n"
	.string "어느 쪽을 정신없이 보고 있니?$"

CeladonCity_Gym_Text_BeautyJuliaBeaten:
	.string "에에엥!$"

CeladonCity_Gym_Text_BeautyJuliaAfter:
	.string "어떻게 해야 민화님같이\n"
	.string "품위 있게 될 수 있을까?$"

CeladonCity_Gym_EventScript_Jo::
	trainerbattle_double TRAINER_JO_AND_ZOE_HNS, CeladonCity_Gym_Text_TwinsJoAndZoe1Seen, CeladonCity_Gym_Text_TwinsJoAndZoe1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox CeladonCity_Gym_Text_TwinsJoAndZoe1After, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Zoe::
	trainerbattle_double TRAINER_JO_AND_ZOE_HNS, CeladonCity_Gym_Text_TwinsJoAndZoe2Seen, CeladonCity_Gym_Text_TwinsJoAndZoe2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox CeladonCity_Gym_Text_TwinsJoAndZoe2After, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_TwinsJoAndZoe1Seen:
	.string "민화님께 배운\n"
	.string "포켓몬 기술을 보여줄게!$"

CeladonCity_Gym_Text_TwinsJoAndZoe1Beaten:
	.string "어머 졌네!$"

CeladonCity_Gym_Text_TwinsJoAndZoe1After:
	.string "민화 언니가\n"
	.string "복수를 할 거예요!$"

CeladonCity_Gym_Text_TwinsJoAndZoe2Seen:
	.string "마미: 민화언니는\n"
	.string "우리가 지켜요!$"

CeladonCity_Gym_Text_TwinsJoAndZoe2Beaten:
	.string "으-음 이길 수가 없어.$"

CeladonCity_Gym_Text_TwinsJoAndZoe2After:
	.string "민화 언니는\n"
	.string "더 강해요!$"

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE12_GET, CeladonCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeladonCity_Gym_Text_GymStatue
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeladonCity_Gym_Text_GymStatue::
	.string "무지개시티 포켓몬체육관\p"
	.string "체육관 관장 민화\n"
	.string "인정 트레이너!\l"
	.string "그린 레드$"

CeladonCity_Gym_Text_GymStatuePlayerWon::
	.string "무지개시티 포켓몬체육관\n"
	.string "체육관 관장 민화\p"
	.string "인정 트레이너!\n"
	.string "그린, 레드, {PLAYER}$"
