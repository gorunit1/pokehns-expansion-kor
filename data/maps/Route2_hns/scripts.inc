Route2_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route2_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route2_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route2_EventScript_Sign::
	msgbox Route2_Text_Sign, MSGBOX_SIGN
	end

Route2_EventScript_CaveSign::
	msgbox Route2_Text_DiglettsCaveSign, MSGBOX_SIGN
	end

Route2_EventScript_Carbos::
    finditem ITEM_CARBOS
    end

Route2_EventScript_Nugget::
    finditem ITEM_NUGGET
    end

Route2_Text_RobRegister:
	.string "전화번호를 알려줘!$"

Route2_Text_RobRematchIntro:
	.string "벌레포켓몬을 더 많이 잡았어!\n"
	.string "한번 봐!$"

Route2_Text_RobRematchDefeat:
	.string "더 좋은 벌레포켓몬이 필요해!$"

Route2_Text_RobPostRematch:
	.string "상록숲의 벌레포켓몬은\n"
	.string "전부 잡았어.\p"
	.string "어딘가 더 좋은 숲은 없을까?$"

Route2_Text_BugCatcherRob_Seen:
	.string "나의 벌레포켓몬은 강하지!\n"
	.string "각오해라!$"

Route2_Text_BugCatcherRob_Beaten:
	.string "당했다-!$"

Route2_Text_BugCatcherRob_AfterBattle:
	.string "좀 더 강한 벌레포켓몬\n"
	.string "찾아야지!$"

Route2_Text_BugCatcherEd_Seen:
	.string "반바지 입고 풀숲에 들어가면\n"
	.string "풀에 다리를 베이지 않아?$"

Route2_Text_BugCatcherEd_Beaten:
	.string "으으으으으으...!$"

Route2_Text_BugCatcherEd_AfterBattle:
	.string "목욕을 하면\n"
	.string "스며들어서 굉장히 아파!$"

Route2_Text_BugCatcherDoug_Seen:
	.string "어째서 여자는\n"
	.string "벌레포켓몬을 싫어하는 거지?$"

Route2_Text_BugCatcherDoug_Beaten:
	.string "안 되겠어!$"

Route2_Text_BugCatcherDoug_AfterBattle:
	.string "벌레포켓몬의 배를\n"
	.string "잡았을 때\l"
	.string "말랑말랑한 감촉!\l"
	.string "그게 좋은 건데!$"

Route2_Text_Sign:
	.string "여기는 2번도로\p"
	.string "상록시티 - 회색시티$"

Route2_Text_DiglettsCaveSign:
	.string "이 구멍은 디그다의 굴$"

