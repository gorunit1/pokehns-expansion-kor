Route35_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route35_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route35_OnTransition: 
	callnative SetTimeBasedEncounters
	end	

Route35_EventScript_CamperIvan::
	trainerbattle_single TRAINER_IVAN_HNS, Route35_Text_CamperIvanSeen, Route35_Text_CamperIvanBeaten
	msgbox Route35_Text_CamperIvanAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_CamperElliot::
	trainerbattle_single TRAINER_ELLIOT_HNS, Route35_Text_CamperElliotSeen, Route35_Text_CamperElliotBeaten
	msgbox Route35_Text_CamperElliotAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PicnickerBrooke::
	trainerbattle_single TRAINER_BROOKE_HNS, Route35_Text_PicnickerBrookeSeen, Route35_Text_PicnickerBrookeBeaten
	msgbox Route35_Text_PicnickerBrookeAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PicnickerKim::
	trainerbattle_single TRAINER_KIM_HNS, Route35_Text_PicnickerKimSeen, Route35_Text_PicnickerKimBeaten
	msgbox Route35_Text_PicnickerKimAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_BirdKeeperBryan::
	trainerbattle_single TRAINER_BRYAN_HNS, Route35_Text_BirdKeeperBryanSeen, Route35_Text_BirdKeeperBryanBeaten
	msgbox Route35_Text_BirdKeeperBryanAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_JugglerIrwin::
	trainerbattle_single TRAINER_IRWIN_HNS, Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten, Route35_EventScript_RegisterIrwin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route35_EventScript_RematchIrwin
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_RegisterIrwin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route35_Text_IrwinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_IRWIN_HNS
	release
	end

Route35_EventScript_RematchIrwin::
	trainerbattle_rematch TRAINER_IRWIN_HNS, Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_BugCatcherArnie::
	trainerbattle_single TRAINER_ARNIE_HNS, Route35_Text_BugCatcherArnieSeen, Route35_Text_BugCatcherArnieBeaten, Route35_EventScript_RegisterArnie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route35_EventScript_RematchArnie
	msgbox Route35_Text_BugCatcherArnieAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_RegisterArnie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route35_Text_ArnieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ARNIE_HNS
	release
	end

Route35_EventScript_RematchArnie::
	trainerbattle_rematch TRAINER_ARNIE_HNS, Route35_Text_ArnieRematchIntro, Route35_Text_ArnieRematchDefeat
	msgbox Route35_Text_ArniePostRematch, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_FirebreatherWalt::
	trainerbattle_single TRAINER_WALT_HNS, Route35_Text_FirebreatherWaltSeen, Route35_Text_FirebreatherWaltBeaten
	msgbox Route35_Text_FirebreatherWaltAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PolicemanDirk::
	trainerbattle_single TRAINER_DIRK_HNS, Route35_Text_OfficerDirkSeen, Route35_Text_OfficerDirkBeaten
	msgbox Route35_Text_OfficerDirkAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_Sign1::
	lock
	msgbox Route35_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route35_EventScript_Sign2::
	lock
	msgbox Route35_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route35_EventScript_Item_Payback::
	finditem ITEM_TM_PAYBACK
	end

Route35_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route35_EventScript_Item_ParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

Route35_Text_CamperIvanSeen:
	.string "라디오에서 여러 가지 포켓몬의\n"
	.string "정보를 수집하고 있으니까\l"
	.string "꽤 강할 것이라고 생각해.$"

Route35_Text_CamperIvanBeaten:
	.string "항복이야!$"

Route35_Text_CamperIvanAfter:
	.string "라디오 방송국의 음악을 듣고\n"
	.string "야생 포켓몬이 활발해지거나\l"
	.string "얌전해지기도 한단다!$"

Route35_Text_CamperElliotSeen:
	.string "좋아! 여자친구한테\n"
	.string "멋진 모습을 보여 주지!$"

Route35_Text_CamperElliotBeaten:
	.string "너...\n"
	.string "좀 져 달라고...$"

Route35_Text_CamperElliotAfter:
	.string "여자친구한테 꼴사나운 모습을\n"
	.string "보여주고 말았네...$"

Route35_Text_PicnickerBrookeSeen:
	.string "내 남자친구는 약해서\n"
	.string "의지가 되질 않아...$"

Route35_Text_PicnickerBrookeBeaten:
	.string "어머 강하네!$"

