Route8_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route8_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route8_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route8_EventScript_Dwayne::
	trainerbattle_single TRAINER_DWAYNE_HNS, Route8_Text_BikerDwayneSeen, Route8_Text_BikerDwayneBeaten
	msgbox Route8_Text_BikerDwayneAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Harris::
	trainerbattle_single TRAINER_HARRIS_HNS, Route8_Text_BikerHarrisSeen, Route8_Text_BikerHarrisBeaten
	msgbox Route8_Text_BikerHarrisAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Zeke::
	trainerbattle_single TRAINER_ZEKE_HNS, Route8_Text_BikerZekeSeen, Route8_Text_BikerZekeBeaten
	msgbox Route8_Text_BikerZekeAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Sam::
	trainerbattle_single TRAINER_SAM_HNS, Route8_Text_SupernerdSamSeen, Route8_Text_SupernerdSamBeaten
	msgbox Route8_Text_SupernerdSamAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Tom::
	trainerbattle_single TRAINER_TOM_HNS, Route8_Text_SupernerdTomSeen, Route8_Text_SupernerdTomBeaten
	msgbox Route8_Text_SupernerdTomAfter, MSGBOX_AUTOCLOSE
	end

Route8_Text_BikerDwayneSeen:
	.string "우리는 트레이너 그룹\n"
	.string "“관동 포켓몬 연합”!\l"
	.string "너 따윈 이렇게 해주지!$"

Route8_Text_BikerDwayneBeaten:
	.string "미 미안해-요!$"

Route8_Text_BikerDwayneAfter:
	.string "“관동 포켓몬 연합”은\n"
	.string "영원불멸이다!$"

Route8_Text_BikerHarrisSeen:
	.string "우리의 세력권인\n"
	.string "지하통로를 폐쇄했겠다!\l"
	.string "화가 치미네-!$"

Route8_Text_BikerHarrisBeaten:
	.string "요 용서해주세-요!$"

Route8_Text_BikerHarrisAfter:
	.string "성도 녀석한테\n"
	.string "져버렸다...!$"

Route8_Text_BikerZekeSeen:
	.string "“관동 포켓몬 연합”\n"
	.string "잘 부탁한다!$"

Route8_Text_BikerZekeBeaten:
	.string "죄 죄송해-요!$"

Route8_Text_BikerZekeAfter:
	.string "이제부터는 \n"
	.string "사람들에게 민폐를\l"
	.string "끼치지 않도록 하겠어요 ...네.$"

Route8_Text_SupernerdSamSeen:
	.string "리니어 기차의 메커니즘은\n"
	.string "어떻게 되어 있는 걸까-?$"

Route8_Text_SupernerdSamBeaten:
	.string "리니어 기차를 한 번이라도\n"
	.string "보고 싶었다....$"

Route8_Text_SupernerdSamAfter:
	.string "자석의 힘이란\n"
	.string "대단해-!$"

Route8_Text_SupernerdTomSeen:
	.string "호오... 너는 체육관 배지를\n"
	.string "많이 가지고 있는 듯하구나.$"

Route8_Text_SupernerdTomBeaten:
	.string "생각했던 대로다... 강해!$"

Route8_Text_SupernerdTomAfter:
	.string "체육관 배지가 있으면\n"
	.string "배틀에서 유리해지지.$"

Route8_Text_LockedDoor:
	.string "It's locked…$"

Route8_Text_UndergroundPathSign:
	.string "The flyer's torn.\p"
	.string "It's impossible to read…$"
