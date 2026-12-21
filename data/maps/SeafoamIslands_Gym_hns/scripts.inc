SeafoamIslands_Gym_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_Gym_OnTransition
	.byte 0

SeafoamIslands_Gym_OnTransition: 
	setflag FLAG_TEMP_1
	end

SeafoamIslands_Gym_EventScript_Blaine::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CINNABAR_ISLAND_GYM, SeafoamIslands_Gym_EventScript_Blaine_Defeated
	msgbox SeafoamIslands_Gym_Text_BlaineIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BLAINE_HNS, SeafoamIslands_Gym_Text_BlaineWinLoss
	message SeafoamIslands_Gym_Text_ReceivedVolcanoBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SeafoamIslands_Gym_Text_Blaine_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_OVERHEAT
	msgbox SeafoamIslands_Gym_Text_Blaine_ExplainTM, MSGBOX_DEFAULT
	setflag FLAG_BADGE15_GET
	setflag FLAG_DEFEATED_CINNABAR_ISLAND_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 15
	clearflag FLAG_HIDE_SEAFOAM_GYMGUY
	call Common_EventScript_SetGymTrainers_hns
	closemessage
	release
	end

SeafoamIslands_Gym_EventScript_Blaine_Defeated::
	msgbox SeafoamIslands_Gym_Text_BlaineAfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SeafomIslands2_EventScript_GymGuide::
	goto_if_set FLAG_TEMP_2, SeafomIslands2_EventScript_GymGuide2
	msgbox SeafoamIslands_Gym_Text_GymGuideWin, MSGBOX_NPC
	setflag FLAG_TEMP_2
	end
SeafomIslands2_EventScript_GymGuide2::
	msgbox SeafoamIslands_Gym_Text_GymGuideWin2, MSGBOX_NPC
	end

SeafoamIslands_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE15_GET, SeafoamIslands_Gym_EventScript_GymStatuePostVictory
	msgbox SeafoamIslands_Gym_Text_GymStatue
	releaseall
	end

SeafoamIslands_Gym_EventScript_GymStatuePostVictory::
	msgbox SeafoamIslands_Gym_Text_GymStatuePlayerWon
	releaseall
	end

SeafoamIslands_Gym_Text_GymStatue::
	.string "홍련 포켓몬체육관\n"
	.string "관장 강연\p"
	.string "인정 트레이너\n"
	.string "그린 레드$"

SeafoamIslands_Gym_Text_GymStatuePlayerWon::
	.string "홍련 포켓몬체육관\n"
	.string "관장 강연\p"
	.string "인정 트레이너\n"
	.string "그린 레드 {PLAYER}$"

SeafoamIslands_Gym_Text_Blaine_GiveTM:
	.string "그리고 이것도 가져가라!$"

SeafoamIslands_Gym_Text_Blaine_ExplainTM:
	.string "이 기술머신에는 강력한 기술\n"
	.string "오버히트가 들어 있지!\p"
	.string "엄청난 열로 상대를 태우지만\n"
	.string "그 뒤에는 자신의 위력이 떨어지지.\p"
	.string "다음 상대는 화상치료제를\n"
	.string "넉넉히 준비해야겠구나! 와하하!$"

SeafoamIslands_Gym_Text_BlaineIntro:
	.string "강연: 우오오-옷!\p"
	.string "홍련에 있던 내 체육관이\n"
	.string "화산에 타 버렸어!\p"
	.string "하지만... 나는 지치지 않아!\n"
	.string "자 이 동굴을 보라고.\p"
	.string "이렇게 고쳐서\n"
	.string "체육관 관장으로서의\l"
	.string "임무를 다하고 있다!\p"
	.string "나를 쓰러뜨리면\n"
	.string "체육관 배지를 건네주마!\p"
	.string "자 간다! 우오오-옷!$"

SeafoamIslands_Gym_Text_BlaineWinLoss:
	.string "강연: 훌...훌륭해!\n"
	.string "내가 졌다...!\l"
	.string "진홍색배지를 받아라!$"

SeafoamIslands_Gym_Text_ReceivedVolcanoBadge:
	.string "{PLAYER}{K_EUNNEUN} 강연에게서\n"
	.string "진홍색배지를 받았다!$"

SeafoamIslands_Gym_Text_BlaineAfterBattle:
	.string "강연: 이번에는 내가 졌지만\n"
	.string "홍련체육관을 다시 만들어서\l"
	.string "다음번이야말로 이긴다!\p"
	.string "언젠가 다시 싸우자!$"

SeafoamIslands_Gym_Text_BlaineFightDone:
	.string "BLAINE: My fire POKéMON will be\n"
	.string "even stronger.\p"
	.string "Just you watch!$"

SeafoamIslands_Gym_Text_BlaineRematch:
	.string "BLAINE: Whoa!\p"
	.string "I see you've become the KANTO\n"
	.string "CHAMPION!\p"
	.string "That's blazing!\p"
	.string "Your skills are top-notch.\p"
	.string "I'm always up for a battle.\p"
	.string "Want to have a rematch with me?$"

SeafoamIslands_Gym_Text_BlaineRematchDefeat:
	.string "BLAINE: Your skills are truly fiery!\p"
	.string "You've burned right through my\n"
	.string "defenses.$"

SeafoamIslands_Gym_Text_GymGuideWin:
	.string "어이!\p"
	.string "…어라? 벌써 끝났어?\n"
	.string "미안 미안!\p"
	.string "홍련체육관이 없어져서\n"
	.string "널 어디서 찾아야 할지 몰랐어.\p"
	.string "뭐 내 조언이 없어도 충분히 강하구나.\n"
	.string "네가 이길 줄 알았다고!$"

SeafoamIslands_Gym_Text_GymGuideWin2:
	.string "체육관 관장이 있다면\n"
	.string "그곳이 포켓몬체육관.\l"
	.string "건물 같은 것은 관계없단다.$"
