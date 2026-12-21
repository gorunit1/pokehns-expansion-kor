Route26_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route26_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route26_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route26_EventScript_Jake::
	trainerbattle_single TRAINER_JAKE_HNS, Route26_Text_CooltrainermJakeSeen, Route26_Text_CooltrainermJakeBeaten
	msgbox Route26_Text_CooltrainermJakeAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Gaven::
	trainerbattle_single TRAINER_GAVEN_HNS, Route26_Text_CooltrainermGavenSeen, Route26_Text_CooltrainermGavenBeaten, Route26_EventScript_RegisterGaven
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route26_EventScript_RematchGaven
	msgbox Route26_Text_CooltrainermGavenAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_RegisterGaven::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route26_Text_GavenRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GAVEN_HNS
	release
	end

Route26_EventScript_RematchGaven::
	trainerbattle_rematch TRAINER_GAVEN_HNS, Route26_Text_GavenRematchIntro, Route26_Text_GavenRematchDefeat
	msgbox Route26_Text_GavenPostRematch, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Joyce::
	trainerbattle_single TRAINER_JOYCE_HNS, Route26_Text_CooltrainerfJoyceSeen, Route26_Text_CooltrainerfJoyceBeaten
	msgbox Route26_Text_CooltrainerfJoyceAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Beth::
	trainerbattle_single TRAINER_BETH_HNS, Route26_Text_CooltrainerfBethSeen, Route26_Text_CooltrainerfBethBeaten, Route26_EventScript_RegisterBeth
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route26_EventScript_RematchBeth
	msgbox Route26_Text_CooltrainerfBethAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_RegisterBeth::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route26_Text_BethRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BETH_HNS
	release
	end

Route26_EventScript_RematchBeth::
	trainerbattle_rematch TRAINER_BETH_HNS, Route26_Text_BethRematchIntro, Route26_Text_BethRematchDefeat
	msgbox Route26_Text_BethPostRematch, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Richard::
	trainerbattle_single TRAINER_RICHARD_HNS, Route26_Text_PsychicRichardSeen, Route26_Text_PsychicRichardBeaten
	msgbox Route26_Text_PsychicRichardAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainermJakeSeen:
	.string "포켓몬리그에 도전하기 위해서\n"
	.string "마지막 조정을 하고 있다!$"

Route26_Text_CooltrainermJakeBeaten:
	.string "시 실패했다!$"

Route26_Text_CooltrainermJakeAfter:
	.string "좀 더 포켓몬을 단련시키지 않으면\n"
	.string "이기기는 어려울 것 같다.\p"
	.string "지금까지 겪은 체육관 관장보다\n"
	.string "훨씬 강하다고 들었으니까\l"
	.string "포켓몬리그의 사천왕은!$"

Route26_Text_CooltrainermGavenSeen:
	.string "힘겨운 싸움을 계속하여\n"
	.string "진정한 강함을 익힌다!$"

Route26_Text_CooltrainermGavenBeaten:
	.string "으아악!$"

Route26_Text_CooltrainermGavenAfter:
	.string "포켓몬리그에 가려면\n"
	.string "챔피언로드를 넘어야 한다...\p"
	.string "하지만 챔피언로드는\n"
	.string "아무도 접근하지 못할 정도로 험난하다.$"

Route26_Text_GavenRegister:
	.string "포켓몬리그에 가려면\n"
	.string "챔피언로드를 넘어야 한다...\p"
	.string "하지만 챔피언로드는\n"
	.string "아무도 접근하지 못할 정도로 험난하다.$"

Route26_Text_GavenRematchIntro:
	.string "힘겨운 싸움을 계속하여\n"
	.string "진정한 강함을 익힌다!$"

Route26_Text_GavenRematchDefeat:
	.string "으아악!$"

Route26_Text_GavenPostRematch:
	.string "포켓몬리그에 가려면\n"
	.string "챔피언로드를 넘어야 한다...\p"
	.string "하지만 챔피언로드는\n"
	.string "아무도 접근하지 못할 정도로 험난하다.$"

Route26_Text_CooltrainerfJoyceSeen:
	.string "여기에 있다는 것은\n"
	.string "나름대로 실력이 있다는 것!\p"
	.string "나도 온 힘을 다해서\n"
	.string "상대를 해주겠어!$"

Route26_Text_CooltrainerfJoyceBeaten:
	.string "거짓말!\n"
	.string "믿을 수 없어.$"

Route26_Text_CooltrainerfJoyceAfter:
	.string "8명의 체육관 관장을 이겨서\n"
	.string "자신 있었는데...\p"
	.string "좀 더 열심히 해야겠어!$"

Route26_Text_CooltrainerfBethSeen:
	.string "{RIVAL}{K_I}라는 이름의\n"
	.string "트레이너에게 졌어...\p"
	.string "굉장히 강했지만\n"
	.string "승부에 집착하는 듯한 느낌을 받아서\l"
	.string "포켓몬이 불쌍했어.$"

Route26_Text_CooltrainerfBethBeaten:
	.string "역시 포켓몬은\n"
	.string "싸우기 위한 도구가 아니야.$"

Route26_Text_CooltrainerfBethAfter:
	.string "포켓몬은 평생을 함께할\n"
	.string "소중한 파트너이니까$"

Route26_Text_BethRegister:
	.string "포켓몬은 평생을 함께할\n"
	.string "소중한 파트너이니까$"

Route26_Text_BethRematchIntro:
	.string "{RIVAL}{K_I}라는 트레이너한테\n"
	.string "졌었어.\p"
	.string "하지만 너에게는 지지 않겠어!$"

Route26_Text_BethRematchDefeat:
	.string "역시 포켓몬은\n"
	.string "싸우기 위한 도구가 아니야.$"

Route26_Text_BethPostRematch:
	.string "포켓몬은 평생을 함께할\n"
	.string "소중한 파트너이니까$"

Route26_Text_PsychicRichardSeen:
	.string "모은 배지 수\n"
	.string "대단하구나!\p"
	.string "하지만 배지를 모은 것만으로\n"
	.string "만족하는 건 금물이다.$"

Route26_Text_PsychicRichardBeaten:
	.string "좋은 파이트였다!$"

Route26_Text_PsychicRichardAfter:
	.string "다양한 것들을 경험하며\n"
	.string "사람도 포켓몬도 성장해간다.\p"
	.string "너 지금까지와 마찬가지로\n"
	.string "방심하지 말고 열심히 해야 한다!$"

Route26_Text_Sign:
    .string "ROUTE 26\p"
    .string "POKéMON LEAGUE\n"
    .string "RECEPTION GATE$"

