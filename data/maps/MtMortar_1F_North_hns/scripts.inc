MtMortar_1F_North_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMortar_1F_North_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

MtMortar_1F_North_OnTransition: 
	callnative SetTimeBasedEncounters
	end

MtMortar_1F_North_EventScript_Item_MaxRepel::
    finditem ITEM_MAX_REPEL
    end

MtMortar_1F_North_EventScript_Item_EscapeRope::
    finditem ITEM_ESCAPE_ROPE
    end

MtMortar_1F_North_EventScript_Item_MaxPotion::
    finditem ITEM_MAX_POTION
    end

MtMortar_1F_North_EventScript_Item_Protector::
    finditem ITEM_PROTECTOR
    end

MtMortar_1F_North_EventScript_Item_UltraBall::
    finditem ITEM_ULTRA_BALL
    end

MtMortar_1F_North_EventScript_Item_FullIncense::
    finditem ITEM_REVIVE
    end

MtMortar_1F_North_EventScript_Item_KingsRock::
    finditem ITEM_KINGS_ROCK
    end

MtMortar_1F_North_EventScript_Miller::
	trainerbattle_single TRAINER_MILLER_HNS, MountMortar2_Text_PokemaniacMillerSeen, MountMortar2_Text_PokemaniacMillerBeaten
	msgbox MountMortar2_Text_PokemaniacMillerAfter, MSGBOX_AUTOCLOSE
	end

MtMortar_1F_North_EventScript_Markus::
	trainerbattle_single TRAINER_MARKUS_HNS, MountMortar2_Text_SupernerdMarkusSeen, MountMortar2_Text_SupernerdMarkusBeaten
	msgbox MountMortar2_Text_SupernerdMarkusAfter, MSGBOX_AUTOCLOSE
	end

MountMortar2_Text_PokemaniacMillerSeen:
	.string "좋아! 이번에야말로 지지 않겠어!$"

MountMortar2_Text_PokemaniacMillerBeaten:
	.string "이런 어린애한테까지 질 줄이야...$"

MountMortar2_Text_PokemaniacMillerAfter:
	.string "얼마 전에 어떤 태권왕이\n"
	.string "시합하자고 하더군.\p"
	.string "말도 안 되게 강했어.\n"
	.string "우리를 완전히 박살 냈지.\p"
	.string "수련하겠다면서\n"
	.string "더 깊숙이 들어가던데.\p"
	.string "잘 지내고 있을까?$"

MountMortar2_Text_SupernerdMarkusSeen:
	.string "어-이! 효문-!$"

MountMortar2_Text_SupernerdMarkusBeaten:
	.string "이런!\n"
	.string "전혀 다른 사람이었어.$"

MountMortar2_Text_SupernerdMarkusAfter:
	.string "절구산을\n"
	.string "조사하러 왔다가\l"
	.string "동료와 떨어지고 말았어...\p"
	.string "시드라를 다루는\n"
	.string "트레이너를 보지 못했니?\p"
	.string "그 시드라의 폭포오르기는\n"
	.string "멋지게 폭포를 오른다니까-$"
