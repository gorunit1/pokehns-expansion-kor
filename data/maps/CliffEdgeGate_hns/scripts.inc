CliffEdgeGate_hns_MapScripts::
	.byte 0

CliffEdgeGate_EventScript_Woman::
	lock
	faceplayer
	msgbox CliffEdgeGate_Text_IntroOpen, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeGate_EventScript_Picnicker::
	lock
	faceplayer
	msgbox CliffEdgeGate_Text_Expectations, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeGate_Text_IntroOpen:
	.string "너! 잠깐 들어봐!\p"
	.string "이 앞에 사파리존이라는\n"
	.string "아주 재밌는 곳이\l"
	.string "있어!\p"
	.string "희귀한 포켓몬이\n"
	.string "많이 있어서\l"
	.string "무제한으로 잡을 수 있어!\l"
	.string "그런 곳에 안 가면 손해잖아-?\p"
	.string "정말 가까이에 바로 있으니까!$"

CliffEdgeGate_Text_Expectations:
	.string "모두가 기대해 주는 건\n"
	.string "고맙지만-\l"
	.string "접수처의 아줌마는 조금\l"
	.string "과장이 지나쳐...\p"
	.string "뭐 적당히 기대하면서\n"
	.string "기다려 줘.$"

CliffEdgeGate_EventScript_CaveSign::
	lock
	msgbox CliffEdgeGate_Text_SignOpen, MSGBOX_SIGN
	closemessage
	release
	end

CliffEdgeGate_Text_SignOpen:
	.string "가볍게 야생 체험!\n"
	.string "손쉽게 포켓몬 탐험!\p"
	.string "바오바원장의 사파리존\n"
	.string "절찬 영업 중!$"

