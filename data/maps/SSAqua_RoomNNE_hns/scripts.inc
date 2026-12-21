SSAqua_RoomNNE_hns_MapScripts::
	.byte 0

SSAqua_RoomNNE_EventScript_Sean::
	trainerbattle_single TRAINER_SEAN_HNS, SSAqua_RoomNNE_Text_CooltrainermSeanSeen, SSAqua_RoomNNE_Text_CooltrainermSeanBeaten
	msgbox SSAqua_RoomNNE_Text_CooltrainermSeanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNNE_EventScript_Carol::
	trainerbattle_single TRAINER_CAROL_HNS, SSAqua_RoomNNE_Text_CooltrainerfCarolSeen, SSAqua_RoomNNE_Text_CooltrainerfCarolBeaten
	msgbox SSAqua_RoomNNE_Text_CooltrainerfCarolAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNNE_Text_CooltrainermSeanSeen:
	.string "관동에 가서\n"
	.string "실력을 겨룰 거야!$"

SSAqua_RoomNNE_Text_CooltrainermSeanBeaten:
	.string "이기고 싶었는데...!$"

SSAqua_RoomNNE_Text_CooltrainermSeanAfterBattle:
	.string "성도의 트레이너도\n"
	.string "관동의 체육관 관장과\l"
	.string "싸울 수 있단다!$"

SSAqua_RoomNNE_Text_CooltrainerfCarolSeen:
	.string "나도 챔피언을\n"
	.string "목표로 열심히 하고 있어!$"

SSAqua_RoomNNE_Text_CooltrainerfCarolBeaten:
	.string "나와 너\n"
	.string "무엇이 다를까...!?$"

SSAqua_RoomNNE_Text_CooltrainerfCarolAfterBattle:
	.string "언젠가 꼭\n"
	.string "너를 이기고 말겠어!$"
