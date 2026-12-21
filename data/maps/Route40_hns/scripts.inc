Route40_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route40_MapScript_OnTransition
	.byte 0

Route40_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_ge VAR_OLIVINE_CITY_STATE, 5, Route40_MapScript_ClearWeather
	end

Route40_MapScript_ClearWeather::
	setweather WEATHER_NONE
	end

Route40_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON_HNS, Route40_Text_SwimmermSimonSeen, Route40_Text_SwimmermSimonBeaten
	msgbox Route40_Text_SwimmermSimonAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermSimonSeen:
	.string "물에 들어가기 전에는\n"
	.string "준비 운동!\p"
	.string "이게 기본이라고!$"

Route40_Text_SwimmermSimonBeaten:
	.string "우- 곤란하군!$"

Route40_Text_SwimmermSimonAfter:
	.string "여기에서 진청시티까지\n"
	.string "상당히 거리가 멀지!$"

Route40_EventScript_Randall::
	trainerbattle_single TRAINER_RANDALL_HNS, Route40_Text_SwimmermRandallSeen, Route40_Text_SwimmermRandallBeaten
	msgbox Route40_Text_SwimmermRandallAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermRandallSeen:
	.string "소년\n"
	.string "포켓몬에 타지 말고 헤엄을 쳐라!$"

Route40_Text_SwimmermRandallBeaten:
	.string "졌다.$"

Route40_Text_SwimmermRandallAfter:
	.string "헤엄치는 것은 전신을 움직이기 때문에\n"
	.string "건강에 좋단다!$"

Route40_EventScript_Elaine::
	trainerbattle_single TRAINER_ELAINE_HNS, Route40_Text_SwimmerfElaineSeen, Route40_Text_SwimmerfElaineBeaten
	msgbox Route40_Text_SwimmerfElaineAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfElaineSeen:
	.string "진청시티까지 헤엄칠 생각이야?\p"
	.string "그 전에 잠깐\n"
	.string "승부하지 않을래?$"

Route40_Text_SwimmerfElaineBeaten:
	.string "나의 패배야.$"

Route40_Text_SwimmerfElaineAfter:
	.string "헤엄치는 거라면 내 쪽이\n"
	.string "위라고 생각하는데$"

Route40_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA_HNS, Route40_Text_SwimmerfPaulaSeen, Route40_Text_SwimmerfPaulaBeaten
	msgbox Route40_Text_SwimmerfPaulaAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfPaulaSeen:
	.string "튜브 대신\n"
	.string "바다의 포켓몬을 잡고 있어.$"

Route40_Text_SwimmerfPaulaBeaten:
	.string "으-음\n"
	.string "빙빙 돈다.$"

Route40_Text_SwimmerfPaulaAfter:
	.string "이렇게 둥둥 떠 있으면\n"
	.string "파도에 떠내려 가버린다고.$"

Route40_EventScript_Woman1::
	lock
	faceplayer
	msgbox Route40_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass1:
	.string "여기에서는 보이지 않지만\n"
	.string "커다란 바다를 건너가면\l"
	.string "진청시티라는 마을이 있어.$"

Route40_EventScript_Woman2::
	lock
	faceplayer
	msgbox Route40_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass2:
	.string "I came to OLIVINE by ship to see\n"
	.string "the sights and soak up the\l"
	.string "atmosphere.\p"
	.string "Being a port, it feels so\n"
	.string "different from a big city.$"

Route40_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route40_Text_StandingYoungster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_StandingYoungster:
	.string "트레이너힐에 가 봤니?\p"
	.string "벌써 강한 트레이너들이\n"
	.string "잔뜩 모인 것 같더라.\p"
	.string "하지만 배지가 그렇게 많으니\n"
	.string "너도 꽤 잘할 수 있을 거야.$"

Route40_Text_Monica:
	.string "월희: 만나서 반갑습니다.\n"
	.string "저는 요일남매의 월희입니다.\p"
	.string "제가 좋아하는 요일을\n"
	.string "맞히실 수 있겠어요?$"

Route40_Text_MonicaGivesGift:
	.string "맞았어요!\p"
	.string "당신과 알게 된 증표로\n"
	.string "선물을 드릴게요!$"

Route40_Text_MonicaGaveGift:
	.string "월희: 그것은 비행타입의\n"
	.string "공격력을 올리는 도구입니다.\p"
	.string "당신의 새포켓몬에게\n"
	.string "지니게 하면 좋아요!$"

Route40_Text_MonicaMonday:
	.string "월희: 제 남동생이나\n"
	.string "여동생들이\l"
	.string "여러 장소에 있어요.\p"
	.string "찾아보세요!$"

Route40_Text_MonicaNotMonday:
	.string "MONICA: I don't think today\n"
	.string "is Monday. How sad…$"

Route40_Text_MonicaNope:
	.string "그건 아니에요.$"

Rotue40_EventScript_Monica::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SHARP_BEAK, Rotue40_EventScript_MonicaCompleted
	msgbox Route40_Text_Monica, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Rotue40_EventScript_MonicaNope
	case 1, Rotue40_EventScript_MonicaYes
	case 2, Rotue40_EventScript_MonicaNope
	case 3, Rotue40_EventScript_MonicaNope
	case 4, Rotue40_EventScript_MonicaNope
	case 5, Rotue40_EventScript_MonicaNope
	case 6, Rotue40_EventScript_MonicaNope
	case 7 Rotue40_EventScript_MonicaCancel
	case MULTI_B_PRESSED, Rotue40_EventScript_MonicaCancel
	closemessage
	release
	end
Rotue40_EventScript_MonicaYes::
	msgbox Route40_Text_MonicaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_SHARP_BEAK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SHARP_BEAK
	msgbox Route40_Text_MonicaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Rotue40_EventScript_MonicaNope::
	msgbox Route40_Text_MonicaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Rotue40_EventScript_MonicaCancel::
	closemessage
	release
	end
Rotue40_EventScript_MonicaCompleted::
	msgbox Route40_Text_MonicaMonday, MSGBOX_DEFAULT
	closemessage
	release
	end
