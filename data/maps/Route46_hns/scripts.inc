Route46_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route46_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route46_EventScript_Bailey::
	trainerbattle_single TRAINER_BAILEY_HNS, Route46_Text_HikerBaileySeen, Route46_Text_HikerBaileyBeaten
	msgbox Route46_Text_HikerBaileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Ted::
	trainerbattle_single TRAINER_TED_HNS, Route46_Text_CamperTedSeen, Route46_Text_CamperTedBeaten
	msgbox Route46_Text_CamperTedAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Erin::
	trainerbattle_single TRAINER_ERIN_HNS, Route46_Text_PicnickerErinSeen, Route46_Text_PicnickerErinBeaten, Route46_EventScript_RegisterErin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route46_EventScript_RematchErin
	msgbox Route46_Text_PicnickerErinAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_RegisterErin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route46_Text_ErinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ERIN_HNS
	release
	end

Route46_EventScript_RematchErin::
	trainerbattle_rematch TRAINER_ERIN_HNS, Route46_Text_ErinRematchIntro, Route46_Text_ErinRematchDefeat
	msgbox Route46_Text_ErinPostRematch, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Sign::
	lock
	msgbox Route46_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route46_EventScript_Item_Revive::
	finditem ITEM_REVIVE
	end

Route46_Text_HikerBaileySeen:
	.string "좋-아!\n"
	.string "산에 사는 포켓몬의 강력함을\l"
	.string "가르쳐주마!$"

Route46_Text_HikerBaileyBeaten:
	.string "졌다!\n"
	.string "네가 강하다는 것을 알게 됐다!$"

Route46_Text_HikerBaileyAfterBattle:
	.string "끝난 일은 마음에 두지 않는다!\n"
	.string "그것이 등산가의 마음가짐!$"

Route46_Text_CamperTedSeen:
	.string "나도 포켓몬을 키우고 있어\n"
	.string "잠깐 상대해줘!$"

Route46_Text_CamperTedBeaten:
	.string "엥?$"

Route46_Text_CamperTedAfterBattle:
	.string "온 힘을 다해도 이기지 못했다면\n"
	.string "순순히 패배를 인정하겠어!$"

Route46_Text_PicnickerErinSeen:
	.string "나도 포켓몬을 키우고 있어\n"
	.string "잠깐 상대해줘!$"

Route46_Text_PicnickerErinBeaten:
	.string "아 분해!$"

Route46_Text_PicnickerErinAfterBattle:
	.string "여러 체육관에 가 봤지만\n"
	.string "금빛시티 체육관이 가장 좋아.\p"
	.string "예쁜 꽃으로 가득하거든!$"

Route46_Text_ErinRegister:
	.string "여러 체육관에 가 봤지만\n"
	.string "금빛시티 체육관이 가장 좋아.\p"
	.string "예쁜 꽃으로 가득하거든!$"

Route46_Text_ErinRematchIntro:
	.string "나도 포켓몬을 키우고 있어\n"
	.string "잠깐 상대해줘!$"

Route46_Text_ErinRematchDefeat:
	.string "아 분해!$"

Route46_Text_ErinPostRematch:
	.string "여러 체육관에 가 봤지만\n"
	.string "금빛시티 체육관이 가장 좋아.\p"
	.string "예쁜 꽃으로 가득하거든!$"

Route46_Text_PicnickerErin2Beaten:
	.string "Aww… I keep losing all the time!\p"
	.string "I'll just have to try harder!\n"
	.string "Anyway, thanks for battling\n"
	.string "me again and again.\p"
	.string "Here's that present from the\n"
	.string "other time.$"

Route46_Text_Sign:
	.string "여기는 46번도로\n"
	.string "이 앞은 마운틴 로드$"
