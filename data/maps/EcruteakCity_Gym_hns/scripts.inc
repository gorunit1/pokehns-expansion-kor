EcruteakCity_Gym_hns_MapScripts::
	.byte 0

EcruteakCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox EcruteakCity_GymGuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
EcruteakCity_Gym_EventScript_GymGuy2::
	msgbox EcruteakCity_GymGuideWinText, MSGBOX_DEFAULT
	release
	end	

EcruteakCity_Gym_EventScript_Jeffrey::
	trainerbattle_single TRAINER_JEFFREY_HNS, SageJeffreySeenText, SageJeffreyBeatenText
	msgbox SageJeffreyAfterBattleText, MSGBOX_AUTOCLOSE
	end
EcruteakCity_Gym_EventScript_Ping::
	trainerbattle_single TRAINER_PING_HNS, SagePingSeenText, SagePingBeatenText
	msgbox SagePingAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Martha::
	trainerbattle_single TRAINER_MARTHA_HNS, MediumMarthaSeenText, MediumMarthaBeatenText
	msgbox MediumMarthaAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Grace::
	trainerbattle_single TRAINER_GRACE_HNS, MediumGraceSeenText, MediumGraceBeatenText
	msgbox MediumGraceAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Morty::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Morty_Defeated
	msgbox MortyIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MORTY_1_HNS, MortyWinLossText
	message Text_ReceivedFogBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MortyText_FogBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE04_GET
	setflag FLAG_DEFEATED_ECRUTEAK_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers_hns
	giveitem ITEM_TM_SHADOW_BALL
	msgbox MortyText_ShadowBallSpeech, MSGBOX_DEFAULT
	setvar VAR_ECRUTEAK_CITY_STATE, 4
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Morty_Defeated::
	msgbox MortyFightDoneText, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Statue2
	msgbox EcruteakCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Statue2::
	msgbox EcruteakCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatue:
	.string "인주시티 포켓몬체육관$"

EcruteakCity_Gym_Text_GymStatueCertified:
	.string "인주시티 포켓몬체육관\p"
	.string "체육관 관장 유빈\n"
	.string "인정 트레이너!\l"
	.string "{PLAYER}$"

MortyIntroText:
	.string "유빈: 잘 왔구나.\p"
	.string "이곳 인주시티는\n"
	.string "옛날부터 포켓몬을\l"
	.string "신으로 받들고 있었어.\p"
	.string "그리고 진정한 실력을\n"
	.string "갖춘 트레이너 앞에\l"
	.string "무지개색의 포켓몬이 내려온다.\l"
	.string "그렇게 전해져오고 있어...\p"
	.string "나는 그 전설을 믿고\n"
	.string "여기에서 비밀 수행을 해왔어.\p"
	.string "그 덕에\n"
	.string "다른 사람에게는 보이지 않는 것도\l"
	.string "볼 수 있게 되었어...\p"
	.string "이제 조금만 더...\p"
	.string "조금만 더 수행하면\n"
	.string "그 포켓몬과 만나는\l"
	.string "미래를 볼 수 있을 거야.\p"
	.string "그리고 그걸 위한 수행\n"
	.string "너에게도\l"
	.string "협력을 부탁하겠어!$"

MortyWinLossText:
	.string "아직 실력이 부족하군...\p"
	.string "좋아 이 배지는 네 것이다.$"

Text_ReceivedFogBadge:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "팬텀배지를 받았다!$"

MortyText_FogBadgeSpeech:
	.string "유빈: 팬텀배지가 있으면\n"
	.string "다른 사람에게 받은 포켓몬이라도\l"
	.string "레벨50까지의 포켓몬이라면\l"
	.string "너의 말을 잘 따르게 될 거야.\p"
	.string "그뿐이 아니라고.\n"
	.string "파도타기라고 하는 기술을\l"
	.string "사용할 수 있게 돼!\p"
	.string "그리고...\n"
	.string "이것도 너에게 줄게.$"

