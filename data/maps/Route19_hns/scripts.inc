Route19_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route19_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route19_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route19_EventScript_Harold::
	trainerbattle_single TRAINER_HAROLD_HNS, Route19_Text_SwimmermHaroldSeen, Route19_Text_SwimmermHaroldBeaten
	msgbox Route19_Text_SwimmermHaroldAfterBattle, MSGBOX_AUTOCLOSE
	end

Route19_EventScript_Tucker::
	trainerbattle_single TRAINER_TUCKER_HNS, Route19_Text_SwimmermTuckerSeen, Route19_Text_SwimmermTuckerBeaten
	msgbox Route19_Text_SwimmermTuckerAfterBattle, MSGBOX_AUTOCLOSE
	end

Route19_EventScript_Dawn::
	trainerbattle_single TRAINER_DAWN_HNS, Route19_Text_SwimmerfDawnSeen, Route19_Text_SwimmerfDawnBeaten
	msgbox Route19_Text_SwimmerfDawnAfterBattle, MSGBOX_AUTOCLOSE
	end

Route19_EventScript_Jerome::
	trainerbattle_single TRAINER_JEROME_HNS, Route19_Text_SwimmermJeromeSeen, Route19_Text_SwimmermJeromeBeaten
	msgbox Route19_Text_SwimmermJeromeAfterBattle, MSGBOX_AUTOCLOSE
	end

Route19_EventScript_Fatman::
	goto_if_unset FLAG_DEFEATED_CINNABAR_ISLAND_GYM, Route19_EventScript_FatmanBefore
	msgbox Route19_Text_Fisher1_RocksCleared, MSGBOX_NPC
	end

Route19_EventScript_FatmanBefore::
	msgbox Route19_Text_Fisher2, MSGBOX_NPC
	end

Route19_EventScript_Sign::
	msgbox Route19_Text_Sign, MSGBOX_SIGN
	end

Route19_EventScript_SwimSign::
	msgbox Route19_Text_CarefulSwimmingSign, MSGBOX_SIGN
	end

CherryGroveCity_EventScript_Kingler::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KINGLER, CRY_MODE_NORMAL
	msgbox Route19_Text_Kingler, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route19_EventScript_Fisher::
	goto_if_unset FLAG_DEFEATED_CINNABAR_ISLAND_GYM, Route19_EventScript_FisherBefore
	msgbox Route19_Text_Fisher2_RocksCleared, MSGBOX_NPC
	end

Route19_EventScript_FisherBefore::
	msgbox Route19_Text_FisherBefore, MSGBOX_NPC
	end

Route19_EventScript_Item_Brine::
    finditem ITEM_TM_BRINE
    end

Route19_Text_SwimmermHaroldSeen:
	.string "어두워지고 난 다음에\n"
	.string "바다에서 헤엄친 적 있어?$"

Route19_Text_SwimmermHaroldBeaten:
	.string "철써-억!$"

Route19_Text_SwimmermHaroldAfterBattle:
	.string "밤이 되면 바다가 깜깜해져서\n"
	.string "빨려들 것 같은 기분이 들어$"

Route19_Text_SwimmermTuckerSeen:
	.string "허억허억...\n"
	.string "연분홍시티까지...\l"
	.string "허억허억... 조금만 더...$"

Route19_Text_SwimmermTuckerBeaten:
	.string "빠 빠져 죽겠어-!$"

Route19_Text_SwimmermTuckerAfterBattle:
	.string "그녀한테 연분홍시티까지\n"
	.string "헤엄치자고 말했어...\l"
	.string "허억허억...$"

Route19_Text_SwimmerfDawnSeen:
	.string "난 깔끔하지 못한 사람\n"
	.string "싫어!$"

Route19_Text_SwimmerfDawnBeaten:
	.string "헤엄치는 거였다면 이겼을 텐데...$"

Route19_Text_SwimmerfDawnAfterBattle:
	.string "연분홍시티와 쌍둥이섬을\n"
	.string "왕복한 것 가지고 이러다니...\l"
	.string "힘을 내라고! 남자잖아!$"

Route19_Text_SwimmermJeromeSeen:
	.string "헤엄...?\n"
	.string "잘 하지는 못해.\l"
	.string "얕은 곳에서 수영하지.$"

Route19_Text_SwimmermJeromeBeaten:
	.string "이길 거라고 생각했는데...!$"

Route19_Text_SwimmermJeromeAfterBattle:
	.string "헤엄치는 것이 서툴러도\n"
	.string "바다를 정말 좋아한다!$"

Route19_Text_Fisher1:
	.string "Sorry. This road is closed for\n"
	.string "construction.\p"
	.string "If you want to get to CINNABAR,\n"
	.string "you'd better go south from PALLET\n"
	.string "TOWN.$"

Route19_Text_Kingler:
	.string "킹크랩: 끼이이이이!$"

Route19_Text_Fisher1_RocksCleared:
	.string "땀을 잔뜩 흘렸으니\n"
	.string "수영이나 한번 해볼까!$"

Route19_Text_Fisher2:
	.string "이런 킹크랩이\n"
	.string "해변을 막고 있잖아.$"

Route19_Text_FisherBefore:
	.string "이 킹크랩들이 비켜줄 때까지\n"
	.string "낚시는 못 하겠어.$"

Route19_Text_Fisher2_RocksCleared:
	.string "킹크랩들이 드디어 떠났다!\p"
	.string "이제 다시 낚시를 할 수 있어.$"

Route19_Text_Sign:
	.string "여기는 19번수로\n"
	.string "남쪽 쌍둥이섬$"

Route19_Text_CarefulSwimmingSign:
	.string "Please be careful if you are\n"
	.string "swimming to SEAFOAM ISLANDS.\p"
	.string "FUCHSIA POLICE$"

