Route37_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route37_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route37_OnTransition: 
	callnative SetTimeBasedEncounters
	end



Route37_EventScript_TwinAnn::
	trainerbattle_double TRAINER_ANN_AND_ANNE_HNS, Route37_Text_TwinsAnnAndAnne1_Seen, Route37_Text_TwinsAnnAndAnne1_Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne1_After, MSGBOX_DEFAULT
	release
	end
	
Route37_EventScript_TwinAnne::
	trainerbattle_double TRAINER_ANN_AND_ANNE_HNS, Route37_Text_TwinsAnnAndAnne2_Seen, Route37_Text_TwinsAnnAndAnne2_Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne2_After, MSGBOX_DEFAULT
	release
	end

Route37_EventScript_Greg::
	trainerbattle_single TRAINER_GREG_HNS, Route37_Text_PsychicGreg_Seen, Route37_Text_PsychicGreg_Beaten
	msgbox Route37_Text_PsychicGreg_After, MSGBOX_AUTOCLOSE
	end


Route37_EventScript_Sunny::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MAGNET, Route37_EventScript_SunnyCompleted
	msgbox Route37_Text_Sunny_Meet, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route37_EventScript_SunnyYes
	case 1, Route37_EventScript_SunnyNope
	case 2, Route37_EventScript_SunnyNope
	case 3, Route37_EventScript_SunnyNope
	case 4, Route37_EventScript_SunnyNope
	case 5, Route37_EventScript_SunnyNope
	case 6, Route37_EventScript_SunnyNope
	case 7 Route37_EventScript_SunnyCancel
	case MULTI_B_PRESSED, Route37_EventScript_SunnyCancel
	closemessage
	release
	end
Route37_EventScript_SunnyYes::
	msgbox Route37_Text_Sunny_GiveGift2, MSGBOX_DEFAULT
	giveitem ITEM_MAGNET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_MAGNET
	msgbox Route37_Text_Sunny_GaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route37_EventScript_SunnyNope::
	msgbox Route29_Text_TuscanyNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route37_EventScript_SunnyCancel::
	closemessage
	release
	end
Route37_EventScript_SunnyCompleted::
	msgbox Route37_Text_Sunny_Sunday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route37_EventScript_Sign::
	lock
	msgbox Route37_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route37_Text_TwinsAnnAndAnne1_Seen:
	.string "마나: 카나랑 둘이서\n"
	.string "힘을 합쳐 열심히 합니다!$"

Route37_Text_TwinsAnnAndAnne1_Beaten:
	.string "마나와카나: 으응…\n"
	.string "너무 강해요.$"

Route37_Text_TwinsAnnAndAnne1_After:
	.string "마나: 언니랑 포켓몬이\n"
	.string "생각하고 있는 것을 안다고요.$"

Route37_Text_TwinsAnnAndAnne2_Seen:
	.string "카나: 마나랑 둘이서\n"
	.string "힘을 합쳐서 열심히 합니다!$"

Route37_Text_TwinsAnnAndAnne2_Beaten:
	.string "마나와카나: 으응…\n"
	.string "너무 강해요.$"

Route37_Text_TwinsAnnAndAnne2_After:
	.string "카나: 우리 둘이랑\n"
	.string "포켓몬은 같은 감정이에요.$"

Route37_Text_PsychicGreg_Seen:
	.string "포켓몬이 잠들게 되면\n"
	.string "아무것도 할 수 없게 되지.\l"
	.string "그 무서움을 가르쳐주겠어!$"

Route37_Text_PsychicGreg_Beaten:
	.string "졌다...\n"
	.string "굉장히 슬프구나.$"

Route37_Text_PsychicGreg_After:
	.string "잠들게 하거나 마비시키거나 해서\n"
	.string "상대의 자유를 빼앗는 것은\l"
	.string "중요한 테크닉이지.$"

Route37_Text_Sunny_Meet:
	.string "일식: 안녕!\p"
	.string "난 요일남매의 일식이야!\p"
	.string "내가 좋아하는 요일을 맞히면\n"
	.string "선물을 줄게!$"

Route37_Text_Sunny_GiveGift1:
	.string "I was told to give you this if I saw\n"
	.string "you!$"

Route37_Text_Sunny_GiveGift2:
	.string "너랑 만나면\n"
	.string "이걸 건네주라는 말을 들었어!$"

Route37_Text_Sunny_GaveGift:
	.string "일식: 그건 말이지-\p"
	.string "그러니까-\p"
	.string "...뭐였지?\p"
	.string "... ... ...\p"
	.string "아!\n"
	.string "생각났다!\p"
	.string "전기타입 기술을 배운\n"
	.string "포켓몬에게 지니게 하면\l"
	.string "기술의 위력이 강해진다나 봐!\l"
	.string "월희 누나가 그렇게 말했어!$"

Route37_Text_Sunny_Sunday:
	.string "일식: 월희 누나랑-\n"
	.string "화홍 누나랑-\l"
	.string "수방 형이랑-\l"
	.string "목인 형이랑-\l"
	.string "금순 누나랑-\l"
	.string "토영 형!\p"
	.string "내가 막내야!$"

Route37_Text_Sunny_NotSunday:
	.string "SUNNY: Isn't today Sunday?\n"
	.string "Um… I forgot!$"

Route37_Text_Sign:
	.string "여기는 37번도로\n"
	.string "이 앞은 인주시티$"
