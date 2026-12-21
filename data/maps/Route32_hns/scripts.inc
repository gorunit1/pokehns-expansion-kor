Route32_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route32_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route32_EventScript_FisherJustin::
	trainerbattle_single TRAINER_JUSTIN_HNS, Route32_Text_FisherJustin_Seen, Route32_Text_FisherJustin_Beaten
	msgbox Route32_Text_FisherJustin_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherRalph::
	trainerbattle_single TRAINER_RALPH_HNS, Route32_Text_FisherRalph1_Seen, Route32_Text_FisherRalph1_Beaten, Route32_EventScript_RegisterRalph
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_RematchRalph
	msgbox Route32_Text_FisherRalph1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_RegisterRalph::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route32_Text_RalphRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_RALPH_HNS
	release
	end

Route32_EventScript_RematchRalph::
	trainerbattle_rematch TRAINER_RALPH_HNS, Route32_Text_RalphRematchIntro, Route32_Text_RalphRematchDefeat
	msgbox Route32_Text_RalphPostRematch, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherHenry::
	trainerbattle_single TRAINER_HENRY_HNS, Route32_Text_FisherHenry_Seen, Route32_Text_FisherHenry_Beaten
	msgbox Route32_Text_FisherHenry_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterAlbert::
	trainerbattle_single TRAINER_ALBERT_HNS, Route32_Text_YoungsterAlbert_Seen, Route32_Text_YoungsterAlbert_Beaten
	msgbox Route32_Text_YoungsterAlbert_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterGordon::
	trainerbattle_single TRAINER_GORDON_HNS, Route32_Text_YoungsterGordon_Seen, Route32_Text_YoungsterGordon_Beaten
	msgbox Route32_Text_YoungsterGordon_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_CamperRoland::
	trainerbattle_single TRAINER_ROLAND_HNS, Route32_Text_CamperRoland_Seen, Route32_Text_CamperRoland_Beaten
	msgbox Route32_Text_CamperRoland_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_PicnickerLiz::
	trainerbattle_single TRAINER_LIZ_HNS, Route32_Text_PicnickerLiz1_Seen, Route32_Text_PicnickerLiz1_Beaten, Route32_EventScript_RegisterLiz
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_RematchLiz
	msgbox Route32_Text_PicnickerLiz1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_RegisterLiz::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route32_Text_LizRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LIZ_HNS
	release
	end

Route32_EventScript_RematchLiz::
	trainerbattle_rematch TRAINER_LIZ_HNS, Route32_Text_LizRematchIntro, Route32_Text_LizRematchDefeat
	msgbox Route32_Text_LizPostRematch, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_BirdkeeperPeter::
	trainerbattle_single TRAINER_PETER_HNS, Route32_Text_BirdKeeperPeter_Seen, Route32_Text_BirdKeeperPeter_Beaten
	msgbox Route32_Text_BirdKeeperPeter_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_Roar::
	lock
	faceplayer
	checkitem ITEM_TM_ROAR
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_Roar2
	msgbox Route32_Text_RoarIntro, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROAR
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_Roar2::
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_SlowpokeTail_TriggerLeft::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SLOWPOKETAIL_MAN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeLeft
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerMid::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SLOWPOKETAIL_MAN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeMid
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerRight::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SLOWPOKETAIL_MAN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeRight
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_Trigger::
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail_Trigger2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end	
Route32_EventScript_SlowpokeTail_Trigger2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 16, Route32_EventScript_Movement_Left
	call_if_eq VAR_TEMP_0, 17, 	Route32_EventScript_Movement_Right
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end

Route32_EventScript_Movement_Left::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 

Route32_EventScript_Movement_Right::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 	

Route32_EventScript_SlowpokeTail::
	lock
	faceplayer
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_SlowpokeTail2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	release
	end


