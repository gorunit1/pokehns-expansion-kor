GoldenrodCity_RadioTower_4F_hns_MapScripts::
	.byte 0

GoldenrodCity_RadioTower_4F4_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_4F4_Text_Studio2Sign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_4F4_Text_ProductionSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodRaidoTower4_EventScript_Grunt28::
	trainerbattle_single TRAINER_GRUNT_28_HNS, GoldenrodCity_RadioTower_4F4_Text_GruntF4Seen, GoldenrodCity_RadioTower_4F4_Text_GruntF4Beaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_GruntF4After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower4_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_9_HNS, GoldenrodCity_RadioTower_4F4_Text_GruntM10Seen, GoldenrodCity_RadioTower_4F4_Text_GruntM10Beaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_GruntM10After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower4_EventScript_Proton::
	trainerbattle_single TRAINER_PROTON_2_HNS, GoldenrodCity_RadioTower_4F4_Text_Proton_Seen, GoldenrodCity_RadioTower_4F4_Text_Proton_Beaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_Proton_After, MSGBOX_AUTOCLOSE
	end


GoldenrodCity_RadioTower_4F4_EventScript_Fisher::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_4F4_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Scientist::
	trainerbattle_single TRAINER_RICH_HNS, GoldenrodCity_RadioTower_4F4_Text_ScientistRichSeen, GoldenrodCity_RadioTower_4F4_Text_ScientistRichBeaten
	msgbox GoldenrodCity_RadioTower_4F4_Text_ScientistRichAfter, MSGBOX_AUTOCLOSE
	end


GoldenrodCity_RadioTower_4F4_EventScript_Mary::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_4F4_EventScript_Mary2
	goto_if_unset FLAG_GOT_MARY_BRIGHT_POWDER, GoldenrodCity_RadioTower_4F4_EventScript_Mary3
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Mary2::
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMary, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Mary3::
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryCleared, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_BRIGHT_POWDER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryPinkBow, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_GOT_MARY_BRIGHT_POWDER
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_4F4_Text_Meowth, MSGBOX_DEFAULT
	waitmoncry
	release
	end


GoldenrodCity_RadioTower_4F4_Text_Proton_Seen:
	.string "랜스: 거기 서요!\p"
	.string "...어라? 당신이 그러니까\n"
	.string "야돈우물에서 우리\l"
	.string "작전을 방해했던...\p"
	.string "그렇군요... 그렇게까지 해서\n"
	.string "나를 화나게 하고 싶다는 거군요\p"
	.string "좋아요 원하시는 대로\n"
	.string "로켓단 간부의\l"
	.string "분노를 보여 드리도록 하죠!$"

GoldenrodCity_RadioTower_4F4_Text_Proton_Beaten:
	.string "후우우...$"

GoldenrodCity_RadioTower_4F4_Text_Proton_After:
	.string "랜스: 나한테 이긴 건\n"
	.string "결국 로켓단의\l"
	.string "분노를 강하게 했을 뿐이에요...$"

GoldenrodCity_RadioTower_4F4_Text_Fisher:
	.string "유적에 놀러 갔을 때\n"
	.string "라디오를 들었더니\l"
	.string "모르는 방송이 들려왔어.$"

GoldenrodCity_RadioTower_4F4_Text_DJMary:
	.string "호두: 끙- 어째서\n"
	.string "이런 일을 당하는 거야!\p"
	.string "나옹 도와줘-!$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryCleared:
	.string "호두: 나를 구해준\n"
	.string "트레이너지요-?\p"
	.string "자 이거!\n"
	.string "내 마음을 드릴게요!$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryPinkBow:
	.string "호두: 상대의 공격을\n"
	.string "피하는 데 도움이 돼요.$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryAfter:
	.string "호두: 나와 오박사님의\n"
	.string "포켓몬 강좌 꼭 들어주세요!$"

GoldenrodCity_RadioTower_4F4_Text_Meowth:
	.string "나옹: ...나-옹$"

GoldenrodCity_RadioTower_4F4_Text_GruntM10Seen:
	.string "국장을 구해낼 작정이냐\n"
	.string "그런 걸 무리라고 하는 거야\l"
	.string "여기에서 나한테 쓰러질 테니까$"

GoldenrodCity_RadioTower_4F4_Text_GruntM10Beaten:
	.string "오- 마이 갓!$"

GoldenrodCity_RadioTower_4F4_Text_GruntM10After:
	.string "이럴 수가!\n"
	.string "내가 쓰러질 줄이야.$"

GoldenrodCity_RadioTower_4F4_Text_ExecutiveM2Seen:
	.string "Stop! I'm known as the TEAM ROCKET\n"
	.string "fortress!\p"
	.string "You're not taking another step!$"

GoldenrodCity_RadioTower_4F4_Text_ExecutiveM2Beaten:
	.string "The fortress came down!$"

GoldenrodCity_RadioTower_4F4_Text_ExecutiveM2After:
	.string "You've earned my respect, so here's\n"
	.string "some advice.\p"
	.string "It's not too late. You can still turn\n"
	.string "back.$"

GoldenrodCity_RadioTower_4F4_Text_GruntF4Seen:
	.string "포켓몬이 귀엽다고 생각하냐고?\p"
	.string "네 포켓몬을 쓰러뜨린 다음이라면\n"
	.string "귀엽다고 생각해 주지!$"

GoldenrodCity_RadioTower_4F4_Text_GruntF4Beaten:
	.string "이런!\n"
	.string "도움이 되지 않는다니까!$"

GoldenrodCity_RadioTower_4F4_Text_GruntF4After:
	.string "난 아름다운 내가 좋아!\p"
	.string "포켓몬 따위 알 게 뭐야?$"

GoldenrodCity_RadioTower_4F4_Text_ScientistRichSeen:
	.string "굉장하군!\p"
	.string "이 라디오타워 시설이라면\n"
	.string "우리의 야망을 실현시킬 수 있다.$"

GoldenrodCity_RadioTower_4F4_Text_ScientistRichBeaten:
	.string "흠흠\n"
	.string "위대한 계획은\l"
	.string "반드시 방해받게 된다라고들 하지.$"

GoldenrodCity_RadioTower_4F4_Text_ScientistRichAfter:
	.string "너 따위한테 방해받을\n"
	.string "로켓단이라고 생각하는가?$"

GoldenrodCity_RadioTower_4F4_Text_ProductionSign:
	.string "4층 ...... 제작실$"

GoldenrodCity_RadioTower_4F4_Text_Studio2Sign:
	.string "4층 ...... 제2 스튜디오$"
