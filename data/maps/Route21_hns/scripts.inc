Route21_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route21_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route21_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route21_EventScript_Seth::
	trainerbattle_single TRAINER_SETH_HNS, Route21_Text_SwimmermSethSeen, Route21_Text_SwimmermSethBeaten
	msgbox Route21_Text_SwimmermSethAfterBattle, MSGBOX_AUTOCLOSE
	end

Route21_EventScript_Nikki::
	trainerbattle_single TRAINER_NIKKI_HNS, Route21_Text_SwimmerfNikkiSeen, Route21_Text_SwimmerfNikkiBeaten
	msgbox Route21_Text_SwimmerfNikkiAfterBattle, MSGBOX_AUTOCLOSE
	end

Route21_EventScript_Arnold::
	trainerbattle_single TRAINER_ARNOLD_HNS, Route21_Text_FisherArnoldSeen, Route21_Text_FisherArnoldBeaten
	msgbox Route21_Text_FisherArnoldAfterBattle, MSGBOX_AUTOCLOSE
	end

Route21_Text_SwimmermSethSeen:
	.string "힘내라!\n"
	.string "육지가 보인다!$"

Route21_Text_SwimmermSethBeaten:
	.string "철써-억!$"

Route21_Text_SwimmermSethAfterBattle:
	.string "홍련마을 분화구에\n"
	.string "어떤 녀석 하나가 폼잡고 있었는데...$"

Route21_Text_SwimmerfNikkiSeen:
	.string "내가 이기면 선탠로션 바르는 걸\n"
	.string "도와줘야 해!$"

Route21_Text_SwimmerfNikkiBeaten:
	.string "햇볕에 탈까봐 걱정이야...$"

Route21_Text_SwimmerfNikkiAfterBattle:
	.string "기미 주근깨가 걱정되는\n"
	.string "나이라고.$"

Route21_Text_FisherArnoldSeen:
	.string "낚시도 질렸다!\n"
	.string "좋아!\l"
	.string "승부다!$"

Route21_Text_FisherArnoldBeaten:
	.string "참패했다...$"

Route21_Text_FisherArnoldAfterBattle:
	.string "가만히 낚시 하고 있어...$"