Route32_EventScript_Frieda::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POISON_BARB, Route32_EventScript_FriedaCompleted
	msgbox Route32_Text_MeetFrieda, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route32_EventScript_FriedaNope
	case 1, Route32_EventScript_FriedaNope
	case 2, Route32_EventScript_FriedaNope
	case 3, Route32_EventScript_FriedaNope
	case 4, Route32_EventScript_FriedaNope
	case 5, Route32_EventScript_FriedaYes
	case 6, Route32_EventScript_FriedaNope
	case 7, Route32_EventScript_FriedaCancel
	case MULTI_B_PRESSED, Route32_EventScript_FriedaCancel
	closemessage
	release
	end
Route32_EventScript_FriedaYes::
	msgbox Route32_Text_FriedaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_POISON_BARB
	msgbox Route32_Text_FriedaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaNope::
	msgbox Route32_Text_FriedaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaCancel::
	closemessage
	release
	end
Route32_EventScript_FriedaCompleted::
	msgbox Route32_Text_FriedaFriday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox Route32_Text_CooltrainerM_Experiences, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE32_BALDINGMAN, DIR_EAST
	release
	end

Route32_EventScript_BaldingManTriggerLeft::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE32_BALDINGMAN
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerMid::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE32_BALDINGMAN
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_StartMid
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerRight::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE32_BALDINGMAN
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movment_StartRight
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManCheck::
	goto_if_unset FLAG_HIDE_SPROUT_TOWER_SILVER, Route32_EventScript_BaldingManTower
	goto_if_unset FLAG_DEFEATED_VIOLET_GYM, Route32_EventScript_BaldingManGym
	goto_if_unset FLAG_RECEIVED_TOGEPI_EGG, Route32_EventScript_BaldingManEgg
	msgbox Route32_Text_CooltrainerM_HaveThisSeed, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManTower::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_SproutTower, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManGym::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_VioletGym, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManEgg::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_AideIsWaiting, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end

Route32_EventScript_Item_Bullet_Seed::
    finditem ITEM_TM_BULLET_SEED
    end
	
Route32_EventScript_GreatBall::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_GreatBallII::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

Route32_EventScript_Sign1::
	lock
	msgbox Route32_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign2::
	lock
	msgbox Route32_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign3::
	lock
	msgbox Route32_Text_Sign3, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Movement_Turnback:
	walk_up
	step_end

Route32_Movement_StartMid:
	walk_left
	step_end

Route32_Movment_StartRight:
	walk_left
	walk_left
	step_end

Route32_Movement_SlowpokeLeft::
	step_end

Route32_Movement_SlowpokeMid::
	walk_right
	step_end

Route32_Movement_SlowpokeRight::
	walk_right
	walk_right
	step_end

Route32_Text_CooltrainerM_WhatsTheHurry:
	.string "카-앗!!\n"
	.string "기다려랏!!$"

Route32_Text_CooltrainerM_AideIsWaiting:
	.string "{PLAYER}{K_I}라는 사람이 그댄가?\n"
	.string "그대를 찾아다니는\l"
	.string "안경을 쓴 사내가 있었다.\p"
	.string "포켓몬센터에서\n"
	.string "그대를 기다리고 있을 것이다.\l"
	.string "가 보거라!$"

Route32_Text_CooltrainerM_SproutTower:
	.string "모다피의탑엔 가 봤나?\p"
	.string "도라지시티에 들렀다면\n"
	.string "그곳에서 단련하는 것이\l"
	.string "트레이너의 상식 아닌가.\p"
	.string "모다피의탑에 가 보아라!$"

Route32_Text_CooltrainerM_VioletGym:
	.string "포켓몬체육관엔 가 봤나?\n"
	.string "포켓몬체육관에 들러서\l"
	.string "너와 포켓몬을 단련하는 것이\p"
	.string "트레이너의 상식 아닌가\n"
	.string "가 보아라!$"

