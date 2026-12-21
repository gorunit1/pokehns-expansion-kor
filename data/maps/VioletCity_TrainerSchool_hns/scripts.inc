VioletCity_TrainerSchool_hns_MapScripts::
	.byte 0

VioletCity_TrainerSchool_EventScript_Earl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_EarlIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy1::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy2::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Girl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Twin::
	msgbox VioletCity_TrainerSchool_Text_Twin, MSGBOX_NPC
	end

VioletCity_TrainerSchool_EventScript_BlackBoard::
	lock
	msgbox VioletCity_TrainerSchool_Text_Blackboard, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Twin:
	.string "난 게임보이 어드밴스 세대는 아니지만\n"
	.string "포켓몬 게임은 정말 좋아해!\p"
	.string "옛날 게임에서는 야생 포켓몬과\n"
	.string "많이 싸워야 경험치를\l"
	.string "충분히 모을 수 있었지.\p"
	.string "하지만 요즘 게임에서는 학습장치로\n"
	.string "포켓몬 레벨이 너무 빨리 올라.\p"
	.string "이 게임의 학습장치는\n"
	.string "포켓몬이 알맞은 레벨이 되도록\l"
	.string "조정되어 있단다.\p"
	.string "물론 배틀을 얼마나 하느냐에 따라\n"
	.string "조금 더 높아질 수도 있겠지.\p"
	.string "1~4세대처럼 즐기고 싶다면\n"
	.string "학습장치를 끄면 돼.\p"
	.string "요즘 방식이 좋다면\n"
	.string "학습장치를 켜고!\p"
	.string "어떻게 즐길지는 네가 정하는 거야!$"

VioletCity_TrainerSchool_Text_EarlIntro:
	.string "다배워입니-다!\p"
	.string "포켓몬은 대단-하네요!\p"
	.string "나는 강해지기 위해\n"
	.string "여러 가지를 가르치지-요!$"

VioletCity_TrainerSchool_Text_Teacher:
	.string "처음에는 약하고 강해지려면\n"
	.string "다른 포켓몬보다 훨씬 많은\l"
	.string "경험치가 필요한 포켓몬도 있단다.\p"
	.string "예를 들면 애버라스는\n"
	.string "처음에는 꽤 약하지만\l"
	.string "많은 경험치를 쌓으면\l"
	.string "강력한 마기라스가 되지.\p"
	.string "이런 포켓몬을 키우려면\n"
	.string "누구보다 큰 정성이 필요하단다.$"

VioletCity_TrainerSchool_Text_TeachHowToWin:
	.string "Good! Teach you, I will!\p"
	.string "In battle, POKéMON top on list\n"
	.string "jump out first!\p"
	.string "Change order in list, make\n"
	.string "battle easy, maybe!\p"
	.string "More from me you want to hear?$"

VioletCity_TrainerSchool_Text_TeachMore:
	.string "So, want to know how to raise\n"
	.string "POKéMON well?$"

VioletCity_TrainerSchool_Text_TeachRaiseWell:
	.string "Fine! Teach you, I will!\p"
	.string "If POKéMON come out in battle\n"
	.string "even briefly, some EXP. Points\p"
	.string "it gets.\n"
	.string "At top of list put weak POKéMON\p"
	.string "Switch in battle quick!\n"
	.string "This way, weak POKéMON strong\p"
	.string "become!$"

VioletCity_TrainerSchool_Text_NoMoreToTeach:
	.string "Oh! Smart student you are!\n"
	.string "Nothing more do I teach!\p"
	.string "If you want more, talk to\n"
	.string "pupils!$"

VioletCity_TrainerSchool_Text_Youngster1:
	.string "교환해야만 진화한다고 알려졌던\n"
	.string "포켓몬도 레벨업으로 진화할 수 있어.\p"
	.string "근육몬과 데구리는 레벨38에\n"
	.string "윤겔라와 고우스트는\l"
	.string "레벨42에 진화하지.\p"
	.string "금속코트처럼 지니게 한 채로\n"
	.string "레벨업하면 특정 포켓몬을\l"
	.string "진화시키는 도구도 있대.$"

VioletCity_TrainerSchool_Text_GameboyKid1:
	.string "그 지역에서 만날 수 있는\n"
	.string "주목할 만한 포켓몬은\l"
	.string "필드에서 직접 볼 수 있어!\p"
	.string "하지만 낮과 밤에\n"
	.string "모두 둘러보는 걸 잊지 마!$"

VioletCity_TrainerSchool_Text_GameboyKid2:
	.string "성도에서는 회복용 나무열매와\n"
	.string "볼의 재료가 되는 규토리가 자라.\p"
	.string "관동의 나무열매 중에는\n"
	.string "포켓몬의 기초포인트를\l"
	.string "낮추는 것도 있어.\p"
	.string "관동의 도장에서는\n"
	.string "원하는 능력치를\l"
	.string "집중해서 단련할 수 있어.$"

VioletCity_TrainerSchool_Text_Youngster2:
	.string "상대 트레이너들은 타입의 약점을\n"
	.string "더 잘 보완하는 팀을 사용해.\p"
	.string "전보다 훨씬 힘든 모험이 될 테니\n"
	.string "각오하라고!$"

VioletCity_TrainerSchool_Text_Blackboard:
	.string "칠판에는 포켓몬의\n"
	.string "비전기술에 대해 쓰여 있다.\p"
	.string "비전기술은 사용할 수 있게 되면\n"
	.string "포켓몬에게 가르치지 않아도\l"
	.string "사용할 수 있다.$"

VioletCity_TrainerSchool_Text_Notebook:
	.string "It's this kid's notebook…\p"
	.string "Catch POKéMON using POKé BALLS.\p"
	.string "Up to six can be in your party.\p"
	.string "Keep reading?$"

VioletCity_TrainerSchool_Text_Notebook1:
	.string "Before throwing a POKé BALL,\n"
	.string "weaken the target first.\p"
	.string "A poisoned or burned POKéMON\n"
	.string "is easier to catch.\p"
	.string "Keep reading?$"

VioletCity_TrainerSchool_Text_Notebook2:
	.string "Some moves may cause confusion.\p"
	.string "Confusion may make a POKéMON\n"
	.string "attack itself.\p"
	.string "Leaving battle clears up any\n"
	.string "confusion.\p"
	.string "Keep reading?$"

VioletCity_TrainerSchool_Text_Notebook3:
	.string "People who catch and use\n"
	.string "POKéMON in battle are POKéMON\n"
	.string "trainers.\p"
	.string "They are expected to visit\n"
	.string "POKéMON GYMS and defeat other\n"
	.string "trainers.\p"
	.string "The next page is… Blank!\p"
	.string "Boy: E-he-he…\p"
	.string "I haven't written anymore…$"

VioletCity_TrainerSchool_Text_StickerMachine:
	.string "This super machine prints data\n"
	.string "out as stickers!$"
