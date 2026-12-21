Route11_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route11_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route11_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route11_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN_HNS, Route11_Text_YoungsterOwenSeen, Route11_Text_YoungsterOwenBeaten
	msgbox Route11_Text_YoungsterOwenAfterBattle, MSGBOX_AUTOCLOSE
	end

Route11_EventScript_Jason::
	trainerbattle_single TRAINER_JASON_HNS, Route11_Text_YoungsterJasonSeen, Route11_Text_YoungsterJasonBeaten
	msgbox Route11_Text_YoungsterJasonAfterBattle, MSGBOX_AUTOCLOSE
	end

Route11_EventScript_Herman::
	trainerbattle_single TRAINER_HERMAN_HNS, Route11_Text_PsychicHermanSeen, Route11_Text_PsychicHermanBeaten
	msgbox Route11_Text_PsychicHermanAfterBattle, MSGBOX_AUTOCLOSE
	end

Route11_EventScript_Fidel::
	trainerbattle_single TRAINER_FIDEL_HNS, Route11_Text_PsychicFidelSeen, Route11_Text_PsychicFidelBeaten
	msgbox Route11_Text_PsychicFidelAfterBattle, MSGBOX_AUTOCLOSE
	end

Route11_EventScript_Engineer::
	msgbox Route11_Text_Engineer, MSGBOX_NPC
	end

Route11_EventScript_Item_Grass_Knot::
    finditem ITEM_TM_GRASS_KNOT
    end

Route11_Text_Engineer:
	.string "이상한 포켓몬이 나무를\n"
	.string "타고 올라가는 걸 봤어.\p"
	.string "하지만 망키처럼\n"
	.string "생기지는 않았던데...$"

Route11_Text_YoungsterOwenSeen:
	.string "포켓몬에게 교활함이란 없어!\n"
	.string "정정당당하게 싸우자!$"

Route11_Text_YoungsterOwenBeaten:
	.string "얼라리?\n"
	.string "이럴 리가...$"

Route11_Text_YoungsterOwenAfterBattle:
	.string "정정당당히 싸웠다!\n"
	.string "그렇기 때문에 후회하지 않아!$"

Route11_Text_YoungsterJasonSeen:
	.string "반바지 입고 풀숲을 걸으면\n"
	.string "잎사귀 때문에 따끔따끔하고 간지러워!$"

Route11_Text_YoungsterJasonBeaten:
	.string "우히-잇\n"
	.string "졌다-!$"

Route11_Text_YoungsterJasonAfterBattle:
	.string "풀숲에서 좀 더 포켓몬을\n"
	.string "잡으려고!$"

Route11_Text_PsychicHermanSeen:
	.string "…$"

Route11_Text_PsychicHermanBeaten:
	.string "…$"

Route11_Text_PsychicHermanAfterBattle:
	.string "...... ...... ......\p"
	.string "눈을 감고 있는 사이에\n"
	.string "졌다...$"

Route11_Text_PsychicFidelSeen:
	.string "나에게는 보인다...\n"
	.string "너의 모든 것이...$"

Route11_Text_PsychicFidelBeaten:
	.string "너의 강함은\n"
	.string "예지할 수 없었다...$"

Route11_Text_PsychicFidelAfterBattle:
	.string "믿음의 힘...\p"
	.string "포켓몬들을 믿기 때문에\n"
	.string "너는 강한 거구나...$"

Route11_Text_Sign:
	.string "ROUTE 11$"

