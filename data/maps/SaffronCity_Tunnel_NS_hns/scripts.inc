SaffronCity_Tunnel_NS_hns_MapScripts::
	.byte 0

SaffronCity_Tunnel_NS_EventScript_BaldingMan::
	lock
	faceplayer
	goto_if_set FLAG_ITEM_UNDERGROUND_PATH_TM_EXPLOSION, SaffronCity_Tunnel_NS_EventScript_BaldingManAfter
	msgbox SaffronCity_Tunnel_NS_Text_BaldingManIntro, MSGBOX_DEFAULT
	checkitem ITEM_RAGE_CANDY_BAR
	goto_if_eq VAR_RESULT, TRUE, SaffronCity_Tunnel_NS_EventScript_BaldingManDetected
	closemessage
	release
	end

SaffronCity_Tunnel_NS_EventScript_BaldingManDetected::
	playse SE_PIN
	applymovement LOCALID_SAFFRONTUNNEL_UNCLE_RAGE, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SAFFRONTUNNEL_UNCLE_RAGE
	msgbox SaffronCity_Tunnel_NS_Text_BaldingManCandybarDetected, MSGBOX_DEFAULT
	removeitem ITEM_RAGE_CANDY_BAR
	msgbox SaffronCity_Tunnel_NS_Text_BaldingManGaveCandybar, MSGBOX_DEFAULT
	giveitem ITEM_TM_EXPLOSION
	setflag FLAG_ITEM_UNDERGROUND_PATH_TM_EXPLOSION
SaffronCity_Tunnel_NS_EventScript_BaldingManAfter::
	msgbox SaffronCity_Tunnel_NS_Text_BaldingManGaveTm, MSGBOX_DEFAULT
	closemessage
	release
	end

SaffronCity_Tunnel_NS_Text_BaldingManIntro:
	.string "아저씨는...\p"
	.string "수상한 사람이...\p"
	.string "아니야아아...\p"
	.string "이런 사람이 뜸한 곳은\p"
	.string "나쁜 녀석들이 모이기 때문에\p"
	.string "모두에게 민폐가...\p"
	.string "된다고오오...\p"
	.string "아아 성질나 울컥울컥...$"

SaffronCity_Tunnel_NS_Text_BaldingManCandybarDetected:
	.string "오!\p"
	.string "그것은 분노의호두과자!\p"
	.string "줘!\n"
	.string "아저씨한테 줘!$"

SaffronCity_Tunnel_NS_Text_BaldingManGaveCandybar:
	.string "{PLAYER}{K_EUNNEUN} 지하통로의 아저씨에게\n"
	.string "분노의호두과자를 주었다.\p"
	.string "냠!\p"
	.string "울컥울컥울컥!\p"
	.string "하지만 맛있어!\p"
	.string "냠냠냠!\p"
	.string "울컥울컥울컥\p"
	.string "냠냠냠!\p"
	.string "울컥울컥울컥...!\n"
	.string "... ... 후우\p"
	.string "좀 진정되었어.\n"
	.string "잘 먹었어.\l"
	.string "답례로 이걸 주지.$"

SaffronCity_Tunnel_NS_Text_BaldingManGaveTm:
	.string "기술머신64의 안에는...\p"
	.string "치\n"
	.string " 치\l"
	.string "치\l"
	.string " 치\l"
	.string "치\l"
	.string " 치\l"
	.string "치\l"
	.string " 치\l"
	.string "치\l"
	.string "... ... ...\l"
	.string "... ... ...\l"
	.string "콰-앙!!!$"

