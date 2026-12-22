Route3_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route3_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route3_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route3_EventScript_Otis::
	trainerbattle_single TRAINER_OTIS_HNS, Route3_Text_FirebreatherOtis_Seen, Route3_Text_FirebreatherOtis_Beaten
	msgbox Route3_Text_FirebreatherOtis_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Warren::
	trainerbattle_single TRAINER_WARREN_HNS, Route3_Text_YoungsterWarren_Seen, Route3_Text_YoungsterWarren_Beaten
	msgbox Route3_Text_YoungsterWarren_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Jimmy::
	trainerbattle_single TRAINER_JIMMY_HNS, Route3_Text_YoungsterJimmy_Seen, Route3_Text_YoungsterJimmy_Beaten
	msgbox Route3_Text_YoungsterJimmy_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Burt::
	trainerbattle_single TRAINER_BURT_HNS, Route3_Text_FirebreatherBurt_Seen, Route3_Text_FirebreatherBurt_Beaten
	msgbox Route3_Text_FirebreatherBurt_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Sign::
	msgbox Route3_Text_MtMoonSquareSign, MSGBOX_SIGN
	end

Route3_Text_FirebreatherOtis_Seen:
	.string "아-!\n"
	.string "오늘도 좋은 날씨다-!$"

Route3_Text_FirebreatherOtis_Beaten:
	.string "날씨는 맑아도\n"
	.string "내 마음은 비...$"

Route3_Text_FirebreatherOtis_AfterBattle:
	.string "비가 오면\n"
	.string "불이 붙기 힘들지\l"
	.string "홋!$"

Route3_Text_YoungsterWarren_Seen:
	.string "으-음...\n"
	.string "어떻게 할까...$"

Route3_Text_YoungsterWarren_Beaten:
	.string "역시 졌다...$"

Route3_Text_YoungsterWarren_AfterBattle:
	.string "너 강한 것 같아서\n"
	.string "싸우기가 무서웠어 나...$"

Route3_Text_YoungsterJimmy_Seen:
	.string "나는 바람의 아들\n"
	.string "활기찬 아이!$"

Route3_Text_YoungsterJimmy_Beaten:
	.string "퓨우-!$"

Route3_Text_YoungsterJimmy_AfterBattle:
	.string "일 년 내내 반바지!\n"
	.string "이게 나의 신조야!$"

Route3_Text_FirebreatherBurt_Seen:
	.string "들러보세요.\n"
	.string "보러오세요!$"

Route3_Text_FirebreatherBurt_Beaten:
	.string "아뜨-!$"

Route3_Text_FirebreatherBurt_AfterBattle:
	.string "관동 최고의\n"
	.string "불뿜는 연예인은 나를 두고 하는 말!\l"
	.string "...포켓몬 승부는 졌지만$"

Route3_Text_MtMoonSquareSign:
	.string "달맞이산 광장\p"
	.string "계단을 올라가세요$"