Route35_Text_PicnickerBrookeAfter:
	.string "남자친구보다 포켓몬이 더\n"
	.string "의지할 만하다는 것도 문제야$"

Route35_Text_PicnickerKimSeen:
	.string "너 포켓몬체육관에 가고 있니?\n"
	.string "나도 그렇거든.$"

Route35_Text_PicnickerKimBeaten:
	.string "으-음 이길 수가 없어.$"

Route35_Text_PicnickerKimAfter:
	.string "체육관에서 받을 수 있는 배지\n"
	.string "예뻐서 모으고 있어.$"

Route35_Text_BirdKeeperBryanSeen:
	.string "너 포켓몬을 잡을 때\n"
	.string "어떤 볼을 사용해?$"

Route35_Text_BirdKeeperBryanBeaten:
	.string "이야\n"
	.string "스피드가 부족하구나.$"

Route35_Text_BirdKeeperBryanAfter:
	.string "금방 도망가 버리는 포켓몬은\n"
	.string "강집 할아버지의\l"
	.string "스피드볼로 잡아봐!\p"
	.string "나는 배리열매를 발견할 때마다\n"
	.string "강집 할아버지한테 가지고 가서\l"
	.string "특수한 볼을 만들어 달라고 해.$"

Route35_Text_JugglerIrwinSeen:
	.string "보아라!\n"
	.string "이 화려한 볼 놀림을!$"

Route35_Text_JugglerIrwinBeaten:
	.string "휴- 짜릿짜릿했어.$"

Route35_Text_JugglerIrwinAfter:
	.string "자랑스러운 포켓몬으로\n"
	.string "짜릿하게 해주려고 했는데\l"
	.string "너의 강함에 짜릿해졌어.$"

Route35_Text_BugCatcherArnieSeen:
	.string "벌레포켓몬이 있다면\n"
	.string "어떤 곳이든 찾아갈 거야$"

Route35_Text_BugCatcherArnieBeaten:
	.string "어라?\n"
	.string "질 리가 없는데...$"

Route35_Text_BugCatcherArnieAfter:
	.string "나의 소중한 콘팡은\n"
	.string "공원의 곤충채집 대회에서\l"
	.string "우승했던 때의 포켓몬이야.$"

Route35_Text_IrwinRegister:
	.string "자랑스러운 포켓몬으로\n"
	.string "짜릿하게 해주려고 했는데\l"
	.string "너의 강함에 짜릿해졌어.$"

Route35_Text_ArnieRegister:
	.string "나의 소중한 콘팡은\n"
	.string "공원의 곤충채집 대회에서\l"
	.string "우승했던 때의 포켓몬이야.$"

Route35_Text_ArnieRematchIntro:
	.string "벌레포켓몬이 있다면\n"
	.string "어떤 곳이든 찾아갈 거야$"

Route35_Text_ArnieRematchDefeat:
	.string "어라?\n"
	.string "질 리가 없는데...$"

Route35_Text_ArniePostRematch:
	.string "나의 소중한 콘팡은\n"
	.string "공원의 곤충채집 대회에서\l"
	.string "우승했던 때의 포켓몬이야.$"

Route35_Text_BugCatcherArnieYanma:
	.string "Wow… Look at all those YANMA!\p"
	.string "I'm so blown away, I can't move.$"

Route35_Text_FirebreatherWaltSeen:
	.string "이런 곳에서\n"
	.string "불을 뿜는 연습을!$"

Route35_Text_FirebreatherWaltBeaten:
	.string "아뜨뜨뜨\n"
	.string "코끝이 타버렸어.$"

Route35_Text_FirebreatherWaltAfter:
	.string "라디오로 포켓몬마치를 듣고 있으면\n"
	.string "평상시보다 포켓몬이 기운이 넘친다!$"

Route35_Text_OfficerDirkSeen:
	.string "밤은 위험이 가득하다!$"

Route35_Text_OfficerDirkBeaten:
	.string "이런 이런.$"

Route35_Text_OfficerDirkAfter:
	.string "밤은 밤대로 즐겁다고\n"
	.string "그럼 너무 무리하지 말라고$"

Route35_Text_OfficerDirkTough:
	.string "Your POKéMON look pretty tough.\p"
	.string "You could go anywhere safely.$"

Route35_Text_Sign:
	.string "35번도로$"

Route35_Text_Sign2:
	.string "자연공원 게이트$"
