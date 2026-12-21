CinnabarIsland_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0
	
CinnabarIsland_OnTransition:
	setflag FLAG_VISITED_CINNABAR_ISLAND
	callnative SetTimeBasedEncounters
	end

CinnabarIsland_EventScript_Blaine::
    lock
    faceplayer
    msgbox CinnabarIsland_Text_Blaine, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_CINNABAR_BLAINE
    removeobject LOCALID_CINNABAR_BLAINE
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_BLAINE
    release
    end

CinnabarIsland_Text_Blaine:
	.string "강연: 홍련체육관을\n"
	.string "이 땅에 다시 일으킬 때까지\l"
	.string "나는 절대로 포기하지 않는다!\p"
	.string "그때까지는\n"
	.string "격투도장에 있겠네.$"



CinnabarIsland_EventScript_Blue::
	lock
	faceplayer
	goto_if_eq VAR_NUM_BADGES, 15, CinnabarIsland_EventScript_BlueActive
	msgbox CinnabarIsland_Text_BlueBefore, MSGBOX_NPC
	release
	end

CinnabarIsland_EventScript_BlueActive::
	msgbox CinnabarIsland_Text_Blue, MSGBOX_NPC
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CINNABAR_BLUE
	removeobject LOCALID_CINNABAR_BLUE
	clearflag FLAG_HIDE_VIRIDIAN_BLUE
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end


CinnabarIsland_Text_BlueBefore:
	.string "너 누구야?\p"
	.string "포켓몬 트레이너라는 건\n"
	.string "보면 알 수 있지만…\p"
	.string "내 이름은 그린!\n"
	.string "관동을 제패하고 챔피언이 된 남자!\p"
	.string "…라고 해도 레드 녀석이 방해해서\n"
	.string "챔피언이었던 건 잠시뿐이었지만…\p"
	.string "그런데 무슨 용무야?\n"
	.string "나와 승부하려고?\p"
	.string "…미안하지만 지금은\n"
	.string "싸우고 싶은 기분이 아니야.\p"
	.string "그런데 이 꼴을 보라고…\p"
	.string "화산이 조금 분화한 것뿐인데\n"
	.string "마을 하나가 없어져 버렸어.\p"
	.string "포켓몬 승부에서\n"
	.string "이기거나 졌다고 해도\l"
	.string "자연이 몸을 떠는 것만으로도\l"
	.string "우리는 간단히 흘러가 버려…\p"
	.string "…… …… ……\n"
	.string "…뭐 괜찮아.\l"
	.string "나는 트레이너니까\l"
	.string "강한 녀석이 있으면 싸우고 싶어지거든.\p"
	.string "나와 승부하고 싶다면\n"
	.string "먼저 배지를 15개 모아 와.\p"
	.string "그러면 상대해 주지.$"

CinnabarIsland_Text_Blue:
	.string "너 누구야?\p"
	.string "포켓몬 트레이너라는 건\n"
	.string "보면 알 수 있지만…\p"
	.string "내 이름은 그린!\n"
	.string "관동을 제패하고 챔피언이 된 남자!\p"
	.string "…라고 해도 레드 녀석이 방해해서\n"
	.string "챔피언이었던 건 잠시뿐이었지만…\p"
	.string "그런데 무슨 용무야?\n"
	.string "나와 승부하려고?\p"
	.string "…미안하지만 지금은\n"
	.string "싸우고 싶은 기분이 아니야.\p"
	.string "그런데 이 꼴을 보라고…\p"
	.string "화산이 조금 분화한 것뿐인데\n"
	.string "마을 하나가 없어져 버렸어.\p"
	.string "포켓몬 승부에서\n"
	.string "이기거나 졌다고 해도\l"
	.string "자연이 몸을 떠는 것만으로도\l"
	.string "우리는 간단히 흘러가 버려…\p"
	.string "…… …… ……\n"
	.string "…뭐 괜찮아.\l"
	.string "나는 트레이너니까\l"
	.string "강한 녀석이 있으면 싸우고 싶어지거든.\p"
	.string "너… 진심으로 나와 승부할 생각이라면\n"
	.string "상록체육관으로 와.\p"
	.string "그때 상대해 주지.$"

CinnabarIsland_EventScript_Sign::
	msgbox CinnabarIsland_Text_Sign, MSGBOX_SIGN
	end

CinnabarIsland_EventScript_GymSign::
	msgbox CinnabarIsland_Text_GymSign, MSGBOX_SIGN
	end

CinnabarIsland_Text_GymSign:
	.string "...알림이 붙어 있다!\p"
	.string "홍련마을의 체육관은\n"
	.string "쌍둥이섬으로 이동했습니다\l"
	.string "                           ...강연$"

CinnabarIsland_Text_Sign:
	.string "이곳은 홍련마을\n"
	.string "홍련은 빨강과 정열의 색깔$"

