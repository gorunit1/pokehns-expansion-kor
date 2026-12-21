Route38_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route38_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route38_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route38_EventScript_Toby::
	trainerbattle_single TRAINER_TOBY_HNS, Route38_Text_BirdKeeperTobySeen, Route38_Text_BirdKeeperTobyBeaten
	msgbox Route38_Text_BirdKeeperTobyAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Chad::
	trainerbattle_single TRAINER_CHAD_HNS, Route38_Text_SchoolboyChad1Seen, Route38_Text_SchoolboyChad1Beaten, Route38_EventScript_RegisterChad
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route38_EventScript_RematchChad
	msgbox Route38_Text_SchoolboyChadAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_RegisterChad::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route38_Text_ChadRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CHAD_HNS
	release
	end

Route38_EventScript_RematchChad::
	trainerbattle_rematch TRAINER_CHAD_HNS, Route38_Text_ChadRematchIntro, Route38_Text_ChadRematchDefeat
	msgbox Route38_Text_ChadPostRematch, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Dana::
	trainerbattle_single TRAINER_DANA_HNS, Route38_Text_LassDana1Seen, Route38_Text_LassDana1Beaten, Route38_EventScript_RegisterDana
	goto_if_set FLAG_DANA_HAS_ITEM_HNS, Route38_EventScript_DanaGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route38_EventScript_RematchDana
	msgbox Route38_Text_LassDanaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_RegisterDana::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route38_Text_DanaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DANA_HNS
	release
	end

Route38_EventScript_RematchDana::
	trainerbattle_rematch TRAINER_DANA_HNS, Route38_Text_DanaRematchIntro, Route38_Text_DanaRematchDefeat
	msgbox Route38_Text_DanaPostRematch, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_DanaGiveItem::
	msgbox Route38_Text_DanaHasItem, MSGBOX_DEFAULT
	giveitem VAR_DANA_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route38_EventScript_DanaNoRoom
	clearflag FLAG_DANA_HAS_ITEM_HNS
	msgbox Route38_Text_DanaGaveItem, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_DanaNoRoom::
	msgbox Route38_Text_DanaNoRoom, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_HNS, Route38_Text_BeautyValerieSeen, Route38_Text_BeautyValerieBeaten
	msgbox Route38_Text_BeautyValerieAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Harry::
	trainerbattle_single TRAINER_HARRY_HNS, Route38_Text_SailorHarrySeen, Route38_Text_SailorHarryBeaten
	msgbox Route38_Text_SailorHarryAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Olivia::
	trainerbattle_single TRAINER_OLIVIA_HNS, Route38_Text_BeautyOliviaSeen, Route38_Text_BeautyOliviaBeaten
	msgbox Route38_Text_BeautyOliviaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Sign1::
	lock
	msgbox Route38_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_EventScript_Sign2::
	lock
	msgbox Route38_Text_WaterSign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_EventScript_Item_LaxIncense::
	finditem ITEM_LAX_INCENSE
	end

Route38_Text_BirdKeeperTobySeen:
	.string "크게 날갯짓해라\n"
	.string "나의 새포켓몬!$"

Route38_Text_BirdKeeperTobyBeaten:
	.string "이대로 새포켓몬을 타고\n"
	.string "어디론가 가고 싶은 기분이야.$"

Route38_Text_BirdKeeperTobyAfter:
	.string "포켓몬에게 공중날기 기술을\n"
	.string "배우게 하기 위해서 진청시티로\l"
	.string "수행하러 갈 생각이야!$"

Route38_Text_SchoolboyChad1Seen:
	.string "지금 바로 오늘 공부한 것을\n"
	.string "확인해볼까$"

Route38_Text_SchoolboyChad1Beaten:
	.string "엥? 이상하네\n"
	.string "아직도 공부가 부족한 건가?$"

Route38_Text_SchoolboyChadAfter:
	.string "늘 시험만 봐서\n"
	.string "그다지 포켓몬 배틀을 하지 못했어.\p"
	.string "그러니까 포켓몬 배틀을 할 수 있을 때는\n"
	.string "엄청나게 집중한다고!$"

Route38_Text_ChadRegister:
	.string "늘 시험만 봐서\n"
	.string "그다지 포켓몬 배틀을 하지 못했어.\p"
	.string "그러니까 포켓몬 배틀을 할 수 있을 때는\n"
	.string "엄청나게 집중한다고!$"

