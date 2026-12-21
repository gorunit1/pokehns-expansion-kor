SaffronCity_Gym_hns_MapScripts::
	.byte 0

SaffronCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_SAFFRON_GYM, SaffronCity_Gym_EventScript_GymGuy2
	msgbox SaffronCity_Gym_Text_GymGuideIntro, MSGBOX_NPC
	end

SaffronCity_Gym_EventScript_GymGuy2::
	msgbox SaffronCity_Gym_Text_GymGuideWin, MSGBOX_NPC
	end

SaffronCity_Gym_EventScript_Rebecca::
	trainerbattle_single TRAINER_REBECCA_HNS, SaffronCity_Gym_Text_MediumRebeccaSeen, SaffronCity_Gym_Text_MediumRebeccaBeaten
	msgbox SaffronCity_Gym_Text_MediumRebeccaAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Franklin::
	trainerbattle_single TRAINER_FRANKLIN_HNS, SaffronCity_Gym_Text_PsychicFranklinSeen, SaffronCity_Gym_Text_PsychicFranklinBeaten
	msgbox SaffronCity_Gym_Text_PsychicFranklinAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Doris::
	trainerbattle_single TRAINER_DORIS_HNS, SaffronCity_Gym_Text_MediumDorisSeen, SaffronCity_Gym_Text_MediumDorisBeaten
	msgbox SaffronCity_Gym_Text_MediumDorisAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED_HNS, SaffronCity_Gym_Text_PsychicJaredSeen, SaffronCity_Gym_Text_PsychicJaredBeaten
	msgbox SaffronCity_Gym_Text_PsychicJaredAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Sabrina::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SAFFRON_GYM, SaffronCity_Gym_EventScript_Sabrina_Defeated
	msgbox SaffronCity_Gym_Text_SabrinaIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SABRINA_HNS, SaffronCity_Gym_Text_SabrinaWinLoss
	message SaffronCity_Gym_Text_ReceivedMarshBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SaffronCity_Gym_Text_MarshBadgeInfo, MSGBOX_DEFAULT
	msgbox SaffronCity_Gym_Text_Sabrina_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_SKILL_SWAP
	msgbox SaffronCity_Gym_Text_Sabrina_ExplainTM, MSGBOX_DEFAULT
	setflag FLAG_BADGE13_GET
	setflag FLAG_DEFEATED_SAFFRON_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 13
	call Common_EventScript_SetGymTrainers_hns
	closemessage
	clearflag FLAG_HIDE_OLIVINE_SABRINA
	release
	end

SaffronCity_Gym_EventScript_Sabrina_Defeated::
	msgbox SaffronCity_Gym_Text_SabrinaPostBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SaffronCity_Gym_Text_SabrinaIntro:
	.string "초련: ...역시 왔구나!\p"
	.string "네가 올 거라는 예감이\n"
	.string "3년 전부터 있었어\p"
	.string "너의 목적은\n"
	.string "단도직입적으로 내가 가진 이 배지!\p"
	.string "나 싸움을\n"
	.string "좋아하지는 않지만...\l"
	.string "배지가 어울리는 상대에게\l"
	.string "전하는 것이 관장의 사명\p"
	.string "네가 원한다면\n"
	.string "나의 에스퍼 능력을\l"
	.string "보여 주겠어!$"

SaffronCity_Gym_Text_SabrinaWinLoss:
	.string "초련: 이 강력함...!\n"
	.string "예측한 것 이상이야...!\l"
	.string "완전한 미래예지는\l"
	.string "불가능할지도 몰라...\p"
	.string "알았어 내\n"
	.string "골드배지를\l"
	.string "너한테 줄게$"

SaffronCity_Gym_Text_ReceivedMarshBadge:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "골드배지를 받았다!$"

SaffronCity_Gym_Text_MarshBadgeInfo:
	.string "초련: 골드배지는\n"
	.string "너의 잠재된 힘을 이끌어 내지…\p"
	.string "너의 강함을 정확히\n"
	.string "예지하지는 못했지만\l"
	.string "이것만은 분명히 알 수 있어.\p"
	.string "너의 미래는 밝아.\n"
	.string "훌륭한 챔피언으로서 환영받을 거야!$"

SaffronCity_Gym_Text_Sabrina_GiveTM:
	.string "이것도 가져가.$"

