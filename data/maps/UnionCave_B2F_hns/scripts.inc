UnionCave_B2F_hns_MapScripts::
	.byte 0

UnionCave_B2F_EventScript_CooltrainerNick::
	trainerbattle_single TRAINER_NICK_HNS, UnionCave_B2F_Text_CooltrainermNickSeen, UnionCave_B2F_Text_CooltrainermNickBeaten
	msgbox UnionCave_B2F_Text_CooltrainermNickAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_CooltrainerfGwen::
	trainerbattle_single TRAINER_GWEN_HNS, UnionCave_B2F_Text_CooltrainerfGwenSeen, UnionCave_B2F_Text_CooltrainerfGwenBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfGwenAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_CooltrainerfEmma::
	trainerbattle_single TRAINER_EMMA_HNS, UnionCave_B2F_Text_CooltrainerfEmmaSeen, UnionCave_B2F_Text_CooltrainerfEmmaBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfEmmaAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_Lapras::
	lock
	faceplayer
	playmoncry SPECIES_LAPRAS, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_LAPRAS, 20
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, UnionCave_B2F_EventScript_LaprasRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_UNION_CAVE_LAPRAS
	setflag FLAG_HIDE_UNION_CAVE_LAPRAS
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

UnionCave_B2F_EventScript_LaprasRan::
	release
	end


UnionCave_B2F_EventScript_Item_Ether::
	finditem ITEM_ETHER
	end

UnionCave_B2F_EventScript_Item_HyperPotion::
	finditem ITEM_HYPER_POTION
	end

UnionCave_B2F_EventScript_Item_MaxRevive::
	finditem ITEM_MAX_REVIVE
	end

UnionCave_B2F_Text_CooltrainermNickSeen:
	.string "세상에는 두 종류의\n"
	.string "인간이 있지\l"
	.string "센스 있는 쪽과 없는 쪽\p"
	.string "너는 어느 쪽일까?$"

UnionCave_B2F_Text_CooltrainermNickBeaten:
	.string "반짝 반짝 빛나고 있어!$"

UnionCave_B2F_Text_CooltrainermNickAfter:
	.string "너의 포켓몬 센스\n"
	.string "장래가 있어 반짝였어!\l"
	.string "분명히 강해질 거야!$"

UnionCave_B2F_Text_CooltrainerfGwenSeen:
	.string "지금 여기서 특훈 중이야.\n"
	.string "너 상대해 주지 않을래?$"

UnionCave_B2F_Text_CooltrainerfGwenBeaten:
	.string "아앙 정말이지!\n"
	.string "너무 강하잖아!$"

UnionCave_B2F_Text_CooltrainerfGwenAfter:
	.string "강해질 때까지\n"
	.string "혼자서 특훈할 거야!$"

UnionCave_B2F_Text_CooltrainerfEmmaSeen:
	.string "좋아하는 포켓몬이 있다면\n"
	.string "어떤 곳이든 갈 수 있어\l"
	.string "그것이 트레이너야!$"

UnionCave_B2F_Text_CooltrainerfEmmaBeaten:
	.string "나는 승부하는 것보다\n"
	.string "포켓몬을 귀여워하는 게 좋은 것 같아.$"

UnionCave_B2F_Text_CooltrainerfEmmaAfter:
	.string "매주 한 번\n"
	.string "물가에 포켓몬이 찾아와\p"
	.string "그 포켓몬을 만나고 싶다...\n"
	.string "라고 생각하고 있어$"