MortyText_ShadowBallSpeech:
	.string "유빈: 내용물은 섀도볼\p"
	.string "단순히 공격만 하는 것이 아니라\n"
	.string "가끔 특수방어도 떨어뜨린다.\p"
	.string "맘에 들면 사용해 봐.$"

MortyFightDoneText:
	.string "그렇구나...\p"
	.string "여행하면서 아주 먼 곳까지\n"
	.string "다녀왔구나.\p"
	.string "나보다 훨씬 많은 걸 봤겠군.\p"
	.string "그 점이 부럽구나...$"

MortyRematchText:
	.string "Ah, the JOHTO CHAMPION!\n"
	.string "Good of you to come.\p"
	.string "You've shown strength and skill,\n"
	.string "but have you grown since we\l"
	.string "last battled?\p"
	.string "I've trained with my GHOST-type\n"
	.string "POKéMON ever since.\p"
	.string "Let's see if you can overcome\n"
	.string "the shadows again.\p"
	.string "Want to have a rematch?$"

Morty_RematchDefeatText:
	.string "I'm not good enough yet...\p"
	.string "You've witnessed more than I\n"
	.string "ever have.\p"
	.string "I envy you for that...$"

SageJeffreySeenText:
	.string "포켓몬과 함께 봄을 지내고\n"
	.string "여름부터 가을 그리고 겨울\l"
	.string "그러고 나면 다시 봄이 오고...\p"
	.string "그렇게 우리는 계속\n"
	.string "포켓몬과 지내왔어요.$"

SageJeffreyBeatenText:
	.string "승리도 패배도\n"
	.string "많이 있었지요.$"

SageJeffreyAfterBattleText:
	.string "포켓몬은 어디서 온 것일까$"

SagePingSeenText:
	.string "우리의 포켓몬에게\n"
	.string "데미지를 입힐 수 있을까?$"

SagePingBeatenText:
	.string "오오 제법이네!$"

SagePingAfterBattleText:
	.string "우리가 사용하는 포켓몬은\n"
	.string "고스트타입뿐이야.\p"
	.string "노말타입 공격으론\n"
	.string "데미지를 입힐 수 없어!$"

MediumMarthaSeenText:
	.string "이 이길 거야!!$"

MediumMarthaBeatenText:
	.string "져 졌어-!$"

MediumMarthaAfterBattleText:
	.string "결국은 이기고 싶어하는\n"
	.string "마음이 강한 쪽이 이겨!$"

MediumGraceSeenText:
	.string "어두운 통로 때문에 망설이고 있군.\n"
	.string "나한테 이기면\l"
	.string "좋은 것을 알려주겠어!$"

MediumGraceBeatenText:
	.string "뭐 뭐라고?$"

MediumGraceAfterBattleText:
	.string "좋아 그림자의 비밀을 알려주지.\p"
	.string "우리의 눈 앞\n"
	.string "그곳에 길이 있다!$"

EcruteakCity_GymGuideText:
	.string "어-이! 미래의 챔피언!\n"
	.string "이제 거의 절반쯤 왔구나!\p"
	.string "이 체육관의 트레이너들은\n"
	.string "고스트와 악타입 포켓몬을\l"
	.string "자유롭게 다룬단다!\p"
	.string "유빈은 고스트타입 전문가지만\n"
	.string "신비로운 사슴도 조심하거라.\p"
	.string "기묘한 악몽을\n"
	.string "꾸게 한다는 소문이 있거든...$"

EcruteakCity_GymGuideWinText:
	.string "우와- {PLAYER}{K_AYA}\n"
	.string "잘 이겼구나!\p"
	.string "나 같은 건 무서워서\n"
	.string "구석에 박혀 떨고 있었어.$"

EcruteakCity_GymClosedText:
	.string "MORTY, the GYM LEADER, is\n"
	.string "absent.\p"
	.string "Sorry, but you'll have to\n"
	.string "leave.\p"
	.string "Hohohoho.$"
