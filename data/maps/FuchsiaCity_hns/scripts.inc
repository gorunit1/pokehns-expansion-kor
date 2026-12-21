FuchsiaCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_EventScript_CityEnter
	.byte 0

FuchsiaCity_EventScript_CityEnter::
	setflag FLAG_VISITED_FUCHSIA_CITY
	end

FuchsiaCity_EventScript_BaobaCall::
	lock
	setspeaker FuchsiaCity_Text_BaobaName
	pokenavcall FuchsiaCity_Text_Baoba
	waitmessage
	delay 30
	setvar VAR_BAOBA_QUEST_STATE, 1
	setvar VAR_FUCHSIA_CITY_STATE, 1
	release
	end

FuchsiaCity_Text_BaobaName:
	.string "바오바$"

FuchsiaCity_Text_Baoba:
	.string "바오바: {PLAYER}!\p"
	.string "나야 사파리 원장 바오바!\p"
	.string "큰일이 났어!\p"
	.string "연분홍시티에 있던 내 사파리존이\n"
	.string "팔려서 다시 문을 열었단다!\p"
	.string "게다가 처음 보는\n"
	.string "희귀한 포켓몬까지 있다더군!\p"
	.string "덕분에 내 장사가\n"
	.string "잘 안 되고 있어!\p"
	.string "{PLAYER}! 새로운 사파리에 가서\n"
	.string "포켓몬을 잡아 보여주렴.\p"
	.string "그 희귀한 포켓몬에 대해\n"
	.string "알아야겠어.\p"
	.string "부탁한다 {PLAYER}!\n"
	.string "내 사업이 네게 달렸어!$"

FuchsiaCity_EventScript_Dratini::
	lock
	showmonpic SPECIES_DRATINI, 10, 3
	delay 60
	hidemonpic
	release
	end
FuchsiaCity_EventScript_Kangaskhan::
	lock
	showmonpic SPECIES_KANGASKHAN, 10, 3
	delay 60
	hidemonpic
	release
	end
FuchsiaCity_EventScript_Cubone::
	lock
	showmonpic SPECIES_CUBONE, 10, 3
	delay 60
	hidemonpic
	release
	end
FuchsiaCity_EventScript_Omanyte::
	lock
	showmonpic SPECIES_OMANYTE, 10, 3
	delay 60
	hidemonpic
	release
	end
FuchsiaCity_EventScript_Kabuto::
	lock
	showmonpic SPECIES_KABUTO, 10, 3
	delay 60
	hidemonpic
	release
	end

FuchsiaCity_EventScript_Youngster::
	msgbox FuchsiaCity_Text_Youngster, MSGBOX_NPC
	end

FuchsiaCity_EventScript_PokefanM::
	msgbox FuchsiaCity_Text_PokefanM, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Teacher::
	msgbox FuchsiaCity_Text_Teacher, MSGBOX_NPC
	end

FuchsiaCity_EventScript_CitySign::
	msgbox FuchsiaCity_Text_Sign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_GymSign::
	msgbox FuchsiaCity_Text_GymSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariZone::
	msgbox FuchsiaCity_Text_SafariZone, MSGBOX_NPC
	end

FuchsiaCity_Text_Youngster:
	.string "지금 사천왕 중 한 명은\n"
	.string "연분홍시티 체육관의\l"
	.string "체육관 관장이었어!$"

FuchsiaCity_Text_PokefanM:
	.string "현재의 체육관 관장은\n"
	.string "사천왕이 된\l"
	.string "독수님의 따님이야!$"

FuchsiaCity_Text_Teacher:
	.string "사파리존의 경영자가 바뀌었대.\p"
	.string "새로운 포켓몬도 아주 많고 말이야!$"

FuchsiaCity_Text_Sign:
	.string "이곳은 연분홍시티\n"
	.string "연분홍은 핑크빛의 화려한 색깔$"

FuchsiaCity_Text_GymSign:
	.string "연분홍시티 포켓몬체육관\n"
	.string "관장 도희\l"
	.string "독에 대한 것이라면 전문가$"

FuchsiaCity_Text_SafariZoneOfficeSign:
	.string "There's a notice here…\p"
	.string "SAFARI ZONE OFFICE is closed until\n"
	.string "further notice.$"

FuchsiaCity_Text_SafariZone:
	.string "사파리존\n"
	.string "현재 데봉 코포레이션 소유$"

FuchsiaCity_Text_SafariZoneClosedSign:
	.string "The WARDEN is traveling abroad.\p"
	.string "Therefore, the SAFARI ZONE is\n"
	.string "closed.$"

FuchsiaCity_Text_NoLitteringSign:
	.string "No littering.\p"
	.string "Please take your waste with you.$"

