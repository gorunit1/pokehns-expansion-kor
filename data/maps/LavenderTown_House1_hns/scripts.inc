LavenderTown_House1_hns_MapScripts::
	.byte 0

LavenderTown_House1_EventScript_Girl::
	msgbox LavenderTown_House1_Text_Girl, MSGBOX_NPC
	end

LavenderTown_House1_EventScript_Guy::
	msgbox LavenderTown_House1_Text_Guy, MSGBOX_NPC
	end

LavenderTown_House1_EventScript_Marowak::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAROWAK, CRY_MODE_NORMAL
	msgbox LavenderTown_House1_Text_Marowak, MSGBOX_DEFAULT
	waitmoncry
	msgbox LavenderTown_House1_Text_Marowak2, MSGBOX_DEFAULT
	closemessage
	release
	end

LavenderTown_House1_Text_Girl:
	.string "저기 너 믿어지니?\p"
	.string "자신의 포켓몬한테 질려서\n"
	.string "도중에 돌보지 않게 되는\l"
	.string "사람이 있어\p"
	.string "할아버지는\n"
	.string "그렇게 버려진 포켓몬을\l"
	.string "맡아서 키우고 있어$"
LavenderTown_House1_Text_Guy:
	.string "등나무노인의 집은\n"
	.string "확실히 여기지만...\l"
	.string "지금은 안 계세요.\p"
	.string "영혼의 집에\n"
	.string "가 보세요.$"
LavenderTown_House1_Text_Marowak:
	.string ".............................$"

LavenderTown_House1_Text_Marowak2:
	.string "텅구리는 조용하지만\n"
	.string "무척 행복해 보인다.$"

