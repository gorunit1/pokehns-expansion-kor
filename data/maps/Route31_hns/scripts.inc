Route31_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route31_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route31_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route31_EventScript_Bugcatcher_Wade::
	trainerbattle_single TRAINER_WADE_HNS, Route31_Text_BugCatcherWade1_Seen, Route31_Text_BugCatcherWade1_Beaten, Route31_EventScript_RegisterWade
	goto_if_set FLAG_WADE_HAS_ITEM_HNS, Route31_EventScript_WadeGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route31_EventScript_RematchWade
	msgbox Route31_Text_BugCatcherWade1_After, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_RegisterWade::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route31_Text_WadeRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_WADE_HNS
	release
	end

Route31_EventScript_RematchWade::
	trainerbattle_rematch TRAINER_WADE_HNS, Route31_Text_WadeRematchIntro, Route31_Text_WadeRematchDefeat
	msgbox Route31_Text_WadePostRematch, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_WadeGiveItem::
	msgbox Route31_Text_WadeHasItem, MSGBOX_DEFAULT
	giveitem VAR_WADE_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route31_EventScript_WadeNoRoom
	clearflag FLAG_WADE_HAS_ITEM_HNS
	msgbox Route31_Text_WadeGaveItem, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_WadeNoRoom::
	msgbox Route31_Text_WadeNoRoom, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route31_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 1, Route31_EventScript_SleepyMan_AskForKenya
	msgbox Route31_Text_SleepyMan, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_AskForKenya::
	msgbox Route31_Text_SleepyManGotMail, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route31_EventScript_SleepyMan_GiveKenya
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_GiveKenya::
	removenamedmon 1
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route31_EventScript_SleepyMan_Fail
	msgbox Route31_Text_HandOverMailMon, MSGBOX_DEFAULT
	delay 55
	callnative UpdateFollowingPokemon
	msgbox Route31_Text_ReadingMail, MSGBOX_DEFAULT
	giveitem ITEM_TM_REST
	msgbox Route31_Text_DescribeRest, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 2
	release
	end

Route31_EventScript_SleepyMan_Fail::
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	release
	end


Route31_EventScript_Boy::
	lock
	faceplayer
	msgbox Route31_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_DarkCaveSign::
	lock
	msgbox Route31_Text_DarkCaveSign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_Sign::
	lock
	msgbox Route31_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_ItemPokeBall::
	finditem ITEM_POKE_BALL
	end

Route31_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

Route31_Text_CooltrainerM:
	.string "어둠의 동굴...\n"
	.string "포켓몬이 주변을\l"
	.string "밝게 해주는 기술을 사용할 수 있다면\l"
	.string "안을 조사할 수 있을 텐데.$"

Route31_Text_BugCatcherWade1_Seen:
	.string "잔뜩 포켓몬을 잡았어\n"
	.string "잠깐 승부해줘!$"

Route31_Text_BugCatcherWade1_Beaten:
	.string "뭐야-$"

Route31_Text_BugCatcherWade1_After:
	.string "6마리 지니고 있을 때\n"
	.string "포켓몬을 잡으면\l"
	.string "PC 통신을 이용해서 자동으로\l"
	.string "박스에 보내진다!$"

Route31_Text_SleepyMan:
	.string "으-음 음냐음냐...\p"
	.string "포켓몬을 찾아서 너무 돌아다녔다.\n"
	.string "다리는 아프지 잠도 오지...\p"
	.string "내가 야생 포켓몬이라면\n"
	.string "잡기 쉬운 상태군...\l"
	.string "쿠우... 새근새근...$"

Route31_Text_SleepyManGotMail:
	.string "...쿠우... 응?\p"
	.string "뭐라고?\n"
	.string "나한테 온 메일이 있다고?$"

Route31_Text_SleepyManFail:
	.string "...쿠우...$"

Route31_Text_HandOverMailMon:
	.string "{PLAYER}{K_EUNNEUN} 메일을 지닌\n"
	.string "포켓몬을 건네주었다!$"

Route31_Text_ReadingMail:
	.string "어디 보자...\p"
	.string "이걸 가져다줘서 고맙군.\p"
	.string "내 친구도 좋은 녀석이지만\n"
	.string "너도 정말 친절하구나!\p"
	.string "답례를 해야겠군.\p"
	.string "그래!\n"
	.string "이것을 받아라!$"

Route31_Text_DescribeRest:
	.string "기술머신44의 내용물은\n"
	.string "쿠우...\l"
	.string "...... ...... ......\p"
	.string "...헛! “잠자기”다!\p"
	.string "Good Sleep 즉 편안히\n"
	.string "잠들어서 체력을\l"
	.string "회복하는 기술이야!$"

Route31_Text_WrongMail:
	.string "This MAIL isn't for me.$"

Route31_Text_MissingMail:
	.string "Why is this POKéMON so special?\p"
	.string "It doesn't have any MAIL.$"

Route31_Text_DeclinedToHandOverMail:
	.string "What? You don't want\n"
	.string "anything?$"

Route31_Text_CantTakeLastMon:
	.string "If I take that POKéMON from\n"
	.string "you,\p"
	.string "what are you going to use in\n"
	.string "battle?$"

Route31_Text_Youngster:
	.string "어둠의 동굴에서\n"
	.string "좋은 포켓몬 잡았다!\p"
	.string "이 녀석을 단련시켜서\n"
	.string "도라지시티의 체육관 관장\l"
	.string "비상과 승부를 하겠어!$"

Route31_Text_Sign:
	.string "여기는 31번도로\p"
	.string "도라지시티 - 무궁시티$"

Route31_Text_WadeRegister:
	.string "근데 강하구나 너!\n"
	.string "음 마음에 들었다!\p"
	.string "나는 여기서 매일\n"
	.string "포켓몬을 찾고 있는데\p"
	.string "가끔 풀숲 안에서\n"
	.string "나무열매를 줍는다...\p"
	.string "괜찮다면 너에게도\n"
	.string "나눠줄게.$"

Route31_Text_WadeRematchIntro:
	.string "기다렸어!\n"
	.string "그럼 승부를 겨루자!$"

Route31_Text_WadeRematchDefeat:
	.string "뭐야-$"

Route31_Text_WadePostRematch:
	.string "뭔가 발견하면 전화할게.\n"
	.string "무엇이 발견될지는 기대해!$"

Route31_Text_WadeHasItem:
	.string "야! 너를 찾고 있었어!\p"
	.string "풀숲에서\n"
	.string "뭔가 발견했거든.\p"
	.string "자 너한테 줄게!$"

Route31_Text_WadeGaveItem:
	.string "또 뭔가 발견하면\n"
	.string "알려줄게!$"

Route31_Text_WadeNoRoom:
	.string "음 가방이 가득하구나.\p"
	.string "짐을 정리하고 다시 와!$"

Route31_Text_DarkCaveSign:
	.string "여기는 어둠의 동굴$"
