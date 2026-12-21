SproutTower_3F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SproutTower_3F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

SproutTower_3F_OnTransition: 
	callnative SetTimeBasedEncounters
	end


SproutTower_3F_EventScript_SageJin::
	trainerbattle_single TRAINER_JIN_HNS, SproutTower_Text_SageJin_Seen, SproutTower_Text_SageJin_Beaten
	msgbox SproutTower_Text_SageJin_AfterBattle, MSGBOX_AUTOCLOSE
	end


SproutTower_3F_EventScript_SageNeal::
	trainerbattle_single TRAINER_NEAL_HNS, SproutTower_Text_SageNeal_Seen, SproutTower_Text_SageNeal_Beaten
	msgbox SproutTower_Text_SageNeal_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_3F_EventScript_SageTroy::
	trainerbattle_single TRAINER_TROY_HNS, SproutTower_Text_SageTroy_Seen, SproutTower_Text_SageTroy_Beaten
	msgbox SproutTower_Text_SageTroy_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_3F_EventScript_Painting::
	lock
	msgbox SproutTower_Text_3F_Painting, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_3F_EventScript_Potion::
	finditem ITEM_POTION
	end

SproutTower_3F_EventScript_EscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

SproutTower_3F_EventScript_TriggerSceneLeft::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_Silver1
	waitmovement 0
	msgbox SproutTower_Text_ElderLecturesRival, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_SPROUT_TOWER_SILVER, Common_Movement_ExclamationMark	
	delay 55
	waitmovement LOCALID_SPROUT_TOWER_SILVER
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_SilverLeft
	waitmovement 0
	msgbox SproutTower_Text_RivalOnlyCaresStrong, MSGBOX_DEFAULT
	delay 30
	msgbox SproutTower_Text_RivalUsedEscapeRope, MSGBOX_DEFAULT
	applymovement LOCALID_SPROUT_TOWER_SILVER SproutTower_3F_Movement_EscapeRope
	waitmovement 0
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_SPROUT_TOWER_SILVER
	removeobject LOCALID_SPROUT_TOWER_SILVER
	delay 55
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	fadedefaultbgm
	setvar VAR_SPROUT_TOWER, 1
	release
	end

SproutTower_3F_EventScript_TriggerSceneRight::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_Silver1
	waitmovement 0
	msgbox SproutTower_Text_ElderLecturesRival, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_SPROUT_TOWER_SILVER, Common_Movement_ExclamationMark	
	delay 55
	waitmovement LOCALID_SPROUT_TOWER_SILVER
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_SilverRight
	waitmovement 0
	waitmovement 0
	msgbox SproutTower_Text_RivalOnlyCaresStrong, MSGBOX_DEFAULT
	msgbox SproutTower_Text_RivalUsedEscapeRope, MSGBOX_DEFAULT
	applymovement LOCALID_SPROUT_TOWER_SILVER SproutTower_3F_Movement_EscapeRope
	waitmovement 0
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_SPROUT_TOWER_SILVER
	removeobject LOCALID_SPROUT_TOWER_SILVER
	delay 55
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	fadedefaultbgm
	setvar VAR_SPROUT_TOWER, 1
	release
	end

SproutTower_3F_EventScript_SageLi::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, SproutTower_3F_EventScript_SageLi_Beaten
	msgbox SproutTower_Text_SageLi_Seen, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_LI_HNS, SproutTower_Text_SageLi_Beaten
	msgbox SproutTower_Text_SageLi_TakeFlash, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox SproutTower_Text_SageLi_FlashExplain, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_3F_EventScript_SageLi_Beaten::
	msgbox SproutTower_Text_SageLi_AfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_3F_Movement_Silver1:
	walk_fast_up
	walk_fast_up
	step_end

SproutTower_3F_Movement_SilverLeft:
	face_down
	delay_16
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

SproutTower_3F_Movement_SilverRight:
	face_down
	delay_16
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

SproutTower_3F_Movement_EscapeRope:
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	step_end

