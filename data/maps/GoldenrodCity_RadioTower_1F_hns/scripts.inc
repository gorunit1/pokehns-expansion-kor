GoldenrodCity_RadioTower_1F_hns_MapScripts::
	.byte 0

RadioTower1F_EventScript_Grunt::
	lock
	faceplayer
	msgbox RadioTower1F_Text_GruntM3Seen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_2_HNS,  RadioTower1F_Text_GruntM3Beaten
	msgbox RadioTower1F_Text_GruntM3After, MSGBOX_AUTOCLOSE
	turnobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT, DIR_EAST
	applymovement2 LOCALID_GOLDENROD_RADIOTOWER_GRUNT, RadioTower1F_Movement_Rocket
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT
	setflag FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1
	release
	end

RadioTower1F_Movement_Rocket::
	walk_in_place_right
	step_end

RadioTower1F_EventScript_Lass::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Youngster::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Whitney::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Whitney1, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_SOUTH
	release
	end

RadioTower1F_Text_Whitney1::
	.string "꼭두: 안-녕!\n"
	.string "난 꼭두라고 해!!\p"
	.string "지금 라디오카드를 받을 수 있는\n"
	.string "퀴즈를 하고 있대서\l"
	.string "나도 받으러 왔는데...\p"
	.string "이 퀴즈\n"
	.string "너무 어렵다!$"

RadioTower1F_Text_Whitney2::
	.string "꼭두: 와아 전부 맞혔구나!\p"
	.string "3번 문제는 당연히\n"
	.string "규토리라고 생각했는데!\l"
	.string "이런!\p"
	.string "이제 체육관으로 돌아가야겠다!$"

RadioTower1F_EventScript_Reception::
	lock
	faceplayer
	msgbox RadioTower1F_Text_ReceptionistWelcome, MSGBOX_DEFAULT
	goto_if_unset FLAG_ENABLE_RADIO, RadioTower1F_EventScript_ReceptionOfferQuiz
	msgbox RadioTower1F_Text_ReceptionistNoTours, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionOfferQuiz::
	msgbox RadioTower1F_Text_RadioCardWomanOfferQuiz, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz1
	msgbox RadioTower1F_Text_DeclineQuiz, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz1::
	msgbox RadioTower1F_Text_QuizQuestion1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz2
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz2::
	msgbox RadioTower1F_Text_QuizQuestion2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz3
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz3::
	msgbox RadioTower1F_Text_QuizQuestion3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionQuiz4
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz4::
	msgbox RadioTower1F_Text_QuizQuestion4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz5
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz5::
	msgbox RadioTower1F_Text_QuizQuestion5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionGiveRadio
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionGiveRadio::
	msgbox RadioTower1F_Text_QuizWin, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	msgbox RadioTower1F_Text_PokegearRadio, MSGBOX_AUTOCLOSE
	waitfanfare
	msgbox RadioTower1F_Text_TuneIn, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_EAST
	delay 20
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox RadioTower1F_Text_Whitney2, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY
	setflag FLAG_ENABLE_RADIO
	setflag FLAG_HIDE_GOLDENROD_BEAUTY
	setvar VAR_GOLDENROD_CITY_STATE, 2
	release
	end

GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave:
	face_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_down
	step_end

GoldenrodCity_RadioTower_1F_EventScript_Sign::
	lock
	msgbox RadioTower1F_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

RadioTower1F_Text_ReceptionistWelcome:
	.string "어서 오세요!$"

RadioTower1F_Text_ReceptionistNoTours:
	.string "안녕하세요. 죄송하지만\n"
	.string "오늘은 견학을 받지 않습니다.$"

RadioTower1F_Text_RadioCardWomanOfferQuiz:
	.string "현재 캠페인 중입니다!\p"
	.string "5문제 연속으로 퀴즈\n"
	.string "정답을 맞히면\l"
	.string "라디오카드를 선물합니다!\p"
	.string "포켓기어에 꽂으면\n"
	.string "언제라도 어디서도 라디오를\l"
	.string "들을 수 있게 됩니다!\p"
	.string "퀴즈에 도전하겠습니까?$"

RadioTower1F_Text_QuizQuestion1:
	.string "1번 문제:\p"
	.string "낮에만 나타나는\n"
	.string "포켓몬이 있습니까?$"

RadioTower1F_Text_QuizQuestion2:
	.string "정답입니다!\n"
	.string "2번 문제:\p"
	.string "다음 말은 맞을까요?\p"
	.string "프렌들리숍에서는\n"
	.string "나무열매를 살 수 없다.$"

RadioTower1F_Text_QuizQuestion3:
	.string "맞혔습니다!\n"
	.string "3번 문제:\p"
	.string "몬스터볼을 만드는 강집 할아버지는\n"
	.string "규토리를 재료로 사용합니까?$"

RadioTower1F_Text_QuizQuestion4:
	.string "잘하고 계시네요!\n"
	.string "4번 문제:\p"
	.string "새포켓몬을 사용하는 비상은\n"
	.string "도라지체육관의 관장입니까?$"

RadioTower1F_Text_QuizQuestion5:
	.string "대단해요! 또 맞혔습니다!\n"
	.string "마지막 문제입니다:\p"
	.string "금빛시티 게임코너의 슬롯머신에는\n"
	.string "파이리 그림이 있습니까?$"

RadioTower1F_Text_QuizWin:
	.string "모든 문제 정답이에요.\n"
	.string "축하합니다!\l"
	.string "상품은 라디오카드입니다!$"

RadioTower1F_Text_PokegearRadio:
	.string "{PLAYER}의 포켓기어에서\n"
	.string "라디오를 들을 수 있게 되었다!$"

RadioTower1F_Text_TuneIn:
	.string "우리들의 방송\n"
	.string "언제라도 듣고 즐겨줘!$"

