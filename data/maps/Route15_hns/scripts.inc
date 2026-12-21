Route15_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route15_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route15_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route15_EventScript_Colette::
	trainerbattle_single TRAINER_COLETTE_HNS, Route15_Text_TeacherColetteSeen, Route15_Text_TeacherColetteBeaten
	msgbox Route15_Text_TeacherColetteAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Hillary::
	trainerbattle_single TRAINER_HILLARY_HNS, Route15_Text_TeacherHillarySeen, Route15_Text_TeacherHillaryBeaten, Route15_EventScript_RegisterHillary
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route15_EventScript_RematchHillary
	msgbox Route15_Text_TeacherHillaryAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_RegisterHillary::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route15_Text_HillaryRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_HILLARY_HNS
	release
	end

Route15_EventScript_RematchHillary::
	trainerbattle_rematch TRAINER_HILLARY_HNS, Route15_Text_HillaryRematchIntro, Route15_Text_HillaryRematchDefeat
	msgbox Route15_Text_HillaryPostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_HILLARY_2_HNS, Route15_EventScript_RematchHillaryTryGiveItem
	end

Route15_EventScript_RematchHillaryTryGiveItem::
	checkitem ITEM_TM_ENERGY_BALL
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_TM_ENERGY_BALL
	closemessage
	end

Route15_EventScript_Kipp::
	trainerbattle_single TRAINER_KIPP_HNS, Route15_Text_SchoolboyKippSeen, Route15_Text_SchoolboyKippBeaten
	msgbox Route15_Text_SchoolboyKippAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY_HNS, Route15_Text_SchoolboyTommySeen, Route15_Text_SchoolboyTommyBeaten
	msgbox Route15_Text_SchoolboyTommyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Johnny::
	trainerbattle_single TRAINER_JOHNNY_HNS, Route15_Text_SchoolboyJohnnySeen, Route15_Text_SchoolboyJohnnyBeaten
	msgbox Route15_Text_SchoolboyJohnnyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Billy::
	trainerbattle_single TRAINER_BILLY_HNS, Route15_Text_SchoolboyBillySeen, Route15_Text_SchoolboyBillyBeaten, Route15_EventScript_RegisterBilly
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route15_EventScript_RematchBilly
	msgbox Route15_Text_SchoolboyBillyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_RegisterBilly::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route15_Text_BillyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BILLY_HNS
	release
	end

Route15_EventScript_RematchBilly::
	trainerbattle_rematch TRAINER_BILLY_HNS, Route15_Text_BillyRematchIntro, Route15_Text_BillyRematchDefeat
	msgbox Route15_Text_BillyPostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_BILLY_2_HNS, Route15_EventScript_RematchBillyTryGiveItem
	end

Route15_EventScript_RematchBillyTryGiveItem::
	checkitem ITEM_TM_FACADE
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_TM_FACADE
	closemessage
	end

Route15_EventScript_Sign::
	msgbox Route15_Text_Sign, MSGBOX_SIGN
	end

Route15_EventScript_PPup::
	finditem ITEM_PP_UP
	end

Route15_Text_TeacherColetteSeen:
	.string "잃어버린 물건은 없나?$"

Route15_Text_TeacherColetteBeaten:
	.string "꺄아-!$"

Route15_Text_TeacherColetteAfterBattle:
	.string "선생님도 어렸을 때\n"
	.string "자주 잃어버리곤 했단다.$"

Route15_Text_TeacherHillarySeen:
	.string "날씨가 좋은 날은\n"
	.string "교실에서 공부하는 것보다\l"
	.string "운동장에서 운동하고 싶지!$"

Route15_Text_TeacherHillaryBeaten:
	.string "졌다...$"

Route15_Text_TeacherHillaryAfterBattle:
	.string "공부는 중요하지만\n"
	.string "운동도 중요하단다!$"

Route15_Text_HillaryRegister:
	.string "네가 나에게 한 수 가르쳐 줬구나!\n"
	.string "전화번호를 알려주겠니?$"

Route15_Text_HillaryRematchIntro:
	.string "이번에는 내가 가르쳐 주겠어!$"

Route15_Text_HillaryRematchDefeat:
	.string "처음부터 다시 시작해야겠네...$"

Route15_Text_HillaryPostRematch:
	.string "포켓몬을 가르치는 것도\n"
	.string "아이들을 가르치는 것과 같아.\p"
	.string "인내심이 필요하지!$"

Route15_Text_SchoolboyKippSeen:
	.string "잠깐 기다려\n"
	.string "엄마한테 전화할 테니까$"

Route15_Text_SchoolboyKippBeaten:
	.string "미안해요 엄마!\n"
	.string "나 졌어!$"

Route15_Text_SchoolboyKippAfterBattle:
	.string "굉장히 걱정하셔서\n"
	.string "자주 엄마한테 전화하고 있어.$"

Route15_Text_SchoolboyTommySeen:
	.string "대전하자!\n"
	.string "나 지지 않을 거야!$"

Route15_Text_SchoolboyTommyBeaten:
	.string "학원 숙제\n"
	.string "잊고 있었어-!$"

Route15_Text_SchoolboyTommyAfterBattle:
	.string "하우 두 유 두!\n"
	.string "바로 어제 배웠어!$"

Route15_Text_SchoolboyJohnnySeen:
	.string "보라타운 라디오타워에\n"
	.string "견학 간다!$"

Route15_Text_SchoolboyJohnnyBeaten:
	.string "굉장히 강하구나!$"

Route15_Text_SchoolboyJohnnyAfterBattle:
	.string "걷는 데 지쳐버렸어...\n"
	.string "쉬고 싶어.$"

Route15_Text_SchoolboyBillySeen:
	.string "내가 제일 좋아하는 수업은\n"
	.string "체육이야!$"

Route15_Text_SchoolboyBillyBeaten:
	.string "어떡해-!\n"
	.string "졌다-!$"

Route15_Text_SchoolboyBillyAfterBattle:
	.string "포켓몬 수업이라는 게 있으면\n"
	.string "내가 제일 잘 할 텐데!$"

Route15_Text_BillyRegister:
	.string "수업을 더 열심히 들을걸 그랬어.\n"
	.string "전화번호를 알려줄래?$"

Route15_Text_BillyRematchIntro:
	.string "열심히 공부했어!\n"
	.string "배운 걸 보여줄게!$"

Route15_Text_BillyRematchDefeat:
	.string "공부를 더 해야겠어...$"

Route15_Text_BillyPostRematch:
	.string "책에서 배운 지식이 전부는 아니야.\n"
	.string "승부 경험도 필요해!$"

Route15_Text_Sign:
	.string "여기는 15번도로\p"
	.string "연분홍시티 - 보라타운$"

