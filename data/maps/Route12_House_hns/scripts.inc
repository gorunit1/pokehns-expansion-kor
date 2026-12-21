Route12_House_hns_MapScripts::
	.byte 0

Route12_House_EventScript_SuperRod::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Route12_House_EventScript_SuperRodGot
	msgbox Route12_House_Text_OfferSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Route12_House_EventScript_SuperRodRefused
	msgbox Route12_House_Text_GiveSuperRod, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	msgbox Route12_House_Text_GaveSuperRod, MSGBOX_DEFAULT
	setflag FLAG_GOT_SUPER_ROD
	closemessage
	release
	end

Route12_House_EventScript_SuperRodRefused::
	msgbox Route12_House_Text_DontWantSuperRod, MSGBOX_DEFAULT
	closemessage
	release
	end

Route12_House_EventScript_SuperRodGot::
	msgbox Route12_House_Text_GaveSuperRod, MSGBOX_NPC
	release
	end

Route12_House_Text_OfferSuperRod:
	.string "나는 낚시아저씨의 동생!\p"
	.string "너는...\n"
	.string "왠지 낚시를 좋아할 것 같은\l"
	.string "얼굴을 하고 있구나-\p"
	.string "어때! 맞았지?\n"
	.string "내 사람 보는 눈이\l"
	.string "날카롭다고 하더라고!$"

Route12_House_Text_GiveSuperRod:
	.string "음 음!\n"
	.string "생각한 대로군!\p"
	.string "낚시를 좋아하는 너에게 이것을 주마\n"
	.string "이름하여 대단한낚싯대이지!$"

Route12_House_Text_GaveSuperRod:
	.string "다양한 곳에서\n"
	.string "낚시를 즐기길 바란다!\p"
	.string "낚싯대가 바뀌면\n"
	.string "잡히는 포켓몬도 바뀌지!$"

Route12_House_Text_DontWantSuperRod:
	.string "얼라리?\n"
	.string "나의 예상이 빗나갔군...$"

