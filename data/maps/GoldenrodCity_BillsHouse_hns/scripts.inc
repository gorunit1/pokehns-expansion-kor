GoldenrodCity_BillsHouse_hns_MapScripts::
	.byte 0

GoldenrodCity_BillsHouse_EventScript_Sister::
	lock
	faceplayer
	msgbox BillHouse_Text_SisterStorageSystem, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Mom::
	lock
	faceplayer
	goto_if_set FLAG_SYS_PC_BILL, GoldenrodCity_BillsHouse_EventScript_Mom2
	msgbox BillHouse_Text_MomBeforeEcruteak, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Mom2::
	msgbox BillHouse_Text_MomAfterEcruteak, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Bill::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_EEVEE, GoldenrodCity_BillsHouse_EventScript_Bill_Eevee
	msgbox BillHouse_Text_PopWontWork, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Bill_Eevee::
	msgbox BillHouse_Text_TakeThisEevee, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_BillsHouse_EventScript_Bill_Refused
	msgbox BillHouse_Text_CountingOnYou, MSGBOX_DEFAULT

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_EEVEE
	bufferspeciesname STR_VAR_1, SPECIES_EEVEE
	givenamedmon 3
	call Common_EventScript_GiftMonNamed

    

	setflag FLAG_GOT_EEVEE
	msgbox BillHouse_Text_EeveeMayEvolve, MSGBOX_DEFAULT
	closemessage
	release
	end


GoldenrodCity_BillsHouse_EventScript_Bill_Refused::
	msgbox BillHouse_Text_NoEevee, MSGBOX_DEFAULT
	closemessage
	release
	end

BillHouse_Text_TakeThisEevee:
	.string "이수재: 오오 {PLAYER}{K_AYA}!\n"
	.string "맞아 부탁이 있어.\l"
	.string "이브이를 맡아주렴.\p"
	.string "내가 시스템 작업을 하느라\n"
	.string "자리를 비운 사이에\l"
	.string "우리에게 맡겨진 포켓몬이란다.\p"
	.string "누군가 돌봐줘야 하지만\n"
	.string "난 밖에 나가는 걸 싫어해서 말이지.\p"
	.string "{PLAYER}{K_AYA}\n"
	.string "나 대신 같이 놀아주겠니?$"

BillHouse_Text_CountingOnYou:
	.string "이수재: 대단한데\n"
	.string "어이 장군감!\l"
	.string "너무 멋져서 얄미워-\p"
	.string "자 그럼 부탁할게.\n"
	.string "많이 이뻐해 줘!$"

BillHouse_Text_ReceivedEevee:
    .string "{PLAYER} received EEVEE!$"

BillHouse_Text_EeveeMayEvolve:
	.string "이수재: 공박사님 말로는\n"
	.string "이브이에게 아직 알려지지 않은\l"
	.string "새로운 진화 방법이 있을지도 모른대.$"

BillHouse_Text_PartyFull:
    .string "Whoa, wait. You can't carry any\n"
    .string "more POKéMON.$"

BillHouse_Text_NoEevee:
	.string "그러냐...$"

BillHouse_Text_PopWontWork:
	.string "이수재: 우리 아버지는 일을 안 해.\n"
	.string "하루 종일 놀기만 하시거든.\p"
	.string "정말 골치 아파...$"

BillHouse_Text_MomBeforeEcruteak:
	.string "어머 너 포켓몬을 모으고 있니?\n"
	.string "내 아들도\l"
	.string "포켓몬에 대해 박식하단다.\p"
	.string "이수재라고 하는데\n"
	.string "지금 인주시티의 포켓몬센터에서\l"
	.string "호출이 있어서 갔어.\p"
	.string "우리 남편은 부르지도 않았는데\n"
	.string "게임코너에 가버렸지만 말이야...$"

BillHouse_Text_MomAfterEcruteak:
	.string "우리 남편은 한때\n"
	.string "포켓몬마니아로 유명했단다.\p"
	.string "이수재도 아버지를\n"
	.string "닮은 모양이야.$"

BillHouse_Text_SisterUsefulNumber:
    .string "Are you a TRAINER?\p"
    .string "I've got a useful phone number\n"
    .string "for you.$"

BillHouse_Text_RecordedBillsNumber:
    .string "{PLAYER} recorded BILL's number.$"

BillHouse_Text_SisterRefusedNumber:
    .string "My brother made the PC POKéMON\n"
    .string "storage system.\p"
    .string "I was going to give you BILL's\n"
    .string "number…$"

BillHouse_Text_SisterPhoneFull:
    .string "You can't record any more numbers.$"

BillHouse_Text_SisterStorageSystem:
	.string "PC에 포켓몬을 맡기는\n"
	.string "시스템을 만든 것이\l"
	.string "우리 오빠야!$"
