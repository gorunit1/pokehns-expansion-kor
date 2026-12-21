Route30_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route30_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route30_OnFrame
	.byte 0

Route30_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route30_OnFrame::
	map_script_2 VAR_CHERRYGROVE_CITY_STATE, 2, Route30_EventScript_ElmCall_Trigger
	.2byte 0
	
Route30_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, Route30_EventScript_Boy2
	msgbox Route30_Text_YoungsterDirectionsToMrPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_EventScript_Boy2::
	lock
	faceplayer
	msgbox Route30_Text_YoungsterEveryoneIsBattling, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_EventScript_Girl::
	lock
	faceplayer
	msgbox Route30_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_EventScript_Youngster_Joey_Fighting::
	lock
	msgbox Route30_Text_UseTackle, 	MSGBOX_AUTOCLOSE
	waitmessage
	playse SE_PIN
	applymovement LOCALID_ROUTE_30_JOEY, Common_Movement_QuestionMark
	delay 55
	waitmovement LOCALID_ROUTE_30_JOEY
	faceplayer
	msgbox Route30_Text_ThisIsABigBattle, MSGBOX_AUTOCLOSE
	waitmessage
	turnobject LOCALID_ROUTE_30_JOEY DIR_NORTH
	release
	end


Route30_EventScript_Youngster_Joey::
	trainerbattle_single TRAINER_JOEY_HNS, Route30_Text_YoungsterJoey1Seen, Route30_Text_YoungsterJoey1Beaten, Route30_EventScript_RegisterJoey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route30_EventScript_RematchJoey
	msgbox Route30_Text_YoungsterJoey1After, MSGBOX_AUTOCLOSE
	end

Route30_EventScript_RegisterJoey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route30_Text_JoeyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOEY_HNS
	release
	end

Route30_EventScript_RematchJoey::
	trainerbattle_rematch TRAINER_JOEY_HNS, Route30_Text_JoeyRematchIntro, Route30_Text_JoeyRematchDefeat
	msgbox Route30_Text_JoeyPostRematch, MSGBOX_AUTOCLOSE
	end

Route30_EventScript_Youngster_Mikey::
	trainerbattle_single TRAINER_MIKEY_HNS, Route30_Text_YoungsterMikeySeen, Route30_Text_YoungsterMikeyBeaten
	msgbox Route30_Text_YoungsterMikeyAfter, MSGBOX_AUTOCLOSE
	end
	
Route30_EventScript_Bugcatcher_Don::
	trainerbattle_single TRAINER_DON_HNS, Route30_Text_BugCatcherDonSeen, Route30_Text_BugCatcherDonBeaten
	msgbox Route30_Text_BugCatcherDonAfter, MSGBOX_AUTOCLOSE
	end

Route30_EventScript_ElmCall_Trigger::
	lock
	setspeaker Route30_Text_ElmName
	pokenavcall Route30_Text_Elm_Disaster
	waitmessage
	delay 30
	setvar VAR_CHERRYGROVE_CITY_STATE, 3
	release
	end

Route30_EventScript_Sign::
	lock
	msgbox Route30_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route30_EventScript_TrainerTips::
	lock
	msgbox Route30_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end	

Route30_EventScript_Poliwag::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWAG, CRY_MODE_NORMAL
	msgbox Route30_Text_Poliwag, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route30_EventScript_Mailbox::
	msgbox Route30_Text_Mailbox, MSGBOX_SIGN
	end

Route30_Text_Mailbox:
	.string "포켓몬 할아버지의 집$"

Route30_Text_UseTackle:
	.string "가랏 꼬렛!\p"
	.string "몸통박치기!!$"

Route30_Text_ThisIsABigBattle:
	.string "뭐야?\n"
	.string "중요한 승부라고!\l"
	.string "저리 가란 말야!$"

Route30_Text_YoungsterJoey1Seen:
	.string "아까 진 게 분해서\n"
	.string "포켓몬을 찾고 있어\p"
	.string "하지만 너 약해 보이네...\n"
	.string "좋아! 승부하자!$"

Route30_Text_YoungsterJoey1Beaten:
	.string "아앗! 또 졌어!\n"
	.string "제길!$"

