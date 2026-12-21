Route6_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route6_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route6_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route6_EventScript_Rex::
	trainerbattle_single TRAINER_REX_HNS, PokefanM_Text_RexSeen, PokefanM_Text_RexBeaten
	msgbox PokefanM_Text_RexAfter, MSGBOX_AUTOCLOSE
	end

Route6_EventScript_Allan::
	trainerbattle_single TRAINER_ALLAN_HNS, PokefanM_Text_AllanSeen, PokefanM_Text_AllanBeaten
	msgbox PokefanM_Text_AllanAfter, MSGBOX_AUTOCLOSE
	end

Route6_EventScript_Pokefan::
	msgbox Route6_Text_PokefanM, MSGBOX_NPC
	end

Route6_EventScript_Sign::
	msgbox Route6_Text_UndergroundPathSign, MSGBOX_SIGN
	end

Route6_EventScript_Item_Silver_Wind::
    finditem ITEM_TM_SILVER_WIND
    end

Route6_Text_PokefanM:
	.string "발전소의 사고가\n"
	.string "해결될 때까지\l"
	.string "통행금지라고 하더군!$"

Route6_Text_UndergroundPathSign:
	.string "지하통로\p"
	.string "블루시티 - 갈색시티$"

PokefanM_Text_RexSeen:
	.string "그러니까 내 노라키가\n"
	.string "세상에서 제일 귀여워요!$"

PokefanM_Text_RexBeaten:
	.string "내 노라키!$"

PokefanM_Text_RexAfter:
	.string "내 노라키의\n"
	.string "귀여운 모습을 봐!\p"
	.string "마음이 사르르 녹을 만큼\n"
	.string "귀엽지 않아?$"

PokefanM_Text_AllanSeen:
	.string "그러니까 내 그랑블루가\n"
	.string "세상에서 제일 귀여워요!$"

PokefanM_Text_AllanBeaten:
	.string "내 그랑블루!$"

PokefanM_Text_AllanAfter:
	.string "내 그랑블루의\n"
	.string "귀여운 모습을 봐!\p"
	.string "마음이 사르르 녹을 만큼\n"
	.string "귀엽지 않아?$"

