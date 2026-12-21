OlivineCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OlivineCity_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OlivineCity_OnFrame
	.byte 0

OlivineCity_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_ge VAR_OLIVINE_CITY_STATE, 5, OlivineCity_MapScript_ClearWeather
	end

OlivineCity_MapScript_ClearWeather::
	setweather WEATHER_NONE
	end

OlivineCity_OnFrame::
	map_script_2 VAR_SAFARI_ZONE_GATE_STATE, 1, OlivineCity_EventScript_BaobaCall
	map_script_2 VAR_TRIGGER_ELM_ROCKET_CALL, 1, Mahoganytown_EventScript_RocketTrigger
	.2byte 0

OlivineCity_EventScript_BaobaCall::
	lock
	setspeaker OlivineCity_Text_BaobaName
	pokenavcall OlivineCity_Text_Baoba
	waitmessage
	delay 30
	setvar VAR_SAFARI_ZONE_GATE_STATE, 2
	release
	end

OlivineCity_Text_BaobaName:
	.string "바오바$"

OlivineCity_Text_Baoba:
	.string "{PLAYER}{K_AYA}!\n"
	.string "바오바원장이다.\p"
	.string "이야- 오래 기다리게 했구나!\n"
	.string "드디어 오픈했단다 사파리가.\p"
	.string "장소는 알고 있느냐?\p"
	.string "진청시티의 바위굴을\n"
	.string "이용한 게이트가 있잖느냐?\p"
	.string "그곳을 빠져나와 조금 걸으면\n"
	.string "바로 도착할 것이다 사파리에!\p"
	.string "꽤 외진 곳에 있지만\n"
	.string "꼭 놀러 오너라!$"

OlivineCity_EventScript_CityTrigger:: @FLAGHEAP
	setflag FLAG_HIDE_OLIVINE_CITY_GYM_JASMINE
	setflag FLAG_HIDE_OLIVINE_SILVER
	setflag FLAG_VISITED_OLIVINE_CITY
	clearflag FLAG_SAFARI_ZONE_WEST_EXPANSION
	clearflag FLAG_SAFARI_ZONE_EAST_EXPANSION
	clearflag FLAG_HIDE_BATTLEFRONTIER_ENGINEER
	clearflag FLAG_HIDE_LIGHTHOUSE_JASMINE
	clearflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
	setvar VAR_GETFLY, 0
	
	setvar VAR_OLIVINE_CITY_STATE, 1

	@cianwood flags
	setvar VAR_SUICUNE_ENCOUNTERS, 1
	clearflag FLAG_HIDE_CIANWOOD_SUICUNE
	setflag FLAG_HIDE_CIANWOOD_EUSINE
	setvar VAR_CIANWOOD_CITY_STATE, 1
	end

OlivineCity_EventScript_SilverTrigger::
	lock
	clearflag FLAG_HIDE_OLIVINE_SILVER
	opendoor 11, 27
	addobject LOCALID_OLIVINE_SILVER
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	delay 20 
	closedoor 11, 27
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 28, OlivineCity_EventScript_SilverWalkToPlayer1
	call_if_eq VAR_TEMP_1, 29, OlivineCity_EventScript_SilverWalkToPlayer2
	call_if_eq VAR_TEMP_1, 30, OlivineCity_EventScript_SilverWalkToPlayer3
	msgbox OlivineCity_Text_SilverEncounter, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_TEMP_1, 28, OlivineCity_EventScript_SilverLeaveAdjust1
	call_if_eq VAR_TEMP_1, 29, OlivineCity_EventScript_SilverLeaveAdjust2
	call_if_eq VAR_TEMP_1, 30, OlivineCity_EventScript_SilverLeaveAdjust2
	applymovement LOCALID_OLIVINE_SILVER, OlivineCity_Movement_SilverLeave
	waitmovement 0
	setvar VAR_OLIVINE_CITY_STATE, 2
	setflag FLAG_HIDE_OLIVINE_SILVER
	removeobject LOCALID_OLIVINE_SILVER
	fadedefaultbgm
	release
	end

OlivineCity_EventScript_SilverWalkToPlayer1::
	applymovement LOCALID_OLIVINE_SILVER OlivineCity_Movement_SilverWalkToPlayer1
	waitmovement 0
	return

OlivineCity_EventScript_SilverWalkToPlayer2::
	applymovement LOCALID_OLIVINE_SILVER OlivineCity_Movement_SilverWalkToPlayer2
	waitmovement 0
	return

OlivineCity_EventScript_SilverWalkToPlayer3::
	applymovement LOCALID_OLIVINE_SILVER OlivineCity_Movement_SilverWalkToPlayer3
	waitmovement 0
	return

OlivineCity_EventScript_SilverLeaveAdjust1::
	applymovement LOCALID_OLIVINE_SILVER Common_Movement_WalkDown1
	waitmovement 0
	return

OlivineCity_EventScript_SilverLeaveAdjust2::
	applymovement LOCALID_OLIVINE_SILVER Common_Movement_WalkUp1
	waitmovement 0
	return

OlivineCity_Movement_SilverWalkToPlayer1:
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
OlivineCity_Movement_SilverWalkToPlayer2:
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
OlivineCity_Movement_SilverWalkToPlayer3:
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end


