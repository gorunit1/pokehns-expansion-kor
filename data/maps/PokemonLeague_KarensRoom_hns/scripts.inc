PokemonLeague_KarensRoom_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_KarensRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_KarensRoom_OnResume::
	setvar VAR_0x8004, 3
	special DoPokemonLeagueLightingEffect
	end

PokemonLeague_KarensRoom_EventScript_Karen::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 5, PokemonLeague_KarensRoom_EventScript_KarenDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_KarensRoom_EventScript_KarenRematch
	msgbox PokemonLeague_KarensRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KAREN_1_HNS, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeat

PokemonLeague_KarensRoom_EventScript_KarenRematch::
	goto_if_unset FLAG_IS_KANTO_CHAMPION, PokemonLeague_KarensRoom_EventScript_KarenRematchStandard
	goto_if_ge VAR_SINJOH_STORYLINE, 13, PokemonLeague_KarensRoom_EventScript_KarenRematchPostOBC
	goto_if_ge VAR_ALOLA_STATE, 4, PokemonLeague_KarensRoom_EventScript_KarenRematchPostOBC
	goto_if_set FLAG_USED_TELEPORTER, PokemonLeague_KarensRoom_EventScript_KarenRematchPostOBC

PokemonLeague_KarensRoom_EventScript_KarenRematchStandard::
	msgbox PokemonLeague_KarensRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KAREN_2_HNS, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeat

PokemonLeague_KarensRoom_EventScript_KarenRematchPostOBC::
	msgbox PokemonLeague_KarensRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KAREN_POSTOBC_HNS, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeat

PokemonLeague_KarensRoom_EventScript_KarenOnDefeat::
    clearflag FLAG_TEMP_5
	msgbox PokemonLeague_KarensRoom_Text_Defeat, MSGBOX_DEFAULT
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
	setvar VAR_LEAGUE_STATE, 5
	release
	end

PokemonLeague_KarensRoom_EventScript_KarenDefeated::
	msgbox PokemonLeague_KarensRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_KarensRoom_Text_RematchBefore:
	.string "카렌: 아 또 너로구나.\p"
	.string "내 생각을 잊지는 않았겠지?\p"
	.string "진정한 강함은\n"
	.string "포켓몬을 믿는 마음에서 나와.\p"
	.string "지난번에 만났을 때보다\n"
	.string "내 포켓몬과의 유대는\l"
	.string "더욱 깊어졌어.\p"
	.string "끊을 수 없는 유대로 뭉친 팀을\n"
	.string "상대할 준비는 됐니?\p"
	.string "너와 포켓몬 사이의\n"
	.string "유대가 가진 힘을 보여줘.$"

PokemonLeague_KarensRoom_Text_Before:
	.string "나는 사천왕 카렌!\p"
	.string "네가 {PLAYER}{K_I}구나.\n"
	.string "흐음 꽤 재미있을 것 같네.\p"
	.string "내가 사랑하는 건\n"
	.string "악타입의 포켓몬!\p"
	.string "거칠고 강인한 모습에\n"
	.string "매력을 느끼지.\l"
	.string "게다가 아주 강하거든.\p"
	.string "너 정도로 상대가 될 수 있을까?\n"
	.string "열심히 해서 나를\l"
	.string "즐겁게 만들어 줘.\p"
	.string "자 시작하자!$"

PokemonLeague_KarensRoom_Text_Beaten:
	.string "흐음 제법 하는데\n"
	.string "그-런-거 아주 멋져.$"

PokemonLeague_KarensRoom_Text_Defeat:
	.string "강한 포켓몬\p"
	.string "약한 포켓몬\p"
	.string "그런 건 사람이 멋대로 정하는 것\p"
	.string "정말 강한 트레이너라면\n"
	.string "좋아하는 포켓몬으로\l"
	.string "이길 수 있도록 열심히 해야 해\p"
	.string "좋아 너는\n"
	.string "중요한 것을 알고 있구나.\p"
	.string "앞으로 가\n"
	.string "챔피언이 너를 기다리고 있어$"

