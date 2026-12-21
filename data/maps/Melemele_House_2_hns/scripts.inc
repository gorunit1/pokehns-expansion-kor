Melemele_House_2_hns_MapScripts::
	.byte 0


Alola_Pokemart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Alola_Pokemart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Alola_Pokemart_Pokemart:
	.2byte ITEM_BIG_MALASADA
	.2byte ITEM_FRIEND_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_WAVE_INCENSE
	.2byte ITEM_LEMONADE
	.2byte ITEM_NONE

Alola_Pokemart_Cook::
	lock
	faceplayer
	msgbox Alola_Pokemart_Cook_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Alola_Pokemart_BaldMan::
	lock
	faceplayer
	msgbox Alola_Pokemart_BaldMan_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Alola_Pokemart_Cook_Text_0:
	.string "여기 말라사다는 맛있네요.\n"
	.string "알로라지방의 원조와 똑같아요!$"

Alola_Pokemart_BaldMan_Text_0:
	.string "선크림을 찾고 있어요!\p"
	.string "이 제도는 햇볕이\n"
	.string "훨씬 강하네요!$"
