Route10_PowerPlantBackRoom_hns_MapScripts::
	.byte 0


Route10_PowerPlantBackRoom_EventScript_Manager::
	lock
	faceplayer
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 0, Route10_PowerPlantBackRoom_EventScript_ManagerInitial
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 1, Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 2, Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 3, Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 6, Route10_PowerPlantBackRoom_EventScript_ManagerCheckPart
	goto_if_ge VAR_KANTO_ROCKET_STORY_STATE, 7, Route10_PowerPlantBackRoom_EventScript_ManagerDone
	msgbox Route10_PowerPlantBackRoom_Text_ManagerMyBelovedGenerator, MSGBOX_DEFAULT
	closemessage
	release
	end

Route10_PowerPlantBackRoom_EventScript_ManagerInitial::
	msgbox Route10_PowerPlantBackRoom_Text_ManagerWhoWouldRuinMyGenerator, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KANTO_ROCKET_STORY_STATE, 1
	release
	end

Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket::
	msgbox Route10_PowerPlantBackRoom_Text_ManagerIWontForgiveCulprit, MSGBOX_DEFAULT
	closemessage
	release
	end

Route10_PowerPlantBackRoom_EventScript_ManagerCheckPart::
	checkitem ITEM_MACHINE_PART
	goto_if_eq VAR_RESULT, FALSE, Route10_PowerPlantBackRoom_EventScript_ManagerDuringRocket
	removeitem ITEM_MACHINE_PART
	msgbox Route10_PowerPlantBackRoom_Text_ManagerThatsThePart, MSGBOX_DEFAULT
	msgbox Route10_PowerPlantBackRoom_Text_ManagerTakeThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_THUNDER
	msgbox Route10_PowerPlantBackRoom_Text_ManagerTM07IsZapCannon, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KANTO_ROCKET_STORY_STATE, 7
	clearflag FLAG_HIDE_ROUTE25_MISTY
	setvar VAR_CERULEAN_CITY_STATE, 2
	setflag FLAG_HIDE_POWER_PLANT_ENGINEER
	setflag FLAG_RETURNED_MACHINE_PART
	setvar VAR_VERMILION_CITY_SAMSON, 1
	release
	end

Route10_PowerPlantBackRoom_EventScript_ManagerDone::
	msgbox Route10_PowerPlantBackRoom_Text_ManagerMyBelovedGenerator, MSGBOX_DEFAULT
	closemessage
	release
	end

Route10_PowerPlantBackRoom_EventScript_Engineer::
	msgbox Route10_PowerPlantBackRoom_Text_Engineer, MSGBOX_NPC
	end

Route10_PowerPlantBackRoom_Text_ManagerWhoWouldRuinMyGenerator:
	.string "소장: 요 용서 못해!\p"
	.string "감히 내 발전기를 망가뜨리다니!\p"
	.string "내가 얼마나 많은 시간을\n"
	.string "투자했는데!\p"
	.string "범인 붙잡히기만 하면\n"
	.string "필살의 전자포로\l"
	.string "박살 삐삐삐-삐 해주지!!$"

Route10_PowerPlantBackRoom_Text_ManagerIWontForgiveCulprit:
	.string "소장: 나는 용서할 수 없다!\p"
	.string "범인이 울면서 싹싹 빌어도\n"
	.string "가만두지 않겠어!\p"
	.string "크흑 크흑 크흐흑...!$"

Route10_PowerPlantBackRoom_Text_ManagerThatsThePart:
	.string "소장: 오? 오오오!?\p"
	.string "네가 가져온 그것은\n"
	.string "설마하니 기계부품?\p"
	.string "즉 나의 소중한\n"
	.string "발전기에서 도둑맞은\l"
	.string "기계부품?\p"
	.string "네가 찾아주었는가!$"

Route10_PowerPlantBackRoom_Text_ManagerTakeThisTM:
	.string "소장: 얘야! 고맙다!\n"
	.string "고마움의 표시로\l"
	.string "이 기술머신을 주마!$"

Route10_PowerPlantBackRoom_Text_ManagerTM07IsZapCannon:
	.string "소장: 그 기술머신은 번개다.\p"
	.string "아주 강력한 기술이지!\p"
	.string "명중률이 높다고는 할 수 없지만\n"
	.string "위력만큼은 대단하다고!$"

Route10_PowerPlantBackRoom_Text_ManagerMyBelovedGenerator:
	.string "소장: 내 발전기!\n"
	.string "더 많이 전기를 만들어\l"
	.string "관동지방에 쾌적한\l"
	.string "삶을 제공하는 것이다!$"

Route10_PowerPlantBackRoom_Text_Engineer:
	.string "전기가 없으면 이 문은 위험해.$"

