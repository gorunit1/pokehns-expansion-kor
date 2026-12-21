LakeOfRage_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LakeOfRage_OnTransition
	.byte 0

LakeOfRage_OnTransition::
	setflag FLAG_VISITED_LAKE_OF_RAGE
	call_if_lt VAR_MAHOGANY_TOWN_STATE, 2, LakeOfRage_EventScript_HideLois
	goto_if_lt VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_SetHighTide
	special UpdateShoalTideFlag
	goto_if_set FLAG_SYS_LAKE_OF_RAGE_TIDE, LakeOfRage_EventScript_SetHighTide
	goto LakeOfRage_EventScript_SetLowTide

LakeOfRage_EventScript_SetLowTide::
	setweather WEATHER_NONE
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_LOW_TIDE_HNS
	end

LakeOfRage_EventScript_SetHighTide::
	setmaplayoutindex LAYOUT_LAKE_OF_RAGE_HNS
	goto_if_lt VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_ThunderStorm
	random 2
	goto_if_eq VAR_RESULT, 1, LakeOfRage_EventScript_ThunderStorm
	end

LakeOfRage_EventScript_HideLois::
	setflag FLAG_TEMP_1
	return

LakeOfRage_EventScript_ThunderStorm::
	setweather WEATHER_RAIN_THUNDERSTORM
	end

LakeOfRage_EventScript_Pryce::
    lock
    faceplayer
    msgbox LakeOfRage_Text_Pryce, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_LAKE_PRYCE
    removeobject LOCALID_LAKE_PRYCE
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_PRYCE
    release
    end

LakeOfRage_Text_Pryce:
	.string "류옹: {PLAYER}.\p"
	.string "이곳에서도 찬 기운이\n"
	.string "나를 단련시켜주는군.\p"
	.string "다시 승부하고 싶다면\n"
	.string "격투도장으로 오게.$"

LakeOfRage_EventScript_Gramps::
	goto_if_ge VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_EventScript_Gramps2
	msgbox LakeOfRage_Text_Gramps, MSGBOX_NPC
	end

LakeOfRage_EventScript_Gramps2::
	msgbox LakeOfRage_Text_GrampsCleared, MSGBOX_NPC
	end
LakeOfRage_EventScript_Lass::
	msgbox LakeOfRage_Text_CooltrainerF, MSGBOX_NPC
	end

LakeOfRage_EventScript_Nerd::
	msgbox LakeOfRage_Text_SuperNerd, MSGBOX_NPC
	end

LakeOfRage_EventScript_Andre::
	trainerbattle_single TRAINER_ANDRE_HNS, LakeOfRage_Text_FisherAndreSeen, LakeOfRage_Text_FisherAndreBeaten
	msgbox LakeOfRage_Text_FisherAndreAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Raymond::
	trainerbattle_single TRAINER_RAYMOND_HNS, LakeOfRage_Text_FisherRaymondSeen, LakeOfRage_Text_FisherRaymondBeaten
	msgbox LakeOfRage_Text_FisherRaymondAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Aaron::
	trainerbattle_single TRAINER_AARON_HNS, LakeOfRage_Text_CooltrainermAaronSeen, LakeOfRage_Text_CooltrainermAaronBeaten
	msgbox LakeOfRage_Text_CooltrainermAaronAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Lois::
	trainerbattle_single TRAINER_LOIS_HNS, LakeOfRage_Text_CooltrainerfLoisSeen, LakeOfRage_Text_CooltrainerfLoisBeaten
	msgbox LakeOfRage_Text_CooltrainerfLoisAfter, MSGBOX_AUTOCLOSE
	end

