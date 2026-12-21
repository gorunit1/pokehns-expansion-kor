Route30_MrPokemonsHouse_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MrPokemonHouse_OnFrame
	.byte 0

MrPokemonHouse_OnFrame::
	map_script_2 VAR_CHERRYGROVE_CITY_STATE, 1, MrPokemonHouse_EventScript_GiveEgg
	.2byte 0

MrPokemonHouse_EventScript_GiveEgg::
	lock
	playse SE_PIN
	applymovement LOCALID_MRPOKEMON, Common_Movement_ExclamationMark	
	delay 55
	waitmovement LOCALID_MRPOKEMON
	turnobject LOCALID_MRPOKEMON, DIR_SOUTH
	msgbox MrPokemonHouse_Text_Intro1, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, MrPokemonHouse_Movement_MeetMrPokemon
	waitmovement 0
	msgbox MrPokemonHouse_Text_Intro2, MSGBOX_DEFAULT

	giveitem ITEM_MYSTERY_EGG

	msgbox MrPokemonHouse_Text_Intro3, MSGBOX_DEFAULT
	msgbox MrPokemonHouse_Text_Intro4, MSGBOX_DEFAULT
	turnobject LOCALID_ROUTE30_OAK, DIR_WEST
	msgbox MrPokemonHouse_Text_Intro5, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_HG_OAK, FALSE
	applymovement LOCALID_ROUTE30_OAK, MrPokemonHouse_Movement_OakToPlayer
	waitmovement 0 
	turnobject OBJ_EVENT_ID_PLAYER, DIR_EAST
	msgbox MrPokemonHouse_Text_OakIntro, MSGBOX_DEFAULT
	

	playfanfare MUS_OBTAIN_ITEM
	message MrPokemonHouse_Text_GetDex
	waitfanfare

	
	msgbox MrPokemonHouse_Text_OakParting, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ROUTE30_OAK, MrPokemonHouse_Movement_OakLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_ROUTE30_OAK
	setflag FLAG_DELIVERED_EGG
	turnobject OBJ_EVENT_ID_PLAYER DIR_NORTH
	fadedefaultbgm
	msgbox MrPokemonHouse_Text_Heal, MSGBOX_DEFAULT
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox MrPokemonHouse_Text_DependingOnYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MRPOKEMON, MrPokemonHouse_Movement_MrPokemon_Leave
	waitmovement 0
	removeobject LOCALID_MRPOKEMON
	clearflag FLAG_HIDE_MRPOKEMON
	addobject LOCALID_MRPOKEMON2
	
	setvar VAR_NEWBARKTOWN_LABSTATE, 4
	setflag FLAG_HIDE_SILVER_NEWBARKTOWN
	setflag FLAG_SYS_POKEDEX_GET
	checkrandomizer
	call_if_eq VAR_RESULT, TRUE, MrPokemonHouse_EventScript_GiveNatDexRandomizer
	clearflag FLAG_HIDE_LAB_POLICEMAN
	setvar VAR_CHERRYGROVE_CITY_STATE, 2
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY_HNS
	clearflag FLAG_HIDE_SILVER_CHERRYGROVE
	setflag FLAG_HIDE_GUIDE_GENT_CHERRYGROVE
	clearflag FLAG_HIDE_CHERRYGROVE_GUIDE_GENT_HOUSE
	release
	end

MrPokemonHouse_EventScript_GiveNatDexRandomizer::
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	return

MrPokemonHouse_EventScript_MrPokemon::
	lock
	faceplayer
	checkitem ITEM_RED_SCALE
	goto_if_eq VAR_RESULT, TRUE, MrPokemonHouse_EventScript_MrPokemon_RedScale
	msgbox MrPokemonHouse_Text_AlwaysNewDiscoveries, MSGBOX_DEFAULT
	closemessage
	release
	end

MrPokemonHouse_EventScript_MrPokemon_RedScale::
	msgbox MrPokemonHouse_Text_GimmeTheScale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, MrPokemonHouse_EventScript_MrPokemon_RedScale_Accepted
	msgbox MrPokemonHouse_Text_Disappointed, MSGBOX_DEFAULT
	closemessage
	release
	end	

MrPokemonHouse_EventScript_MrPokemon_RedScale_Accepted::
	removeitem ITEM_RED_SCALE
	giveitem ITEM_EXP_SHARE_SMALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	release
	end


MrPokemonHouse_EventScript_Computer::
	lock
	msgbox MrPokemonHouse_Text_BrokenComputer, MSGBOX_SIGN
	release
	end

MrPokemonHouse_EventScript_Magazine::
	lock
	msgbox MrPokemonHouse_Text_ForeignMagazines, MSGBOX_SIGN
	release
	end

MrPokemonHouse_EventScript_Coins::
	lock
	msgbox MrPokemonHouse_Text_StrangeCoins, MSGBOX_SIGN
	release
	end

MrPokemonHouse_Movement_MeetMrPokemon:
	walk_up
	walk_up
	walk_right
	walk_right
	face_up
	step_end

MrPokemonHouse_Movement_OakToPlayer:
	walk_down
	face_left
	step_end

MrPokemonHouse_Movement_OakLeave:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_in_place_down
	step_end

MrPokemonHouse_Movement_MrPokemon_Leave:
	walk_up
	walk_left
	walk_left
	step_end

