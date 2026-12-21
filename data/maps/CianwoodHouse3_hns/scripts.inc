CianwoodHouse3_hns_MapScripts::
	.byte 0

CianwoodCity_EventScript_Kirk::
	lock
	faceplayer
	goto_if_eq VAR_SHUCKIE, 1, CianwoodCity_EventScript_KirkGivenShuckie
	goto_if_eq VAR_SHUCKIE, 3, CianwoodCity_EventScript_KirkReturnedShuckie
	msgbox CianwoodCity_Text_ManiacAskShuckle, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, CianwoodCity_EventScript_KirkDeclined

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SHUCKLE
	bufferspeciesname STR_VAR_1, SPECIES_SHUCKLE
	givenamedmon 2
	call Common_EventScript_GiftMonNamed

	setvar VAR_SHUCKIE, 1
	release
	end

CianwoodCity_EventScript_KirkDeclined::
	msgbox CianwoodCity_Text_ManiacIfHeComesBack, MSGBOX_DEFAULT
	closemessage
	end

CianwoodCity_EventScript_KirkGivenShuckie::
	goto_if_set FLAG_BADGE01_GET, CianwoodCity_EventScript_KirkReturnShuckie
	msgbox CianwoodCity_Text_ManiacHowsdoing, MSGBOX_DEFAULT
	closemessage
	end

CianwoodCity_EventScript_KirkReturnShuckie::
	msgbox CianwoodCity_Text_ManiacAskReturn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, CianwoodCity_EventScript_KirkDeclineReturnShuckie
	removenamedmon 2
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, CianwoodCity_EventScript_KirkNotRight
	goto_if_eq VAR_RESULT, 3, CianwoodCity_EventScript_KirkKeepShuckie
	playse MUS_OBTAIN_ITEM
	callnative UpdateFollowingPokemon
	msgbox CianwoodCity_Text_ManiacReturnedMon, MSGBOX_DEFAULT
	waitse
	msgbox CianwoodCity_Text_ManiacThankYou, MSGBOX_DEFAULT
	setvar VAR_SHUCKIE, 3
	release
	end

CianwoodCity_EventScript_KirkDeclineReturnShuckie::
	msgbox CianwoodCity_Text_ManiacRobbed2, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_EventScript_KirkNotRight::
	msgbox CianwoodCity_Text_ManiacRobbed, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_EventScript_KirkKeepShuckie::
	msgbox CianwoodCity_Text_ManiacShuckleLikesYou, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SHUCKIE, 3
	release
	end

CianwoodCity_EventScript_KirkReturnedShuckie::
	msgbox CianwoodCity_Text_ManiacHappinessSpeech, MSGBOX_DEFAULT
	closemessage
	end

CianwoodCity_Text_ManiacAskShuckle:
	.string "이 이럴 수가...\p"
	.string "너하고 비슷한 나이에\n"
	.string "눈빛이 날카롭고\l"
	.string "머리카락이 길며\l"
	.string "왠지 무서워 보이는 소년에게\l"
	.string "소중한 포켓몬을 빼앗겼다고!\p"
	.string "지닌 포켓몬이 한 마리 남아있지만\n"
	.string "또 공격해 오면 어쩌지...\p"
	.string "너 강해보인다.\n"
	.string "잠시 포켓몬을 맡아줘!$"

CianwoodCity_Text_ManiacTakeCareShuckle:
	.string "Oh, thank you!\p"
	.string "Take good care of it, please!$"

CianwoodCity_Text_ManiacGotShuckle:
	.string "{PLAYER} received a POKéMON.$"

CianwoodCity_Text_ManiacPartyFull:
	.string "Your POKéMON party is full.$"

CianwoodCity_Text_ManiacIfHeComesBack:
	.string "그 그럴 수가\n"
	.string "또 공격해 오면 어쩌지$"

CianwoodCity_Text_ManiacHowsdoing:
	.string "내 포켓몬 건강해?$"

CianwoodCity_Text_ManiacAskReturn:
	.string "내 포켓몬 건강해?\p"
	.string "더는 공격해 올 것 같지 않으니\n"
	.string "포켓몬 돌려줬으면 해.$"

CianwoodCity_Text_ManiacThankYou:
	.string "고마워!$"

CianwoodCity_Text_ManiacShuckleNotThere:
	.string "Hey, you don't have my POKéMON\n"
	.string "with you.$"

CianwoodCity_Text_ManiacShuckleLikesYou:
	.string "내 포켓몬\n"
	.string "너를 잘 따르게 됐구나.\p"
	.string "알았어! 포켓몬은 양보할게!\n"
	.string "그 대신 소중히 해야 해$"

CianwoodCity_Text_ManiacRobbed:
	.string "어라 뭔가 이상한데.$"

CianwoodCity_Text_ManiacRobbed2:
	.string "그 그럴 수가\n"
	.string "그럼 빼앗긴 거나 마찬가지잖아.$"

CianwoodCity_Text_ManiacHappinessSpeech:
	.string "포켓몬에게 있어서 행복이란\n"
	.string "소중히 해주는 사람과\l"
	.string "함께 있는 것이 아닐까$"

CianwoodCity_Text_ManiacLastMon:
	.string "If I take my POKéMON back,\n"
	.string "what are you going to use\n"
	.string "in battle?$"


CianwoodCity_Text_ManiacReturnedMon:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "단단지를 돌려주었다.$"