LakeOfRage_EventScript_Gyarados::
	lock
	faceplayer
	msgbox LakeOfRage_Text_GyaradosCry, MSGBOX_DEFAULT
	waitse
	playmoncry SPECIES_GYARADOS, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattleshiny SPECIES_GYARADOS, 30
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, LakeOfRage_EventScript_Defeated_Gyarados
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, LakeOfRage_EventScript_Ran_Gyarados
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, LakeOfRage_EventScript_Ran_Gyarados
LakeOfRage_EventScript_Defeated_Gyarados::
	setflag FLAG_HIDE_LAKE_OF_RAGE_GYARADOS
	clearflag FLAG_TEMP_1
	removeobject LOCALID_LAKEOFRAGE_GYARADOS
	clearflag FLAG_HIDE_LAKE_OF_RAGE_LANCE
	addobject LOCALID_LAKEOFRAGE_LANCE
	giveitem ITEM_RED_SCALE
	setobjectxyperm LOCALID_LAKEOFRAGE_OLDMAN, 32, 38
	setvar VAR_MAHOGANY_TOWN_STATE, 2
	release
	end

LakeOfRage_EventScript_Ran_Gyarados::
	release
	end

LakeOfRage_EventScript_Item_Full_Restore::
	finditem ITEM_FULL_RESTORE
	end
LakeOfRage_EventScript_Item_Secret_Power::
    finditem ITEM_TM_SECRET_POWER
    end
LakeOfRage_EventScript_Item_Red_Flute::
	finditem ITEM_RED_FLUTE
	end

LakeOfRage_EventScript_Dragonite::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRAGONITE, CRY_MODE_NORMAL
	msgbox LakeOfRage_Text_Dragonite, MSGBOX_DEFAULT
	waitmoncry
	turnobject LOCALID_LAKEOFRAGE_DRAGONITE, DIR_WEST
	release
	end

LakeOfRage_EventScript_Lance::
	lock
	goto_if_eq VAR_MAHOGANY_TOWN_STATE, 3, LakeOfRage_EventScript_Lance_Return
	msgbox LakeOfRage_Text_LanceForcedToEvolve, MSGBOX_DEFAULT
	closemessage
	delay 20
	faceplayer
	turnobject LOCALID_LAKEOFRAGE_OLDMAN, DIR_WEST
	msgbox LakeOfRage_Text_LanceIntro2, MSGBOX_DEFAULT
	setvar VAR_MAHOGANY_TOWN_STATE, 3
	msgbox LakeOfRage_Text_LanceIntro3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_EventScript_LancDeclined
LakeOfRage_EventScript_LanceAccept::
	lock
	msgbox LakeOfRage_Text_LanceRadioSignal, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, LakeOfRage_EventScript_LanceDragoniteLeaveNorth
	applymovement LOCALID_LAKEOFRAGE_LANCE, LakeOfRage_Movement_LanceLeave
	applymovement LOCALID_LAKEOFRAGE_DRAGONITE, LakeOfRage_Movement_DragoniteLeave
	waitmovement LOCALID_LAKEOFRAGE_LANCE
	waitmovement LOCALID_LAKEOFRAGE_DRAGONITE
LakeOfRage_EventScript_EndScene::
	setflag FLAG_HIDE_LAKE_OF_RAGE_LANCE
	removeobject LOCALID_LAKEOFRAGE_LANCE
	removeobject LOCALID_LAKEOFRAGE_DRAGONITE
	setvar VAR_MAHOGANY_TOWN_STATE, 4
	clearflag FLAG_HIDE_MAHOGANY_TOWN_SHOP_NPCS
	release
	end

LakeOfRage_EventScript_Lance_Return::
	lock
	faceplayer
	msgbox LakeOfRage_Text_LanceAskHelp, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, LakeOfRage_EventScript_LanceAccept
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_EventScript_LancDeclined

LakeOfRage_EventScript_LancDeclined::
	msgbox LakeOfRage_Text_LanceRefused, MSGBOX_DEFAULT
	closemessage
	release
	end


LakeOfRage_EventScript_LanceDragoniteLeaveNorth::
	applymovement LOCALID_LAKEOFRAGE_LANCE, LakeOfRage_Movement_LanceLeaveNorth
	applymovement LOCALID_LAKEOFRAGE_DRAGONITE, LakeOfRage_Movement_DragoniteLeaveNorth
	waitmovement LOCALID_LAKEOFRAGE_LANCE
	waitmovement LOCALID_LAKEOFRAGE_DRAGONITE
	goto LakeOfRage_EventScript_EndScene

