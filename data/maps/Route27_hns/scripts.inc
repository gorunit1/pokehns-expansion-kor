Route27_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route27_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route27_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route27_EventScript_BaobaCall::
	setspeaker Route27_Text_BaobaName
	pokenavcall BlackthornCity_Text_BaobaCall
	waitmessage
	delay 30
	setflag FLAG_SAFARI_ZONE_WEST_EXPANSION
    setvar VAR_ROUTE27_BAOBA_CALL, 1
	end

Route27_Text_BaobaName:
	.string "바오바$"

Route27_EventScript_FirstSteps::
    lock
    playse SE_PIN
    setflag FLAG_VISITED_KANTO
    applymovement2 LOCALID_ROUTE27_FATMAN, Common_Movement_ExclamationMark
    turnobject LOCALID_ROUTE27_FATMAN, DIR_WEST
    delay 30
    getplayerxy VAR_TEMP_0, VAR_TEMP_1
    call_if_eq VAR_TEMP_1, 24, Route27_EventScript_FirstStepsWalkTop
    call_if_eq VAR_TEMP_1, 25, Route27_EventScript_FirstStepsWalkBot

    msgbox Route27_Text_FisherHey, MSGBOX_DEFAULT
    msgbox Route27_Text_FisherMessage, MSGBOX_DEFAULT
    closemessage
    turnobject LOCALID_ROUTE27_FATMAN, DIR_SOUTH

    @integrated flagheap
    setflag FLAG_HIDE_VICTORY_ROAD_SILVER
    setflag FLAG_HIDE_INDIGO_PLATEAU_SILVER
    setflag FLAG_HIDE_INDIGO_PLATEAU_MARY_OAK
    
    clearflag FLAG_GOT_TM_SANDSTORM
    clearflag FLAG_INDIGOJUNCTION_HIDE_SILVER_GUARD
    clearflag FLAG_INDIGOJUNCTION_HIDE_KANTO_GUARD

    setvar VAR_ROUTE27_STATE, 1
    release
    end

Route27_EventScript_FirstStepsWalkTop::
    applymovement2 LOCALID_ROUTE27_FATMAN, Route27_Movement_WalkTop
    waitmovement 0
    return
Route27_EventScript_FirstStepsWalkBot::
    applymovement2 LOCALID_ROUTE27_FATMAN, Route27_Movement_WalkBot
    waitmovement 0
    return

Route27_Movement_WalkTop:
    face_left
    walk_left
    step_end

Route27_Movement_WalkBot:
    walk_down
    walk_left
    step_end

Route27_EventScript_Item_Moonstone::
    finditem ITEM_MOON_STONE
    end

Route27_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

Route27_EventScript_Item_DragonClaw::
    finditem ITEM_TM_DRAGON_CLAW
    end

Route27_EventScript_Item_Destiny_Knot::
    finditem ITEM_DESTINY_KNOT
    end

Route27_EventScript_Fatman::
    msgbox Route27_Text_FisherMessage, MSGBOX_NPC
    end

Route27_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE_HNS, Route27_Text_CooltrainermBlakeSeen, Route27_Text_CooltrainermBlakeBeaten
	msgbox Route27_Text_CooltrainermBlakeAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Brian::
	trainerbattle_single TRAINER_BRIAN_HNS, Route27_Text_CooltrainermBrianSeen, Route27_Text_CooltrainermBrianBeaten
	msgbox Route27_Text_CooltrainermBrianAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Reena::
	trainerbattle_single TRAINER_REENA_HNS, Route27_Text_CooltrainerfReenaSeen, Route27_Text_CooltrainerfReenaBeaten, Route27_EventScript_RegisterReena
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route27_EventScript_RematchReena
	msgbox Route27_Text_CooltrainerfReenaAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_RegisterReena::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route27_Text_ReenaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_REENA_HNS
	release
	end

Route27_EventScript_RematchReena::
	trainerbattle_rematch TRAINER_REENA_HNS, Route27_Text_ReenaRematchIntro, Route27_Text_ReenaRematchDefeat
	msgbox Route27_Text_ReenaPostRematch, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Megan::
	trainerbattle_single TRAINER_MEGAN_HNS, Route27_Text_CooltrainerfMeganSeen, Route27_Text_CooltrainerfMeganBeaten
	msgbox Route27_Text_CooltrainerfMeganAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Gilbert::
	trainerbattle_single TRAINER_GILBERT_HNS, Route27_Text_PsychicGilbertSeen, Route27_Text_PsychicGilbertBeaten
	msgbox Route27_Text_PsychicGilbertAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Jose::
	trainerbattle_single TRAINER_JOSE_HNS, Route27_Text_BirdKeeperJoseSeen, Route27_Text_BirdKeeperJoseBeaten, Route27_EventScript_RegisterJose
	goto_if_set FLAG_JOSE_HAS_ITEM_HNS, Route27_EventScript_JoseGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route27_EventScript_RematchJose
	msgbox Route27_Text_BirdKeeperJoseAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_RegisterJose::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route27_Text_JoseRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOSE_HNS
	release
	end

Route27_EventScript_RematchJose::
	trainerbattle_rematch TRAINER_JOSE_HNS, Route27_Text_JoseRematchIntro, Route27_Text_JoseRematchDefeat
	msgbox Route27_Text_JosePostRematch, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_JoseGiveItem::
	msgbox Route27_Text_JoseHasItem, MSGBOX_DEFAULT
	giveitem VAR_JOSE_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route27_EventScript_JoseNoRoom
	clearflag FLAG_JOSE_HAS_ITEM_HNS
	msgbox Route27_Text_JoseGaveItem, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_JoseNoRoom::
	msgbox Route27_Text_JoseNoRoom, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_Scott::
	trainerbattle_single TRAINER_SCOTT_HNS, Route27_Text_FisherScottSeen, Route27_Text_FisherScottBeaten
	msgbox Route27_Text_FisherScottAfter, MSGBOX_AUTOCLOSE
	end

