CeladonCity_GameCorner_hns_MapScripts::
	.byte 0

CeladonGameCorner_EventScript_PokefanM::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_PokefanM, MSGBOX_NPC
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceLeft
	waitmovement 0
	release
	end

CeladonGameCorner_EventScript_Teacher::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_Teacher, MSGBOX_NPC
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceRight
	waitmovement 0
	release
	end

CeladonGameCorner_EventScript_FishingGuru::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_FishingGuru, MSGBOX_NPC
	closemessage
	release
	end

CeladonGameCorner_EventScript_Fisher1::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_Fisher1, MSGBOX_NPC
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceLeft
	waitmovement 0
	release
	end

CeladonGameCorner_EventScript_Fisher2::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_Fisher2, MSGBOX_NPC
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceLeft
	waitmovement 0
	release
	end

CeladonGameCorner_EventScript_GymGuide::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_GymGuide, MSGBOX_NPC
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceRight
	waitmovement 0
	release
	end

CeladonGameCorner_EventScript_Gramps::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_Gramps, MSGBOX_NPC
	closemessage
	release
	end

CeladonGameCorner_EventScript_PokefanF::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceRight
	waitmovement 0
	release
	end

CeladonGameCorner_EventScript_Woman::
	lock
	faceplayer
	msgbox CeladonGameCorner_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonGameCorner_Text_PokefanM:
	.string "이곳의 슬롯머신은 전부\n"
	.string "최신형이란다!\l"
	.string "진짜 재미있어서 참을 수 없단다!$"

CeladonGameCorner_Text_Teacher:
	.string "이거야 이 기계.\p"
	.string "어제 전혀 동전을\n"
	.string "내지 않았기 때문에\l"
	.string "오늘은 꼭 될 거야!$"

CeladonGameCorner_Text_FishingGuru:
	.string "I think this slot machine will pay\n"
	.string "out…\p"
	.string "The odds vary among machines.$"

CeladonGameCorner_Text_Fisher1:
	.string "으하하하!\p"
	.string "코인이 끊임없이 쏟아지는구나!\p"
	.string "응? 왜 그러니 꼬마야?\n"
	.string "너도 하고 싶으냐?\p"
	.string "내 행운을 나누어 주마!$"

CeladonGameCorner_Text_Fisher2:
	.string "캬하핫!\p"
	.string "다른 사람에게 친절을 베풀면\n"
	.string "기분이 좋단다-!$"

CeladonGameCorner_Text_GymGuide:
	.string "오오!\n"
	.string "미래의 챔피언!\l"
	.string "슬롯머신을 할 거니?\p"
	.string "나도 경품의 포켓몬을\n"
	.string "노리고 있지만...\l"
	.string "어찌 잘 동전이 모이질 않아서.$"

CeladonGameCorner_Text_PokefanF:
	.string "룰렛이라…\p"
	.string "슬롯보다 확률을 따지기 쉬워서\n"
	.string "나는 룰렛이 더 좋아.\p"
	.string "하지만 배당은 훨씬 적지.$"

CeladonGameCorner_Text_Gramps:
	.string "음… 파란색에 전부 걸면\n"
	.string "확률은 더 좋겠지만…\l"
	.string "어떻게 할까?$"

CeladonGameCorner_Text_Woman:
	.string "계속 이기기만 하네!$"
