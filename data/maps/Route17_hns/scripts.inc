Route17_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route17_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route17_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route17_EventScript_Riley::
	trainerbattle_single TRAINER_RILEY_HNS, Route17_Text_BikerRileySeen, Route17_Text_BikerRileyBeaten, Route17_EventScript_RegisterRiley
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route17_EventScript_RematchRiley
	msgbox Route17_Text_BikerRileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_RegisterRiley::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route17_Text_RileyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_RILEY_HNS
	release
	end

Route17_EventScript_RematchRiley::
	trainerbattle_rematch TRAINER_RILEY_HNS, Route17_Text_RileyRematchIntro, Route17_Text_RileyRematchDefeat
	msgbox Route17_Text_RileyPostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_RILEY_2_HNS, Route17_EventScript_RematchRileyTryGiveItem
	end

Route17_EventScript_RematchRileyTryGiveItem::
	checkitem ITEM_TM_TOXIC
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_TM_TOXIC
	closemessage
	end

Route17_EventScript_Joel::
	trainerbattle_single TRAINER_JOEL_HNS, Route17_Text_BikerJoelSeen, Route17_Text_BikerJoelBeaten, Route17_EventScript_RegisterJoel
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route17_EventScript_RematchJoel
	msgbox Route17_Text_BikerJoelAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_RegisterJoel::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route17_Text_JoelRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOEL_HNS
	release
	end

Route17_EventScript_RematchJoel::
	trainerbattle_rematch TRAINER_JOEL_HNS, Route17_Text_JoelRematchIntro, Route17_Text_JoelRematchDefeat
	msgbox Route17_Text_JoelPostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_JOEL_2_HNS, Route17_EventScript_RematchJoelTryGiveItem
	end

Route17_EventScript_RematchJoelTryGiveItem::
	checkitem ITEM_TM_BRICK_BREAK
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_TM_BRICK_BREAK
	closemessage
	end

Route17_EventScript_Glenn::
	trainerbattle_single TRAINER_GLENN_HNS, Route17_Text_BikerGlennSeen, Route17_Text_BikerGlennBeaten
	msgbox Route17_Text_BikerGlennAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_Charles::
	trainerbattle_single TRAINER_CHARLES_HNS, Route17_Text_BikerCharlesSeen, Route17_Text_BikerCharlesBeaten, Route17_EventScript_RegisterCharles
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route17_EventScript_RematchCharles
	msgbox Route17_Text_BikerCharlesAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_RegisterCharles::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route17_Text_CharlesRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CHARLES_HNS
	release
	end

Route17_EventScript_RematchCharles::
	trainerbattle_rematch TRAINER_CHARLES_HNS, Route17_Text_CharlesRematchIntro, Route17_Text_CharlesRematchDefeat
	msgbox Route17_Text_CharlesPostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_CHARLES_2_HNS, Route17_EventScript_RematchCharlesTryGiveItem
	end

Route17_EventScript_RematchCharlesTryGiveItem::
	checkitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_TM_BULK_UP
	closemessage
	end

Route17_Text_BikerRileySeen:
	.string "너!\n"
	.string "성도에서 왔구나!$"

Route17_Text_BikerRileyBeaten:
	.string "강하다...!$"

Route17_Text_BikerRileyAfterBattle:
	.string "성도의 녀석에게\n"
	.string "조롱 당하다니 참을 수 없다-!$"

Route17_Text_BikerJoelSeen:
	.string "어이 어이!\n"
	.string "멋진 자전거인데!$"

Route17_Text_BikerJoelBeaten:
	.string "멋만 부린 건 아니었군...!$"

Route17_Text_BikerJoelAfterBattle:
	.string "폼잡고도 약하다면\n"
	.string "꼴사나운 일이지...\l"
	.string "나도 분발하마!$"

Route17_Text_BikerGlennSeen:
	.string "나와 스피드 승부\n"
	.string "해볼 테냐?$"

Route17_Text_BikerGlennBeaten:
	.string "굉장한 다리 힘이다...$"

Route17_Text_BikerGlennAfterBattle:
	.string "사이클링 로드는\n"
	.string "손 놓고 타는 게 기분 좋아.$"

Route17_Text_BikerCharlesSeen:
	.string "우린\n"
	.string "겁도 없는 폭주족이지!$"

Route17_Text_BikerCharlesBeaten:
	.string "부릉부릉!$"

Route17_Text_BikerCharlesAfterBattle:
	.string "무모한 운전은 사고의 원인\n"
	.string "모두 조심하도록 하자...!$"

Route17_Text_RileyRegister:
	.string "성도 꼬마 치고는 꽤 하는군!$"

Route17_Text_RileyRematchIntro:
	.string "성도 애송이는\n"
	.string "한 번밖에 못 이길 거다!$"

Route17_Text_RileyRematchDefeat:
	.string "쫓겨났다...$"

Route17_Text_RileyPostRematch:
	.string "나도 성도에 가서\n"
	.string "단련해야 할지도 모르겠군.$"

Route17_Text_JoelRegister:
	.string "알고 보니 꽤 멋진 녀석이군!\n"
	.string "전화번호나 교환하자!$"

Route17_Text_JoelRematchIntro:
	.string "이번에는 누가 더 멋진지\n"
	.string "겨뤄 보자!$"

Route17_Text_JoelRematchDefeat:
	.string "아직도 멋이 부족한가...$"

Route17_Text_JoelPostRematch:
	.string "너만큼 멋진 녀석이 되도록\n"
	.string "계속 단련하겠어 꼬마야!$"

Route17_Text_CharlesRegister:
	.string "꼬마 너도 나처럼\n"
	.string "여자를 울리는 녀석이구나!\p"
	.string "전화번호를 알려줘!$"

Route17_Text_CharlesRematchIntro:
	.string "난 도로의 스타일 뿐만 아니라\n"
	.string "여자를 울리는 남자라고!$"

Route17_Text_CharlesRematchDefeat:
	.string "또 처참하게 깨졌군!$"

Route17_Text_CharlesPostRematch:
	.string "하나지방에서 너 같은\n"
	.string "트레이너를 만난 적이 있지.\p"
	.string "너는 쓰러지지 말라고!$"

