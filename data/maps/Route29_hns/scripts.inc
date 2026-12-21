Route29_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route29_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route29_Trigger_Monview::
	special SpawnCameraObject
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1 
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkUp1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkDown1
	waitmovement 0
	special RemoveCameraObject
	applymovement2 OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0
	end

Route29_Text_PressAorB:
	.string "A 또는 B 버튼을 누르면\n"
	.string "그만 볼 수 있습니다.$"

Route29_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_ADVENTURE_STARTED, Route29_EventScript_OldMan2
	msgbox Route29_Text_OldMan1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_OldMan2::
	msgbox Route29_Text_OldMan2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route29_EventScript_OldMan_Tutorial
	waitmessage
	msgbox Route29_Text_OldManDeclined, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_OldMan_Tutorial::
	msgbox Route29_Text_OldManExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Lass::
	lock
	faceplayer
	msgbox Route29_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route29_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end


Route29_EventScript_Tuscany::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SILK_SCARF, Route29_EventScript_TuscanyCompleted
	msgbox Route29_Text_MeetTuscany, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route29_EventScript_TuscanyNope
	case 1, Route29_EventScript_TuscanyNope
	case 2, Route29_EventScript_TuscanyYes
	case 3, Route29_EventScript_TuscanyNope
	case 4, Route29_EventScript_TuscanyNope
	case 5, Route29_EventScript_TuscanyNope
	case 6, Route29_EventScript_TuscanyNope
	case 7 Route29_EventScript_TuscanyCancel
	case MULTI_B_PRESSED, Route29_EventScript_TuscanyCancel
	closemessage
	release
	end
Route29_EventScript_TuscanyYes::
	msgbox Route29_Text_TuscanyGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SILK_SCARF
	msgbox Route29_Text_TuscanyGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route29_EventScript_TuscanyNope::
	msgbox Route29_Text_TuscanyNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route29_EventScript_TuscanyCancel::
	closemessage
	release
	end
Route29_EventScript_TuscanyCompleted::
	msgbox Route29_Text_TuscanyTuesday, MSGBOX_DEFAULT
	closemessage
	release
	end



Route29_EventScript_Girl::
	lock
	faceplayer
	msgbox Route29_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_NIGHT_POKEMON, Route29_EventScript_Boy2
	msgbox Route29_Text_Boy_WaitingForDay, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Boy2::
	msgbox Route29_Text_Boy_WaitingForNight, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_EventScript_Sign::
	lock
	msgbox Route29_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route29_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

Route29_Text_OldMan1:
	.string "포켓몬은 풀숲에 숨어 있지.\n"
	.string "언제 튀어나올지 모른단다...$"

Route29_Text_OldMan2:
	.string "몇 번 마주쳤던 아이로구나.\n"
	.string "포켓몬은 얼마나 잡았니?\p"
	.string "포켓몬 잡는 방법을\n"
	.string "알려주랴?$"

Route29_Text_OldManExplanation:
	.string "먼저 포켓몬을 약하게 하면\n"
	.string "잡기가 쉬워진단다.\p"
	.string "그런 다음 가방에서\n"
	.string "볼을 꺼내 던지는 거야!\l"
	.string "어떤 볼이든 괜찮단다.\p"
	.string "더 알고 싶으면\n"
	.string "도라지시티의 학원에 가보렴!\p"
	.string "그곳 학생들은\n"
	.string "포켓몬에 대해 잘 알고 있지.$"

Route29_Text_OldManDeclined:
	.string "그래 알겠다.\p"
	.string "도로마다 다른 포켓몬이 있으니\n"
	.string "여기저기 찾아보렴.\p"
	.string "포켓몬 도감으로도\n"
	.string "어디에 사는지 알 수 있단다!\p"
	.string "더 알고 싶으면\n"
	.string "도라지시티의 학원에 가보렴!\p"
	.string "그곳 학생들은\n"
	.string "포켓몬에 대해 잘 알고 있지.$"

Route29_Text_Youngster:
	.string "어이\n"
	.string "네 포켓몬 건강하냐?\p"
	.string "포켓몬이 약해져서\n"
	.string "싸우게 하고 싶지 않을 때는\l"
	.string "될 수 있는 한 풀숲을 피해서\l"
	.string "걷는 게 좋아.$"

Route29_Text_Lass:
	.string "거기에 턱이 있지?\p"
	.string "뛰어내리는 것은 무섭지만\n"
	.string "풀숲을 걷지 않고\l"
	.string "연두마을까지 갈 수 있지!$"

Route29_Text_Girl:
	.string "조금 쉬고 싶어서\n"
	.string "리포트를 쓰고 있었어.$"

Route29_Text_Boy_WaitingForDay:
	.string "낮에만 출현하는 포켓몬을\n"
	.string "잡기 위해서 여기서 기다린단다.$"

Route29_Text_Boy_WaitingForNight:
	.string "밤에만 출현하는 포켓몬을\n"
	.string "잡기 위해서 여기서 기다린단다.$"

Route29_Text_MeetTuscany:
	.string "화홍: 처음 뵙는 분이지요?\p"
	.string "저는 요일 남매의\n"
	.string "화홍이라 합니다.\p"
	.string "제가 가장 좋아하는 요일을 맞히면\n"
	.string "선물을 드리겠어요.$"

Route29_Text_TuscanyNope:
	.string "아쉽지만 아니에요!$"

Route29_Text_TuscanyGivesGift:
	.string "정답이에요!\n"
	.string "인사 대신 이것을 받아주세요.\l"
	.string "실크스카프랍니다.$"

Route29_Text_TuscanyGaveGift:
	.string "화홍: 정말 귀엽지 않나요?\p"
	.string "그것은 노말타입의 기술을\n"
	.string "강하게 만들어 주는 도구입니다.\l"
	.string "틀림없이 도움이 될 것으로 생각해요.$"

Route29_Text_TuscanyTuesday:
	.string "화홍: 월희 언니는\n"
	.string "이미 만났나요?\l"
	.string "남동생 수방과는요?\p"
	.string "저는 일곱 남매 중\n"
	.string "셋째랍니다.$"

Route29_Text_Sign1:
	.string "여기는 29번도로\n"
	.string "무궁시티 - 연두마을$"

