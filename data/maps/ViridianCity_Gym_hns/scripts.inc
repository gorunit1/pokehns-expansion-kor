ViridianCity_Gym_hns_MapScripts::
	.byte 0

ViridianCity_Gym_EventScript_Blue::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_DOJO_BLUE, ViridianCity_Gym_EventScript_BlueAtDojo
	goto_if_set FLAG_DEFEATED_VIRIDIAN_GYM, ViridianCity_Gym_EventScript_BlueGotoDojo
	goto_if_set FLAG_DEFEATED_VIRIDIAN_GYM, ViridianCity_Gym_EventScript_Blue_Defeated
	msgbox ViridianCity_Gym_Text_LeaderBlue_Before, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BLUE_HNS, ViridianCity_Gym_Text_LeaderBlue_Win
	message ViridianCity_Gym_Text_ReceivedEarthBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox ViridianCity_Gym_Text_LeaderBlue_After, MSGBOX_DEFAULT
	msgbox ViridianCity_Gym_Text_LeaderBlue_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_TRICK_ROOM
	msgbox ViridianCity_Gym_Text_LeaderBlue_ExplainTM, MSGBOX_DEFAULT
	setflag FLAG_BADGE16_GET
	setflag FLAG_DEFEATED_VIRIDIAN_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 16
	call Common_EventScript_SetGymTrainers_hns
	closemessage
	setflag FLAG_HIDE_LEAGUE_BLACKBELT
	setflag FLAG_HIDE_SEAFOAM_BLAINE
	clearflag FLAG_HIDE_CINNABAR_BLAINE
	setvar VAR_OAK_MT_SILVER_CALL, 1
	release
	end

ViridianCity_Gym_EventScript_Blue_Defeated::
	msgbox ViridianCity_Gym_Text_LeaderBlue_Epilogue, MSGBOX_DEFAULT
	closemessage
	release
	end

ViridianCity_Gym_EventScript_BlueGotoDojo::
	msgbox ViridianCity_Gym_Text_BlueGotoDojo, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_DOJO_BLUE
	release
	end

ViridianCity_Gym_Text_BlueGotoDojo:
	.string "그린: 벌써 또 온 거야?\p"
	.string "나와 다시 승부하고 싶다면\n"
	.string "격투도장으로 와!$"

ViridianCity_Gym_EventScript_BlueAtDojo::
	msgbox ViridianCity_Gym_Text_LeaderBlue_Epilogue, MSGBOX_DEFAULT
	closemessage
	release
	end

ViridianCity_Gym_Text_LeaderBlue_Before:
	.string "그린: 여어 왔구나.\p"
	.string "홍련에서는 조금\n"
	.string "신경이 예민해져 있었지만\l"
	.string "지금은 한없이\l"
	.string "싸우고 싶은 기분인걸!\p"
	.string "...... ...... ......\p"
	.string "네가 성도의 체육관을\n"
	.string "전부 제패했다고?\p"
	.string "하하하 성도의 레벨은\n"
	.string "그 정도밖에 안 되나!\p"
	.string "뭐 좋아\n"
	.string "싸우면 알게 되는 거야.\l"
	.string "네 실력인지\l"
	.string "포켓몬의 실력인지 말이야!\p"
	.string "준비됐나 성도 챔피언?$"

ViridianCity_Gym_Text_LeaderBlue_Win:
	.string "그린: 뭐야!\p"
	.string "내가 이런 녀석에게\n"
	.string "지다니!!\p"
	.string "...... ...... ......\n"
	.string "...쳇 할 수 없군\l"
	.string "자 그린배지다\l"
	.string "네게 주겠어!$"

ViridianCity_Gym_Text_ReceivedEarthBadge:
	.string "{PLAYER}{K_EUNNEUN} 그린에게\n"
	.string "그린배지를 받았다!$"

ViridianCity_Gym_Text_LeaderBlue_After:
	.string "그린: ...... ...... ......\p"
	.string "내가 틀렸었어\n"
	.string "넌 진짜야\l"
	.string "강한 트레이너야!\l"
	.string "정직하게 인정할게!\p"
	.string "하지만!\n"
	.string "잊지 마!\p"
	.string "언젠가 내가 너를\n"
	.string "쓰러뜨릴 거니까!$"

ViridianCity_Gym_Text_LeaderBlue_GiveTM:
	.string "이것도 가져가.$"

ViridianCity_Gym_Text_LeaderBlue_ExplainTM:
	.string "그린: 내용물은 트릭룸.\p"
	.string "잠시 동안 스피드가\n"
	.string "느린 녀석부터 먼저\l"
	.string "공격할 수 있게 돼.\p"
	.string "이 기술로 승부를 뒤집어 봐.$"

ViridianCity_Gym_Text_LeaderBlue_Epilogue:
	.string "그린: 알아들었느냐!\p"
	.string "내가 쓰러뜨릴 때까지\n"
	.string "지지는 않겠지!$"


ViridianCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_VIRIDIAN_GYM, ViridianCity_Gym_EventScript_GymGuyAfter
	msgbox ViridianCity_Gym_Text_Guide, MSGBOX_NPC
	end

ViridianCity_Gym_EventScript_GymGuyAfter::
	msgbox ViridianCity_Gym_Text_Guide_Win, MSGBOX_NPC
	end

ViridianCity_Gym_Text_Guide:
	.string "어-이!\n"
	.string "미래의 레전드!\p"
	.string "어떻게 지내?\n"
	.string "아주 순조롭게 해내고 있구나.\p"
	.string "3년 전 챔피언과\n"
	.string "싸운 남자가\l"
	.string "이 체육관 관장이다.\p"
	.string "만만치 않아!\n"
	.string "좌절하지 말고 열심히 해!$"

ViridianCity_Gym_Text_Guide_Win:
	.string "역시 강하군!\p"
	.string "너무나 감동적인\n"
	.string "승부를 보여줘서\l"
	.string "나 눈물이 나왔어!$"


ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE16_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

ViridianCity_Gym_Text_GymStatue::
	.string "상록시티 포켓몬체육관\p"
	.string "체육관 관장 그린\n"
	.string "인정 트레이너!\l"
	.string "그린 레드$"

ViridianCity_Gym_Text_GymStatuePlayerWon::
	.string "상록시티 포켓몬체육관\n"
	.string "체육관 관장 그린\p"
	.string "인정 트레이너!\n"
	.string "그린, 레드, {PLAYER}$"