LakeOfRage_Movement_LanceLeaveNorth:
	walk_left
	walk_down
	delay_8
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_DragoniteLeaveNorth:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_LanceLeave:
	walk_down
	delay_8
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Movement_DragoniteLeave:
	delay_16
	delay_16
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

LakeOfRage_Text_Dragonite:
	.string "망나뇽: 캬후우...$"

LakeOfRage_Text_LanceForcedToEvolve:
	.string "이 호수에는\n"
	.string "갸라도스만 있구나...\p"
	.string "역시 잉어킹은 누군가의 소행으로\n"
	.string "강제로 진화하게 된 것인가...$"

LakeOfRage_Text_LanceIntro1:
    .string "Did you come here because of\n"
    .string "the rumors?\p"
    .string "You're {PLAYER}? I'm LANCE, a\n"
    .string "trainer like you.$"

LakeOfRage_Text_LanceIntro2:
	.string "여기 있는 분에게 소문을 듣고\n"
	.string "우리가 진상을 조사하러 왔는데...$"

LakeOfRage_Text_LanceIntro3:
	.string "{PLAYER}!\n"
	.string "아까 시합을 보니\l"
	.string "네가 상당한 실력의\l"
	.string "트레이너란 것을 알았다.\p"
	.string "괜찮다면 우리 조사에 잠시\n"
	.string "힘을 빌려주지 않겠어?$"

LakeOfRage_Text_LanceRadioSignal:
	.string "목호: 그래 한시름 놓았다!\p"
	.string "호수의 잉어킹들은\n"
	.string "황토마을의 알 수 없는 전파 때문에\l"
	.string "억지로 진화해버린\l"
	.string "그런 느낌이 든다.\p"
	.string "{PLAYER}!\n"
	.string "우리는 한발 먼저\l"
	.string "황토마을에서 기다리고 있겠다!$"

LakeOfRage_Text_LanceRefused:
	.string "그런가...\n"
	.string "마음이 바뀌면 와 줘$"

LakeOfRage_Text_LanceAskHelp:
	.string "목호: 음?\n"
	.string "우리를 도와주겠다고?$"

LakeOfRage_Text_GyaradosCry:
	.string "갸라도스: 카 카아-!!$"

LakeOfRage_Text_Gramps:
	.string "갸라도스가 화가 났구먼!\n"
	.string "뭔가 좋지 않은 일이 일어나겠어.$"

LakeOfRage_Text_GrampsCleared:
	.string "헛헛!\n"
	.string "좋은 잉어킹이 낚인단다.$"

LakeOfRage_Text_SuperNerd:
	.string "여기는 예전에 갸라도스가\n"
	.string "날뛰어서 만들어졌다고 해\p"
	.string "이번 사건과\n"
	.string "어떤 관계가 있는 걸까?$"

LakeOfRage_Text_CooltrainerF:
	.string "내가 잘못 본 건가\n"
	.string "호수 한가운데에\l"
	.string "빨간 갸라도스가 있었어...\p"
	.string "하지만 갸라도스는\n"
	.string "보통 파란색이잖아?$"


LakeOfRage_Text_FisherAndreSeen:
	.string "아까 낚아 올린\n"
	.string "자랑스런 포켓몬으로 승부다!$"

LakeOfRage_Text_FisherAndreBeaten:
	.string "낚시는 프로급이지만\n"
	.string "포켓몬 배틀은 아마추어인가...$"

LakeOfRage_Text_FisherAndreAfter:
	.string "낚시 실력이라면 지지 않지!\n"
	.string "그도 그럴 게 온종일\l"
	.string "포켓몬을 낚고 있으니까!$"


LakeOfRage_Text_FisherRaymondSeen:
	.string "아무리 열심히 해도\n"
	.string "똑같은 포켓몬만 낚인다고!$"

