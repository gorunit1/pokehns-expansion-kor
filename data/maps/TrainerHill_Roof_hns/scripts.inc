TrainerHill_Roof_hns_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerHill_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerHill_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, TrainerHill_Roof_hns_OnLoad
	.byte 0

TrainerHill_Roof_hns_OnLoad::
	setflag FLAG_TEMP_HIDE_FOLLOWER
	end

TrainerHill_Roof_hns_EventScript_Owner::
	trainerhill_settrainerflags
	lock
	faceplayer
	trainerhill_getownerstate
	switch VAR_RESULT
	case 0, TrainerHill_Roof_hns_EventScript_Arrived
	case 1, TrainerHill_Roof_hns_EventScript_GivePrize
	case 2, TrainerHill_Roof_hns_EventScript_AlreadyReceivedPrize
TrainerHill_Roof_hns_EventScript_Arrived::
	msgbox TrainerHill_Roof_hns_Text_YouFinallyCameBravo, MSGBOX_DEFAULT
TrainerHill_Roof_hns_EventScript_GivePrize::
	trainerhill_giveprize
	switch VAR_RESULT
	case 0, TrainerHill_Roof_hns_EventScript_ReceivePrize
	case 1, TrainerHill_Roof_hns_EventScript_NoRoomForPrize
	case 2, TrainerHill_Roof_hns_EventScript_CheckFinalTime
TrainerHill_Roof_hns_EventScript_ReceivePrize::
	msgbox TrainerHill_Roof_hns_Text_HaveTheMostMarvelousGift, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	message gText_ObtainedTheItem
	waitfanfare
	waitmessage
	goto TrainerHill_Roof_hns_EventScript_CheckFinalTime

TrainerHill_Roof_hns_EventScript_NoRoomForPrize::
	msgbox TrainerHill_Roof_hns_Text_HaveTheMostMarvelousGift, MSGBOX_DEFAULT
	msgbox gText_TheBagIsFull, MSGBOX_DEFAULT
	msgbox TrainerHill_Roof_hns_Text_FullUpBeBackLaterForThis, MSGBOX_DEFAULT
	goto TrainerHill_Roof_hns_EventScript_CheckFinalTime

TrainerHill_Roof_hns_EventScript_CheckFinalTime::
	trainerhill_finaltime
	switch VAR_RESULT
	case 0, TrainerHill_Roof_hns_EventScript_NewRecord
	case 1, TrainerHill_Roof_hns_EventScript_NoNewRecord
	case 2, TrainerHill_Roof_hns_EventScript_EndSpeakToOwner
TrainerHill_Roof_hns_EventScript_NewRecord::
	msgbox TrainerHill_Roof_hns_Text_GotHereMarvelouslyQuickly, MSGBOX_DEFAULT
	goto TrainerHill_Roof_hns_EventScript_EndSpeakToOwner
	end

TrainerHill_Roof_hns_EventScript_NoNewRecord::
	msgbox TrainerHill_Roof_hns_Text_YouWerentVeryQuick, MSGBOX_DEFAULT
	goto TrainerHill_Roof_hns_EventScript_EndSpeakToOwner
	end

TrainerHill_Roof_hns_EventScript_EndSpeakToOwner::
	msgbox TrainerHill_Roof_hns_Text_ArriveZippierNextTime, MSGBOX_DEFAULT
	release
	end

TrainerHill_Roof_hns_EventScript_AlreadyReceivedPrize::
	msgbox TrainerHill_Roof_hns_Text_ArriveZippierNextTime, MSGBOX_DEFAULT
	release
	end

TrainerHill_Roof_hns_Text_YouFinallyCameBravo:
	.string "흠! 흠!\p"
	.string "드디어 왔군!\n"
	.string "그래 여기까지 왔어!\p"
	.string "잠깐! 말하지 않아도 돼!\p"
	.string "혼자서 여기까지 온 이유는\n"
	.string "내가 다 알고 있지!\p"
	.string "트레이너힐의 주인인 나를\n"
	.string "만나러 온 것은...\p"
	.string "나와 태그 팀을 짜고 싶어서겠지!\n"
	.string "와하하!\p"
	.string "...응?\n"
	.string "그게 아니라고?\p"
	.string "아무튼 올라오는 모습을 지켜봤네.\p"
	.string "정말 멋진 승부였어!\n"
	.string "브라보!$"

TrainerHill_Roof_hns_Text_HaveTheMostMarvelousGift:
	.string "멋진 자네에게 어울리는\n"
	.string "최고의 선물을 준비했네.\p"
	.string "수고한 보답으로\n"
	.string "상금도 함께 주겠어!$"

TrainerHill_Roof_hns_Text_FullUpBeBackLaterForThis:
	.string "이런 물건이 가득하군!\n"
	.string "선물은 나중에 받으러 오게!$"

TrainerHill_Roof_hns_Text_GotHereMarvelouslyQuickly:
	.string "아 잠깐! 설마 굉장히 빨리\n"
	.string "여기까지 올라온 건가?\p"
	.string "정말 훌륭해!\n"
	.string "나를 보려고 그렇게 서두르다니!\p"
	.string "아주 기쁘군!\p"
	.string "접수대의 타임보드를\n"
	.string "새 기록으로 바꿔놓겠네!$"

TrainerHill_Roof_hns_Text_YouWerentVeryQuick:
	.string "하지만...\n"
	.string "올라오는 데 시간이 좀 걸렸군.$"

TrainerHill_Roof_hns_Text_ArriveZippierNextTime:
	.string "다음에는 좀 더 빨리 와주면\n"
	.string "기쁘겠네.\p"
	.string "그러면 자네와\n"
	.string "태그 팀을 짜주겠어!\p"
	.string "그럼 다시 만날 때까지\n"
	.string "잘 지내게 친구여!$"
