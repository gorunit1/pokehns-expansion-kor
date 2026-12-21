GoldenrodCity_UndergroundEntrance_hns_MapScripts::
	.byte 0


GoldenrodUnderground_EventScript_SuperNerd::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground_EventScript_Teacher::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground1_Text_SuperNerd:
	.string "흐음...\n"
	.string "지하에서 포켓몬 승부를 도전받아서\l"
	.string "엄청나게 고생했어.\l"
	.string "너도 조심하는 게 좋을 거야$"


GoldenrodUnderground1_Text_Teacher:
	.string "지하에는 가게가 있지만...\p"
	.string "트레이너가 많이 있으니까\n"
	.string "왠지 무서워서 다가갈 수 없어$"
