Akala_Forest_hns_MapScripts::
	.byte 0


Alola_Akala_Forest_FindItem1::
	finditem ITEM_FULL_RESTORE, 1
	end


Alola_Akala_Forest_FindItem2::
	finditem ITEM_PP_UP, 1
	end


Alola_AkalaForest_TrainerBattleBugCatcher1::
	trainerbattle_single TRAINER_AKALA_FOREST_BUGCATCHER_1_HNS, Alola_AkalaForest_TrainerBattleBugCatcher1_Text_0, Alola_AkalaForest_TrainerBattleBugCatcher1_Text_1
	msgbox Alola_AkalaForest_TrainerBattleBugCatcher1_Text_2, MSGBOX_AUTOCLOSE
	release
	end


Alola_AkalaForest_TrainerBattleBugCatcher2::
	trainerbattle_single TRAINER_AKALA_FOREST_BUGCATCHER_2_HNS, Alola_AkalaForest_TrainerBattleBugCatcher2_Text_0, Alola_AkalaForest_TrainerBattleBugCatcher2_Text_1
	msgbox Alola_AkalaForest_TrainerBattleBugCatcher2_Text_2, MSGBOX_AUTOCLOSE
	release
	end


Alola_Akala_BattleRaichu::
	lock
	faceplayer
	setflag FLAG_BATTLED_RAICHU
	playmoncry SPECIES_RAICHU_ALOLA, 0
	msgbox Alola_Akala_BattleRaichu_Text_0, MSGBOX_AUTOCLOSE
	waitmoncry
	setwildbattle SPECIES_RAICHU_ALOLA, 60
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	compare VAR_RESULT, B_OUTCOME_CAUGHT
	goto_if_eq Alola_Akala_BattleRaichu_2
	compare VAR_RESULT, B_OUTCOME_WON
	goto_if_eq Alola_Akala_BattleRaichu_3
	release
	end

	release
	end

Alola_Akala_BattleRaichu_2:
	setflag FLAG_HIDE_RAICHU_ALOLA
	removeobject LOCALID_AKALA_RAICHU
	release
	end

Alola_Akala_BattleRaichu_3:
	setflag FLAG_HIDE_RAICHU_ALOLA
	removeobject LOCALID_AKALA_RAICHU
	release
	end


Alola_AkalaForest_TrainerBattleBugCatcher1_Text_0:
	.string "이 제도의 멋진 벌레포켓몬들을\n"
	.string "좀 보라고!$"

Alola_AkalaForest_TrainerBattleBugCatcher1_Text_1:
	.string "아프잖아, 잉...$"

Alola_AkalaForest_TrainerBattleBugCatcher1_Text_2:
	.string "이 제도는 다른 땅과 멀리 떨어져 있어.\p"
	.string "그래서 벌레포켓몬들이\n"
	.string "이곳 환경에 적응한 거겠지.$"

Alola_AkalaForest_TrainerBattleBugCatcher2_Text_0:
	.string "내가 뭘 잡았는지 봐!$"

Alola_AkalaForest_TrainerBattleBugCatcher2_Text_1:
	.string "아야 따끔하네!$"

Alola_AkalaForest_TrainerBattleBugCatcher2_Text_2:
	.string "알로라제도는 기후가\n"
	.string "조금 다르잖아...\p"
	.string "그래서 이곳에는 특이한\n"
	.string "벌레포켓몬들이 있는 걸 거야.$"


Alola_Akala_BattleRaichu_Text_0:
	.string "라이츄: 라이츄!$"

