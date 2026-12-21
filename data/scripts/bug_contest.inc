BugContest_EventScript_Start::
	end

BugContest_EventScript_WhiteOut::
	lockall
	delay 200
	msgbox BugContest_Text_WhiteOut, MSGBOX_DEFAULT
	closemessage
	goto BugContest_EventScript_End
	end

BugContest_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	msgbox BugContest_Text_TimesUp, MSGBOX_DEFAULT
	closemessage
	waitse
	getpartysize
	goto_if_eq VAR_RESULT, 1, BugContest_EventScript_Didntcatch
	fadescreen FADE_TO_BLACK
	setvar VAR_BUG_CONTEST_STATE, 3

	msgbox BugContest_Text_Judging0, MSGBOX_DEFAULT
	closemessage
	BugContest_EventScript_TimesUp2::
	special ChoosePartyMon
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, BugContest_EventScript_WrongChoiceMon
	goto_if_eq VAR_0x8004, 0, BugContest_EventScript_WrongChoiceMon
	fadescreen FADE_TO_BLACK
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 5
	waitstate
	delay 90
	end

BugContest_EventScript_WrongChoiceMon::
	msgbox BugContest_Text_WrongChoiceMon, MSGBOX_DEFAULT
	goto BugContest_EventScript_TimesUp2
	end

BugContestEventScript_Judging::
	msgbox BugContest_Text_Judging1, MSGBOX_DEFAULT
	closemessage
	special JudgeBugContestMon
	call_if_eq VAR_RESULT, 1, BugContest_EventScript_First
	call_if_eq VAR_RESULT, 2, BugContest_EventScript_Second
	call_if_eq VAR_RESULT, 3, BugContest_EventScript_Third
	special TransferBugContestMon
	delay 20
	giveitem VAR_0x8005
	msgbox BugContest_Text_TransferAndReturn, MSGBOX_DEFAULT
	playse SE_SUCCESS
	waitse
	msgbox BugContest_Text_TakePartInFuture, MSGBOX_DEFAULT
	closemessage
	goto BugContest_EventScript_End
	end

BugContest_EventScript_Didntcatch::
	msgbox BugContest_Text_DidntCatch, MSGBOX_DEFAULT
	playse SE_SUCCESS
	closemessage
	fadescreen FADE_TO_BLACK
	goto BugContest_EventScript_End
	end

BugContest_EventScript_First::
	msgbox BugContest_Text_First1, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_3RD_PLACE
	waitfanfare
	msgbox BugContest_Text_First2, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_2ND_PLACE
	waitfanfare
	msgbox BugContest_Text_First3, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_1ST_PLACE
	waitfanfare
	closemessage
	return

BugContest_EventScript_Second::
	msgbox BugContest_Text_Second1, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_3RD_PLACE
	waitfanfare
	msgbox BugContest_Text_Second2, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_2ND_PLACE
	waitfanfare
	msgbox BugContest_Text_Second3, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_1ST_PLACE
	waitfanfare
	closemessage
	return

BugContest_EventScript_Third::
	msgbox BugContest_Text_Third1, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_3RD_PLACE
	waitfanfare
	msgbox BugContest_Text_Third2, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_2ND_PLACE
	waitfanfare
	msgbox BugContest_Text_Third3, MSGBOX_DEFAULT
	playfanfare MUS_HG_BUG_CONTEST_1ST_PLACE
	waitfanfare
	closemessage
	return

BugContest_EventScript_End::
	special HealPlayerParty
	special LoadPlayerParty
	special ExitBugContestMode
	clearflag FLAG_DISABLE_EXP_GAIN
	setvar VAR_BUG_CONTEST_STATE, 0
	special RemoveSportBalls
	goto_if_eq VAR_TEMP_1, 1, BugContest_EventScript_SideEnd
	warp MAP_GATE_NATIONAL_PARK_HNS, 7, 2
	waitstate
	releaseall
	end

BugContest_EventScript_SideEnd::
	warp MAP_GATE_NATIONAL_PARK_HNS, 35, 7
	waitstate
	releaseall
	end

BugContest_Text_Judging0::
	.string "대회가 끝났습니다.\p"
	.string "데려갈 포켓몬을 선택해 주세요.\n"
	.string "선택한 포켓몬으로 심사합니다.$"

BugContest_Text_Judging1::
	.string "여러분이 잡은 포켓몬의\n"
	.string "심사를 하겠습니다!\p"
	.string "...... ...... ......\n"
	.string "...... ...... ......\p"
	.string "결과 발표-!!\n"
	.string "짜자잔-!!$"

BugContest_Text_WrongChoiceMon:
	.string "심사를 받고 데려갈\n"
	.string "포켓몬을 골라 주십시오.$"

BugContest_Text_DidntCatch:
	.string "이런! 포켓몬을 잡지 못하셨군요.\n"
	.string "대회 참가를 포기하신 것으로\l"
	.string "처리하겠습니다.\p"
	.string "맡아 두었던 포켓몬을\n"
	.string "돌려드리겠습니다.$"

BugContest_Text_TimesUp:
	.string "딩동! 시간이 되었습니다!$"

BugContest_Text_WhiteOut:
	.string "{PLAYER} is out of useable POKéMON.\n"
	.string "{PLAYER} forfeited the contest.$"

BugContest_Text_First1:
	.string "3등은 건강한 버터플을 잡은\n"
	.string "엘리트 트레이너 벨린다님입니다!$"
BugContest_Text_First2:
	.string "2등은 기운찬 쁘사이저를 잡은\n"
	.string "곤충채집소년 숀님입니다!$"
BugContest_Text_First3:
	.string "그리고! 이번 대회\n"
	.string "1등인 우승자는...\p"
	.string "{STR_VAR_1}{K_EULREUL} 잡은\n"
	.string "{PLAYER}님입니다!$"

BugContest_Text_Second1:
	.string "3등은 건강한 버터플을 잡은\n"
	.string "엘리트 트레이너 벨린다님입니다!$"
BugContest_Text_Second2:
	.string "2등은 기운찬 {STR_VAR_1}{K_EULREUL} 잡은\n"
	.string "{PLAYER}님입니다!$"
BugContest_Text_Second3:
	.string "이번 곤충채집 대회의 우승자는...\p"
	.string "커다란 쁘사이저를 잡은\n"
	.string "곤충채집소년 숀님입니다!$"

BugContest_Text_Third1:
	.string "3등은 건강한 {STR_VAR_1}{K_EULREUL} 잡은\n"
	.string "{PLAYER}님입니다!$"
BugContest_Text_Third2:
	.string "2등은 기운찬 버터플을 잡은\n"
	.string "엘리트 트레이너 벨린다님입니다!$"
BugContest_Text_Third3:
	.string "이번 곤충채집 대회의 우승자는...\p"
	.string "커다란 쁘사이저를 잡은\n"
	.string "곤충채집소년 숀님입니다!$"

BugContest_Text_TakePartInFuture:
	.string "참가해 주셔서 감사합니다!\n"
	.string "다음에도 꼭 참가해 주세요!$"

BugContest_Text_TransferAndReturn:
	.string "선택한 벌레포켓몬은\n"
	.string "PC로 보내 드리겠습니다.\p"
	.string "맡아 두었던 포켓몬도\n"
	.string "돌려드리겠습니다.$"
