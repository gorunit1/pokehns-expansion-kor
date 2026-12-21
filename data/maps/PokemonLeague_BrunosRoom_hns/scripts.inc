PokemonLeague_BrunosRoom_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_BrunosRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_BrunosRoom_OnResume::
	setvar VAR_0x8004, 2
	special DoPokemonLeagueLightingEffect
	end

PokemonLeague_BrunosRoom_EventScript_Bruno::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 4, PokemonLeague_BrunosRoom_EventScript_BrunoDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_BrunosRoom_EventScript_BrunoRematch
	msgbox PokemonLeague_BrunosRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_BRUNO_1_HNS, PokemonLeague_BrunosRoom_Text_Beaten
	goto PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat

PokemonLeague_BrunosRoom_EventScript_BrunoRematch::
	goto_if_unset FLAG_IS_KANTO_CHAMPION, PokemonLeague_BrunosRoom_EventScript_BrunoRematchStandard
	goto_if_ge VAR_SINJOH_STORYLINE, 13, PokemonLeague_BrunosRoom_EventScript_BrunoRematchPostOBC
	goto_if_ge VAR_ALOLA_STATE, 4, PokemonLeague_BrunosRoom_EventScript_BrunoRematchPostOBC
	goto_if_set FLAG_USED_TELEPORTER, PokemonLeague_BrunosRoom_EventScript_BrunoRematchPostOBC

PokemonLeague_BrunosRoom_EventScript_BrunoRematchStandard::
	msgbox PokemonLeague_BrunosRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_BRUNO_2_HNS, PokemonLeague_BrunosRoom_Text_Beaten
	goto PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat

PokemonLeague_BrunosRoom_EventScript_BrunoRematchPostOBC::
	msgbox PokemonLeague_BrunosRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_BRUNO_POSTOBC_HNS, PokemonLeague_BrunosRoom_Text_Beaten
	goto PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat

PokemonLeague_BrunosRoom_EventScript_BrunoOnDefeat::
	clearflag FLAG_TEMP_5	
	msgbox PokemonLeague_BrunosRoom_Text_Defeat, MSGBOX_DEFAULT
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
	setvar VAR_LEAGUE_STATE, 4
	release
	end

PokemonLeague_BrunosRoom_EventScript_BrunoDefeated::
	msgbox PokemonLeague_BrunosRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_BrunosRoom_Text_RematchBefore:
	.string "시바: 다시 왔구나\n"
	.string "젊은 전사여.\p"
	.string "혹독한 수련을 거쳐\n"
	.string "우리는 더욱 강해졌다.\p"
	.string "바위처럼 굳건한 내 의지도\n"
	.string "더욱 단단해졌지.\p"
	.string "한층 더 힘든 시련에\n"
	.string "맞설 준비가 되었나?\p"
	.string "수련의 성과를 보여라!\p"
	.string "우-! 하-앗!$"

PokemonLeague_BrunosRoom_Text_Before:
	.string "나는 사천왕 시바!\p"
	.string "나는 우리들이 가진\n"
	.string "가능성을 믿고\l"
	.string "언제나 한계까지 단련한다.\p"
	.string "그렇게 해서 강해진\n"
	.string "우리를 이길 수 있다고 생각하나?\p"
	.string "호오 걱정할 필요는 없겠군.\n"
	.string "좋은 얼굴이다.\l"
	.string "그래야 싸움에 어울리지.\p"
	.string "간다! {PLAYER}인지 뭔지\n"
	.string "우리들의 하이퍼파워를\l"
	.string "받아라!\p"
	.string "우-! 하-앗!$"

PokemonLeague_BrunosRoom_Text_Beaten:
	.string "이게 무슨 일이지!\n"
	.string "...우리가 지다니!$"

PokemonLeague_BrunosRoom_Text_Defeat:
	.string "패배한 내게는\n"
	.string "아무것도 말할 자격이 없다!\l"
	.string "다음 방으로 들어가라!$"
