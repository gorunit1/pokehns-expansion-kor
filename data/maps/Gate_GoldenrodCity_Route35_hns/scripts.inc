Gate_GoldenrodCity_Route35_hns_MapScripts::
	.byte 0

Gate_GoldenrodCity_Route35_EventScript_Randy::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 3, Gate_GoldenrodCity_Route35_EventScript_RandyPostKenya
	goto_if_eq VAR_KENYA, 2, Gate_GoldenrodCity_Route35_EventScript_RandyDeliveredKenya
	goto_if_eq VAR_KENYA, 1, Gate_GoldenrodCity_Route35_EventScript_RandyHaveKenya
	msgbox Route35GoldenrodGate_Text_RandyAskFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Gate_GoldenrodCity_Route35_EventScript_RandyCancel
	closemessage

	msgbox Route35GoldenrodGate_Text_RandyThanks, MSGBOX_DEFAULT

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SPEAROW
	bufferspeciesname STR_VAR_1, SPECIES_SPEAROW
	givenamedmon 1
	call Common_EventScript_GiftMonNamed

	setvar VAR_KENYA, 1
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyCancel::
	msgbox Route35GoldenrodGate_Text_RandyNeverMind, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyHaveKenya::
	msgbox Route35GoldenrodGate_Text_RandyWeirdTree, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyDeliveredKenya::
	msgbox Route35GoldenrodGate_Text_ThanksForDelivery, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_HP_UP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox Route35GoldenrodGate_Text_RandyMyPalSnoozing, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 3
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyPostKenya::
	msgbox Route35GoldenrodGate_Text_RandyMyPalSnoozing, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Lady::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Gate_GoldenrodCity_Route35_EventScript_Lady2
	msgbox Route35GoldenrodGate_Text_PokefanF_TreeBlocking, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Lady2::
	msgbox Route35GoldenrodGate_Text_PokefanF_Lullaby, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Fisher::
	lock
	faceplayer
	msgbox Route35GoldenrodGate_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_RandyAskFavor:
	.string "이봐- 너!\n"
	.string "부탁 하나만 들어주겠니?\p"
	.string "메일을 지닌 이 포켓몬을\n"
	.string "내 친구에게 데려다줬으면 하거든.\p"
	.string "내 친구는\n"
	.string "31번도로에 있어.$"

Route35GoldenrodGate_Text_RandyThanks:
	.string "좋았어! 고마워!\p"
	.string "내 친구는 통통하고\n"
	.string "항상 잠만 자고 있어.\p"
	.string "보면 바로 알 수 있을 거야!$"

Route35GoldenrodGate_Text_ReceivedMonWithMail:
	.string "{PLAYER} received a POKéMON with MAIL.$"

Route35GoldenrodGate_Text_RandyWeirdTree:
	.string "친구를 찾으면 그 포켓몬을\n"
	.string "지닌 포켓몬의 맨 앞에 두렴!\p"
	.string "31번도로야!\p"
	.string "...아! 그러고 보니\n"
	.string "도중에 이상한 모양의 나무가\l"
	.string "길을 막고 있는 것 같던데\l"
	.string "이젠 지나갈 수 있게 됐을까?$"

Route35GoldenrodGate_Text_CantCarryMoreMon:
	.string "You can't carry another POKéMON…$"

Route35GoldenrodGate_Text_RandyNeverMind:
	.string "그렇구나...\n"
	.string "그럼 어쩔 수 없지...$"

Route35GoldenrodGate_Text_ThanksForDelivery:
	.string "전해줘서 고마워!\p"
	.string "수고해 준 답례로\n"
	.string "이것을 선물하지!$"

Route35GoldenrodGate_Text_RandyMyPalSnoozing:
	.string "내 친구 자고 있었지?\n"
	.string "항상 잠만 자고 있어!$"

Route35GoldenrodGate_Text_PokefanF_TreeBlocking:
	.string "말을 걸면 꿈틀꿈틀 움직이는\n"
	.string "나무가 길을 막고 있다고 해\p"
	.string "꼬부기물뿌리개로 물을 뿌리면\n"
	.string "난폭해진다는 이야기를 들었어$"

Route35GoldenrodGate_Text_PokefanF_Lullaby:
	.string "나 라디오에서 흘러 나오는\n"
	.string "포켓몬의 자장가를 좋아해.$"

Route35GoldenrodGate_Text_Fisher:
	.string "이 세상에는 얼마나\n"
	.string "포켓몬이 있는 것일까.\p"
	.string "3년 전에 오박사님이\n"
	.string "150종류 있다고 하신 걸\l"
	.string "들은 적이 있긴 한데...\p"
	.string "최근에는 400종류가\n"
	.string "넘는다고 하더군!$"
