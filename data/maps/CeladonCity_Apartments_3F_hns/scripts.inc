CeladonCity_Apartments_3F_hns_MapScripts::
	.byte 0

CeladonCity_Apartments_3F_EventScript_Sign::
	msgbox CeladonMansion3F_Text_DevRoomSign, MSGBOX_SIGN
	end

CeladonCity_Apartments_3F_EventScript_Programmer::
	msgbox GameFreak_Text_Programmer, MSGBOX_NPC
	end

CeladonCity_Apartments_3F_EventScript_GraphicArtist::
	msgbox GameFreak_Text_GraphicArtist, MSGBOX_NPC
	end

CeladonCity_Apartments_3F_EventScript_Program::
	msgbox CeladonMansion3F_Text_GameProgram, MSGBOX_SIGN
	end

CeladonCity_Apartments_3F_EventScript_Picture::
	msgbox CeladonMansion3F_Text_Drawing, MSGBOX_SIGN
	end

CeladonCity_Apartments_3F_EventScript_CharacterDesigner::
	msgbox GameFreak_Text_CharacterDesigner, MSGBOX_NPC
	end

GameFreak_Text_GameDesigner:
	.string "Is that right?\p"
	.string "I'm the GAME DESIGNER!\p"
	.string "Filling up your POKéDEX is tough,\n"
	.string "but don't give up!$"

GameFreak_Text_GameDesignerCompletedPokedex:
	.string "Wow! Excellent! You completed\n"
	.string "your POKéDEX!\p"
	.string "Congratulations!$"

GameFreak_Text_GraphicArtist:
	.string "나는 그래픽 디자이너!\n"
	.string "너를 그린 것은 나란다!$"

GameFreak_Text_GraphicArtistPrintDiploma:
	.string "I'm the GRAPHIC ARTIST.\p"
	.string "Oh, you completed your POKéDEX?\p"
	.string "Want me to print out your\n"
	.string "DIPLOMA?$"

GameFreak_Text_GraphicArtistRefused:
	.string "Give me a shout if you want your\n"
	.string "DIPLOMA printed.$"

GameFreak_Text_GraphicArtistError:
	.string "Something's wrong. I'll have to\n"
	.string "cancel printing.$"

GameFreak_Text_Programmer:
	.string "나?\n"
	.string "프로그래머다! 슬롯머신 하자!$"

GameFreak_Text_CharacterDesigner:
	.string "쌍둥이 귀엽지!\p"
	.string "규리씨도 크-!\p"
	.string "참지 못 하겠어!$"

CeladonMansion3F_Text_DevRoomSign:
	.string "GAME FREAK 개발실$"

CeladonMansion3F_Text_Drawing:
	.string "아름다운 그림이 그려져 있다\n"
	.string "...매력적인 여자아이다!$"

CeladonMansion3F_Text_GameProgram:
	.string "게임 프로그램이다!\n"
	.string "망가지니까 건드리면 안 돼!$"

CeladonMansion3F_Text_ReferenceMaterial:
	.string "It's crammed with reference\n"
	.string "materials. There's even a\n"
	.string "POKé DOLL.$"
