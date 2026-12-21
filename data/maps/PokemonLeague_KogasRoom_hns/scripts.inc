PokemonLeague_KogasRoom_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_KogasRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_KogasRoom_OnResume::
	setvar VAR_0x8004, 1
	special DoPokemonLeagueLightingEffect
	end

PokemonLeague_KogasRoom_EventScript_Koga::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 3, PokemonLeague_KogasRoom_EventScript_KogaDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_KogasRoom_EventScript_KogaRematch
	msgbox PokemonLeague_KogasRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KOGA_1_HNS, PokemonLeague_KogasRoom_Text_Beaten
	goto PokemonLeague_KogasRoom_EventScript_KogaOnDefeat

PokemonLeague_KogasRoom_EventScript_KogaRematch::
	goto_if_unset FLAG_IS_KANTO_CHAMPION, PokemonLeague_KogasRoom_EventScript_KogaRematchStandard
	goto_if_ge VAR_SINJOH_STORYLINE, 13, PokemonLeague_KogasRoom_EventScript_KogaRematchPostOBC
	goto_if_ge VAR_ALOLA_STATE, 4, PokemonLeague_KogasRoom_EventScript_KogaRematchPostOBC
	goto_if_set FLAG_USED_TELEPORTER, PokemonLeague_KogasRoom_EventScript_KogaRematchPostOBC

PokemonLeague_KogasRoom_EventScript_KogaRematchStandard::
	msgbox PokemonLeague_KogasRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KOGA_2_HNS, PokemonLeague_KogasRoom_Text_Beaten
	goto PokemonLeague_KogasRoom_EventScript_KogaOnDefeat

PokemonLeague_KogasRoom_EventScript_KogaRematchPostOBC::
	msgbox PokemonLeague_KogasRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KOGA_POSTOBC_HNS, PokemonLeague_KogasRoom_Text_Beaten
	goto PokemonLeague_KogasRoom_EventScript_KogaOnDefeat

PokemonLeague_KogasRoom_EventScript_KogaOnDefeat::
	clearflag FLAG_TEMP_5
	msgbox PokemonLeague_KogasRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	setmetatile 6, 1, 0x28E, FALSE
	setmetatile 6, 2, 0x296, FALSE	
	playse SE_BANG
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 4  @ num shakes
	setvar VAR_0x8007, 4  @ shake delay
	special ShakeCamera
	waitstate
	special DrawWholeMapView
	setvar VAR_LEAGUE_STATE, 3
	release
	end

PokemonLeague_KogasRoom_EventScript_KogaDefeated::
	msgbox PokemonLeague_KogasRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_KogasRoom_Text_RematchBefore:
	.string "독수: 후하하하하!\p"
	.string "돌아왔구나 용감한 도전자여.\p"
	.string "나의 인술은 더욱 예리해졌다.\p"
	.string "새롭고도 사악한 함정이\n"
	.string "너를 기다리고 있다.\p"
	.string "독에 잠듦에 그 밖에도...\n"
	.string "각오하거라!\p"
	.string "후하하하하!\p"
	.string "얼마나 성장했는지 보여라!$"

PokemonLeague_KogasRoom_Text_Before:
	.string "...하 하 하!\p"
	.string "나는 사천왕인 독수!\n"
	.string "현존하는 시노비다!\p"
	.string "내가 싸우는 방식은\n"
	.string "결코 만만하지 않다고!\p"
	.string "상대를 혼란시켜\n"
	.string "독을 먹인다...\p"
	.string "그야말로 자유자재로 변화하는\n"
	.string "수상한 기술이다!\p"
	.string "...하 하 하!\p"
	.string "힘만으로는 미치지 않는\n"
	.string "포켓몬의 깊은 뜻\l"
	.string "듬뿍 맛보거라!$"

PokemonLeague_KogasRoom_Text_Beaten:
	.string "오오!\n"
	.string "자네 제법 하는군!$"

PokemonLeague_KogasRoom_Text_Defeat:
	.string "가진 기술은 전부 펼쳤다.\p"
	.string "그래도 당해 내지 못한다면\n"
	.string "더욱 수행에 정진할 뿐이다.\p"
	.string "너! 다음번 방으로 들어가\n"
	.string "자신의 실력을 확인해라!$"
