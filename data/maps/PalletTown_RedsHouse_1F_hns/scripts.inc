PalletTown_RedsHouse_1F_hns_MapScripts::
	.byte 0

PalletTown_RedsHouse_1F_EventScript_Mom::
	lock
	faceplayer
	goto_if_ge VAR_TEMP_0, 1, PalletTown_RedsHouse_1F_EventScript_MomAfter
	msgbox RedsHouse_Text_Mom1, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_0, 1
	release
	end

PalletTown_RedsHouse_1F_EventScript_MomAfter::
	msgbox RedsHouse_Text_Mom2, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_RedsHouse_1F_EventScript_TV::
	msgbox RedsHouse_Text_TV, MSGBOX_SIGN
	end

RedsHouse_Text_Mom1:
	.string "어머 안녕!\p"
	.string "우리 레드는 여행을 갔단다.\n"
	.string "전혀 연락을 주지 않으니까\l"
	.string "어디서 무엇을 하고 있는지...\p"
	.string "소식이 없다는 것은\n"
	.string "잘 지내고 있다는 증거라고 하지만\l"
	.string "그래도... 걱정이구나.$"

RedsHouse_Text_Mom2:
	.string "다치거나 병이 나지 않을까 걱정이지만\n"
	.string "사나이라면 건강이 제일이지!$"

RedsHouse_Text_TV:
	.string "성도에서는 본 적도 없는\n"
	.string "방송을 하고 있다...!$"