Route30_Text_YoungsterJoey1After:
	.string "포켓몬을 더 많이 지니고 있어야\n"
	.string "승부를 잘할 수 있는 걸까?\p"
	.string "아니! 난 무슨 일이 있어도\n"
	.string "이 녀석과 함께할 거야!$"

Route30_Text_YoungsterMikeySeen:
	.string "너 포켓몬 트레이너지?\n"
	.string "그럼 포켓몬 승부다!$"

Route30_Text_YoungsterMikeyBeaten:
	.string "이상하네?\n"
	.string "아깐 이겼는데.$"

Route30_Text_YoungsterMikeyAfter:
	.string "포켓몬의 길은\n"
	.string "길고 험난하구나...\p"
	.string "좋-아! 여러 트레이너와\n"
	.string "승부해서 단련하겠어!$"

Route30_Text_BugCatcherDonSeen:
	.string "벌레포켓몬 대신\n"
	.string "트레이너 발견!$"

Route30_Text_BugCatcherDonBeaten:
	.string "아우 강하네-!$"

Route30_Text_BugCatcherDonAfter:
	.string "포켓몬을 잡으면\n"
	.string "몬스터볼이 없어져...\p"
	.string "좀 더 많이\n"
	.string "사두었으면 좋았을 텐데$"

Route30_Text_YoungsterDirectionsToMrPokemon:
	.string "포켓몬 할아버지의 집?\n"
	.string "여기서 조금 더 가면 돼.$"

Route30_Text_YoungsterEveryoneIsBattling:
	.string "모두 포켓몬 승부를\n"
	.string "즐기고 있어!\p"
	.string "너도 함께 해봐!$"

Route30_Text_CooltrainerF:
	.string "나는 트레이너가 아니야\p"
	.string "하지만 트레이너끼리\n"
	.string "시선이 마주치는 건\l"
	.string "승부하자는 사인이지.$"

Route30_Text_Sign:
	.string "여기는 30번도로\n"
	.string "도라지시티 - 무궁시티$"

Route30_Text_MrPokemonsHouseDirectionsSign:
	.string "MR. POKéMON'S HOUSE\n"
	.string "STRAIGHT AHEAD!$"

Route30_Text_MrPokemonsHouseSign:
	.string "MR. POKéMON'S HOUSE$"

Route30_Text_TrainerTips:
	.string "정보 나눔 게시판!\p"
	.string "다른 사람의 포켓몬을\n"
	.string "잡으면 도둑!\p"
	.string "몬스터볼은\n"
	.string "야생 포켓몬에게만 던집시다!$"

Route30_Text_JoeyRegister:
	.string "너 꽤 잘하는구나!\p"
	.string "내 꼬렛은 언제나처럼\n"
	.string "기운이 넘치고 있어!\p"
	.string "내 포켓몬은 이 녀석뿐이야.\n"
	.string "함께 훌륭한 트레이너가 될 거야!\p"
	.string "다음에 또 승부하자!$"

Route30_Text_JoeyRematchIntro:
	.string "이번에는 다를 거라고 약속했지!\n"
	.string "좋아 승부하자!$"

Route30_Text_JoeyRematchDefeat:
	.string "아앗! 또 졌어!\n"
	.string "제길!$"

Route30_Text_JoeyPostRematch:
	.string "지금 내 꼬렛의 기술을 보고\n"
	.string "작전을 세우고 있단다!\p"
	.string "좋은 작전을 생각해내면\n"
	.string "또 포켓몬 승부를 하자!$"

Route30_Text_YoungsterJoeyGiveHPUp:
	.string "I lost again…\n"
	.string "Gee, you're tough!\p"
	.string "Oh yeah, I almost forgot that\n"
	.string "I had to give you this.\p"
	.string "Use it to get even tougher,\n"
	.string "OK?\p"
	.string "I'm going to get tougher too.$"

Route30_Text_ElmName:
	.string "공박사$"

Route30_Text_Elm_Disaster:
	.string "공박사: 여 여보세요 {PLAYER}{K_I}냐?\p"
	.string "크 큰일 났다!!\n"
	.string "으음- 그러니까 당최 뭐가 뭔지...\p"
	.string "이를 어쩐다...\n"
	.string "아무튼 큰일이 났단다!\l"
	.string "즉시 돌아오너라!!$"


Route30_Text_Poliwag:
	.string "발챙이: 챙 채앵!$"
