AlolaWater_hns_MapScripts::
	.byte 0


Alola_MelemeleSea_TrainerBattleSwimmer::
	trainerbattle_single TRAINER_MELEMELE_SWIMMER_2_HNS, Alola_MelemeleSea_TrainerBattleSwimmer_Text_0, Alola_MelemeleSea_TrainerBattleSwimmer_Text_1
	msgbox Alola_MelemeleSea_TrainerBattleSwimmer_Text_2, MSGBOX_AUTOCLOSE
	release
	end


Alola_MelemeleSea_TrainerBattleSwimmer_Text_0:
	.string "끝없이 바다가 펼쳐져 있네!$"

Alola_MelemeleSea_TrainerBattleSwimmer_Text_1:
	.string "아야!\n"
	.string "다리에 쥐가 났어…$"

Alola_MelemeleSea_TrainerBattleSwimmer_Text_2:
	.string "여기는 해류가 아주 거세.\n"
	.string "그래서 강한 포켓몬이 모이는 걸까?$"
