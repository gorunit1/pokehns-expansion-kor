PalletTown_House2_hns_MapScripts::
	.byte 0

PalletTown_House2_EventScript_Daisy::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_CINNABAR_BLUE, PalletTown_House2_EventScript_Blue
	goto_if_unset FLAG_DAILY_DAISY_GROOMED, PalletTown_House2_EventScript_DaisyGrooming
	msgbox PalletTown_House2_Text_AlreadyGroomed, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_House2_EventScript_Blue::
	msgbox PalletTown_House2_Text_Hello, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_House2_EventScript_DaisyDeclineGrooming::
	msgbox PalletTown_House2_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end
PalletTown_House2_EventScript_Egg::
	msgbox PalletTown_House2_Text_CantGroomEgg, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_House2_EventScript_DaisyGrooming::
	msgbox PalletTown_House2_Text_OfferGrooming, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, PalletTown_House2_EventScript_DaisyDeclineGrooming
	msgbox PalletTown_House2_Text_WhichMon, MSGBOX_DEFAULT
	special ChoosePartyMon
	lock
	faceplayer
	bufferpartymonnick STR_VAR_1, VAR_0x8004
	goto_if_ge VAR_0x8004, PARTY_SIZE, PalletTown_House2_EventScript_DaisyDeclineGrooming
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, PalletTown_House2_EventScript_Egg
	goto_if_eq VAR_RESULT, FALSE, PalletTown_House2_EventScript_DaisyDeclineGrooming
	
	msgbox PalletTown_House2_Text_Alright
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special HaircutBrother1
	fadescreen FADE_FROM_BLACK
	special BufferMonNickname
	msgbox PalletTown_House2_Text_AllDone
	setflag FLAG_DAILY_DAISY_GROOMED
	release
	end

PalletTown_House2_Text_Hello:
	.string "남나리: 내 남동생은\n"
	.string "상록시티의 체육관 관장이야.\p"
	.string "종종 체육관을 비워서\n"
	.string "모두를 곤란하게 만드는 것 같아$"

PalletTown_House2_Text_OfferGrooming:
	.string "남나리: 어서 와!\n"
	.string "마침 잘됐다!\l"
	.string "이제 막 차를 마시려 하고 있었어.\p"
	.string "어라? 네 포켓몬\n"
	.string "약간 더러워진 듯하구나!\p"
	.string "어때? 내가\n"
	.string "털다듬기를 해줄까?$"

PalletTown_House2_Text_WhichMon:
	.string "남나리: 어느 포켓몬으로 할래?$"

PalletTown_House2_Text_Alright:
	.string "남나리: 그럼\n"
	.string "깨끗하게 해줄게!$"

PalletTown_House2_Text_AllDone:
	.string "남나리: 여기!\n"
	.string "엄청 깨끗해졌단다!\p"
	.string "우후후\n"
	.string "귀여운 포켓몬이네!$"

PalletTown_House2_Text_AlreadyGroomed:
	.string "남나리: 이 시간에는\n"
	.string "매일 차를 마시고 있단다\l"
	.string "그럼 또 와!$"

PalletTown_House2_Text_Refused:
	.string "남나리: 털다듬기 안 할 거니?\n"
	.string "그럼 차나 마시자.$"

PalletTown_House2_Text_CantGroomEgg:
	.string "남나리: 우후후!\n"
	.string "알은 털다듬기를 할 수 없어.$"
