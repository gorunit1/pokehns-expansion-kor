Gate_Route29_Route46_hns_MapScripts::
	.byte 0

Gate_Route29_Route46_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Officer:
	.string "턱이 진 언덕을 올라갈 수는 없어\p"
	.string "하지만 내려갈 때는 빨리 갈 수 있으니\n"
	.string "뭔가 득 본 기분이지.$"

Gate_Route29_Route46_Text_Youngster:
	.string "이 앞엔 나타나는 포켓몬이\n"
	.string "조금 달라\p"
	.string "다양한 포켓몬을 모으려면\n"
	.string "다양한 곳을 찾아야 해!$"
