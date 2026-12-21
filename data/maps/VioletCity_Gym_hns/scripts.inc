VioletCity_Gym_hns_MapScripts::
	.byte 0

VioletCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_GymGuy2
	msgbox VioletGym_Text_GymGuide_Intro, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Gym_EventScript_GymGuy2::
	msgbox VioletGym_Text_GymGuide_Win, MSGBOX_DEFAULT
	release
	end	

VioletCity_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD_HNS, VioletGym_Text_BirdKeeperRod_Seen, VioletGym_Text_BirdKeeperRod_Beaten
	msgbox VioletGym_Text_BirdKeeperRod_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE_HNS, VioletGym_Text_BirdKeeperAbe_Seen, VioletGym_Text_BirdKeeperAbe_Beaten
	msgbox VioletGym_Text_BirdKeeperAbe_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Falkner::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Falkner_Defeated
	msgbox VioletGym_Text_Falkner_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_FALKNER_1_HNS, VioletGym_Text_Falkner_WinLoss
	message VioletGym_Text_ReceivedZephyrBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VioletGym_Text_Falkner_BadgeExplain, MSGBOX_DEFAULT
	setflag FLAG_BADGE01_GET
	setflag FLAG_DEFEATED_VIOLET_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_ROOST
	msgbox VioletGym_Text_Falkner_TMExplain, MSGBOX_DEFAULT
	setvar VAR_VIOLET_CITY_STATE, 3
	setrespawn HEAL_LOCATION_VIOLET_CITY_HNS
	closemessage
	release
	end

VioletCity_Gym_EventScript_Falkner_Defeated::
	msgbox VioletGym_Text_Falkner_AfterFight, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletGym_Text_Falkner_Intro:
	.string "비상: 내가 도라지시티 포켓몬체육관\n"
	.string "관장인 비상이다!\p"
	.string "세상은\n"
	.string "비행타입의 포켓몬 따위\l"
	.string "전기타입의 공격에 한 방이라고...\p"
	.string "그렇게 바보 취급하지.\p"
	.string "나는 그걸 참을 수가 없어!\p"
	.string "파란 하늘을 화려하게 나는\n"
	.string "새포켓몬의 진정한 강함을\l"
	.string "알게 해주겠다!$"

VioletGym_Text_Falkner_WinLoss:
	.string "...제길! 아버지가 소중하게\n"
	.string "여기던 새포켓몬이...\p"
	.string "좋아. 이걸 가져가라.\p"
	.string "포켓몬리그 공인의\n"
	.string "윙배지다!$"

VioletGym_Text_ReceivedZephyrBadge:
	.string "{PLAYER}{K_EUNNEUN} 비상에게\n"
	.string "윙배지를 받았다!$"

VioletGym_Text_Falkner_BadgeExplain:
	.string "윙배지가 있으면\n"
	.string "플래시를 배운 포켓몬으로\l"
	.string "어두운 곳을 밝힐 수 있어!\p"
	.string "자 이것도 받아!$"

VioletGym_Text_Falkner_TMExplain:
	.string "기술머신을 사용하면 포켓몬이\n"
	.string "즉시 새로운 기술을 배울 수 있어.\p"
	.string "그 기술머신에는\n"
	.string "날개쉬기가 들어 있어.\p"
	.string "포켓몬 최대 HP의\n"
	.string "절반만큼 회복시켜 주지.\p"
	.string "다시 말해 포켓몬의\n"
	.string "상처를 치료하는 기술이야.$"

VioletGym_Text_Falkner_AfterFight:
	.string "비상: 이 앞의 여러 마을에\n"
	.string "포켓몬체육관이 있으니\l"
	.string "그곳에서 실력을 시험해봐라.\p"
	.string "나는 최강의\n"
	.string "새 조련사가 되기 위해\l"
	.string "포켓몬과 더욱 단련하겠다!$"

VioletGym_Text_Falkner_Rematch:
	.string "Congratulations on defeating\n"
	.string "the ELITE 4!\p"
	.string "I've been training my\n"
	.string "FLYING-type POKéMON even harder.\p"
	.string "Think you can take on the power\n"
	.string "of the skies again?$"

VioletGym_Text_Falkner_RematchLoss:
	.string "Wow… You beat me again.\p"
	.string "I'm going to train harder to\n"
	.string "become the greatest bird master!$"

VioletGym_Text_BirdKeeperRod_Seen:
	.string "기합이 중요하다!\p"
	.string "우리는 여기에서 새포켓몬\n"
	.string "최강을 목표로\l"
	.string "아침저녁으로 특훈을 하고 있지!\p"
	.string "자 덤비거랏!$"

VioletGym_Text_BirdKeeperRod_Beaten:
	.string "띠-잉!!$"

VioletGym_Text_BirdKeeperRod_After:
	.string "비상님의\n"
	.string "실력은 진짜다!\p"
	.string "나를 이겼다고\n"
	.string "우쭐대지 마!$"

VioletGym_Text_BirdKeeperAbe_Seen:
	.string "비상에게 도전할 실력이 있는지\n"
	.string "내가 시험해 주지!$"

VioletGym_Text_BirdKeeperAbe_Beaten:
	.string "이럴 수가-!?$"

VioletGym_Text_BirdKeeperAbe_After:
	.string "초보 트레이너한테 지다니\n"
	.string "한심하구나...$"

VioletGym_Text_GymGuide_Intro:
	.string "여어! 잘 지내?\n"
	.string "난 트레이너는 아니지만\l"
	.string "조언 정도는 해줄 수 있지!\p"
	.string "내 말을 믿어 봐!\n"
	.string "믿고 노력하면 챔피언의 꿈도\l"
	.string "이룰 수 있다고!\p"
	.string "믿는다면 잘 들어 봐.\p"
	.string "비상의 비장의 포켓몬은\n"
	.string "나무열매를 좋아하는\l"
	.string "맷집 좋은 부엉이포켓몬이야.\p"
	.string "공격이 아주 강하지는 않아도\n"
	.string "공격을 몇 번이고 버틸 수 있지.\p"
	.string "전기타입이나 바위타입 기술로\n"
	.string "약점을 찌르면 돼.\l"
	.string "단, 진흙뿌리기를 조심해!\p"
	.string "더 도움이 필요하면\n"
	.string "포켓몬스쿨에 가 봐.\p"
	.string "그곳 학생들은\n"
	.string "아는 게 정말 많거든!$"

VioletGym_Text_GymGuide_Win:
	.string "나이스 파이트!\n"
	.string "지금처럼만 하면 단숨에\l"
	.string "포켓몬 챔피언이야!$"

VioletCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Statue2
	msgbox VioletCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_EventScript_Statue2::
	msgbox VioletCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatue:
	.string "도라지시티 포켓몬체육관$"

VioletCity_Gym_Text_GymStatueCertified:
	.string "도라지시티 포켓몬체육관\p"
	.string "체육관 관장 비상\n"
	.string "인정 트레이너!\l"
	.string "{PLAYER}$"
