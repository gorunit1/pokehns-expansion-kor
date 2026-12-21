SproutTower_2F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SproutTower_2F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

SproutTower_2F_OnTransition: 
	callnative SetTimeBasedEncounters
	end

SproutTower_2F_EventScript_SageNico::
	trainerbattle_single TRAINER_NICO_HNS, SproutTower_Text_SageNico_Seen, SproutTower_Text_SageNico_Beaten
	msgbox SproutTower_Text_SageNico_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_2F_EventScript_SageEdmond::
	trainerbattle_single TRAINER_EDMOND_HNS, SproutTower_Text_SageEdmond_Seen, SproutTower_Text_SageEdmond_Beaten
	msgbox SproutTower_Text_SageEdmond_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_2F_EventScript_Statue::
	lock
	msgbox SproutTower_Text_2F_Statue, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_2F_EventScript_Xdefend::
	finditem ITEM_X_DEFEND
	end

SproutTower_Text_SageNico_Seen:
	.string "우리들이 크게 소란을 피워도\n"
	.string "이 탑은 꿈쩍도 하지 않을 것이오!$"

SproutTower_Text_SageNico_Beaten:
	.string "소란피운 것 치고는 약했구려...!$"

SproutTower_Text_SageNico_AfterBattle:
	.string "커다란 지진이 있어도\n"
	.string "흔들리는 기둥 덕에\l"
	.string "무너지지 않는 것이오...!$"

SproutTower_Text_SageEdmond_Seen:
	.string "바람에 흔들리는\n"
	.string "나뭇잎처럼...!$"

SproutTower_Text_SageEdmond_Beaten:
	.string "나약한 것!$"

SproutTower_Text_SageEdmond_AfterBattle:
	.string "모다피의 부드러운 움직임을\n"
	.string "싸움에 반영해 보았소이다만...\l"
	.string "수행이 부족했던 것 같소$"

SproutTower_Text_2F_Statue:
	.string "포켓몬이 받들어 모셔지고 있군...\n"
	.string "어딘지 모르게 장엄한 기분이야.$"
