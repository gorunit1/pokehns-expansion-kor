NewSinjoh_House2_hns_MapScripts::
	.byte 0


NewSinjoh_House2_EventScripts_DeskLady::
    lock
	msgbox NewSinjoh_House2_DeskLady_Text MSGBOX_DEFAULT
	release
	end

NewSinjoh_House2_DeskLady_Text::
	.string "안녕, 꼬마야...\p"
	.string "신도마을의...\n"
	.string "도서관이라고 하면 되려나.\p"
	.string "사실 이곳은 우리 마을의\n"
	.string "역사 기록을 모두 보관하고\l"
	.string "다른 지방에서 들여온 책도\l"
	.string "모아 두는 곳이란다...$"

NewSinjoh_House2_EventScript_Torkoal::
	lock
	faceplayer
	playmoncry SPECIES_TORKOAL, 0
	msgbox NewSinjoh_Hosue2_Text_CryTorkoal, MSGBOX_DEFAULT
	waitmoncry
    closemessage
	release
	end

NewSinjoh_Hosue2_Text_CryTorkoal:
	.string "코오?$"

NewSinjoh_House2_EventScript_BookShelf_North::
    lock
	msgbox NewSinjoh_House2_Text_Bookshelf_North MSGBOX_DEFAULT
	release
	end

NewSinjoh_House2_Text_Bookshelf_North:
	.string "가죽으로 장정한 옛 책들이\n"
	.string "빽빽하게 꽂혀 있다.\p"
	.string "무슨 말로 쓰여 있는지 알 수 없다.$"

NewSinjoh_House2_EventScript_BookShelf_South::
    lock
	msgbox NewSinjoh_House2_Text_Bookshelf_South MSGBOX_DEFAULT
	release
	end

NewSinjoh_House2_Text_Bookshelf_South:
	.string "포켓몬에 관한 책들이\n"
	.string "빽빽하게 꽂혀 있다.\p"
	.string "더 최근에 나온 익숙한 책들이다.$"
