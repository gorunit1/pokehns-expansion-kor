BurnedTower_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, BurnedTower_1F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BurnedTower_1F_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BurnedTower_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

BurnedTower_1F_OnTransition: 
	callnative SetTimeBasedEncounters
	end

BurnedTower_1F_OnLoad::
	goto_if_ge VAR_ECRUTEAK_CITY_STATE, 4, BurnedTower_1F_MapScript_CreateHole
	end

BurnedTower_1F_MapScript_CreateHole::
	setmetatile 16, 12, 0x37E, FALSE
	end

BurnedTower_1F_OnFrame::
	map_script_2 VAR_ECRUTEAK_CITY_STATE, 1, BurnedTower_1F_EventScript_MeetEusine
	.2byte 0

BurnedTower_1F_EventScript_MeetEusine::
	lock
	playse SE_PIN
	applymovement LOCALID_BURNED_TOWER_EUSINE, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_BURNED_TOWER_EUSINE
	applymovement LOCALID_BURNED_TOWER_EUSINE, BurnedTower_Movement_Eusine1
	waitmovement 0
	msgbox BurnedTower_1FEusineIntroText, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BURNED_TOWER_EUSINE, BurnedTower_Movement_Eusine2
	waitmovement 0
	setvar VAR_ECRUTEAK_CITY_STATE, 2
	release
	end

BurnedTower_Movement_Eusine1:
	walk_down
	walk_down
	step_end

BurnedTower_Movement_Eusine2:
	walk_up
	walk_up
	step_end


BurnedTower_1FEusineIntroText:
	.string "수호: 나는 수호라고 해.\p"
	.string "스이쿤이라는 포켓몬을\n"
	.string "찾아 여행하고 있어.\p"
	.string "너는...?\p"
	.string "{PLAYER}{K_I}라고 하는구나.\n"
	.string "잘 부탁해!\p"
	.string "여기는 스이쿤이 있다고 들어서\n"
	.string "왔는데...\p"
	.string "대체 어디 있는 걸까?$"

BurnedTower_1F_EventScript_Item_HpUp::
	finditem ITEM_HP_UP
	end

BurnedTower_1F_EventScript_Item_Ether::
	finditem ITEM_ETHER
	end

BurnedTower_1F_EventScript_Eusine::
	lock
	faceplayer
	msgbox BurnedTower_1FEusineText, MSGBOX_DEFAULT
	closemessage
	release
	end

BurnedTower_1F_EventScript_Morty::
	lock
	faceplayer
	msgbox BurnedTower_1FMortyText, MSGBOX_DEFAULT
	closemessage
	release
	end

BurnedTower_1FEusineText:
	.string "수호: 이 불탄탑에\n"
	.string "스이쿤이 있다고 들어서\l"
	.string "조사하러 왔어.\p"
	.string "대체 어디 있는 걸까?$"

BurnedTower_1FMortyText:
	.string "유빈: 인주의 체육관 관장은\n"
	.string "스이쿤 앤테이 라이코라는\l"
	.string "전설의 포켓몬에 대해\l"
	.string "알아두지 않으면 안 돼.\p"
	.string "수호가 여기 와 있어서\n"
	.string "같이 이 탑을\l"
	.string "조사하기로 했어.$"

BurnedTower_1F_EventScript_Silver::
	lock
	playse SE_PIN
	applymovement LOCALID_BURNED_TOWER_SILVER, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_BURNED_TOWER_SILVER
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkRight1
	applymovement LOCALID_BURNED_TOWER_SILVER, Common_Movement_WalkLeft1
	waitmovement 0
	waitmovement 0
	msgbox BurnedTowerSilver_BeforeText, MSGBOX_DEFAULT
	call_if_eq VAR_STARTER_MON, 0, BurnedTower_1F_Silver_Battle_Cyndaquil
	call_if_eq VAR_STARTER_MON, 1, BurnedTower_1F_Silver_Battle_Totodile
	call_if_eq VAR_STARTER_MON, 2, BurnedTower_1F_Silver_Battle_Chikorita
	playbgm MUS_HG_RIVAL_EXIT, FALSE
	msgbox BurnedTowerSilver_AfterText1, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 20  @ num shakes
	setvar VAR_0x8007, 6  @ shake delay
	special ShakeCamera
	waitstate
	playse SE_CLICK
	setmetatile 16, 12, 0x37E, FALSE
	special DrawWholeMapView
	waitse
	delay 60
	special SpawnCameraObject
	removeobject OBJ_EVENT_ID_PLAYER
	playse SE_FALL
	delay 60
	msgbox BurnedTowerSilver_AfterText2, MSGBOX_AUTOCLOSE
	waitmessage
	warphole MAP_BURNED_TOWER_B1F_HNS
	setvar VAR_ECRUTEAK_CITY_STATE, 3
	waitstate
	release
	end

