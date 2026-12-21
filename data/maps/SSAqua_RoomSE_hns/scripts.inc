SSAqua_RoomSE_hns_MapScripts::
	.byte 0

SSAqua_RoomSE_EventScript_Colin::
	trainerbattle_single TRAINER_COLIN_HNS, SSAqua_RoomSE_Text_PokefanmColinSeen, SSAqua_RoomSE_Text_PokefanmColinBeaten
	msgbox SSAqua_RoomSE_Text_PokefanmColinAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSE_EventScript_Meg::
	trainerbattle_double TRAINER_MEG_AND_PEG_HNS, SSAqua_RoomSE_Text_TwinsMegandpeg1Seen, SSAqua_RoomSE_Text_TwinsMegandpeg1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox SSAqua_RoomSE_Text_TwinsMegandpeg1After, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSE_EventScript_Peg::
	trainerbattle_double TRAINER_MEG_AND_PEG_HNS, SSAqua_RoomSE_Text_TwinsMegandpeg2Seen, SSAqua_RoomSE_Text_TwinsMegandpeg2Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox SSAqua_RoomSE_Text_TwinsMegandpeg2After, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSE_Text_PokefanmColinSeen:
	.string "자 아저씨랑 승부다!$"

SSAqua_RoomSE_Text_PokefanmColinBeaten:
	.string "강하구나!$"

SSAqua_RoomSE_Text_PokefanmColinAfter:
	.string "너 혼자 여행하니?\n"
	.string "어머니가 걱정하시지 않니?$"

SSAqua_RoomSE_Text_TwinsMegandpeg1Seen:
	.string "꼬맹이라고 생각했죠?\n"
	.string "그렇지 않다고요!$"

SSAqua_RoomSE_Text_TwinsMegandpeg1Beaten:
	.string "어머 졌네!$"

SSAqua_RoomSE_Text_TwinsMegandpeg1After:
	.string "꼬맹이라는 호칭\n"
	.string "아이들에겐 실례라고요!$"

SSAqua_RoomSE_Text_TwinsMegandpeg2Seen:
	.string "우리 꼬맹이가 아니에요\n"
	.string "그런 말은 숙녀에게 실례라고요$"

SSAqua_RoomSE_Text_TwinsMegandpeg2Beaten:
	.string "어머 졌네!$"

SSAqua_RoomSE_Text_TwinsMegandpeg2After:
	.string "어른보다 아이가\n"
	.string "똑똑할 때가 있다고요!$"
