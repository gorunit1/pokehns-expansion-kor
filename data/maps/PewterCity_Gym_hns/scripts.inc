PewterCity_Gym_hns_MapScripts::
	.byte 0



PewterCity_Gym_EventScript_Jerry::
	trainerbattle_single TRAINER_JERRY_HNS, PewterCity_Gym_Text_CamperJerry_Seen, PewterCity_Gym_Text_CamperJerry_Beaten
	msgbox PewterCity_Gym_Text_CamperJerry_AfterBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_EventScript_Brock::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_PEWTER_GYM, PewterCity_Gym_EventScript_Brock_Defeated
	msgbox PewterCity_Gym_Text_Brock_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BROCK_HNS, PewterCity_Gym_Text_Brock_WinLoss
	message PewterCity_Gym_Text_ReceivedBoulderBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox PewterCity_Gym_Text_Brock_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROCK_SLIDE
	msgbox PewterCity_Gym_Text_Brock_ExplainTM, MSGBOX_DEFAULT
	setflag FLAG_BADGE09_GET
	setflag FLAG_DEFEATED_PEWTER_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 9
	call Common_EventScript_SetGymTrainers_hns
	clearflag FLAG_HIDE_DIGLETT_BROCK
	closemessage
	release
	end

PewterCity_Gym_EventScript_Brock_Defeated::
	goto_if_unset FLAG_HIDE_DOJO_BROCK, PewterCity_Gym_EventScript_Brock_Trade
	msgbox PewterCity_Gym_Text_Brock_FightDone, MSGBOX_DEFAULT
	closemessage
	release
	end


PewterCity_Gym_Text_Brock_Intro:
	.string "웅: 성도에서\n"
	.string "도전해 오다니 희귀하구나!\p"
	.string "나는 회색시티 포켓몬체육관\n"
	.string "관장인 웅!\l"
	.string "바위타입의 전문가야!\p"
	.string "여간한 공격으로는\n"
	.string "내 포켓몬들은 괜찮아\l"
	.string "아무렇지 않다고!\p"
	.string "덤벼 봐!$"

PewterCity_Gym_Text_Brock_WinLoss:
	.string "웅: ...방어를 웃도는\n"
	.string "강렬한 공격...\l"
	.string "내 예상 이상이야...!\p"
	.string "자 이 배지를 가져가렴!$"

PewterCity_Gym_Text_ReceivedBoulderBadge:
	.string "{PLAYER}{K_EUNNEUN} 웅에게\n"
	.string "회색배지를 받았다!$"

PewterCity_Gym_Text_Brock_GiveTM:
	.string "이 기술머신도 가져가 줘.$"

PewterCity_Gym_Text_Brock_ExplainTM:
	.string "그 안에는 스톤샤워가 들어 있어.\p"
	.string "상대에게 바위를 떨어뜨려\n"
	.string "풀죽게 할 수도 있는 기술이지.\p"
	.string "상대의 움직임을 막아 봐!$"

PewterCity_Gym_Text_Brock_BoulderBadge:
	.string "BROCK: {PLAYER}, thanks. I enjoyed\n"
	.string "battling you, even though I am a bit\l"
	.string "upset.\p"
	.string "That BOULDERBADGE will make your\n"
	.string "POKéMON even more powerful.$"

PewterCity_Gym_Text_Brock_FightDone:
	.string "웅: 세상은 넓구나...\n"
	.string "이렇게 강한 트레이너가\l"
	.string "아직 많이 있다니\p"
	.string "나도 더욱더\n"
	.string "강한 트레이너가 될래!$"

PewterCity_Gym_Text_CamperJerry_Seen:
	.string "여기는 바위포켓몬을\n"
	.string "사용하는 트레이너의 체육관!\p"
	.string "바위타입은 방어력이\n"
	.string "높기 때문에!\p"
	.string "배틀이 길어지지!\n"
	.string "각오하라고!$"

PewterCity_Gym_Text_CamperJerry_Beaten:
	.string "배틀은 이겨야 해...$"