MrPokemonHouse_Text_Intro1:
	.string "야아- 네가 {PLAYER}{K_I}구나!\p"
	.string "공박사에게서\n"
	.string "네가 온다는 이야기를 들었단다.$"

MrPokemonHouse_Text_Intro2:
	.string "공박사님이\n"
	.string "조사해 주셨으면 하는 게\l"
	.string "이거란다-$"

MrPokemonHouse_Text_GotEgg:
	.string "{PLAYER} received MYSTERY EGG.$"

MrPokemonHouse_Text_Intro3:
	.string "포켓몬키우미집을 하는\n"
	.string "부부에게서 받은 알이란다.\p"
	.string "신기해서 공박사에게\n"
	.string "메일을 보내봤지.\p"
	.string "포켓몬의 진화에 관해서라면\n"
	.string "공박사가 최고니까 말이다.$"


MrPokemonHouse_Text_Intro4:
	.string "그 유명한 오박사님도 그렇게\n"
	.string "말한단다-!$"

MrPokemonHouse_Text_Intro5:
	.string "내 생각이 맞는지는\n"
	.string "공박사라면 알 수 있을 게다.$"

MrPokemonHouse_Text_Heal:
	.string "넌 다시 공박사님이\n"
	.string "있는 곳으로 돌아갈 거지?\p"
	.string "포켓몬을 잠깐\n"
	.string "쉬게 하는 것이 좋을 거다-!$"

MrPokemonHouse_Text_DependingOnYou:
	.string "잘 부탁한다!$"

MrPokemonHouse_Text_AlwaysNewDiscoveries:
	.string "세상 참 재미있구나!\n"
	.string "여러 가지 발견이 있으니까!$"

MrPokemonHouse_Text_OakIntro:
	.string "오박사: 호오!\n"
	.string "네가 {PLAYER}{K_I}구나!\p"
	.string "내가 포켓몬 연구가인\n"
	.string "오박사다!\p"
	.string "친구인 포켓몬 할아버지를\n"
	.string "찾아왔더니 마침 공박사의\l"
	.string "심부름꾼이 온다고 해서 말이지.\l"
	.string "여기서 기다리고 있었단다!\p"
	.string "호오-!\n"
	.string "굉장히 희귀한 포켓몬을\l"
	.string "데리고 있는데...\p"
	.string "어디 보자...\n"
	.string "음 그렇군!\p"
	.string "그가 너에게 그 포켓몬을 준\n"
	.string "이유를 알 것 같다!\p"
	.string "나나 공박사 같은 연구자에게\n"
	.string "포켓몬은 소중한 친구란다.\p"
	.string "너라면 포켓몬을\n"
	.string "소중하게 여겨줄 테니까!\p"
	.string "...그렇지!\p"
	.string "너에게 기대를 걸고 나도\n"
	.string "한 가지 부탁을 할까!\p"
	.string "이것! 이 최신형\n"
	.string "포켓몬 도감!\p"
	.string "발견하거나 잡은 포켓몬의 데이터가\n"
	.string "자동으로 기록되는\l"
	.string "하이테크 도감이란다!\p"
	.string "사는 곳과 진화하는 방법에\n"
	.string "어떤 기술을 쓰는지도 알 수 있지.$"

MrPokemonHouse_Text_GetDex:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "포켓몬 도감을 받았다!$"

MrPokemonHouse_Text_OakParting:
	.string "많은 포켓몬과 만나서\n"
	.string "미완성인 이 도감을\l"
	.string "완벽한 것으로 만들어 주게!\p"
	.string "이런!\n"
	.string "너무 지체하고 있었군!\p"
	.string "이제부터 금빛시티에 가서\n"
	.string "늘 하던 라디오방송\l"
	.string "녹음을 해야겠다!\p"
	.string "{PLAYER}{K_AYA} 잘 부탁한다!$"

MrPokemonHouse_Text_GimmeTheScale:
	.string "응? 그 비늘은?\n"
	.string "뭐라! 빨간 갸라도스?\p"
	.string "그 그것 참 희귀하군!\n"
	.string "가 가지고 싶구나...\p"
	.string "{PLAYER}{K_AYA}\n"
	.string "오박사님으로부터 받은\l"
	.string "이 학습장치와\l"
	.string "교환하지 않겠느냐-?$"

MrPokemonHouse_Text_Disappointed:
	.string "그래 그거 참 유감이구나.\n"
	.string "상당히 희귀한 것인데...$"

MrPokemonHouse_Text_ExpShare:
	.string "I also have a special item\n"
	.string "for you.$"

MrPokemonHouse_Text_ForeignMagazines:
	.string "전 세계의 잡지가\n"
	.string "가득 진열되어 있다!\p"
	.string "...... ..... .....\n"
	.string "제목을 읽을 수 없다...$"

MrPokemonHouse_Text_BrokenComputer:
	.string "It's a big computer.\n"
	.string "Hmm. It's broken.$"

MrPokemonHouse_Text_StrangeCoins:
	.string "본 적도 없는 동전이\n"
	.string "가득 흩어져 있다!\l"
	.string "어느 나라의 돈일까?$"

MrPokemonHouse_Text_GotExpShare:
	.string "{PLAYER} received EXP. SHARE!$"
