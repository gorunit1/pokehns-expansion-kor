PalletTown_Lab_hns_MapScripts::
	.byte 0

PalletTown_Lab_EventScript_Oak::
	lock
	faceplayer
	call_if_unset FLAG_SYS_NATIONAL_DEX, PalletTown_Lab_EventScript_OakGiveNatDex_ForPlaytesters
	goto_if_eq VAR_PALLETTOWN_LABSTATE, 1, PalletTown_Lab_EventScript_OakBadgeCheck
	goto_if_eq VAR_PALLETTOWN_LABSTATE, 2, PalletTown_Lab_EventScript_OakDex
	msgbox PalletTown_Lab_Text_OakWelcomeKanto, MSGBOX_DEFAULT
	msgbox PalletTown_Lab_Text_OakLabGoodbye, MSGBOX_DEFAULT
	setvar VAR_PALLETTOWN_LABSTATE, 1
	goto_if_ge VAR_NUM_BADGES, 16, PalletTown_Lab_EventScript_OakBadgeCheck
	closemessage
	release
	end

PalletTown_Lab_EventScript_OakGiveNatDex_ForPlaytesters::
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	return

PalletTown_Lab_EventScript_OakBadgeCheck::
	goto_if_ge VAR_NUM_BADGES, 16, PalletTown_Lab_EventScript_Oak16Badges
	goto_if_ge VAR_NUM_BADGES, 9, PalletTown_Lab_EventScript_Oak9Badges
	msgbox PalletTown_Lab_Text_OakNoKantoBadges, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_Lab_EventScript_Oak16Badges::
	msgbox PalletTown_Lab_Text_OakOpenMtSilver, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_INDIGOJUNCTION_HIDE_SILVER_GUARD
	setvar VAR_ROUTE28_SCIENTIST, 1
	setvar VAR_PALLETTOWN_LABSTATE, 2
	call_if_unset FLAG_IS_KANTO_CHAMPION, PalletTown_Lab_EventScript_OakKantoLeague
	release
	end

PalletTown_Lab_EventScript_OakKantoLeague::
	msgbox PalletTown_Lab_Text_OakOpenIndigoPlateau, MSGBOX_DEFAULT
	closemessage
	return

PalletTown_Lab_EventScript_Oak9Badges::
	msgbox PalletTown_Lab_Text_OakYesKantoBadges, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_Lab_EventScript_OakDex::
	msgbox PalletTown_Lab_Text_OakLabDexCheck, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_Lab_EventScript_Assistant1::
	msgbox PalletTown_Lab_Text_OaksAssistant1, MSGBOX_NPC
	end

PalletTown_Lab_EventScript_Assistant2::
	msgbox PalletTown_Lab_Text_OaksAssistant2, MSGBOX_NPC
	end

PalletTown_Lab_EventScript_Assistant3::
	msgbox PalletTown_Lab_Text_OaksAssistant3, MSGBOX_NPC
	end

PalletTown_Lab_EventScript_PC::
	msgbox PalletTown_Lab_Text_OaksLabPC, MSGBOX_SIGN
	end

PalletTown_Lab_Text_OakLabDexCheck:
	.string "어디 어디 포켓몬 도감은\n"
	.string "얼마나 완성했느냐?$"

PalletTown_Lab_Text_OakWelcomeKanto:
	.string "오박사: 오오 {PLAYER}!\n"
	.string "이렇게 먼 곳까지\l"
	.string "잘 와줬구나!\p"
	.string "어떤가?\n"
	.string "관동의 트레이너들도\l"
	.string "만만치 않았지!$"

PalletTown_Lab_Text_OakLabGoodbye:
	.string "근처에 오게 되면\n"
	.string "또 들르거라.$"

PalletTown_Lab_Text_OakOpenMtSilver:
	.string "엥? 그 배지는...\p"
	.string "이럴 수가!\p"
	.string "성도의 챔피언이\n"
	.string "된 것뿐만 아니라\l"
	.string "너는 관동의 체육관 배지도\l"
	.string "모두 모았단 말이냐!\p"
	.string "으음... 과연 내가\n"
	.string "기대했던 보람이 있구나!\p"
	.string "그렇지!\n"
	.string "{PLAYER}{K_EULREUL} 은빛산에\l"
	.string "들어갈 수 있도록 준비를 해두마!\p"
	.string "은빛산은 야생 포켓몬이\n"
	.string "많이 있는 커다란 산이란다!\p"
	.string "보통의 트레이너는 위험하니까\n"
	.string "들어가지 못하게 하고 있지만\l"
	.string "{PLAYER}{K_I}라면 괜찮다!\p"
	.string "포켓몬리그 접수처로 가보거라.\n"
	.string "거기서 은빛산으로\l"
	.string "갈 수 있을 게다!$"

PalletTown_Lab_Text_OakOpenIndigoPlateau:
	.string "참 포켓몬리그 말이다.\p"
	.string "이제 배지 16개를 모았으니\n"
	.string "관동리그에서 다시\l"
	.string "너의 도전을 받아줄 게다.\p"
	.string "하지만 조심하거라.\n"
	.string "이번에는 목호와 사천왕도\l"
	.string "쉽게 넘어가 주지 않을 테니.\p"
	.string "행운을 빈다 {PLAYER}!$"

PalletTown_Lab_Text_OakNoKantoBadges:
	.string "오박사: 엥?\n"
	.string "아직 관동의 배지를\l"
	.string "모으지 못한 듯하구나.\p"
	.string "관동의 체육관 관장들도\n"
	.string "성도에 지지 않을 만큼\l"
	.string "강적들뿐이란다!\p"
	.string "물론 너는\n"
	.string "도전을 해 보겠지?$"

PalletTown_Lab_Text_OakYesKantoBadges:
	.string "오박사: 관동의 배지도\n"
	.string "모으고 있는 듯하구나!\p"
	.string "힘들겠지만\n"
	.string "이 경험은 반드시\l"
	.string "{PLAYER}의 힘이 될 것이다!\p"
	.string "모두 모으게 되면\n"
	.string "또 놀러 오너라.\l"
	.string "내가 선물을 주마!\p"
	.string "{PLAYER}{K_AYA}\n"
	.string "꼭 분발해야 한다!$"

PalletTown_Lab_Text_OaksAssistant1:
	.string "오박사의 포켓몬 강좌는\n"
	.string "여기 관동에서는 방송하지 않아요.\p"
	.string "듣고 싶은데 아쉽네요.$"

PalletTown_Lab_Text_OaksAssistant2:
	.string "네가 도감을 만들어 주기에\n"
	.string "박사님의 연구가\l"
	.string "진척되고 있습니다!$"

PalletTown_Lab_Text_OaksAssistant3:
	.string "...여기서만의 이야기입니다!\p"
	.string "오박사님의 포켓몬 강좌는\n"
	.string "생방송이 아니랍니다!$"

PalletTown_Lab_Text_OaksLabPC:
	.string "PC를 봤더니\n"
	.string "메일이 와 있다!\p"
	.string "... ... ...\p"
	.string "오박사님 안녕하세요!\n"
	.string "연구는 잘 진행되고 있나요?\p"
	.string "저는...\n"
	.string "뭐 보통이에요!\p"
	.string "그런데 {PLAYER}{K_EUNNEUN}\n"
	.string "관동에서도 꽤\l"
	.string "열심히 하고 있는 것 같네요.\p"
	.string "여기서도 소문이 들려와서\n"
	.string "매우 기뻐요!\l"
	.string "  연두마을 공박사로부터 $"