BurnedTower_1F_Silver_Battle_Cyndaquil::
	trainerbattle_no_intro TRAINER_RIVAL_CYNDAQUIL_3_HNS, BurnedTowerSilver_WinText
	return

BurnedTower_1F_Silver_Battle_Totodile::
	trainerbattle_no_intro TRAINER_RIVAL_TOTODILE_3_HNS, BurnedTowerSilver_WinText
	return

BurnedTower_1F_Silver_Battle_Chikorita::
	trainerbattle_no_intro TRAINER_RIVAL_CHIKORITA_3_HNS, BurnedTowerSilver_WinText
	return

BurnedTowerSilver_BeforeText:
	.string "..............................\p"
	.string "...아 너냐.\p"
	.string "여기에 전설의 포켓몬이\n"
	.string "산다길래 찾아왔는데.\p"
	.string "아무것도 없잖아!\p"
	.string "이런 곳까지 힘들게 왔는데\n"
	.string "아무것도 없다니\l"
	.string "말도 안 돼!\p"
	.string "전부 네 탓이야!$"

BurnedTowerSilver_WinText:
	.string "...흥!\p"
	.string "내가 진 건 포켓몬이\n"
	.string "터무니없이 약하기 때문이야.\p"
	.string "한심하군.$"

BurnedTowerSilver_AfterText1:
	.string "{RIVAL}: 뭐 상관없어.\p"
	.string "너한테 전설의 포켓몬이\n"
	.string "잡힐 리가 없으니까$"

BurnedTowerSilver_LossText:
	.string "...Humph!\p"
	.string "This is why I hate battling\n"
	.string "wimps. It's a waste of time.$"

BurnedTowerSilver_AfterText2:
	.string "흥!\p"
	.string "구멍에 빠지다니\n"
	.string "대체 뭘 하는 거냐? 바보 같군!\p"
	.string "꼴좋다!$"

BurnedTower_1F_EventScript_Nard::
	trainerbattle_single TRAINER_NARD_HNS, BurnedTower_Text_NardSeen, BurnedTower_Text_NardBeaten
	msgbox BurnedTower_Text_NardAfter, MSGBOX_AUTOCLOSE
	end

BurnedTower_1F_EventScript_Richardo::
	trainerbattle_single TRAINER_RICHARDO_HNS, BurnedTower_Text_RichardoSeen, BurnedTower_Text_RichardoBeaten
	msgbox BurnedTower_Text_RichardoAfter, MSGBOX_AUTOCLOSE
	end

BurnedTower_Text_NardSeen:
	.string "걱정하지마!\n"
	.string "우리 불놀이꾼은\l"
	.string "누구보다도 불의 무서움을\l"
	.string "잘 알고 있지!$"
BurnedTower_Text_NardBeaten:
	.string "뜨거운 승부 고맙다.$"
BurnedTower_Text_NardAfter:
	.string "이 탑이 불탄 건\n"
	.string "번개 때문이지.\p"
	.string "내가 뿜는 불꽃 따윈\n"
	.string "작고 하찮은 거야...$"

BurnedTower_Text_RichardoSeen:
	.string "불탄탑에서\n"
	.string "도둑질 연습을 하고 있어!\p"
	.string "착한 아이는 흉내내지 말 것!$"
BurnedTower_Text_RichardoBeaten:
	.string "푸우우우우...$"
BurnedTower_Text_RichardoAfter:
	.string "범죄자의 삶은 나한테\n"
	.string "맞지 않는 걸지도...$"
