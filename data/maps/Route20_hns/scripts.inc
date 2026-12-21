Route20_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route20_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route20_EventScript_ShellBell::
	finditem ITEM_SHELL_BELL
	end

Route20_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route20_EventScript_Nicole::
	trainerbattle_single TRAINER_NICOLE_HNS, Route20_Text_SwimmerfNicoleSeen, Route20_Text_SwimmerfNicoleBeaten, Route20_EventScript_RegisterNicole
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route20_EventScript_RematchNicole
	msgbox Route20_Text_SwimmerfNicoleAfterBattle, MSGBOX_AUTOCLOSE
	end

Route20_EventScript_RegisterNicole::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route20_Text_NicoleRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NICOLE_HNS
	release
	end

Route20_EventScript_RematchNicole::
	trainerbattle_rematch TRAINER_NICOLE_HNS, Route20_Text_NicoleRematchIntro, Route20_Text_NicoleRematchDefeat
	msgbox Route20_Text_NicolePostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_NICOLE_2_HNS, Route20_EventScript_RematchNicoleTryGiveItem
	end

Route20_EventScript_RematchNicoleTryGiveItem::
	checkitem ITEM_HEART_SCALE
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_HEART_SCALE
	closemessage
	end

Route20_EventScript_Lori::
	trainerbattle_single TRAINER_LORI_HNS, Route20_Text_SwimmerfLoriSeen, Route20_Text_SwimmerfLoriBeaten
	msgbox Route20_Text_SwimmerfLoriAfterBattle, MSGBOX_AUTOCLOSE
	end	

Route20_EventScript_Cameron::
	trainerbattle_single TRAINER_CAMERON_HNS, Route20_Text_SwimmermCameronSeen, Route20_Text_SwimmermCameronBeaten
	msgbox Route20_Text_SwimmermCameronAfterBattle, MSGBOX_AUTOCLOSE
	end	

Route20_EventScript_SeafoamSign::
	msgbox Route20_Text_SeafoamSign, MSGBOX_SIGN
	end

Route20_EventScript_GymSign::
	msgbox Route20_Text_CinnabarIsland_GymUnusedSign, MSGBOX_SIGN
	end

Route20_EventScript_Seel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEEL, CRY_MODE_NORMAL
	msgbox Route20_Text_Seel, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route20_EventScript_Dewgong::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DEWGONG, CRY_MODE_NORMAL
	msgbox Route20_Text_Dewgong, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route20_EventScript_Dennis::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	msgbox Route20_Text_Dennis, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route20_EventScript_Headlocker::
	lock
	faceplayer
	msgbox Route20_Text_Headlocker, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE20_HEADLOCKER, DIR_SOUTH
	release
	end

Route20_Text_Dennis:
	.string "데니스: 샤아아아!$"

Route20_Text_Headlocker:
	.string "이 도로에는\n"
	.string "희귀한 포켓몬이 있어.\p"
	.string "가끔은 희귀한\n"
	.string "진화 도구를 지니고 있지.\p"
	.string "희귀한 게 두 가지나!\p"
	.string "도감을 완성해야 해서\n"
	.string "몇 시간째 여기서 낚시 중이야!$"

Route20_Text_Seel:
	.string "쥬쥬: 쥬쥬!$"

Route20_Text_Dewgong:
	.string "쥬레곤: 고오옹!$"

Route20_Text_SeafoamSign:
	.string "여기는 쌍둥이섬$"

Route20_Text_NicoleRegister:
	.string "네 포켓몬은 헤엄도 빠르구나!\n"
	.string "전화번호를 알려줄래?$"

Route20_Text_NicoleRematchIntro:
	.string "수영을 잔뜩 해서\n"
	.string "내 포켓몬도 강해졌어!\p"
	.string "승부하자!$"

Route20_Text_NicoleRematchDefeat:
	.string "또 휩쓸려 버렸네...$"

Route20_Text_NicolePostRematch:
	.string "이기든 지든 나도 포켓몬도\n"
	.string "건강해지고 있어!$"

Route20_Text_SwimmerfNicoleSeen:
	.string "물 속에 들어가면\n"
	.string "몸이 가벼워지는 기분이 들어$"

Route20_Text_SwimmerfNicoleBeaten:
	.string "아아앙-!$"

Route20_Text_SwimmerfNicoleAfterBattle:
	.string "수영은 전신을 사용하니까\n"
	.string "건강에 굉장히 좋단다!$"

Route20_Text_SwimmerfLoriSeen:
	.string "배지를 굉장히 많이 모았구나!\n"
	.string "승부하자!$"

Route20_Text_SwimmerfLoriBeaten:
	.string "안돼!$"

Route20_Text_SwimmerfLoriAfterBattle:
	.string "물에서 사용하는 비전기술은\n"
	.string "파도타기만이 아니지!$"

Route20_Text_SwimmermCameronSeen:
	.string "이대로 성도까지\n"
	.string "헤엄치는 건 무리겠지.$"

Route20_Text_SwimmermCameronBeaten:
	.string "우히-익!$"

Route20_Text_SwimmermCameronAfterBattle:
	.string "바다 외에 연못이나 강은\n"
	.string "여기저기에 있지...$"

Route20_Text_CinnabarIsland_GymUnusedSign:
	.string "뭐라고 쓰여 있는 걸까?\p"
	.string "홍련체육관 관장 강연$"

