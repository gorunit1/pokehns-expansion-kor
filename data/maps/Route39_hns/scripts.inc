Route39_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route39_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route39_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route39_EventScript_Item_TM::
	finditem ITEM_TM_DRAIN_PUNCH
	end

Route39_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route39_EventScript_LegendaryTrigger::
	lock
	clearflag FLAG_HIDE_ROUTE39_SHADOW
	addobject LOCALID_R39_SHADOW
	playse SE_M_RAZOR_WIND
	applymovement LOCALID_R39_SHADOW, Route39_Movement_ShadowSlideDown
	waitmovement 0
	setflag FLAG_HIDE_ROUTE39_SHADOW
	removeobject LOCALID_R39_SHADOW
	playse SE_PIN
	applymovement LOCALID_R39_BAOBA, Common_Movement_QuestionMark
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_QuestionMark
	turnobject LOCALID_R39_BAOBA DIR_SOUTH
	turnobject OBJ_EVENT_ID_PLAYER DIR_SOUTH
	delay 60

	getplayerxy VAR_TEMP_0, VAR_TEMP_1

	call_if_eq VAR_TEMP_1, 20, Route39_EventScript_BaobaMovement1
	call_if_eq VAR_TEMP_1, 21, Route39_EventScript_BaobaMovement2
	call_if_eq VAR_TEMP_1, 22, Route39_EventScript_BaobaMovement3
	call_if_eq VAR_TEMP_1, 23, Route39_EventScript_BaobaMovement4

	turnobject LOCALID_R39_BAOBA DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER DIR_WEST
Route39_EventScript_ChooseLegend::
	msgbox Route39_Text_ChooseLegend, MSGBOX_DEFAULT
	multichoice 20, 8, MULTI_GOLDSILVER, FALSE
	switch VAR_RESULT
	case 0, Route39_EventScript_LegendaryTriggerGold
	case 1, Route39_EventScript_LegendaryTriggerSilver
	case MULTI_B_PRESSED, Route39_EventScript_ChooseLegend
	release
	end

Route39_EventScript_BaobaMovement1::
	applymovement LOCALID_R39_BAOBA, Route39_Movement_Baoba1
	waitmovement 0
	return
Route39_EventScript_BaobaMovement2::
	applymovement LOCALID_R39_BAOBA, Route39_Movement_Baoba2
	waitmovement 0
	return
Route39_EventScript_BaobaMovement3::
	applymovement LOCALID_R39_BAOBA, Route39_Movement_Baoba3
	waitmovement 0
	return
Route39_EventScript_BaobaMovement4::
	applymovement LOCALID_R39_BAOBA, Route39_Movement_Baoba4
	waitmovement 0
	return

Route39_Movement_Baoba1:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	step_end
Route39_Movement_Baoba2:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	step_end
Route39_Movement_Baoba3:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	step_end
Route39_Movement_Baoba4:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	step_end

Route39_EventScript_LegendaryTriggerGold::
	setvar VAR_LUGIA_OR_HOOH, 2
	goto Route39_EventScript_BaobaIntro

Route39_EventScript_LegendaryTriggerSilver::
	setvar VAR_LUGIA_OR_HOOH, 1
	goto Route39_EventScript_BaobaIntro

Route39_EventScript_BaobaIntro::
	msgbox Route39_Text_BaobaIntro, MSGBOX_DEFAULT
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox Route39_Text_Registered, MSGBOX_DEFAULT
	waitfanfare
	msgbox Route39_Text_WillCall, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_R39_BAOBA, Route39_Movement_BaobaLeave
	waitmovement 0
	setflag FLAG_ENABLE_BAOBA_MATCH_CALL
	removeobject LOCALID_R39_BAOBA
	release
	end

Route39_Text_ChooseLegend::
	.string "바오바: 세상에! 방금 그 그림자는\n"
	.string "포켓몬이었던 건가?\p"
	.string "자네는 자세히 봤나?\n"
	.string "무슨 색이었는지 모르겠군...$"

