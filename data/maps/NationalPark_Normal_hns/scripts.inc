NationalPark_Normal_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NationalPark_Normal_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

NationalPark_Normal_OnTransition: 
	callnative SetTimeBasedEncounters
	end

NationalPark_Normal_EventScript_Lass::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_EventScript_Youngster1::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_EventScript_Youngster2::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_EventScript_Teacher2::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Teacher2, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	release
	end

NationalPark_Normal_EventScript_TeacherQuickclaw::
	lock
	faceplayer
	goto_if_set FLAG_GOT_QUICK_CLAW, NationalPark_Normal_EventScript_TeacherQuickclaw2
	msgbox NationalPark_Normal_Text_Teacher1, MSGBOX_DEFAULT
	giveitem ITEM_QUICK_CLAW
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	setflag FLAG_GOT_QUICK_CLAW
NationalPark_Normal_EventScript_TeacherQuickclaw2::
	msgbox NationalPark_Normal_Text_Teacher1_QuickClaw, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_EventScript_Persian::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PERSIAN, CRY_MODE_NORMAL
	msgbox NationalPark_Normal_Text_Persian, MSGBOX_DEFAULT
	waitmoncry
	release
	end



NationalPark_Normal_Text_Lass:
	.string "볼래 볼래!\n"
	.string "내 가방!\p"
	.string "포켓몬 도감에서 좋아하는\n"
	.string "포켓몬 일러스트를 인쇄해서\l"
	.string "가방에 붙였단다!$"

NationalPark_Normal_Text_PokefanF:
	.string "This is MAIL I got from my daughter.\n"
	.string "It cheers me up.$"

NationalPark_Normal_Text_Teacher1:
	.string "자 주목-!\p"
	.string "...어머 이게 아니지.\n"
	.string "선생님 버릇이 나왔어.\p"
	.string "너 포켓몬 트레이너지\p"
	.string "열심히\n"
	.string "하는 것 같으니까\l"
	.string "이걸 줄게!$"

NationalPark_Normal_Text_Teacher1_QuickClaw:
	.string "그 선제공격손톱을\n"
	.string "포켓몬에게 지니게 하면\l"
	.string "가끔 먼저 공격을\l"
	.string "할 수 있게 된단다!$"

NationalPark_Normal_Text_Youngster1:
	.string "포켓몬 도감에서 인쇄한\n"
	.string "스티커를 가지고 놀고 있어!$"

NationalPark_Normal_Text_Youngster2:
	.string "내가 이기면 상대의\n"
	.string "포켓몬 도감 스티커를 받는 거야!$"

NationalPark_Normal_Text_Teacher2:
	.string "늘 공원을 산책하고 있어.\n"
	.string "풀속에는 들어가지 않지만 말이야.\p"
	.string "왜냐하면 포켓몬 트레이너가\n"
	.string "승부를 걸어오기 때문이야!\p"
	.string "너도 승부를 많이 했겠구나.\n"
	.string "포켓몬을 쉬게 해줄게.$"

NationalPark_Normal_Text_Persian:
	.string "페르시온: 페 페르시온!$"

NationalPark_Normal_EventScript_Jack::
	trainerbattle_single TRAINER_JACK_HNS, NationalPark_Normal_Text_SchoolboyJack1_Seen, NationalPark_Normal_Text_SchoolboyJack1_Beaten, NationalPark_Normal_EventScript_RegisterJack
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, NationalPark_Normal_EventScript_RematchJack
	msgbox NationalPark_Normal_Text_SchoolboyJack_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_RegisterJack::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox NationalPark_Normal_Text_JackRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JACK_HNS
	release
	end

NationalPark_Normal_EventScript_RematchJack::
	trainerbattle_rematch TRAINER_JACK_HNS, NationalPark_Normal_Text_JackRematchIntro, NationalPark_Normal_Text_JackRematchDefeat
	msgbox NationalPark_Normal_Text_JackPostRematch, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_Beverly::
	trainerbattle_single TRAINER_BEVERLY_HNS, NationalPark_Normal_Text_PokefanFBeverly1_Seen, NationalPark_Normal_Text_PokefanFBeverly1_Beaten, NationalPark_Normal_EventScript_RegisterBeverly
	goto_if_set FLAG_BEVERLY_HAS_ITEM_HNS, NationalPark_Normal_EventScript_BeverlyGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, NationalPark_Normal_EventScript_RematchBeverly
	msgbox NationalPark_Normal_Text_PokefanFBeverly_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_RematchBeverly::
	trainerbattle_rematch TRAINER_BEVERLY_HNS, NationalPark_Normal_Text_PokefanFBeverly1_Seen, NationalPark_Normal_Text_PokefanFBeverly1_Beaten
	msgbox NationalPark_Normal_Text_PokefanFBeverly_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_RegisterBeverly::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox NationalPark_Normal_Text_BeverlyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BEVERLY_HNS
	release
	end

