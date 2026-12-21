IndigoPlateau_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, IndigoPlateau_PokemonCenter_OnFrame 
	map_script MAP_SCRIPT_ON_TRANSITION, IndigoPlateau_Pokecenter_OnTransition
	.byte 0

IndigoPlateau_PokemonCenter_OnFrame::
	map_script_2 VAR_LEAGUE_STATE, 0, IndigoPlateau_PokemonCenter_Enter
	map_script_2 VAR_LEAGUE_STATE, 2, IndigoPlateau_PokemonCenter_Enter
	map_script_2 VAR_LEAGUE_STATE, 3, IndigoPlateau_PokemonCenter_Enter
	map_script_2 VAR_LEAGUE_STATE, 4, IndigoPlateau_PokemonCenter_Enter
	map_script_2 VAR_LEAGUE_STATE, 5, IndigoPlateau_PokemonCenter_Enter
	map_script_2 VAR_LEAGUE_STATE, 6, IndigoPlateau_PokemonCenter_Enter
	.2byte 0

IndigoPlateau_PokemonCenter_Enter::
	setflag FLAG_VISITED_INDIGO_PLATEAU
	setvar VAR_LEAGUE_STATE, 1
	end

IndigoPlateau_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_INDIGO_PLATEAU_HNS
	end


IndigoPlateau_EventScript_Cooltrainer::
	msgbox IndigoPlateau_Text_CooltrainerM, MSGBOX_NPC
	end

IndigoPlateau_EventScript_BlackBelt::
	msgbox IndigoPlateau_Text_Blackbelt, MSGBOX_NPC
	end

IndigoPlateau_EventScript_ShigyNinja::
	msgbox IndigoPlateau_Text_ShigyNinja, MSGBOX_NPC
	end

IndigoPlateau_Text_ShigyNinja:
	.string "여기까지 온 걸 축하해!\p"
	.string "오랜 세월 동안 이곳을 지나가는\n"
	.string "수많은 트레이너를 봤는데\l"
	.string "모두 저마다 멋진 개성이 있었지.\p"
	.string "너도 여기까지 온 걸\n"
	.string "자랑스럽게 생각해도 돼!\p"
	.string "자, 가서 멋지게 해내!$"

IndigoPlateau_Text_Blackbelt:
	.string "지금 포켓몬리그에서는\n"
	.string "새로운 도전자를 받지 않습니다.\p"
	.string "나중에 다시 와주십시오.$"

IndigoPlateau_Text_CooltrainerM:
	.string "포켓몬리그는\n"
	.string "사천왕 4명 전부를\l"
	.string "이겨나갈 수 있는지를 시험한다.\p"
	.string "진다면 물론\n"
	.string "처음부터 다시 해야지!$"

IndigoPlateau_EventScript_Silver::
	lock
	faceplayer 
	goto_if_set FLAG_DAILY_BEAT_SILVER, IndigoPlateau_EventScript_SilverBeat
	msgbox IndigoPlateau_Text_RivalEntrance1, MSGBOX_DEFAULT
	call_if_eq VAR_STARTER_MON, 0, IndigoPlateau_Silver_Battle_Cyndaquil
	call_if_eq VAR_STARTER_MON, 1, IndigoPlateau_Silver_Battle_Totodile
	call_if_eq VAR_STARTER_MON, 2, IndigoPlateau_Silver_Battle_Chikorita
	msgbox IndigoPlateau_Text_RivalAfter, MSGBOX_DEFAULT
	setflag FLAG_DAILY_BEAT_SILVER
	release
	end

IndigoPlateau_EventScript_SilverBeat::
	msgbox IndigoPlateau_Text_RivalAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

IndigoPlateau_Silver_Battle_Cyndaquil::
	trainerbattle_no_intro TRAINER_RIVAL_CYNDAQUIL_7_HNS, IndigoPlateau_Text_RivalWin
	return

IndigoPlateau_Silver_Battle_Totodile::
	trainerbattle_no_intro TRAINER_RIVAL_TOTODILE_7_HNS, IndigoPlateau_Text_RivalWin
	return

IndigoPlateau_Silver_Battle_Chikorita::
	trainerbattle_no_intro TRAINER_RIVAL_CHIKORITA_7_HNS, IndigoPlateau_Text_RivalWin
	return

IndigoPlateau_Text_RivalEntrance1:
	.string "기다려.\p"
	.string "지금부터 포켓몬리그에\n"
	.string "도전할 거냐?\p"
	.string "하지만...\n"
	.string "그걸 포기하게 해 주지.\p"
	.string "왜냐면 몰라볼 만큼\n"
	.string "강해진 내 포켓몬이\l"
	.string "이번에야말로\l"
	.string "너희를 쓰러뜨리니까!\p"
	.string "{PLAYER}!\n"
	.string "나와 승부해!$"

IndigoPlateau_Text_RivalWin:
	.string "...... ...... ......\p"
	.string "내 패배를 인정하지...$"

IndigoPlateau_Text_RivalAfter:
	.string "...크윽\n"
	.string "그래도 또 졌단 말인가...\p"
	.string "더욱...\n"
	.string "더 포켓몬에 대해\l"
	.string "생각해볼 필요가 있다...\p"
	.string "...흥!\n"
	.string "전력을 다하는 것이 좋을 거다.$"

IndigoPlateau_EventScript_Psychic::
	lock
	faceplayer
	msgbox IndigoPlateau_Text_TeleportGuy1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, IndigoPlateau_EventScript_PsychicTeleport
	msgbox IndigoPlateau_Text_TeleportGuyNo, MSGBOX_DEFAULT
	closemessage
	release
	end

IndigoPlateau_EventScript_PsychicTeleport::
	msgbox IndigoPlateau_Text_TeleportGuyYes, MSGBOX_DEFAULT
	closemessage
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	playbgm MUS_HG_NEW_BARK, FALSE
	delay 60
	playmoncry SPECIES_ABRA, CRY_MODE_NORMAL
	applymovement2 LOCALID_INDIGOPLATEAU_ABRA, IndigoPLateau_Movement_Abra
	waitmovement 0
	fadescreen FADE_TO_WHITE
	warpteleport MAP_NEW_BARK_TOWN_HNS, 20, 12
	waitstate
	release
	end
	
IndigoPLateau_Movement_Abra:
	jump_in_place_right
	jump_in_place_right
	step_end

IndigoPlateau_EventScript_Abra::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ABRA, CRY_MODE_NORMAL
	msgbox IndigoPlateau_Text_Abra, MSGBOX_DEFAULT
	waitmoncry
	release
	end

IndigoPlateau_Text_TeleportGuy1:
	.string "오! 사천왕에게 도전할 건가?\n"
	.string "정말 준비는 다 되었나?\p"
	.string "수련이 더 필요하다면\n"
	.string "내 캐이시가 도와줄 수 있네.\p"
	.string "순간이동으로 집까지\n"
	.string "보내줄 수 있지.\p"
	.string "지금 집으로 돌아가겠나?$"

IndigoPlateau_Text_TeleportGuyYes:
	.string "그렇구먼 그렇구먼.\n"
	.string "그럼 자신의 집을\l"
	.string "머릿속에 떠올려보게나$"

IndigoPlateau_Text_TeleportGuyNo:
	.string "그렇구먼 그렇구먼\n"
	.string "그럼 힘내게!$"

IndigoPlateau_Text_Abra:
	.string "캐이시: 캐이시...$"