Route39_Text_BaobaIntro::
	.string "바오바: ...우우우?\n"
	.string "네가 가지고 있는 것은\l"
	.string "그거지? 포켓몬 도감?\p"
	.string "오랜만에 보는구나-\p"
	.string "나의 이름은 바오바!\p"
	.string "예전엔 연분홍시티에서\n"
	.string "사파리를 운영하고 있었지만\l"
	.string "세상 참 새로운 놀이가\l"
	.string "계속해서 등장하는 탓에\p"
	.string "시대에 뒤떨어져 버리게 됐어\n"
	.string "나의 사파리가 말이야!\p"
	.string "그래서! 나는!\n"
	.string "외국에서 기술을 배워\l"
	.string "최신형 사파리를\l"
	.string "진청시티에 오픈하려고\l"
	.string "하고 있지!\p"
	.string "여기에서 너를 만난 것도\n"
	.string "하나의 인연\p"
	.string "서로의 전화번호를\n"
	.string "등록하지 않겠어\l"
	.string "포켓기어에!\p"
	.string "사파리존이 완성되면\n"
	.string "바로 알려주지!$"

Route39_Text_Registered:
	.string "{PLAYER}{K_EUNNEUN} 바오바를\n"
	.string "포켓기어에 등록했다!$"


Route39_Text_WillCall:
	.string "바오바: 그럼 완성되면\n"
	.string "포켓기어로 연락하지!$"

Route39_Movement_BaobaLeave:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

Route39_Movement_ShadowSlideDown:
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	slide_down
	step_end

Route39_EventScript_Woman::
	lock
	faceplayer
	msgbox Route39_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_Text_Woman:
	.string "방금 그 그림자...\n"
	.string "엄청나게 큰 구구였을까?$"

Route39_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox Route39_Text_Miltank, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route39_Text_Miltank:
	.string "밀탱크: 밀탱-!$"

Route39_EventScript_Eugene::
	trainerbattle_single TRAINER_EUGENE_HNS, Route39_Text_SailorEugeneSeen, Route39_Text_SailorEugeneBeaten
	msgbox Route39_Text_SailorEugeneAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_SailorEugeneSeen:
	.string "오랜만에 담청시티에 돌아왔군\n"
	.string "어디 포켓몬을 싸우게 해 볼까!$"

Route39_Text_SailorEugeneBeaten:
	.string "띠-잉!$"

Route39_Text_SailorEugeneAfter:
	.string "내 포켓몬\n"
	.string "외국에서 잡아서 키웠단다\l"
	.string "오랜 배 여행의 파트너지!$"

Route39_EventScript_Derek::
	trainerbattle_single TRAINER_DEREK_HNS, Route39_Text_PokefanMDerekSeen, Route39_Text_PokefanMDerekBeaten, Route39_EventScript_RegisterDerek
	goto_if_set FLAG_DEREK_HAS_ITEM_HNS, Route39_EventScript_DerekGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route39_EventScript_RematchDerek
	msgbox Route39_Text_PokefanMDerekAfter, MSGBOX_AUTOCLOSE
	end

Route39_EventScript_RematchDerek::
	trainerbattle_rematch TRAINER_DEREK_HNS, Route39_Text_PokefanMDerekSeen, Route39_Text_PokefanMDerekBeaten
	msgbox Route39_Text_PokefanMDerekAfter, MSGBOX_AUTOCLOSE
	end

Route39_EventScript_RegisterDerek::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route39_Text_DerekRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DEREK_HNS
	release
	end

Route39_EventScript_DerekGiveItem::
	msgbox Route39_Text_DerekHasItem, MSGBOX_DEFAULT
	giveitem VAR_DEREK_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route39_EventScript_DerekNoRoom
	clearflag FLAG_DEREK_HAS_ITEM_HNS
	msgbox Route39_Text_DerekGaveItem, MSGBOX_AUTOCLOSE
	end

Route39_EventScript_DerekNoRoom::
	msgbox Route39_Text_DerekNoRoom, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanMDerekSeen:
	.string "내 피카츄를 자랑하기에\n"
	.string "딱 좋은 때로군!$"

Route39_Text_PokefanMDerekBeaten:
	.string "피카츄를 자랑할\n"
	.string "틈도 없었어...$"