Route27_EventScript_TohjoFallsSign::
    msgbox TohjoFalls_Text_Sign, MSGBOX_SIGN
    end

Route27_Text_FisherHey:
	.string "어이!$"

Route27_Text_FisherMessage:
	.string "너는 지금!\p"
	.string "관동지방으로\n"
	.string "첫발을 내딛었다!\p"
	.string "의심스러우면 타운맵으로\n"
	.string "확인해 보거라!$"

Route27_Text_CooltrainermBlakeSeen:
	.string "꽤 강해 보이는데\n"
	.string "어디 한번 겨루어볼까!$"

Route27_Text_CooltrainermBlakeBeaten:
	.string "아야!$"

Route27_Text_CooltrainermBlakeAfter:
	.string "이 긴 여정을 넘었을 때\n"
	.string "분명히 무언가를 깨달을 수 있을 터\p"
	.string "미안 아무 생각 없이\n"
	.string "멋진 말을 해봤을 뿐이야.$"

Route27_Text_CooltrainermBrianSeen:
	.string "끄응 너 꽤 하는구나!$"

Route27_Text_CooltrainermBrianBeaten:
	.string "생각한 대로다!$"

Route27_Text_CooltrainermBrianAfter:
	.string "강한 트레이너는\n"
	.string "강한 트레이너를 알아보는 거다!$"

Route27_Text_CooltrainerfReenaSeen:
	.string "이 부근의 야생 포켓몬을\n"
	.string "얕봐서는 안 돼.$"

Route27_Text_CooltrainerfReenaBeaten:
	.string "아아 강해!$"

Route27_Text_CooltrainerfReenaAfter:
	.string "너도 어린애라고\n"
	.string "얕봐서는 안 되겠구나.$"

Route27_Text_ReenaRegister:
	.string "너도 어린애라고\n"
	.string "얕봐서는 안 되겠구나.$"

Route27_Text_ReenaRematchIntro:
	.string "이 부근의 야생 포켓몬을\n"
	.string "얕봐서는 안 돼.$"

Route27_Text_ReenaRematchDefeat:
	.string "아아 강해!$"

Route27_Text_ReenaPostRematch:
	.string "너도 어린애라고\n"
	.string "얕봐서는 안 되겠구나.$"

Route27_Text_CooltrainerfMeganSeen:
	.string "어머 별일이네.\n"
	.string "사람이 지나가다니\l"
	.string "무사수행 중이니?$"

Route27_Text_CooltrainerfMeganBeaten:
	.string "에- 강하구나.$"

Route27_Text_CooltrainerfMeganAfter:
	.string "진화시켰다가 시키지 않았다가 하면서\n"
	.string "포켓몬의 특징을\l"
	.string "밝히려고 하고 있어\p"
	.string "진화시키면 강해지지만\n"
	.string "기술을 배우는게 늦어지네.$"

Route27_Text_PsychicGilbertSeen:
	.string "너의 생각을 맞혀보지.\p"
	.string "...음음음\p"
	.string "알았다!\n"
	.string "포켓몬리그 도전이군!$"

Route27_Text_PsychicGilbertBeaten:
	.string "...강하다!$"

Route27_Text_PsychicGilbertAfter:
	.string "너의 강함이면\n"
	.string "포켓몬리그에서도 통할 거다\l"
	.string "그런 예감이 든다.$"

Route27_Text_BirdKeeperJoseSeen:
	.string "휘-익 휘이익 휘이이!$"

Route27_Text_BirdKeeperJoseBeaten:
	.string "휘-익!$"

Route27_Text_BirdKeeperJoseAfter:
	.string "우리 새 조련사는\n"
	.string "휘파람으로 포켓몬의 울음소리를\l"
	.string "흉내 내서 명령한다.$"

Route27_Text_JoseRegister:
	.string "우리 새 조련사는\n"
	.string "휘파람으로 포켓몬의 울음소리를\l"
	.string "흉내 내서 명령한다.$"

Route27_Text_JoseRematchIntro:
	.string "휘-익 휘이익 휘이이!$"

Route27_Text_JoseRematchDefeat:
	.string "휘-익!$"

Route27_Text_JosePostRematch:
	.string "우리 새 조련사는\n"
	.string "휘파람으로 포켓몬의 울음소리를\l"
	.string "흉내 내서 명령한다.$"

Route27_Text_JoseHasItem:
	.string "새포켓몬을 관찰하다가\n"
	.string "반짝이는 걸 주웠어!\p"
	.string "자 이거 줄게!$"

Route27_Text_JoseGaveItem:
	.string "여기 27번도로에서는\n"
	.string "온갖 것을 발견하곤 해.\p"
	.string "다른 걸 발견하면\n"
	.string "다시 연락할게!$"

Route27_Text_JoseNoRoom:
	.string "음 가방이 가득하구나.\p"
	.string "짐을 정리하고 다시 와!$"

TohjoFalls_Text_Sign:
	.string "여기는 동성폭포\n"
	.string "관동과 성도의 갈림길$"

Route27_Text_FisherScottSeen:
	.string "오늘은 컨디션 최상이야!\n"
	.string "지금이라면 포켓몬리그의\l"
	.string "챔피언도 이길 수 있을 것 같다!$"

Route27_Text_FisherScottBeaten:
	.string "얼라리\n"
	.string "승부는 안되네.$"

Route27_Text_FisherScottAfter:
	.string "낚시도 포켓몬도\n"
	.string "포기하면 그걸로 끝이구나.$"
