SaffronCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_EventScript_CityEnter
	.byte 0

SaffronCity_EventScript_CityEnter::
	setflag FLAG_VISITED_SAFFRON_CITY
	end

SaffronCity_Text_BaobaName:
	.string "BAOBA$"

SaffronCity_Text_Baoba:
	.string "WARDEN BAOBA: {PLAYER}!\p"
	.string "This is WARDEN BAOBA.\p"
	.string "I'm calling to tell you that the\n"
	.string "SAFARI ZONE has expanded again!\p"
	.string "Finally, my SAFARI ZONE has been\n"
	.string "fully realized!\p"
	.string "You remember where it is, right?\p"
	.string "Just west of CIANWOOD CITY!\n"
	.string "see you soon!$"

SaffronCity_EventScript_Lass1A::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_EventScript_Lass1B
	msgbox SaffronCity_Text_Lass1, MSGBOX_NPC
	end

SaffronCity_EventScript_Lass1B::
	msgbox SaffronCity_Text_Lass1_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_EventScript_Lass2::
	msgbox SaffronCity_Text_Lass2, MSGBOX_NPC
	end

SaffronCity_EventScript_PokefanM::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_EventScript_PokefanM2
	msgbox SaffronCity_Text_PokefanM, MSGBOX_NPC
	end

SaffronCity_EventScript_PokefanM2::
	msgbox SaffronCity_Text_PokefanM_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_EventScript_CooltrainerM::
	msgbox SaffronCity_Text_CooltrainerM, MSGBOX_NPC
	end

SaffronCity_EventScript_CooltrainerF::
	msgbox SaffronCity_Text_CooltrainerF, MSGBOX_NPC
	end

SaffronCity_EventScript_Fisher::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_EventScript_Fisher2
	msgbox SaffronCity_Text_Fisher, MSGBOX_NPC
	end

SaffronCity_EventScript_Fisher2::
	msgbox SaffronCity_Text_Fisher_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_EventScript_Youngster1::
	msgbox SaffronCity_Text_Youngster1, MSGBOX_NPC
	end

SaffronCity_EventScript_Youngster2::
	msgbox SaffronCity_Text_Youngster2, MSGBOX_NPC
	end
SaffronCity_EventScript_CitySign::
	msgbox SaffronCity_Text_Sign, MSGBOX_SIGN
	end

SaffronCity_EventScript_GymSign::
	msgbox SaffronCity_Text_GymSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_DojoSign::
	msgbox SaffronCity_Text_FightingDojoSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_SilphCoSign::
	msgbox SaffronCity_Text_SilphCoSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_MrPsychicSign::
	msgbox SaffronCity_Text_MrPsychicHouseSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_MagnetTrainSign::
	msgbox SaffronCity_Text_MagnetTrainStationSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_Elli::
	msgbox SaffronCity_Text_Elli, MSGBOX_NPC
	end

SaffronCity_Text_Elli:
	.string "식스테일 정말 좋아! :D$"

SaffronCity_Text_Lass1:
	.string "이곳은 흉내내기가 뛰어난\n"
	.string "여자아이의 집이란다.\p"
	.string "사람들의 흉내를 내서 말하니까\n"
	.string "말을 하면 곤란해지지.$"

SaffronCity_Text_Lass1_ReturnedPart:
	.string "흉내내기가 특기인 여자아이\n"
	.string "소중히 여기던\l"
	.string "삐삐인형을 잃어버리고\l"
	.string "막막해 하고 있었어$"

SaffronCity_Text_PokefanM:
	.string "성도에서 왔니?\p"
	.string "리니어 기차가 운행하면\n"
	.string "순식간에\l"
	.string "성도로 돌아갈 수 있지.$"

SaffronCity_Text_PokefanM_ReturnedPart:
	.string "성도에서 왔니?\p"
	.string "리니어 기차에 타면\p"
	.string "순식간에\p"
	.string "성도로 돌아갈 수 있지.$"

SaffronCity_Text_CooltrainerM:
	.string "자 체육관 트레이너와 싸우자!\n"
	.string "라며 체육관에 들어갔더니...\p"
	.string "지금은 운영되지 않는\n"
	.string "옆의 체육관에 들어가 버렸어\l"
	.string "좀 창피했었어...$"

SaffronCity_Text_CooltrainerF:
	.string "여기는 포켓몬 상품으로\n"
	.string "유명한 실프주식회사!\p"
	.string "그래서 옛날에\n"
	.string "로켓단의 표적이 되었어$"

SaffronCity_Text_Fisher:
	.string "우걱우걱...\p"
	.string "발전소 큰일 난 것 같군.\n"
	.string "쩝 쩝...$"

SaffronCity_Text_Fisher_ReturnedPart:
	.string "쩝 쩝...\p"
	.string "발전소에 큰일이 났었다.\n"
	.string "는 것 같아 우걱우걱...\l"
	.string "배가 빵빵해졌다...!$"

SaffronCity_Text_Youngster1:
	.string "처음 들어가는 뒷골목이라\n"
	.string "약간 두근거리네!$"

SaffronCity_Text_Youngster2:
	.string "트레이너가 많이 모이는\n"
	.string "콘테스트회장이라는 건물이\l"
	.string "상록시티에 있대!$"

SaffronCity_Text_Lass2:
	.string "라디오 방송에서 이 마을이\n"
	.string "소개되었단다.\p"
	.string "살고 있는 마을을 칭찬받는 거\n"
	.string "약간 낯간지러워!$"

SaffronCity_Text_Sign:
	.string "이곳은 노랑시티\n"
	.string "노랑은 금빛으로 빛나는 색깔$"

SaffronCity_Text_GymSign:
	.string "노랑시티 포켓몬체육관\n"
	.string "관장 초련\l"
	.string "에스퍼 레이디$"

SaffronCity_Text_FightingDojoSign:
	.string "누구든지 오세요\n"
	.string "격투도장!$"

SaffronCity_Text_SilphCoSign:
	.string "여기는 실프주식회사\n"
	.string "본사 빌딩$"

SaffronCity_Text_MrPsychicHouseSign:
	.string "에스퍼 아저씨의 집$"

SaffronCity_Text_MagnetTrainStationSign:
	.string "관동-성도 리니어 철도\n"
	.string "여기는 노랑시티 스테이션$"
