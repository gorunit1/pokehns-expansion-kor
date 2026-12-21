Route1_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route1_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route1_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route1_EventScript_SchoolboyDanny::
	trainerbattle_single TRAINER_DANNY_HNS, Route1_Text_SchoolboyDanny_Seen, Route1_Text_SchoolboyDanny_Beaten
	msgbox Route1_Text_SchoolboyDanny_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route1_EventScript_Quinn::
	trainerbattle_single TRAINER_QUINN_HNS, Route1_Text_CooltrainerFQuinn_Seen, Route1_Text_CooltrainerFQuinn_Beaten
	msgbox Route1_Text_CooltrainerFQuinn_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route1_EventScript_Sign::
	msgbox Route1_Text_Sign, MSGBOX_SIGN
	end

Route1_Text_SchoolboyDanny_Seen:
	.string "트레이너와 만나면\n"
	.string "일단 승부!$"

Route1_Text_SchoolboyDanny_Beaten:
	.string "졌다-!$"

Route1_Text_SchoolboyDanny_AfterBattle:
	.string "트레이너에게 있어서 승부는\n"
	.string "인사와 같은 것이지.$"

Route1_Text_CooltrainerFQuinn_Seen:
	.string "잠깐 너!\n"
	.string "나와 승부하지 않을래?$"

Route1_Text_CooltrainerFQuinn_Beaten:
	.string "졌다...!$"

Route1_Text_CooltrainerFQuinn_AfterBattle:
	.string "강하구나 너\n"
	.string "상당한 수행을 했겠구나.$"

Route1_Text_Sign:
	.string "여기는 1번도로\p"
	.string "태초마을 - 상록시티$"
