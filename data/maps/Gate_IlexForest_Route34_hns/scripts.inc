Gate_IlexForest_Route34_hns_MapScripts::
	.byte 0

Route34IlexForestGate_EventScript_Lass::
	lock
	faceplayer
	msgbox Route34IlexForestGate_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route34IlexForestGate_EventScript_Butterfree::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUTTERFREE, CRY_MODE_NORMAL
	msgbox Route34IlexForestGate_Text_Butterfree, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route34IlexForestGate_Text_Lass:
	.string "너 숲의 신의\n"
	.string "사당에 참배했니?\p"
	.string "숲의 신은 시간을 초월해서\n"
	.string "숲을 지켜준단다.\l"
	.string "분명 풀포켓몬일 거야.$"

Route34IlexForestGate_Text_Butterfree:
	.string "버터플: 더플!$"
