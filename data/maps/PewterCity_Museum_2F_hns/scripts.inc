PewterCity_Museum_2F_hns_MapScripts::
	.byte 0


PewterCity_Museum_2F_EventScript_Nerd::
	msgbox PewterCity_Museum_2F_Text_Nerd, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_Daughter::
	lock
	msgbox PewterCity_Museum_2F_Text_AskedDaddyToCatchPikachu, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_2F_EventScript_Dad::
	lock
	msgbox PewterCity_Museum_2F_Text_PikachuSoonIPromise, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_2F_EventScript_Meteor::
	msgbox PewterCity_Museum_2F_Text_MeteoriteThatFellOnMtMoon, MSGBOX_SIGN
	end

PewterCity_Museum_2F_Text_Nerd:
	.string "탄생의섬에\n"
	.string "운석이 떨어졌다는 것 같아.\p"
	.string "그런 희귀한 것은\n"
	.string "꼭 우리 박물관에\l"
	.string "장식해보고 싶은데...\p"
	.string "뭔가 이상한 에너지가\n"
	.string "발산되고 있는 것 같아서\l"
	.string "나를 수 없는 듯해...$"

PewterCity_Museum_2F_Text_AskedDaddyToCatchPikachu::
	.string "피카츄 갖고 싶어!\n"
	.string "너무 귀엽잖아!\p"
	.string "아빠한테 한 마리\n"
	.string "잡아 달라고 했어!$"

PewterCity_Museum_2F_Text_PikachuSoonIPromise::
	.string "그래 조만간 피카츄를 잡아 줄게!\n"
	.string "약속하마.$"

PewterCity_Museum_2F_Text_SpaceShuttle::
    .string "Space Shuttle$"

PewterCity_Museum_2F_Text_MeteoriteThatFellOnMtMoon::
	.string "달맞이산에 떨어진 운석\n"
	.string "달의돌로 추정된다$"
