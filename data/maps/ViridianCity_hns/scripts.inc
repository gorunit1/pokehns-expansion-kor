ViridianCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_EventScript_CityEnter
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ViridianCity_OnFrame
	.byte 0

ViridianCity_EventScript_CityEnter::
	setflag FLAG_VISITED_VIRIDIAN_CITY
	end

ViridianCity_OnFrame::
	map_script_2 VAR_OAK_MT_SILVER_CALL, 1, ViridianCity_EventScript_OakCall
	.2byte 0

ViridianCity_EventScript_OakCall::
	lock
	setspeaker ViridianCity_Text_OakName
	pokenavcall ViridianCity_Text_OakCall
	waitmessage
	delay 30
	setvar VAR_OAK_MT_SILVER_CALL, 2
	release
	end

ViridianCity_Text_OakName:
	.string "오박사$"

ViridianCity_Text_OakCall:
	.string "오박사: 아, {PLAYER}!\p"
	.string "시간이 나면 태초마을에 있는\n"
	.string "내 연구소로 찾아오너라.$"

ViridianCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox ViridianCity_Text_CoffeeGramps_Question, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_EventScript_GrampsDoubted
	msgbox ViridianCity_Text_CoffeeGramps_Believed, MSGBOX_DEFAULT
	closemessage
	release
	end

ViridianCity_EventScript_GrampsDoubted::
	msgbox ViridianCity_Text_CoffeeGramps_Doubted, MSGBOX_DEFAULT
	closemessage
	release
	end

VirianCity_EventScript_GymGramps::
	goto_if_set FLAG_HIDE_CINNABAR_BLUE, VirianCity_EventScript_GymGrampsBlue
	msgbox ViridianCity_Text_GrampsNearGym, MSGBOX_NPC
	end

VirianCity_EventScript_GymGrampsBlue::
	msgbox ViridianCity_Text_GrampsNearGym_BlueReturned, MSGBOX_NPC
	end

ViridianCity_EventScript_Fisher::
	goto_if_set FLAG_GOT_VIRIDIAN_TM_DREAM_EATER, ViridianCity_EventScript_FisherAfter
	msgbox ViridianCity_Text_DreamEaterFisher, MSGBOX_NPC
	giveitem ITEM_TM_DREAM_EATER
	setflag FLAG_GOT_VIRIDIAN_TM_DREAM_EATER
	end

ViridianCity_EventScript_FisherAfter::
	msgbox ViridianCity_Text_DreamEaterFisher_GotTM, MSGBOX_NPC
	end

ViridianCity_EventScript_Youngster::
	msgbox ViridianCity_Text_Youngster, MSGBOX_NPC
	end

ViridianCity_EventScript_CitySign::
	msgbox ViridianCity_Text_WelcomeSign, MSGBOX_SIGN
	end

ViridianCity_EventScript_CitySign2::
	msgbox ViridianCity_Text_Sign, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymSign::
	msgbox ViridianCity_Text_GymSign, MSGBOX_SIGN
	end

ViridianCity_Text_CoffeeGramps_Question:
	.string "어이, 꼬마야! 에스프레소를 두 잔이나\n"
	.string "마셨더니 기운이 넘치는구나!\p"
	.string "누군가에게 얘기하고 싶으니\n"
	.string "네가 좀 들어주거라!\p"
	.string "이렇게 보여도 옛날에는\n"
	.string "포켓몬을 잡는 걸\l"
	.string "잘했었다고!\p"
	.string "믿어주겠는가?$"

ViridianCity_Text_CoffeeGramps_Believed:
	.string "그렇지 그렇단다.\n"
	.string "그래그래.$"

ViridianCity_Text_CoffeeGramps_Doubted:
	.string "뭐라고 이 애송이가!\p"
	.string "내가 조금 더 젊었으면\n"
	.string "실력을 보여줬을 텐데$"

ViridianCity_Text_GrampsNearGym:
	.string "이 체육관에는 관장이\n"
	.string "없었는데...\p"
	.string "최근 태초마을의 젊은이가\n"
	.string "관장이 된 듯하네\p"
	.string "...그런데?\n"
	.string "지금은 아무도 없구먼?$"

ViridianCity_Text_GrampsNearGym_BlueReturned:
	.string "관장이랑 싸울 텐가?\n"
	.string "힘내거라.$"

ViridianCity_Text_DreamEaterFisherNew:
	.string "…Zzzzz…\p" 
	.string "Yawn!\p"
	.string "I must have dozed off in the sun.\p"
	.string "What? I remind you of somebody?\p"
	.string "I don't know, here, have this.$"


ViridianCity_Text_DreamEaterFisher_GotTM::
	.string "...쿨쿨...$"

ViridianCity_Text_DreamEaterFisher:
	.string "후아-!\n"
	.string "햇볕 쬐고 있다가\l"
	.string "잠들어버렸어!\p"
	.string "...이상한 꿈을 꿨는데\n"
	.string "슬리프가 꿈을 먹고 있었어!\l"
	.string "...오잉? 나 어느샌가\l"
	.string "기술머신을 가지고 있는데?\p"
	.string "으-음\n"
	.string "뭔가 불길해!\l"
	.string "이거 너 줄게!$"

ViridianCity_Text_DreamEaterFisher_GotDreamEater:
	.string "TM42 contains DREAM EATER…\p"
	.string "…Zzzzz…$"

ViridianCity_Text_Youngster:
	.string "상록숲에는\n"
	.string "보이지 않는 도구가 잔뜩\l"
	.string "떨어져 있다는 얘기가 있어!$"

ViridianCity_Text_Sign:
	.string "이곳은 상록시티\n"
	.string "상록은 녹색 영원한 색깔$"

ViridianCity_Text_GymSign:
	.string "상록시티 포켓몬체육관\n"
	.string "관장...\l"
	.string "그 다음은 글자를 읽을 수 없다!$"

ViridianCity_Text_WelcomeSign:
	.string "석영고원 입구의 마을\n"
	.string "상록시티에 잘 오셨습니다!$"

ViridianCity_Text_TrainerHouseSign:
	.string "TRAINER HOUSE\p"
	.string "The Club for Top Trainer Battles$"
