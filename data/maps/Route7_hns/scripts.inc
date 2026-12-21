Route7_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route7_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route7_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route7_EventScript_Sign::
	msgbox Route7_Text_UndergroundPathSign, MSGBOX_SIGN
	end

Route7_EventScript_Door::
	msgbox Route7_Text_LockedDoor, MSGBOX_SIGN
	end

Route7_Text_UndergroundPathSign:
	.string "전단이 붙어 있다!\p"
	.string "최근 지하통로에서\n"
	.string "매너가 나쁜 트레이너들이\l"
	.string "포켓몬 승부를 하고 있습니다\p"
	.string "이웃 주민들로부터\n"
	.string "불만이 있어서\l"
	.string "지하통로를 폐쇄했습니다!\l"
	.string "    ...무지개시티 경찰 알림$"

Route7_Text_LockedDoor:
	.string "...잠겨 있다!$"

