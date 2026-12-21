NewSinjoh_House4_hns_MapScripts::
	.byte 0

NewSinjoh_Cafe_Script_Sister::
	lock
	faceplayer
	message NewSinjoh_Cafe_Text_ResturantGreeting
	waitmessage
	pokemart NewSinjoh_Cafe_Pokemart_Resturant
	msgbox NewSinjoh_Cafe_Text_ResturantEnd, MSGBOX_DEFAULT
	release
	end

	.align 2
NewSinjoh_Cafe_Pokemart_Resturant:
	.2byte ITEM_YACHE_BERRY
    .2byte ITEM_LANSAT_BERRY
    .2byte ITEM_ROWAP_BERRY
    .2byte ITEM_BERRY_JUICE
	.2byte ITEM_SODA_POP
	.2byte ITEM_LAVA_COOKIE
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_LEEK
	.2byte ITEM_BIG_ROOT
	.2byte ITEM_NONE
	release
	end

NewSinjoh_Cafe_Text_ResturantGreeting:
	.string "아 안녕하세요!\n"
	.string "저희 카페에 어서 오세요!\p"
	.string "무엇을 도와드릴까요?$"

NewSinjoh_Cafe_Text_ResturantEnd:
	.string "그럼 또 방문해 주십시오.$"

NewSinjoh_Cafe_EventScript_BaldingMan::
	msgbox NewSinjoh_Cafe_Text_BaldingMan, MSGBOX_NPC
	end

NewSinjoh_Cafe_Text_BaldingMan:
	.string "이 카페는 아주 오래전부터\n"
	.string "마을의 한 가족이 운영해 왔지.\p"
	.string "저기 있는 막내딸은\n"
	.string "낯선 손님을 이렇게 많이\l"
	.string "상대하는 데 익숙하지 않아.$"

NewSinjoh_Cafe_EventScript_ScientistF::
	msgbox NewSinjoh_Cafe_Text_ScientistF, MSGBOX_NPC
	end

NewSinjoh_Cafe_Text_ScientistF:
	.string "이 음료 정~말 맛있다!\n"
	.string ".......\p"
	.string ".......\p"
	.string "하하하\p"
	.string ".......$"

NewSinjoh_Cafe_EventScript_ScientistM::
	lock
	faceplayer
	msgbox NewSinjoh_Cafe_Text_ScientistM, MSGBOX_DEFAULT
	closemessage
	release
	end

NewSinjoh_Cafe_Text_ScientistM:
	.string "제 동료가 실례를 했습니다...\p"
	.string "이곳 음료는 호연에서\n"
	.string "마시던 것보다 독하네요.\p"
	.string "미리 말해줬는데도\n"
	.string "긴장을 좀 풀어야겠다고 해서요.\p"
	.string "이번 연구 탐사가\n"
	.string "모두에게 힘든 일이었거든요.$"

NewSinjoh_Cafe_EventScript_Gentleman::
	msgbox NewSinjoh_Cafe_Text_Gentleman, MSGBOX_NPC
	end

NewSinjoh_Cafe_Text_Gentleman:
	.string "뭘 그렇게 쳐다보니 꼬마야?\p"
	.string "사람과 포켓몬이 한 식탁에서\n"
	.string "밥을 먹는 게 이상한 건 아니잖아.$"

NewSinjoh_EventScript_Scyther::
	lock
	faceplayer
	playmoncry SPECIES_SCYTHER, 0
	msgbox NewSinjoh_Text_Scyther, MSGBOX_DEFAULT
	waitmoncry
    closemessage
	release
	end

NewSinjoh_Text_Scyther:
	.string "스라아!$"