RadioTower1F_Text_WrongAnswer:
	.string "어머 어머 틀리셨네요.\n"
	.string "유감이에요.\l"
	.string "다음에 다시 도전해주세요!$"

RadioTower1F_Text_DeclineQuiz:
	.string "그렇군요\n"
	.string "마음이 내키면 또 오세요.$"

RadioTower1F_Text_Lass:
	.string "DJ 하면 준화지!\n"
	.string "저 달콤한 목소리로 말하자면...\p"
	.string "난 벌써 헤롱헤롱$"

RadioTower1F_Text_Youngster:
	.string "나는 포켓몬 강좌의\n"
	.string "호두가 좋아!\p"
	.string "...아직\n"
	.string "목소리밖에 못 들었지만!$"

RadioTower1F_Text_GruntM3Seen:
	.string "드디어 라디오타워를 점령했다!\p"
	.string "이제 모두에게 로켓단의\n"
	.string "진정한 공포를 맛보여주겠어!\p"
	.string "우리가 얼마나 무서운지\n"
	.string "똑똑히 보여주마!$"

RadioTower1F_Text_GruntM3Beaten:
	.string "너무 강해!\n"
	.string "죄송합니다 보스...$"

RadioTower1F_Text_GruntM3After:
	.string "너는 너무 강해.\p"
	.string "계획이 엉망이 될지도 모르겠군.\n"
	.string "다른 녀석들에게 알려야겠어...$"

RadioTower1F_Text_Directory:
	.string "1층: 안내\n"
	.string "2층: 영업부\l"
	.string "3층: 총무부\l"
	.string "4층: 제작실\l"
	.string "5층: 국장실$"

RadioTower1F_Text_GotRadio:
	.string "{PLAYER} got the RADIO CARD\n"
	.string "for the POKéGEAR!$"

GoldenrodCity_RadioTower_1F_EventScript_LotteryClerk::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow
	msgbox GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain
	setflag FLAG_DAILY_PICKED_LOTO_TICKET
	message GoldenrodCity_RadioTower_1F_Text_PleasePickTicket
	waitmessage
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait, MSGBOX_DEFAULT
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PC_ON
	special PickLotteryCornerTicket
	applymovement 4, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_0x8004, 0, GoldenrodCity_RadioTower_1F_EventScript_NoMatch
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon
	call_if_eq VAR_0x8006, 1, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon
	bufferitemname STR_VAR_1, VAR_0x8005
	call_if_eq VAR_0x8004, 1, GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch
	call_if_eq VAR_0x8004, 2, GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch
	call_if_eq VAR_0x8004, 3, GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch
	call_if_eq VAR_0x8004, 4, GoldenrodCity_RadioTower_1F_EventScript_FullMatch
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom
	special TryPutLotteryWinnerReportOnAir
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow::
	msgbox GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_NoMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FullMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	goto GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	end

GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoRoomForThis, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier::
	msgbox GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket:
	.string "이곳은 포켓몬 추첨코너입니다.\p"
	.string "추첨번호와 손님이 가진\n"
	.string "포켓몬의 ID 넘버가 맞으면\l"
	.string "멋진 상품을 받을 수 있습니다.\p"
	.string "포켓몬 추첨번호를\n"
	.string "뽑아보시겠습니까?$"

GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow:
	.string "내일 다시 찾아와 주세요.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain:
	.string "그럼 또 방문해 주십시오.$"

GoldenrodCity_RadioTower_1F_Text_PleasePickTicket:
	.string "추첨번호를 뽑아주세요.\n"
	.string "...{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}...{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}...{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}$"

GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait:
	.string "당첨 번호는\n"
	.string "{STR_VAR_1}입니다!\p"
	.string "당신의 포켓몬 ID와\n"
	.string "번호가 맞았는지\l"
	.string "알아봅시다! 잠시만 기다려주세요.$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon:
	.string "축하합니다!\p"
	.string "당신이 데리고 있는\n"
	.string "{STR_VAR_1}의 ID와\l"
	.string "일치하는 숫자가 있군요!$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon:
	.string "축하합니다!\p"
	.string "PC에 맡겨놓은\n"
	.string "{STR_VAR_1}의 ID와\l"
	.string "일치하는 숫자가 있군요!$"

GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched:
	.string "안타깝지만\n"
	.string "맞는 숫자가 없었습니다.$"

GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched:
	.string "2자리 수가 당첨되셨기에\n"
	.string "3등 상품을 드리겠습니다!\p"
	.string "상품은\n"
	.string "{STR_VAR_1}입니다!$"

GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched:
	.string "3자리 수가 당첨되셨기에\n"
	.string "2등 상품을 드리겠습니다!\p"
	.string "상품은\n"
	.string "{STR_VAR_1}입니다!$"

GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched:
	.string "4자리 수가 당첨되셨기에\n"
	.string "1등 상품을 드리겠습니다!\p"
	.string "상품은\n"
	.string "{STR_VAR_1}입니다!$"

GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched:
	.string "어머나 5자리 수 모두\n"
	.string "당첨되셨습니다!\p"
	.string "특등이군요! 대단해요!!\n"
	.string "상품은 {STR_VAR_1}입니다!$"

GoldenrodCity_RadioTower_1F_Text_NoRoomForThis:
	.string "...엥?\n"
	.string "도구가 가득 찬 것 같네요.\p"
	.string "도구를 정리하고 나서\n"
	.string "다시 들러주세요.$"

GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding:
	.string "{PLAYER}님\n"
	.string "기다리고 있었습니다!\p"
	.string "여기! 맡아둔 상품을\n"
	.string "받아주세요!$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2:
	.string "그럼 또 방문해 주십시오.$"