SproutTower_Text_ElderLecturesRival:
	.string "장로: 자네의 실력은\n"
	.string "확실히 거짓이 없소...\p"
	.string "약속대로\n"
	.string "이 비전머신을 주지.\p"
	.string "하지만... 조금 더\n"
	.string "포켓몬을 소중히 다뤄야 하오.\p"
	.string "자네가 싸우던 방식은\n"
	.string "너무 혹독하오...\p"
	.string "포켓몬은 시합의\n"
	.string "도구 따위가 아니오...$"

SproutTower_Text_RivalOnlyCaresStrong:
	.string "...... ...... ......\n"
	.string "...흥!\p"
	.string "장로라고 잘난 척하기는\n"
	.string "이름만 거창할 뿐이지.\l"
	.string "전혀 대단하지 않잖아.\p"
	.string "...당연하지.\n"
	.string "포켓몬에게 상냥하게 대하라든지\l"
	.string "그런 약한 소리 하는 녀석에게\l"
	.string "내가 질 리가 없어.\p"
	.string "내게 있어 중요한 건\n"
	.string "강하고 이길 수 있는 포켓몬뿐.\p"
	.string "약한 포켓몬 따위\n"
	.string "어찌 되든 상관없다.$"

SproutTower_Text_RivalUsedEscapeRope:
	.string "{RIVAL}{K_EUNNEUN}\n"
	.string "동굴탈출로프를 썼다!$"

SproutTower_Text_SageLi_Seen:
	.string "여기까지 잘 오셨소!\p"
	.string "이 모다피의 탑은\n"
	.string "포켓몬과 사람이\l"
	.string "밝은 미래를 만들어갈 수 있는지\l"
	.string "수행으로 확인하는 장소\p"
	.string "그리고 최후의 시련은\n"
	.string "바로 나일세\p"
	.string "그러면 자네와 포켓몬의 유대감을\n"
	.string "확인해 보겠소이다!$"

SproutTower_Text_SageLi_Beaten:
	.string "으음\n"
	.string "훌륭하군.$"

SproutTower_Text_SageLi_TakeFlash:
	.string "자네와 포켓몬이라면\n"
	.string "이 기술도 잘 다룰 수 있겠지.\p"
	.string "플래시의 비전머신을\n"
	.string "가지고 가시오!$"

SproutTower_Text_SageLi_FlashExplain:
	.string "플래시를 가르치면\n"
	.string "어떠한 어두운 곳에서도\l"
	.string "밝게 할 수 있소!\p"
	.string "하지만 싸우지 않을 때\n"
	.string "사용하는 것은 도라지체육관에서\l"
	.string "받을 수 있는 배지가 필요하오.$"

SproutTower_Text_SageLi_AfterBattle:
	.string "자네의 여행이\n"
	.string "많은 결실을 보길 바라겠소.$"

SproutTower_Text_SageJin_Seen:
	.string "포켓몬의 길에 도달하기 위해서\n"
	.string "수행을 하고 있소!$"

SproutTower_Text_SageJin_Beaten:
	.string "아직 수행이 부족하군...$"

SproutTower_Text_SageJin_AfterBattle:
	.string "포켓몬이 강해질수록\n"
	.string "트레이너도 강해진다.\p"
	.string "아니 트레이너가 강해지면\n"
	.string "포켓몬도 강해진다.$"

SproutTower_Text_SageTroy_Seen:
	.string "그대가 포켓몬을\n"
	.string "얼마나 신뢰하고 있는가를\l"
	.string "내가 확인해 보겠소!$"

SproutTower_Text_SageTroy_Beaten:
	.string "우움!\n"
	.string "신뢰하고 있었구려!$"

SproutTower_Text_SageTroy_AfterBattle:
	.string "장로님이 계신 곳까지\n"
	.string "얼마 남지 않았소이다!$"

SproutTower_Text_SageNeal_Seen:
	.string "장로님이 주시는\n"
	.string "비전머신은\l"
	.string "어떤 어둠도 밝게 비추지요.$"

SproutTower_Text_SageNeal_Beaten:
	.string "밝게 빛나는 것은\n"
	.string "내 머리!$"

SproutTower_Text_SageNeal_AfterBattle:
	.string "그대가 나아가는 길에\n"
	.string "빛이 충만하길 빌겠소이다.$"

SproutTower_Text_3F_Painting:
	.string "힘찬 붓놀림으로\n"
	.string "모다피가 그려져 있다...$"