PewterCity_Gym_Text_CamperJerry_AfterBattle:
	.string "웅이님은 강해!\n"
	.string "방심하면 호된 꼴을 당할 거다.\l"
	.string "성도의 트레이너!$"

PewterCity_Gym_Text_Guide:
	.string "어-이!\n"
	.string "미래의 레전드!\p"
	.string "보니까...\n"
	.string "컨디션은 좋아 보이는구나!\p"
	.string "관동의 체육관 관장과\n"
	.string "싸우고 있냐?\p"
	.string "성도에 지지 않을 만큼\n"
	.string "버거운 녀석들이라고!$"

PewterCity_Gym_Text_Guide_Win:
	.string "과연 미래의 레전드!\n"
	.string "위태위태한 싸움이었어!\l"
	.string "이야 정말 감동했어!$"

PewterCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_PEWTER_GYM, PewterCity_Gym_EventScript_GymGuyAfter
	msgbox PewterCity_Gym_Text_Guide, MSGBOX_NPC
	end

PewterCity_Gym_EventScript_GymGuyAfter::
	msgbox PewterCity_Gym_Text_Guide_Win, MSGBOX_NPC
	end


PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE09_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

PewterCity_Gym_Text_GymStatue::
	.string "회색시티 포켓몬체육관\p"
	.string "체육관 관장 웅\n"
	.string "인정 트레이너!\l"
	.string "그린 레드$"

PewterCity_Gym_Text_GymStatuePlayerWon::
	.string "회색시티 포켓몬체육관\n"
	.string "체육관 관장 웅\p"
	.string "인정 트레이너!\n"
	.string "그린, 레드, {PLAYER}$"

PewterCity_Gym_EventScript_Brock_Trade::
	goto_if_set FLAG_PEWTER_GYM_NPC_TRADE_COMPLETED, PewterCity_Gym_EventScript_BrockTradeCompleted
	ingame_trade INGAME_TRADE_BONSLY, PewterCity_Gym_Text_BrockWantToTrade, PewterCity_Gym_EventScript_BrockDeclineTrade, PewterCity_Gym_EventScript_BrockNotRequestedMon, PewterCity_Gym_Text_BrockTakeCare
	setflag FLAG_PEWTER_GYM_NPC_TRADE_COMPLETED
	release
	end

PewterCity_Gym_EventScript_BrockDeclineTrade::
	msgbox PewterCity_Gym_Text_BrockDeclineTrade, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_EventScript_BrockNotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox PewterCity_Gym_Text_BrockNotRequestedMon, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_EventScript_BrockTradeCompleted::
	msgbox PewterCity_Gym_Text_BrockTradeCompleted, MSGBOX_DEFAULT
	release
	end

PewterCity_Gym_Text_BrockWantToTrade:
	.string "웅: 어이 {PLAYER}. 산에서 수련하다\n"
	.string "이 작은 꼬지지를 발견했어.\p"
	.string "귀엽지만 나와는 다른 트레이너가\n"
	.string "키워 주면 좋을 것 같아.\p"
	.string "너의 {STR_VAR_1}{K_WAGWA}\n"
	.string "내 {STR_VAR_2}{K_EULREUL} 교환하지 않을래?$"

PewterCity_Gym_Text_BrockTakeCare:
	.string "웅: 고마워!\n"
	.string "WOODY를 잘 부탁해!$"

PewterCity_Gym_Text_BrockDeclineTrade:
	.string "웅: 싫어? 괜찮아.\n"
	.string "WOODY와 함께 계속 수련해야지.$"

PewterCity_Gym_Text_BrockNotRequestedMon:
	.string "웅: 그건 {STR_VAR_1}{K_IGA} 아니잖아.\n"
	.string "내가 찾는 포켓몬이 아니야.$"

PewterCity_Gym_Text_BrockTradeCompleted:
	.string "웅: WOODY는 잘 지내?\n"
	.string "꼬지지는 보기보다 튼튼하다고!$"
