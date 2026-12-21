CianwoodPokecenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CianwoodPokecenter_OnTransition
	.byte 0

CianwoodPokecenter_OnTransition::
	setrespawn HEAL_LOCATION_CIANWOOD_CITY_HNS
	end

CianwoodPokemoncenter_EventScript_Fisher::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_1, CianwoodPokemoncenter_EventScript_FisherNormal
	checkfieldmove FIELD_MOVE_SURF
	goto_if_eq VAR_RESULT, PARTY_SIZE, CianwoodPokemoncenter_EventScript_FisherGiveTentacool
CianwoodPokemoncenter_EventScript_FisherNormal::
	msgbox CianwoodPokemoncenter_Text_Fisher1, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodPokemoncenter_EventScript_FisherGiveTentacool::
	msgbox CianwoodPokemoncenter_Text_Fisher2, MSGBOX_DEFAULT
	@HnS gift pokemon setup
	@callnative DisableStaticRandomizer
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TENTACOOL
	bufferspeciesname STR_VAR_1, SPECIES_TENTACOOL
	givemon SPECIES_TENTACOOL, 25
	call Common_EventScript_GiftMon
	setflag FLAG_TEMP_1
	@callnative EnableStaticRandomizer
	closemessage
	release
	end

CianwoodPokemoncenter_Text_Fisher1:
	.string "물포켓몬이라면\n"
	.string "왕눈해가 단연 최고지!$"

CianwoodPokemoncenter_Text_Fisher2:
	.string "너에게는 물포켓몬이\n"
	.string "필요해 보이는구나.\p"
	.string "자 이 포켓몬을 데려가렴.\n"
	.string "나는 많이 있거든.$"

CianwoodPokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterLass:
	.string "이 마을 마니아 만났어?\p"
	.string "희귀한 포켓몬 가지고 있다고\n"
	.string "항상 자랑하고 있어.$"


CianwoodGym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, CianwoodGym_EventScript_GymGuideAfter
	msgbox CianwoodCity_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodGym_EventScript_GymGuideAfter::
	msgbox CianwoodCity_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_GymGuide:
	.string "이 마을의 포켓몬체육관은\n"
	.string "난폭한 녀석들 투성이야!\p"
	.string "근처에 있으면 나까지\n"
	.string "끝장날 것 같아.\p"
	.string "미안하지만 조언은 여기서 할게.\n"
	.string "체육관 관장은\l"
	.string "격투타입 포켓몬을 사용해!\p"
	.string "그렇다면 이쪽은\n"
	.string "에스퍼포켓몬으로 상대를!\l"
	.string "상대방이 힘을 발휘하기 전에\l"
	.string "쓰러뜨려야 해!\p"
	.string "그리고 체육관 한가운데의\n"
	.string "그 바위들 말이야.\p"
	.string "제대로 밀지 않으면\n"
	.string "체육관 관장에게 갈 수 없어.\p"
	.string "꼼짝 못 하게 됐다면\n"
	.string "한번 밖으로 나와 봐.$"

CianwoodCity_Text_GymGuideWin:
	.string "{PLAYER}! 이겼지?\n"
	.string "그 표정을 보면 알 수 있지!$"

CianwoodPokecenter_EventScript_Nerd::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokecenterSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokecenterSuperNerd:
	.string "내가 키운 포켓몬은\n"
	.string "다른 사람에게 자랑하고 싶어.\p"
	.string "너도 그렇지?\p"
	.string "앞으로 시합을 잔뜩 해서\n"
	.string "내 포켓몬을 자랑해야지!$"