OlivineCity_Movement_SilverLeave:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OlivineCity_Text_SilverEncounter:
	.string "...또 너냐.\p"
	.string "뭘 또 싸울 준비를 하고 있어?\n"
	.string "나는 너처럼\l"
	.string "약한 녀석과 상대하지 않아.\p"
	.string "...약한 얘길 하니 생각나는 건데\n"
	.string "이곳의 체육관 관장은 지금 없다.\p"
	.string "등대에서 약해진\n"
	.string "포켓몬을 돌보고 있다고.\p"
	.string "...흥! 바보 같으니.\n"
	.string "약해진 포켓몬 따위\l"
	.string "내버려 두면 되는 거야.\p"
	.string "싸우지 못하는 포켓몬은\n"
	.string "아무 가치도 없으니까.\p"
	.string "너 등대에서\n"
	.string "수행을 해보는 게 어때?\p"
	.string "조금은 자기 몫을 하는\n"
	.string "트레이너처럼\l"
	.string "될지도 모르지.$"

OlivineCity_EventScript_Sailor1::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Sailor2::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox OlivineCity_Text_YoungsterPokegear, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Machoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	msgbox OlivineCity_Text_Machoke, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OlivineCity_EventScript_Sign::
	lock
	msgbox OlivineCity_Text_Sign, MSGBOX_SIGN
	end

OlivineCity_EventScript_PortSign::
	lock
	msgbox OlivineCity_Text_PortSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_CafeSign::
	msgbox OlivineCity_Text_CafeSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_GymSign::
	lock
	msgbox OlivineCity_Text_GymSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_LighthouseSign::
	lock
	msgbox OlivineCity_Text_LighthouseSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_Item_ChargeBeam::
	finditem ITEM_TM_CHARGE_BEAM
	end

OlivineCity_EventScript_EonTicketWoman::
	lock
	faceplayer
	checkitem ITEM_AURORA_TICKET
	goto_if_eq VAR_RESULT, TRUE, OlivineCity_EventScript_EonTicketWomanAfter
	goto_if_set FLAG_IS_KANTO_CHAMPION, OlivineCity_EventScript_EonTicketWomanChamp
	msgbox OlivineCity_Text_EonTicketWoman1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_EonTicketWomanChamp::
	msgbox OlivineCity_Text_EonTicketWoman2, MSGBOX_DEFAULT
	giveitem ITEM_AURORA_TICKET
	closemessage
	release
	end

OlivineCity_EventScript_EonTicketWomanAfter::
	msgbox OlivineCity_Text_EonTicketWoman3, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSign:
	.string "담청식당\n"
	.string "힘센 뱃사람들이 즐기는\l"
	.string "힘이 솟는 든든한 식사$"

OlivineCity_Text_EonTicketWoman1:
	.string "내 이름은 호두!\p"
	.string "...농담이야. 호두의 라디오 방송을\n"
	.string "정말 좋아하거든!$"

OlivineCity_Text_EonTicketWoman2:
	.string "네가 바로 {PLAYER}{K_I}구나!!!\p"
	.string "세상에! 챔피언이라니!\p"
	.string "호두의 라디오 방송에서\n"
	.string "네 얘기를 들었어!\p"
	.string "자 이걸 받아!$"

OlivineCity_Text_EonTicketWoman3:
	.string "챔피언을 만나다니\n"
	.string "믿을 수가 없어!!!$"

OlivineCity_Text_Sailor1:
	.string "어두운 밤길은 위험!\n"
	.string "어두운 바다도 위험이 잔뜩!\p"
	.string "등대의 불빛이 없으면\n"
	.string "배가 움직일 수 없단다.$"

OlivineCity_Text_YoungsterPokegear:
	.string "네가 가진 그거\n"
	.string "포켓기어이지?\l"
	.string "좋겠다 멋진데.$"

OlivineCity_Text_YoungsterPokedex:
	.string "Wow, you have a POKéDEX!\p"
	.string "That is just so awesome.$"

OlivineCity_Text_Sailor2:
	.string "리그에서는 규리를 여섯 번째로\n"
	.string "강한 관장이라고 평가했대!\p"
	.string "하! 말도 안 되는 소리야.\p"
	.string "류옹이 규리의 강철타입\n"
	.string "포켓몬을 이길 수 있을 리 없잖아!\p"
	.string "내 생각엔 그저 행정상 평가일 뿐이야.\p"
	.string "어쨌든 두려운 상대인 건 확실해!$"

OlivineCity_Text_Sign:
	.string "여기는 담청시티\p"
	.string "외국과 가장 가까운 항구$"

OlivineCity_Text_PortSign:
	.string "여기는 담청시티의 항구\n"
	.string "쾌속선 타는 곳$"

OlivineCity_Text_GymSign:
	.string "담청시티 포켓몬체육관\n"
	.string "관장 규리\l"
	.string "철벽 방어의 여자아이$"

OlivineCity_Text_LighthouseSign:
	.string "여기는 담청시티의 등대\p"
	.string "다른 이름으로 빛남의 등대\n"
	.string "라고 불리고 있습니다$"

OlivineCity_Text_BattleTowerSign:
	.string "TRAINER HILL and\n"
	.string "BATTLE TENTS AHEAD.\p"
	.string "Opening Now!$"

OlivineCity_Text_Machoke:
	.string "근육몬: 근육 우오오!$"
