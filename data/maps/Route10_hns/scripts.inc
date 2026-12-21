Route10_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route10_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route10_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route10_EventScript_Surge::
    lock
    faceplayer
    msgbox Route10_Text_Surge, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_PLANT_SURGE
    removeobject LOCALID_ROUTE10_SURGE
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_SURGE
    release
    end

Route10_Text_Surge:
	.string "마티스: 어이 꼬마!\p"
	.string "이곳은 강한 전기가 흐르니까\n"
	.string "방심하지 마라!\p"
	.string "다시 승부하고 싶으면\n"
	.string "격투 도장으로 와라!$"

Route10_EventScript_Item_Rock_Polish::
    finditem ITEM_TM_ROCK_POLISH
    end

Route10_EventScript_Jim::
	trainerbattle_single TRAINER_JIM_HNS, Route10_Text_HikerJimSeen, Route10_Text_HikerJimBeaten
	msgbox Route10_Text_HikerJimAfter, MSGBOX_AUTOCLOSE
	end

Route10_EventScript_Robert::
	trainerbattle_single TRAINER_ROBERT_HNS, Route10_Text_PokefanmRobertSeen, Route10_Text_PokefanmRobertBeaten
	msgbox Route10_Text_PokefanmRobertAfter, MSGBOX_AUTOCLOSE
	end

Route10_EventScript_Sign::
	msgbox Route10_Text_Sign, MSGBOX_SIGN
	end

Route10_EventScript_PPSign::
	msgbox Route10_Text_PowerPlant, MSGBOX_SIGN
	end

Route10_EventScript_Zapdos::
	lock
	faceplayer
	playmoncry SPECIES_ZAPDOS, CRY_MODE_ENCOUNTER
	msgbox SeafoamIslands_B1F_Text_ArticunoBattle
	delay 40
	waitmoncry
	seteventmon SPECIES_ZAPDOS, 50
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route10_EventScript_ZapdosRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_ROUTE10_ZAPDOS
	setflag FLAG_HIDE_ZAPDOS
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

Route10_EventScript_ZapdosRan::
	release
	end


Route10_Text_HikerJimSeen:
	.string "하-앗 하하하핫!$"

Route10_Text_HikerJimBeaten:
	.string "하-앗 하하핫!\n"
	.string "히-잇 히히힛!\l"
	.string "웃음버섯을 먹었다!$"

Route10_Text_HikerJimAfter:
	.string "히-잇 히히히힛!\n"
	.string "하아... 하아아...$"

Route10_Text_PokefanmRobertSeen:
	.string "너도 포켓몬 좋아하지?\n"
	.string "나도 아주 좋아해!$"

Route10_Text_PokefanmRobertBeaten:
	.string "이건 그야말로\n"
	.string "나의 패배같군-!$"

Route10_Text_PokefanmRobertAfter:
	.string "소중한 포켓몬을...\n"
	.string "너를 잊지 않을 거다...$"

Route10_Text_PowerPlant:
	.string "발전소$"

Route10_Text_Sign:
	.string "여기는 10번도로\p"
	.string "블루시티 - 보라타운$"
