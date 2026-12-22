PewterCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_EventScript_CityEnter
	.byte 0

PewterCity_EventScript_CityEnter::
	setflag FLAG_VISITED_PEWTER_CITY
	end

PewterCity_EventScript_CooltrainerF::
	msgbox PewterCity_Text_CooltrainerF, MSGBOX_NPC
	end

PewterCity_EventScript_BugCatcher::
	msgbox PewterCity_Text_BugCatcher, MSGBOX_NPC
	end

PewterCity_EventScript_Gramps::
	lock
	faceplayer
	goto_if_eq VAR_LUGIA_OR_HOOH, 1, PewterCity_EventScript_GrampsRainbowWing
	goto_if_eq VAR_LUGIA_OR_HOOH, 2, PewterCity_EventScript_GrampsSilverWing
	end

PewterCity_EventScript_GrampsRainbowWing::
	checkitem ITEM_RAINBOW_WING
	goto_if_eq VAR_RESULT, TRUE, PewterCity_EventScript_GrampsDone
	msgbox PewterCity_Text_Gramps, MSGBOX_DEFAULT
	setvar VAR_COMPLETED_HO_OH, 4
	giveitem ITEM_RAINBOW_WING
	setflag FLAG_HIDE_TINTOWER_GUARD
	closemessage
	release
	end

PewterCity_EventScript_GrampsSilverWing::
	checkitem ITEM_SILVER_WING
	goto_if_eq VAR_RESULT, TRUE, PewterCity_EventScript_GrampsDone
	msgbox PewterCity_Text_Gramps, MSGBOX_DEFAULT
	setvar VAR_COMPLETED_LUGIA, 4
	giveitem ITEM_SILVER_WING
	setflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
	closemessage
	release
	end

PewterCity_EventScript_GrampsDone::
	msgbox PewterCity_Text_Gramps_GotSilverWing, MSGBOX_DEFAULT
	closemessage
	release
	end

PewterCity_EventScript_Bugcatcher::
	msgbox PewterCity_Text_BugCatcher, MSGBOX_NPC
	end

PewterCity_EventScript_Cooltrainer::
	msgbox PewterCity_Text_CooltrainerF, MSGBOX_NPC
	end

PewterCity_Text_CooltrainerF:
	.string "회색시티의 체육관에는 가 봤니?\p"
	.string "바위타입의 포켓몬을 쓰는\n"
	.string "체육관 관장이 있단다!$"

PewterCity_Text_BugCatcher:
	.string "밤이 되면 달맞이산에\n"
	.string "삐삐가 찾아오는 듯해.\p"
	.string "매일은 아닌 것 같아도$"

PewterCity_Text_Gramps:
	.string "오우!\n"
	.string "성도에서 먼 길을 왔는가!\p"
	.string "음 그립구먼.\n"
	.string "나도 젊었을 때 성도에서\l"
	.string "트레이너 수행을 했었지.\p"
	.string "자네한테는 친근감이 드는구먼.\n"
	.string "성도에서 발견한 이 날개\l"
	.string "자네에게 주지!$"

PewterCity_Text_Gramps_GotSilverWing:
	.string "여러 곳에 가서\n"
	.string "많은 발견을 한다.\l"
	.string "그것이 여행의 묘미란다.$"

PewterCity_EventScript_CitySign::
	msgbox PewterCity_Text_Sign, MSGBOX_NPC
	end

PewterCity_EventScript_GymSign::
	msgbox PewterCity_Text_GymSign, MSGBOX_NPC
	end

PewterCity_EventScript_MuseumSign::
	msgbox PewterCity_Text_MuseumSign, MSGBOX_NPC
	end

PewterCity_EventScript_MtMoonSign::
	msgbox PewterCity_Text_MtMoonGiftShopSign, MSGBOX_NPC
	end

PewterCity_EventScript_WelcomeSign::
	msgbox PewterCity_Text_WelcomeSign, MSGBOX_NPC
	end

PewterCity_Text_Sign:
	.string "이곳은 회색시티\n"
	.string "회색은 재와 돌의 색깔$"

PewterCity_Text_GymSign:
	.string "회색시티 포켓몬체육관\n"
	.string "관장 웅\l"
	.string "강하고 딱딱한 바위의 남자$"

PewterCity_Text_MuseumSign:
	.string "여기에 안내문이 있다...\p"
	.string "회색시티 과학 박물관$"

PewterCity_Text_MtMoonGiftShopSign:
	.string "알림이 붙어 있다…\p"
	.string "달맞이산 기념품가게 영업 개시!$"

PewterCity_Text_WelcomeSign:
	.string "회색시티에 잘 오셨습니다!$"

