Gate_SaffronCity_Route6_hns_MapScripts::
	.byte 0

Gate_SaffronCity_Route6_EventScript_Guard::
	goto_if_eq VAR_TEMP_0, 1, Gate_SaffronCity_Route6_EventScript_Guard2
	msgbox Route6_Text_SaffronGuardWelcome, MSGBOX_NPC
	setvar VAR_TEMP_0, 1
	end
Gate_SaffronCity_Route6_EventScript_Guard2::
	msgbox Route6_Text_SaffronGuardMagnetTrain, MSGBOX_NPC
	end

Route6_Text_SaffronGuardWelcome:
	.string "리니어 기차의 마을\n"
	.string "노랑시티에 잘 오셨습니다!\p"
	.string "...라고 말하고 싶지만\n"
	.string "발전소에 사고가 있어서\p"
	.string "그 영향으로\n"
	.string "전기가 스톱돼서\l"
	.string "리니어 기차가 움직이지 않아$"

Route6_Text_SaffronGuardMagnetTrain:
	.string "노랑시티에서 유명한 것은\n"
	.string "역시 리니어 기차지!$"
