MtMortar_B1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMortar_B1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

MtMortar_B1F_OnTransition: 
	callnative SetTimeBasedEncounters
	end

MtMortar_B1F_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end

MtMortar_B1F_EventScript_Item_Carbos::
    finditem ITEM_CARBOS
    end

MtMortar_B1F_EventScript_Item_PPUp::
    finditem ITEM_PP_UP
    end

MtMortar_B1F_EventScript_Item_MaxEther::
    finditem ITEM_MAX_ETHER
    end

MtMortar_B1F_EventScript_Item_MaxRevive::
    finditem ITEM_MAX_REVIVE
    end

MountMortar4_EventScript_Kiyo::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TYROGUE, MountMortar4_EventScript_KiyoAfter
	goto_if_set FLAG_BEAT_KIYO, MountMortar4_EventScript_KiyoTryGiveTyrogue
	msgbox MountMortar4_Text_KiyoIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_KIYO_HNS, MountMortar4_Text_KiyoWin
	setflag FLAG_BEAT_KIYO
MountMortar4_EventScript_KiyoTryGiveTyrogue::
	msgbox MountMortar4_Text_KiyoTyrogueReward, MSGBOX_DEFAULT
	@HnS gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TYROGUE
	bufferspeciesname STR_VAR_1, SPECIES_TYROGUE
	givemon SPECIES_TYROGUE, 25
	call Common_EventScript_GiftMon
	setflag FLAG_GOT_TYROGUE
MountMortar4_EventScript_KiyoAfter::
	msgbox MountMortar4_Text_KiyoGotTyrogue, MSGBOX_DEFAULT
	closemessage
	release
	end


MountMortar4_Text_KiyoIntro:
	.string "안녕요!\n"
	.string "내가 태권도 대왕이다!\p"
	.string "어두운 동굴에서 혼자\n"
	.string "수행하는 남자다!\p"
	.string "어이!\n"
	.string "자네!\l"
	.string "나와 싸우자고!\l"
	.string "이얍-!$"

MountMortar4_Text_KiyoWin:
	.string "으랏차!\n"
	.string "타앗-! 당했다-!$"

MountMortar4_Text_KiyoTyrogueReward:
	.string "끄응... 원통하도다!\n"
	.string "아직 수행이 부족한 것인가...!\p"
	.string "분하지만 패배는 패배!\n"
	.string "깨끗이 인정하지!\p"
	.string "자네! 이긴 증거로\n"
	.string "나의 소중한\l"
	.string "격투포켓몬을 주지!$"

MountMortar4_Text_ReceiveTyrogue:
	.string "{PLAYER} received TYROGUE.$"

MountMortar4_Text_KiyoGotTyrogue:
	.string "배루키는 격투타입!\p"
	.string "키우면 강-한 포켓몬으로\n"
	.string "진화하는 듯하다!\p"
	.string "자네도 열심히 하게!\n"
	.string "나도 수행을 계속할 거야!\l"
	.string "안녕!$"

MountMortar4_Text_KiyoFullParty:
	.string "You have no room in your party!$"
