SlowpokeWell_B1F_hns_MapScripts::
	.byte 0

SlowpokeWell_B1F_EventScript_Item_Super_Potion_1::
	finditem ITEM_SUPER_POTION
	end

SlowpokeWell_B1F_EventScript_Item_Super_Potion_2::
	finditem ITEM_SUPER_POTION
	end

SlowpokeWell_B1F_EventScript_Item_Great_Ball::
	finditem ITEM_GREAT_BALL
	end

SlowpokeWell_B1F_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

SlowpokeWell_B1F_EventScript_Kurt::
	lock
	msgbox SlowpokeWell_B1F_Text_KurtIntro, MSGBOX_DEFAULT
	closemessage
	end

SlowpokeWell_B1F_EventScript_Grunt21::
	trainerbattle_single TRAINER_GRUNT_21_HNS, SlowpokeWell_B1F_Text_GruntM29Seen, SlowpokeWell_B1F_Text_GruntM29Beaten
	msgbox SlowpokeWell_B1F_Text_GruntM29After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Grunt22F::
	trainerbattle_single TRAINER_GRUNT_22_HNS, SlowpokeWell_B1F_Text_GruntF1Seen, SlowpokeWell_B1F_Text_GruntF1Beaten
	msgbox SlowpokeWell_B1F_Text_GruntF1After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Eto::
	trainerbattle_single TRAINER_ETO_HNS, SlowpokeWell_B1F_Text_GruntM2Seen, SlowpokeWell_B1F_Text_GruntM2Beaten
	msgbox SlowpokeWell_B1F_Text_GruntM2After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Proton::
	lock
	faceplayer
	msgbox SlowpokeWell_B1F_Text_ProtonSeen, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_PROTON_1_HNS, SlowpokeWell_B1F_Text_ProtonBeaten
	msgbox SlowpokeWell_B1F_Text_ProtonAfter, MSGBOX_AUTOCLOSE
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_AZALEA_TOWN_ROCKETS
	clearflag FLAG_HIDE_KURT_1
	addobject LOCALID_WELL_KURT
	removeobject 11
	removeobject 12
	removeobject 13
	delay 120
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	applymovement LOCALID_WELL_KURT, SlowpokeWell_B1F_Movement_Kurt
	waitmovement 0
	msgbox SlowpokeWell_B1F_Text_KurtAfter, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_SLOWPOKE_WELL_KURT
	setflag FLAG_HIDE_KURT_1
	clearflag FLAG_HIDE_KURT_2
	clearflag FLAG_HIDE_AZALEA_TOWN_SLOWPOKE
	setvar VAR_AZALEA_TOWN_STATE, 3
	warp MAP_AZALEA_TOWN_KURTS_HOUSE_HNS, 15, 4
	waitstate
	end

SlowpokeWell_B1F_Movement_Kurt:
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	step_end

SlowpokeWell_B1F_Text_KurtIntro:
	.string "강집: 오오 {PLAYER}{K_I}로구나.\p"
	.string "위에서 망보던 녀석은\n"
	.string "큰소리로 혼쭐을 냈더니\l"
	.string "도망쳤지만...\p"
	.string "나는 우물로 떨어져서\n"
	.string "허리를 다쳐 움직일 수 없단다.\p"
	.string "이런... 다치지만 않았으면\n"
	.string "내 포켓몬이\l"
	.string "착착 혼을 낼 수 있을 텐데...\p"
	.string "뭐 괜찮다 {PLAYER}{K_AYA}!\n"
	.string "나 대신\l"
	.string "트레이너의 정신을 보여주거라!$"

SlowpokeWell_B1F_Text_KurtAfter:
	.string "강집: {PLAYER} 잘해주었다.\n"
	.string "로켓단 녀석들은\l"
	.string "도망쳤단다.\p"
	.string "허리 상태도 좋아졌고\n"
	.string "나도 돌아가 봐야겠다.$"

SlowpokeWell_B1F_Text_GruntM29Seen:
	.string "제길 위에서 감시하고 있었는데\n"
	.string "뭐야 그 아저씨\p"
	.string "갑자기 큰 소리 내는 바람에\n"
	.string "놀라서 우물에 빠져버렸잖아\p"
	.string "에-이 기분전환 삼아\n"
	.string "너나 괴롭혀볼까!$"

SlowpokeWell_B1F_Text_GruntM29Beaten:
	.string "아- 진짜-\n"
	.string "전혀 안되겠군!$"

SlowpokeWell_B1F_Text_GruntM29After:
	.string "그렇다 야돈의 꼬리를\n"
	.string "잘라 팔고 있던 건 우리다!\p"
	.string "돈 벌기 위해서라면\n"
	.string "뭐든지 하는 것이 로켓단이다!$"

SlowpokeWell_B1F_Text_ProtonSeen:
	.string "무슨 일이지?\p"
	.string "우리 일을 방해한다면\n"
	.string "용서하지 않겠다!$"

SlowpokeWell_B1F_Text_ProtonBeaten:
	.string "오늘은 제법이었지만\n"
	.string "다음에는 두고 보자!$"

SlowpokeWell_B1F_Text_ProtonAfter:
	.string "랜스: ...후후\n"
	.string "확실히 우리 로켓단은\l"
	.string "3년 전에 해산했습니다.\p"
	.string "보스는 모습을 감췄지만\n"
	.string "우리는 이렇게 지하에 파고들어\l"
	.string "활동을 계속하고 있습니다.\p"
	.string "당신 따위가 방해해도\n"
	.string "우리들의 활동은\l"
	.string "멈출 수 없어요!\p"
	.string "지금부터 무슨 일이 생길지\n"
	.string "떨면서 기다리라고요!$"

SlowpokeWell_B1F_Text_GruntM2Seen:
	.string "핫핫핫!\n"
	.string "꼬리를 잘라가는 걸 그만두라고?\p"
	.string "너 제정신이냐?\n"
	.string "누가 말해서 그만둔다면\l"
	.string "로켓단의 명예가 손상된다고!$"

SlowpokeWell_B1F_Text_GruntM2Beaten:
	.string "너 너무 강해...$"

SlowpokeWell_B1F_Text_GruntM2After:
	.string "돈 벌기라곤 하지만\n"
	.string "야돈의 꼬리를 팔고 있다니...\p"
	.string "조무래기는 괴로워...$"

SlowpokeWell_B1F_Text_GruntF1Seen:
	.string "꼬리를 잘라가는 걸 그만두라고?\p"
	.string "그렇게 그만두게 하고 싶으면\n"
	.string "우리 전부를\l"
	.string "쓰러뜨려 보시지!$"

SlowpokeWell_B1F_Text_GruntF1Beaten:
	.string "어머 밉살스러워라.$"

SlowpokeWell_B1F_Text_GruntF1After:
	.string "야돈의 꼬리는 금방 자라나!\p"
	.string "파는 게 뭐가 나쁘다는 거야?$"

SlowpokeWell_B1F_Text_SlowpokeWithMail:
	.string "A SLOWPOKE with its TAIL cut off…\p"
	.string "Huh? It has MAIL.\n"
	.string "Read it?$"

SlowpokeWell_B1F_Text_SlowpokeMail:
	.string "{PLAYER} read the MAIL.\p"
	.string "Be good and look after the\n"
	.string "house with Grandpa and SLOWPOKE.\p"
	.string "Love, Dad$"

SlowpokeWell_B1F_Text_TaillessSlowpoke:
	.string "A SLOWPOKE with its TAIL cut off…$"
