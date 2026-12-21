AzaleaTown_House1_hns_MapScripts::
	.byte 0

AzaleaTown_House1_EventScript_Boss::
	lock
	faceplayer
	goto_if_eq VAR_AZALEA_TOWN_STATE, 5, AzaleaTown_House1_EventScript_Boss3
	goto_if_eq VAR_AZALEA_TOWN_STATE, 6, AzaleaTown_House1_EventScript_Boss3
	goto_if_eq VAR_AZALEA_TOWN_STATE, 7, AzaleaTown_House1_EventScript_Boss4
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_House1_EventScript_Boss2
	msgbox CharcoalKiln_Text_Boss1, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss2::
	msgbox CharcoalKiln_Text_Boss2, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss3::
	msgbox CharcoalKiln_Text_Boss3, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Boss4::
	msgbox CharcoalKiln_Text_Boss4, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice::
	lock
	faceplayer
	goto_if_ge VAR_AZALEA_TOWN_STATE, 7, AzaleaTown_House1_EventScript_Apprentice3
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_House1_EventScript_Apprentice2
	msgbox CharcoalKiln_Text_Apprentice1, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice2::
	msgbox CharcoalKiln_Text_Apprentice2, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice3::
	goto_if_set FLAG_GOT_CHARCOAL, AzaleaTown_House1_EventScript_Apprentice4
	msgbox CharcoalKiln_Text_Apprentice3, MSGBOX_DEFAULT
	giveitem ITEM_CHARCOAL 
	setflag FLAG_GOT_CHARCOAL
	closemessage
	release
	end

AzaleaTown_House1_EventScript_Apprentice4::
	msgbox CharcoalKiln_Text_Apprentice4, MSGBOX_DEFAULT
	closemessage
	release
	end


AzaleaTown_House1_EventScript_Farfetchd::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FARFETCHD, CRY_MODE_NORMAL
	msgbox CharcoalKiln_Text_Farfetchd, MSGBOX_DEFAULT
	waitmoncry
	release
	end
	


CharcoalKiln_Text_Boss1:
	.string "마을에서 야돈이 사라졌다.\p"
	.string "으-음 숲의 신이\n"
	.string "분노하셨나...?\p"
	.string "뭔가 좋지 않은 징조일지도 모르지.\n"
	.string "이럴 때는 가만히 있는 게 좋아$"

CharcoalKiln_Text_Boss2:
	.string "야돈은 돌아왔지만...$"

CharcoalKiln_Text_Boss3:
	.string "야돈은 돌아왔지만...\p"
	.string "우리 수습생 녀석이\n"
	.string "너도밤나무숲에서\l"
	.string "아직도 돌아오지 않았어.\p"
	.string "하여튼! 그 게으른 녀석은\n"
	.string "대체 어디 있는 거야!$"

CharcoalKiln_Text_Boss4:
	.string "로켓단을 쫓아내고\n"
	.string "너도밤나무숲에 겁도 없이 들어가는\l"
	.string "너의 배짱이 마음에 들었다!\p"
	.string "어떤가! 나와 함께\n"
	.string "수행하지 않겠는가!$"

CharcoalKiln_Text_Apprentice1:
	.string "어째서 야돈이 사라졌을까\n"
	.string "어디 놀러 갔나?$"

CharcoalKiln_Text_Apprentice2:
	.string "야돈이 돌아왔어!$"

CharcoalKiln_Text_Apprentice3:
	.string "그건 그렇고 너한테\n"
	.string "답례 안 했나?\p"
	.string "이거 내가 만든 숯이야.\n"
	.string "포켓몬에게 지니게 하면\l"
	.string "불꽃타입 기술의 위력이\l"
	.string "올라가!$"

CharcoalKiln_Text_Apprentice4:
	.string "야돈도 돌아왔고\n"
	.string "파오리도 찾았어.\l"
	.string "너 꽤 멋있구나!$"

CharcoalKiln_Text_Farfetchd:
	.string "파오리: 파오-리$"