Route39_Text_PokefanMDerekAfter:
	.string "다른 사람의 자기 자랑은 듣지 않겠어!\n"
	.string "왜냐면 그것이\l"
	.string "애호가클럽의 규칙!$"

Route39_EventScript_Ruth::
	trainerbattle_single TRAINER_RUTH_HNS, Route39_Text_PokefanFRuthSeen, Route39_Text_PokefanFRuthBeaten
	msgbox Route39_Text_PokefanFRuthAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanFRuthSeen:
	.string "당신 나랑 귀여운 포켓몬을\n"
	.string "서로 보여주지 않겠어요?$"

Route39_Text_PokefanFRuthBeaten:
	.string "져도 괜찮아요.$"

Route39_Text_PokefanFRuthAfter:
	.string "당신 포켓몬의\n"
	.string "아기를 알고 있나요?\l"
	.string "분명 정말 귀여울 거랍니다.$"

Route39_EventScript_Norman::
	trainerbattle_single TRAINER_NORMAN_HNS, Route39_Text_PsychicNormanSeen, Route39_Text_PsychicNormanBeaten
	msgbox Route39_Text_PsychicNormanAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PsychicNormanSeen:
	.string "너의 포켓몬\n"
	.string "어떤 것을 할 수 있는지 보여줘!$"

Route39_Text_PsychicNormanBeaten:
	.string "좋은데 네 포켓몬\n"
	.string "좋은 가능성을 가지고 있어.$"

Route39_Text_PsychicNormanAfter:
	.string "포켓몬은 여러 가지\n"
	.string "능력을 가지고 있지.\p"
	.string "마찬가지로 사람도 \n"
	.string "여러 가지 가능성을 가지고 있단다.$"

Route39_EventScript_Jamie::
	trainerbattle_single TRAINER_JAMIE_HNS, Route39_Text_PokefanFJaimeSeen, Route39_Text_PokefanFJaimeBeaten
	msgbox Route39_Text_PokefanFJaimeAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanFJaimeSeen:
	.string "마침 잘 왔어.\p"
	.string "승부하자!$"

Route39_Text_PokefanFJaimeBeaten:
	.string "어머 아쉬워라$"

Route39_Text_PokefanFJaimeAfter:
	.string "나는 여기 39번도로에서\n"
	.string "밤에 블래키를 만났어.\p"
	.string "왜 그런지는 모르겠지만\n"
	.string "여기서 단련하는 걸\l"
	.string "좋아하는 것 같아.\p"
	.string "다른 곳에서보다\n"
	.string "여기서 단련하면\l"
	.string "더 친해지는 것 같거든.$"

Route39_EventScript_Sign1::
	lock
	msgbox Route39_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_Sign:
	.string "여기는 39번도로\p"
	.string "담청시티 - 인주시티$"

Route39_EventScript_Sign2::
	lock
	msgbox Route39_Text_MoomooFarmSign, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_MoomooFarmSign:
	.string "여기는 튼튼목장\n"
	.string "정말 맛있는\l"
	.string "막 짜낸 우유를 드시고 가세요!$"

Route39_EventScript_Sign3::
	lock
	msgbox Route39_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_TrainerTips:
	.string "정보 나눔 게시판!\p"
	.string "박치기로 나무를 흔들었을 때\n"
	.string "떨어지는 포켓몬은\l"
	.string "나무에 따라 다릅니다\p"
	.string "여러 나무에 박치기를 합시다!$"

Route39_Text_DerekRegister:
	.string "다른 사람의 자기 자랑은 듣지 않겠어!\n"
	.string "왜냐면 그것이\l"
	.string "애호가클럽의 규칙!$"

Route39_Text_DerekHasItem:
	.string "피카츄를 자랑하다가\n"
	.string "좋은 걸 주웠어!\p"
	.string "자 이거 줄게!$"

Route39_Text_DerekGaveItem:
	.string "역시 피카츄가 최고야!\n"
	.string "너도 그렇게 생각하지?$"

Route39_Text_DerekNoRoom:
	.string "음 가방이 가득하군.\p"
	.string "짐을 정리하고 다시 와!$"