Route32_Text_CooltrainerM_HaveThisSeed:
	.string "음 좋은 포켓몬을 데리고 있군\n"
	.string "모든 것은 도라지시티에서\l"
	.string "여러모로 단련시켰기 때문이겠지.\p"
	.string "특히 포켓몬체육관에서의\n"
	.string "수행이 이득이 되었을 터\p"
	.string "좋아! 도라지시티에 온 기념이다.\n"
	.string "이것을 가지고 가거라.\p"
	.string "포켓몬에게 지니게 하면\n"
	.string "풀타입 기술의 위력이\l"
	.string "올라가는 물건이다!$"

Route32_Text_CooltrainerM_Experiences:
	.string "도라지시티에서의 경험은\n"
	.string "그대의 여행에 도움이 될 것이다.$"

Route32_Text_SlowpokeTailOffer:
	.string "맛있고 영양만점인\n"
	.string "맛있는꼬리는 필요 없니?\p"
	.string "지금이라면 겨우 100만원!\n"
	.string "어때 살 거지?$"

Route32_Text_ThoughtKidsLoaded:
	.string "돈이 부족하잖아!\p"
	.string "쳇! 요즘 아이들은\n"
	.string "부자라고 생각했는데...$"

Route32_Text_RefusedSlowpokeTail:
	.string "필요 없구나!\n"
	.string "그럼 저리 가! 저리 가!$"

Route32_Text_FisherJustin_Seen:
	.string "우왓!\p"
	.string "놀라게 하니까\n"
	.string "잡으려 하던 게 도망갔잖아!$"

Route32_Text_FisherJustin_Beaten:
	.string "풍덩!$"

Route32_Text_FisherJustin_After:
	.string "허둥대지 말고 소란 피지 말고...\p"
	.string "낚시도 포켓몬도\n"
	.string "비법은 동일하지.$"

Route32_Text_FisherRalph1_Seen:
	.string "낚시도 포켓몬도\n"
	.string "정말 자신 있지!\p"
	.string "어린애한테는\n"
	.string "지지 않을 거다!$"

Route32_Text_FisherRalph1_Beaten:
	.string "너무 서둘렀군...$"

Route32_Text_FisherRalph1_After:
	.string "낚시는 평생의 즐거움!\n"
	.string "포켓몬은 평생의 친구!$"

Route32_Text_RalphRegister:
	.string "낚시는 평생의 즐거움!\n"
	.string "포켓몬은 평생의 친구!$"

Route32_Text_RalphRematchIntro:
	.string "낚시도 포켓몬도\n"
	.string "정말 자신 있지!\p"
	.string "어린애한테는\n"
	.string "지지 않을 거다!$"

Route32_Text_RalphRematchDefeat:
	.string "너무 서둘렀군...$"

Route32_Text_RalphPostRematch:
	.string "낚시는 평생의 즐거움!\n"
	.string "포켓몬은 평생의 친구!$"

Route32_Text_FisherHenry_Seen:
	.string "나의 포켓몬\n"
	.string "방금 잡아서 팔딱팔딱!$"

Route32_Text_FisherHenry_Beaten:
	.string "텀벙텀벙$"

Route32_Text_FisherHenry_After:
	.string "잡은 지 얼마 안 됐으면\n"
	.string "키운 포켓몬에게 이길 수 없어.$"

Route32_Text_YoungsterAlbert_Seen:
	.string "못 보던 얼굴이군\n"
	.string "너 강하냐?$"

Route32_Text_YoungsterAlbert_Beaten:
	.string "강하군!$"

Route32_Text_YoungsterAlbert_After:
	.string "나는 내가 좋아하는 포켓몬으로\n"
	.string "최강을 목표로 한다!\p"
	.string "강한 포켓몬이라고 해도\n"
	.string "남들과 같은 건 쓰지 않는다!$"

Route32_Text_YoungsterGordon_Seen:
	.string "풀숲에서 좋은 포켓몬을 발견했어!\n"
	.string "뭔가 해줄 것 같은 기분이야!$"

Route32_Text_YoungsterGordon_Beaten:
	.string "이길 거라고 생각했는데...!$"

Route32_Text_YoungsterGordon_After:
	.string "풀숲에는 달라붙는 녀석들이\n"
	.string "가득하네.$"