Route38_Text_ChadRematchIntro:
	.string "지금 바로 오늘 공부한 것을\n"
	.string "확인해볼까$"

Route38_Text_ChadRematchDefeat:
	.string "엥? 이상하네\n"
	.string "아직도 공부가 부족한 건가?$"

Route38_Text_ChadPostRematch:
	.string "늘 시험만 봐서\n"
	.string "그다지 포켓몬 배틀을 하지 못했어.\p"
	.string "그러니까 포켓몬 배틀을 할 수 있을 때는\n"
	.string "엄청나게 집중한다고!$"

Route38_Text_LassDana1Seen:
	.string "너 말이야 포켓몬 강해?\p"
	.string "강하다면\n"
	.string "여러 가지 요령을 가르쳐 줬으면 해.$"

Route38_Text_LassDana1Beaten:
	.string "그렇구나-\n"
	.string "그렇게 싸우는 방법이 있구나.$"

Route38_Text_LassDanaAfter:
	.string "나도 좋은 걸 알려줄게.\p"
	.string "튼튼목장의 우유\n"
	.string "맛있다고 소문이 자자해.$"

Route38_Text_BeautyValerieSeen:
	.string "아항-\n"
	.string "귀여운 트레이너씨\p"
	.string "어떤 포켓몬을 가졌는지\n"
	.string "보여주지 않겠어?$"

Route38_Text_BeautyValerieBeaten:
	.string "여러 포켓몬을\n"
	.string "보게 돼서 행복해-$"

Route38_Text_BeautyValerieAfter:
	.string "포켓몬을 보고 있으면\n"
	.string "온화해진다고 할까\l"
	.string "마음이 진정돼.$"

Route38_Text_SailorHarrySeen:
	.string "나는 외국을 돌아다녀서\n"
	.string "다양한 포켓몬을 알고 있지!$"

Route38_Text_SailorHarryBeaten:
	.string "그 강함\n"
	.string "틀림없이 세계적인 수준!$"

Route38_Text_SailorHarryAfter:
	.string "여러 나라에서\n"
	.string "여러 사람이\l"
	.string "포켓몬과 사이좋게 지낸단다.$"

Route38_Text_BeautyOliviaSeen:
	.string "어때? 나와 내 포켓몬\n"
	.string "정말 아름답지?$"

Route38_Text_BeautyOliviaBeaten:
	.string "우리는 매일\n"
	.string "튼튼밀크를 마셔.$"

Route38_Text_BeautyOliviaAfter:
	.string "튼튼밀크는\n"
	.string "미용과 건강에 좋아.\p"
	.string "하지만 한 번에 한 병씩만 팔아서\n"
	.string "좀 불편하지.$"

Route38_Text_Sign:
	.string "여기는 38번도로\p"
	.string "담청시티 - 인주시티$"

Route38_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "If a POKéMON is trying to\n"
	.string "evolve, you can stop it.\p"
	.string "Press the B Button during\n"
	.string "evolution to cancel it.\p"
	.string "That startles the POKéMON\n"
	.string "and stops its evolution.$"


Route38_Text_WaterSign:
	.string "수영 및 낚시 금지\n"
	.string "농업용수 전용\p"
	.string "-인주시티 의회$"

Route38_Text_DanaRegister:
	.string "나도 좋은 걸 알려줄게.\p"
	.string "튼튼목장의 우유\n"
	.string "맛있다고 소문이 자자해.$"

Route38_Text_DanaRematchIntro:
	.string "너 말이야 포켓몬 강해?\p"
	.string "강하다면\n"
	.string "여러 가지 요령을 가르쳐 줬으면 해.$"

Route38_Text_DanaRematchDefeat:
	.string "그렇구나-\n"
	.string "그렇게 싸우는 방법이 있구나.$"

Route38_Text_DanaPostRematch:
	.string "나도 좋은 걸 알려줄게.\p"
	.string "튼튼목장의 우유\n"
	.string "맛있다고 소문이 자자해.$"

Route38_Text_DanaHasItem:
	.string "저기! 재미있는 걸\n"
	.string "발견했어!\p"
	.string "자 너한테 줄게!$"

Route38_Text_DanaGaveItem:
	.string "또 뭔가 발견하면\n"
	.string "알려줄게!$"

Route38_Text_DanaNoRoom:
	.string "음 가방이 가득하구나.\p"
	.string "짐을 정리하고 다시 와!$"