NationalPark_Normal_EventScript_BeverlyGiveItem::
	msgbox NationalPark_Normal_Text_BeverlyHasItem, MSGBOX_DEFAULT
	giveitem VAR_BEVERLY_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, NationalPark_Normal_EventScript_BeverlyNoRoom
	clearflag FLAG_BEVERLY_HAS_ITEM_HNS
	msgbox NationalPark_Normal_Text_BeverlyGaveItem, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_BeverlyNoRoom::
	msgbox NationalPark_Normal_Text_BeverlyNoRoom, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_William::
	trainerbattle_single TRAINER_WILLIAM_HNS, NationalPark_Normal_Text_PokefanmWilliam_Seen, NationalPark_Normal_Text_PokefanmWilliam_Beaten
	msgbox NationalPark_Normal_Text_PokefanmWilliam_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_Krise::
	trainerbattle_single TRAINER_KRISE_HNS, NationalPark_Normal_Text_LassKrise_Seen, NationalPark_Normal_Text_LassKrise_Beaten
	msgbox NationalPark_Normal_Text_LassKrise_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_TM_Dig::
	finditem ITEM_TM_DIG
	end

NationalPark_Normal_EventScript_Item_Soothe_Bell::
	finditem ITEM_SOOTHE_BELL
	end

NationalPark_Normal_Text_SchoolboyJack1_Seen:
	.string "포켓몬은 정말 깊이가 있어\n"
	.string "아직도 모르는 게 잔뜩이야.\p"
	.string "하지만 내 지식이\n"
	.string "너보다는 많다고!$"

NationalPark_Normal_Text_SchoolboyJack1_Beaten:
	.string "에구구?$"

NationalPark_Normal_Text_SchoolboyJack_After:
	.string "외울 게 정말 많아.\p"
	.string "예를 들면 기술머신은\n"
	.string "92가지라는 거랑\l"
	.string "다른 사람과 교환한 포켓몬은\l"
	.string "키우기 쉽다든지 하는 것$"

NationalPark_Normal_Text_JackRegister:
	.string "외울 게 정말 많아.\p"
	.string "예를 들면 기술머신은\n"
	.string "92가지라는 거랑\l"
	.string "다른 사람과 교환한 포켓몬은\l"
	.string "키우기 쉽다든지 하는 것$"

NationalPark_Normal_Text_JackRematchIntro:
	.string "지난번 승부 이후로\n"
	.string "많이 배웠어! 자 간다!$"

NationalPark_Normal_Text_JackRematchDefeat:
	.string "에구구?$"

NationalPark_Normal_Text_JackPostRematch:
	.string "외울 게 정말 많아.\p"
	.string "예를 들면 기술머신은\n"
	.string "92가지라는 거랑\l"
	.string "다른 사람과 교환한 포켓몬은\l"
	.string "키우기 쉽다든지 하는 것$"

NationalPark_Normal_Text_PokefanFBeverly1_Seen:
	.string "내 포켓몬\n"
	.string "너무 귀엽지\l"
	.string "조금 자랑해 보겠어.$"

NationalPark_Normal_Text_PokefanFBeverly1_Beaten:
	.string "승부에선 이기지 못했네\n"
	.string "자랑하는 거라면 지지 않을 텐데...$"

NationalPark_Normal_Text_PokefanFBeverly_After:
	.string "너의 포켓몬도\n"
	.string "정말 귀엽다고 생각해.$"

NationalPark_Normal_Text_PokefanmWilliam_Seen:
	.string "한결같이 포켓몬을 귀여워한다!\n"
	.string "미움받아도 귀여워한다!\l"
	.string "그것이 애호가클럽의 규칙!$"

NationalPark_Normal_Text_PokefanmWilliam_Beaten:
	.string "포 포켓몬아!$"

NationalPark_Normal_Text_PokefanmWilliam_After:
	.string "승부에는 졌지만\n"
	.string "내 포켓몬이 더\l"
	.string "사랑스러우니까 나의 승리!$"

NationalPark_Normal_Text_LassKrise_Seen:
	.string "뭐야?\n"
	.string "남의 얼굴을 빤히 쳐다보다니\p"
	.string "엥 승부하자는 거야!?$"

NationalPark_Normal_Text_LassKrise_Beaten:
	.string "...으-음$"

NationalPark_Normal_Text_LassKrise_After:
	.string "내가 귀여워서\n"
	.string "그렇게 쳐다본 줄 알았지!$"

NationalPark_Normal_Text_Sign_RelaxationSquare:
	.string "RELAXATION SQUARE\n"
	.string "NATIONAL PARK$"

NationalPark_Normal_Text_Sign_BattleNotice:
	.string "What is this notice?\p"
	.string "Please battle only in the grass.\p"
	.string "NATIONAL PARK WARDEN'S OFFICE$"

NationalPark_Normal_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "Print out MAIL by opening it then\n"
	.string "pressing START.$"

NationalPark_Normal_Text_BeverlyRegister:
	.string "너의 포켓몬도\n"
	.string "정말 귀엽다고 생각해.$"

NationalPark_Normal_Text_BeverlyHasItem:
	.string "어머 안녕!\n"
	.string "너에게 줄 것이 있어.\p"
	.string "내 마음이 담긴 선물이니\n"
	.string "받아주렴!$"

NationalPark_Normal_Text_BeverlyGaveItem:
	.string "내 소중한 포켓몬과 함께\n"
	.string "너를 응원할게!$"

NationalPark_Normal_Text_BeverlyNoRoom:
	.string "음 가방이 가득하구나.\p"
	.string "짐을 정리하고 다시 와!$"
