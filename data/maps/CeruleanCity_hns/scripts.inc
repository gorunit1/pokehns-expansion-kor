CeruleanCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_EventScript_CityEnter
	.byte 0

CeruleanCity_EventScript_CityEnter::
	setflag FLAG_VISITED_CERULEAN_CITY
	end

CeruleanCity_EventScript_CooltrainerM1::
	goto_if_set FLAG_RETURNED_MACHINE_PART, CeruleanCity_EventScript_CooltrainerMReturnedPart
	msgbox CeruleanCity_Text_CooltrainerM1, MSGBOX_NPC
	end

CeruleanCity_EventScript_CooltrainerMReturnedPart::
	msgbox CeruleanCity_Text_CooltrainerM2, MSGBOX_NPC
	end

CeruleanCity_EventScript_Boy::
	msgbox CeruleanCity_Text_SuperNerd, MSGBOX_NPC
	end

CeruleanCity_EventScript_Guard::
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
	end

CeruleanCity_Text_ThisIsCeruleanCave::
	.string "이곳은 블루시티 동굴이야.\p"
	.string "안에는 무섭게 강한\n"
	.string "포켓몬들이 살고 있지.\p"
	.string "아주 특별한 트레이너만\n"
	.string "들어갈 수 있어.\p"
	.string "우선 관동 포켓몬리그의\n"
	.string "챔피언이 될 만큼 강해야 하고\l"
	.string "커다란 업적도 세워야 하지.$"

CeruleanCity_Text_CooltrainerM1:
	.string "관동의 발전소라면\n"
	.string "동쪽으로 늘어져 있는\l"
	.string "9번도로 앞이란다.\p"
	.string "사고가 있었던 것 같지만$"

CeruleanCity_Text_CooltrainerM2:
	.string "오호!\n"
	.string "모든 포켓몬을 모으고 있어?\p"
	.string "힘들겠지만\n"
	.string "보람도 있는 일이겠지.$"

CeruleanCity_Text_SuperNerd:
	.string "북쪽에 있는 호수공원은\n"
	.string "여자아이들에게 인기 있는\l"
	.string "데이트 장소란다!$"

CeruleanCity_EventScript_Slowbro::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLOWBRO, CRY_MODE_NORMAL
	msgbox CeruleanCity_Text_Slowbro, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_Slowbro:
	.string "야도란: 야-아?$"

CeruleanCity_EventScript_SlowbroWoman::
	msgbox CeruleanCity_Text_CooltrainerF1, MSGBOX_NPC
	turnobject LOCALID_CERULEAN_CITY_WOMAN, DIR_EAST
	msgbox CeruleanCity_Text_CooltrainerF2, MSGBOX_DEFAULT
	delay 20
	playmoncry SPECIES_SLOWBRO, CRY_MODE_NORMAL
	applymovement2 LOCALID_CERULEAN_CITY_SLOWBRO, Common_Movement_QuestionMark
	turnobject LOCALID_CERULEAN_CITY_SLOWBRO DIR_WEST
	delay 30
	turnobject LOCALID_CERULEAN_CITY_SLOWBRO, DIR_EAST
	delay 30
	turnobject LOCALID_CERULEAN_CITY_SLOWBRO, DIR_SOUTH
	delay 70
	msgbox CeruleanCity_Text_CooltrainerF3, MSGBOX_NPC
	end

CeruleanCity_Text_CooltrainerF1:
	.string "나랑 야도란의 콤비\n"
	.string "대단하거든!$"

CeruleanCity_Text_CooltrainerF2:
	.string "자 야도란\n"
	.string "염동력을 발휘해라!$"

CeruleanCity_Text_CooltrainerF3:
	.string "…$"

CeruleanCity_EventScript_Fisher::
	goto_if_eq VAR_CERULEAN_CITY_STATE, 2, CeruleanCity_EventScript_FisherDuringRocket
	msgbox CeruleanCity_Text_Fisher, MSGBOX_NPC
	end

CeruleanCity_EventScript_FisherDuringRocket::
	msgbox CeruleanCity_Text_Fisher_RocketTip, MSGBOX_NPC
	end

CeruleanCity_Text_Fisher:
	.string "블루시티 체육관의 이슬!\n"
	.string "나 열성팬이야!$"

CeruleanCity_Text_Fisher_RocketTip:
	.string "검은 옷의 수상한 녀석이\n"
	.string "호수공원 쪽으로 도망갔어!$"

CeruleanCity_EventScript_Youngster::
	msgbox CeruleanCity_Text_Youngster1, MSGBOX_NPC
	end

CeruleanCity_Text_Youngster1:
	.string "마을 북쪽 동굴에는\n"
	.string "무섭게 강한 포켓몬이 살고 있대.$"

CeruleanCity_Text_Youngster2:
	.string "Ayuh?\p"
	.string "My ITEMFINDER is responding…$"

CeruleanCity_EventScript_Sign::
	msgbox CeruleanCity_Text_Sign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_GymSign::
	msgbox CeruleanCity_Text_GymSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_BikeShopSign::
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_PoliceSign::
	msgbox CeruleanCity_Text_PoliceSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_CapeSign::
	msgbox CeruleanCity_Text_CapeSign, MSGBOX_SIGN
	end

CeruleanCity_Text_Sign:
	.string "이곳은 블루시티\n"
	.string "블루는 바닷빛 신비의 색깔$"

CeruleanCity_Text_GymSign:
	.string "블루시티 포켓몬체육관\n"
	.string "관장 이슬\l"
	.string "말괄량이 인어$"

CeruleanCity_Text_BikeShopSign:
	.string "...전단지가 붙어 있다!\p"
	.string "...미라클사이클은\n"
	.string "성도의 금빛시티로\l"
	.string "이사했습니다...$"

CeruleanCity_Text_PoliceSign:
	.string "...전단이 붙어 있다!\p"
	.string "도둑질은 하지 맙시다\n"
	.string "모두 사이좋게 밝은 마을\l"
	.string "     ...블루시티 경찰로부터$"

CeruleanCity_Text_CapeSign:
	.string "이 앞은 호수공원$"

CeruleanCity_Text_LockedDoor:
	.string "It's locked…$"

