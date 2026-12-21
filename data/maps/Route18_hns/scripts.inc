Route18_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route18_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route18_EventScript_Trigger_HideKecleon0::
	setvar VAR_TEMP_0, 1
	setflag FLAG_TEMP_1
	removeobject LOCALID_ROUTE18_KECLEON0
	end

Route18_EventScript_Trigger_HideKecleon1::
	setvar VAR_TEMP_1, 1
	setflag FLAG_TEMP_2
	removeobject LOCALID_ROUTE18_KECLEON1
	end

Route18_EventScript_Boris::
	trainerbattle_single TRAINER_BORIS_HNS, Route18_Text_BirdKeeperBorisSeen, Route18_Text_BirdKeeperBorisBeaten
	msgbox Route18_Text_BirdKeeperBorisAfterBattle, MSGBOX_AUTOCLOSE
	end

Route18_EventScript_Bob::
	trainerbattle_single TRAINER_BOB_HNS, Route18_Text_BirdKeeperBobSeen, Route18_Text_BirdKeeperBobBeaten
	msgbox Route18_Text_BirdKeeperBobAfterBattle, MSGBOX_AUTOCLOSE
	end

Route18_EventScript_Sign::
	msgbox Route18_Text_Sign, MSGBOX_SIGN
	end

Route18_Text_BirdKeeperBorisSeen:
	.string "포켓몬 찾기의 요령은\n"
	.string "풀숲을 발견하면\l"
	.string "일단 들어가고 보는 거야!$"

Route18_Text_BirdKeeperBorisBeaten:
	.string "아이이잇!$"

Route18_Text_BirdKeeperBorisAfterBattle:
	.string "너처럼 강하다면\n"
	.string "대전하는 것도 즐겁겠지.$"

Route18_Text_BirdKeeperBobSeen:
	.string "사이클링 로드가\n"
	.string "무지개시티로 가는 지름길이지!$"

Route18_Text_BirdKeeperBobBeaten:
	.string "...... ......후우!$"

Route18_Text_BirdKeeperBobAfterBattle:
	.string "자전거를 가지고 있지 않으면\n"
	.string "지름길을 이용할 수 없지.$"

Route18_Text_Sign:
	.string "여기는 18번도로\p"
	.string "무지개시티 - 연분홍시티$"
