OlivineCity_Cafe_hns_MapScripts::
	.byte 0

OlivineCity_Cafe_EventScript_Jasmine::
	lock
	faceplayer
	msgbox OlivineCity_Cafe_Text_Jasmine, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CAFE_JASMINE
	removeobject LOCALID_CAFE_JASMINE
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_DOJO_JASMINE
	release
	end

OlivineCity_Cafe_Text_Jasmine:
	.string "규리: 아... 안녕하세요.\n"
	.string "{PLAYER}님.\p"
	.string "아 아니 이 접시는\n"
	.string "내가 전부\l"
	.string "먹은 게 아니라...\p"
	.string "그 그래!\n"
	.string "내 앞에 있던 사람이\l"
	.string "먹고 남긴 건데...\p"
	.string "다시 승부하고 싶으시면\n"
	.string "노랑시티의 격투 도장으로\l"
	.string "찾아와 주세요.$"

OlivineCity_EventScript_SailorA::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_STRENGTH, OlivineCity_EventScript_SailorA2
	msgbox OlivineCity_Text_CafeSailorStrength, MSGBOX_DEFAULT
	giveitem ITEM_HM_STRENGTH
	setflag FLAG_RECEIVED_HM_STRENGTH
OlivineCity_EventScript_SailorA2::
	msgbox OlivineCity_Text_CafeSailorGotStrength, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Cook::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeFishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_SailorB::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSailorStrength:
	.string "하! 네 포켓몬은\n"
	.string "하나같이 약골처럼 보이는군!\p"
	.string "바위를 옆으로 밀어낼\n"
	.string "힘도 없잖아.\p"
	.string "자 이걸 써서\n"
	.string "괴력을 가르쳐 봐!$"

OlivineCity_Text_CafeSailorGotStrength:
	.string "바다에서는 자기 자신만\n"
	.string "믿을 수 있는 법이지!\p"
	.string "난 이 우람한 몸이 자랑스러워!\n"
	.string "너도 나처럼 단련하라고!$"

OlivineCity_Text_CafeFishingGuru:
	.string "이 담청식당에는\n"
	.string "힘이 센 바다 사나이가\l"
	.string "만족할 만한 메뉴가 가득하지!$"

OlivineCity_Text_CafeSailor:
	.string "담청시티에 왔을 때는 꼭\n"
	.string "이 식당에 들르지.\p"
	.string "여기 밥은 어떤 걸 먹어도\n"
	.string "기운이 솟게 돼서 끊을 수가 없어!$"