SaffronCity_Gym_Text_Sabrina_ExplainTM:
	.string "내용물은 스킬스웹!\n"
	.string "자신과 상대의 특성을\l"
	.string "바꾸는 기술이야!\p"
	.string "잘 활용하도록 해…$"

SaffronCity_Gym_Text_SabrinaPostBattle:
	.string "초련: 너의\n"
	.string "포켓몬에 대한 애정이\l"
	.string "나의 초능력을\l"
	.string "깨뜨렸다는 거구나...\p"
	.string "그 애정의 힘도\n"
	.string "초능력의 하나\l"
	.string "나 그렇게 생각해...$"

SaffronCity_Gym_Text_SabrinaRematch:
	.string "SABRINA: Ah, the KANTO CHAMPION.\p"
	.string "I sensed your return.\p"
	.string "Your power has grown immensely.\p"
	.string "Even now, I feel your aura.\p"
	.string "Want to have a rematch with me?$"

SaffronCity_Gym_Text_SabrinaRematchDefeat:
	.string "SABRINA: Your love for your\n"
	.string "POKéMON again overwhelmed my\l"
	.string "psychic power…$"

SaffronCity_Gym_Text_MediumRebeccaSeen:
	.string "그대가 쓰러뜨려 온 자들의 힘이\n"
	.string "나의 몸 안에 흘러 들어온다!$"

SaffronCity_Gym_Text_MediumRebeccaBeaten:
	.string "강하다 너무 강해!$"

SaffronCity_Gym_Text_MediumRebeccaAfter:
	.string "그대의 힘의 원천은\n"
	.string "무엇인가-!$"

SaffronCity_Gym_Text_PsychicFranklinSeen:
	.string "초능력은\n"
	.string "마음의 힘!$"

SaffronCity_Gym_Text_PsychicFranklinBeaten:
	.string "마음의 강함에\n"
	.string "졌다-!$"

SaffronCity_Gym_Text_PsychicFranklinAfter:
	.string "기술만이 아니라\n"
	.string "마음까지 단련되어져 있다!$"

SaffronCity_Gym_Text_MediumDorisSeen:
	.string "후후후...\n"
	.string "보인다 보여...!\p"
	.string "그대의 마음속이\n"
	.string "확실하게 보이는구나!$"

SaffronCity_Gym_Text_MediumDorisBeaten:
	.string "속마음을 알아도\n"
	.string "패배는 패배-!$"

SaffronCity_Gym_Text_MediumDorisAfter:
	.string "이런!\n"
	.string "그대에게 질 것을\l"
	.string "예측하고 있었는데\l"
	.string "잊고 있었다!$"

SaffronCity_Gym_Text_PsychicJaredSeen:
	.string "옆의 격투도장은\n"
	.string "예전에는 이 마을의\l"
	.string "체육관이었다!$"

SaffronCity_Gym_Text_PsychicJaredBeaten:
	.string "이길 수가 없어...$"

SaffronCity_Gym_Text_PsychicJaredAfter:
	.string "도장의 사범인\n"
	.string "태권도 대왕도\p"
	.string "초련님에게 무참히\n"
	.string "당했지!$"

SaffronCity_Gym_Text_GymGuideIntro:
	.string "여어!\n"
	.string "미래의 레전드!\p"
	.string "너 정도의 트레이너라면\n"
	.string "에스퍼타입의 공략법은\l"
	.string "물론 알고 있겠지!\p"
	.string "기대하겠어!\n"
	.string "굿럭!$"

SaffronCity_Gym_Text_GymGuideWin:
	.string "훌륭한 시합이었어!$"

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE13_GET, SaffronCity_Gym_EventScript_GymStatuePostVictory
	msgbox SaffronCity_Gym_Text_GymStatue
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePostVictory::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end


SaffronCity_Gym_Text_GymStatue::
	.string "노랑시티 포켓몬체육관\n"
	.string "체육관 관장 초련\p"
	.string "인정 트레이너!\n"
	.string "그린, 레드$"

SaffronCity_Gym_Text_GymStatuePlayerWon::
	.string "노랑시티 포켓몬체육관\n"
	.string "체육관 관장 초련\p"
	.string "인정 트레이너!\n"
	.string "그린, 레드, {PLAYER}$"