LakeOfRage_Text_FisherRaymondBeaten:
	.string "...낚싯줄 엉켜버렸다.$"

LakeOfRage_Text_FisherRaymondAfter:
	.string "어째서 좋은 포켓몬이\n"
	.string "낚이지 않는 거야!$"

LakeOfRage_Text_CooltrainermAaronSeen:
	.string "트레이너를 발견하면\n"
	.string "반드시 도전한다!\l"
	.string "그것이 트레이너의 숙명!$"

LakeOfRage_Text_CooltrainermAaronBeaten:
	.string "후우...\n"
	.string "좋은 시합이었다.$"

LakeOfRage_Text_CooltrainermAaronAfter:
	.string "포켓몬과 트레이너는\n"
	.string "싸우고 또 싸워서\l"
	.string "자신을 단련시킨다!$"

LakeOfRage_Text_CooltrainerfLoisSeen:
	.string "빨간 갸라도스는 어떻게 됐어?\p"
	.string "에에 이젠 없는 거야?\n"
	.string "그럴 수가 애써 왔는데...\p"
	.string "좋아 너 승부하자!$"

LakeOfRage_Text_CooltrainerfLoisBeaten:
	.string "훌륭하구나.$"

LakeOfRage_Text_CooltrainerfLoisAfter:
	.string "그러고 보니 나\n"
	.string "핑크색 버터플을 본 적이 있어!$"



LakeOfRage_EventScript_Wesley::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BLACK_BELT, LakeOfRage_EventScript_WesleyCompleted
	msgbox LakeOfRage_Text_MeetWesley, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, LakeOfRage_EventScript_WesleyNope
	case 1, LakeOfRage_EventScript_WesleyNope
	case 2, LakeOfRage_EventScript_WesleyNope
	case 3, LakeOfRage_EventScript_WesleyYes
	case 4, LakeOfRage_EventScript_WesleyNope
	case 5, LakeOfRage_EventScript_WesleyNope
	case 6, LakeOfRage_EventScript_WesleyNope
	case 7 LakeOfRage_EventScript_WesleyCancel
	case MULTI_B_PRESSED, LakeOfRage_EventScript_WesleyCancel
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyYes::
	msgbox LakeOfRage_Text_WesleyGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_BELT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BLACK_BELT
	msgbox LakeOfRage_Text_WesleyGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyNope::
	msgbox LakeOfRage_Text_WesleyNotWednesday, MSGBOX_DEFAULT
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyCancel::
	closemessage
	release
	end
LakeOfRage_EventScript_WesleyCompleted::
	msgbox LakeOfRage_Text_WesleyWednesday, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_Text_MeetWesley:
	.string "수방: 안녕!\p"
	.string "나는 요일남매의 일원이야!\n"
	.string "내가 좋아하는 요일을 맞혀볼래?$"

LakeOfRage_Text_WesleyGivesGift:
	.string "모처럼 만났으니까\n"
	.string "이걸 받아줘!$"

LakeOfRage_Text_WesleyGaveGift:
	.string "수방: 그 검은띠는\n"
	.string "격투타입 기술의\l"
	.string "위력을 높여주는 도구야!$"

LakeOfRage_Text_WesleyWednesday:
	.string "수방: 나를 발견했다면\n"
	.string "다른 누나들은\l"
	.string "이미 만난 거냐?\p"
	.string "아니면 운이 좋았던 거냐?$"

LakeOfRage_Text_WesleyNotWednesday:
	.string "수방: 그건 아닌데...$"

LakeOfRage_EventScript_Sign1::
	msgbox LakeOfRage_Text_Sign, MSGBOX_SIGN
	end

LakeOfRage_EventScript_Sign2::
	msgbox LakeOfRage_Text_FishingGuruSign, MSGBOX_SIGN
	end

LakeOfRage_Text_Sign:
	.string "여기는 분노의 호수\n"
	.string "다른 이름으로 갸라도스호$"

LakeOfRage_Text_FishingGuruSign:
	.string "여기는 낚시 명인의 집$"