Route32_Text_CamperRoland_Seen:
	.string "그 시선...\n"
	.string "왠지 신경쓰이는군$"

Route32_Text_CamperRoland_Beaten:
	.string "으-음 유감이다.$"

Route32_Text_CamperRoland_After:
	.string "싸우고 싶지 않다면\n"
	.string "시선을 마주치지 않으면 된다.$"

Route32_Text_PicnickerLiz1_Seen:
	.string "...맞아 맞아\n"
	.string "그게 그렇다니까-\l"
	.string "엥? 뭐? 포켓몬 승부?\p"
	.string "음- 전화하고 있었는데...\n"
	.string "좋아! 상대해 줄게!$"

Route32_Text_PicnickerLiz1_Beaten:
	.string "아-!\n"
	.string "화풀이 좀 해야겠어!$"

Route32_Text_PicnickerLiz1_After:
	.string "한창 재미있게\n"
	.string "얘기하고 있었는데.$"

Route32_Text_LizRegister:
	.string "한창 재미있게\n"
	.string "얘기하고 있었는데.$"

Route32_Text_LizRematchIntro:
	.string "...맞아 맞아\n"
	.string "그게 그렇다니까-\l"
	.string "엥? 뭐? 포켓몬 승부?\p"
	.string "음- 전화하고 있었는데...\n"
	.string "좋아! 상대해 줄게!$"

Route32_Text_LizRematchDefeat:
	.string "아-!\n"
	.string "화풀이 좀 해야겠어!$"

Route32_Text_LizPostRematch:
	.string "한창 재미있게\n"
	.string "얘기하고 있었는데.$"

Route32_Text_BirdKeeperPeter_Seen:
	.string "어라 그 배지는...\p"
	.string "도라지시티의 체육관 배지!\n"
	.string "너 비상님을 이긴 거냐!$"

Route32_Text_BirdKeeperPeter_Beaten:
	.string "자신의 미숙함을 알았다.$"

Route32_Text_BirdKeeperPeter_After:
	.string "도라지시티의 포켓몬체육관에서\n"
	.string "다시 단련해볼까$"

Route32_Text_RoarIntro:
	.string "우오오옷!\p"
	.string "소리치면 모두 도망가는데\n"
	.string "너는 와 주었다아아앗\l"
	.string "감동했다아아앗!\l"
	.string "이것을 가지고 가거라아아앗!$"

Route32_Text_RoarOutro:
	.string "우오오오옷!\n"
	.string "내용물은 울부짖기!\l"
	.string "울부짖으면 포켓몬도 도망친단다.$"

Route32_Text_MeetFrieda:
	.string "금순: 야호-!\p"
	.string "난 요일남매의 금순!\n"
	.string "잘 부탁해-!\p"
	.string "내가 좋아하는 요일을 맞히면\n"
	.string "선물을 줄게!$"

Route32_Text_FriedaGivesGift:
	.string "자 독바늘!\n"
	.string "네게 줄게!$"

Route32_Text_FriedaGaveGift:
	.string "금순: 독타입의 기술을 배운\n"
	.string "포켓몬에게 지니게 해봐!\p"
	.string "앗!\p"
	.string "하고 깜짝 놀라게 될 거야!\p"
	.string "기술의 위력이 강해지니까!$"

Route32_Text_FriedaFriday:
	.string "금순: 안녕!\n"
	.string "넌 무슨 요일을 좋아해?\p"
	.string "나는 금요일이야!\n"
	.string "절대로!\p"
	.string "그렇게 생각하지 않니?$"

Route32_Text_FriedaNope:
	.string "금순: 그건 아니야!$"

Route32_Text_Sign1:
	.string "여기는 32번도로\n"
	.string "남쪽 고동마을$"

Route32_Text_Sign2:
	.string "알프의 유적\n"
	.string "동쪽 입구$"

Route32_Text_Sign3:
	.string "이 앞은 연결동굴$"
