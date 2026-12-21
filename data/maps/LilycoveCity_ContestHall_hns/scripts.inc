@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_hns_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1_hns::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest_hns, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2_hns::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests_hns, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl_hns::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks_hns, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor_hns::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous_hns, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1_hns::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa_hns, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1_hns::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear_hns, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3_hns::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest_hns, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign_hns::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage_hns, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign_hns::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage_hns, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign_hns::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage_hns, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest_hns:
	.string "아름다움콘테스트에서\n"
	.string "우승한 이 포켓몬을\l"
	.string "오늘은 슬기로움 콘테스트에서\l"
	.string "우승시켰다고!\p"
	.string "아아 내 재능이 무섭다...$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests_hns:
	.string "몇 번이나 콘테스트에 나가서\n"
	.string "어쩌다 보니 알았는데\p"
	.string "예를 들어 근사함콘테스트에서\n"
	.string "근사한 기술을 쓰면 반응이 좋지만\l"
	.string "슬기로운 어필이나 귀여운 어필은\l"
	.string "왠지 반응이 나쁘단 말이지...$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks_hns:
	.string "방금 우승했던 오빠\n"
	.string "굉장히 많은 종류의\l"
	.string "포켓몬스낵을 가지고 있었어!\p"
	.string "저만큼 가지고 있으면\n"
	.string "우승할 수 있는 걸까?$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous_hns:
	.string "우와 넓네 여기는!\n"
	.string "시골의 콘테스트 회장과는\l"
	.string "긴장감이 다르네!$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal_hns:
	.string "사회자: 네에 슬기로운 포켓몬과\n"
	.string "트레이너 여러분-!\l"
	.string "열심히 해주세요--!\l"
	.string "렛츠! 어필!!$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest_hns:
	.string "심사위원: 콘테스트 즐기고 계십니까?\p"
	.string "친구를 3명 데리고 오면\n"
	.string "4명이서 같이 참가할 수 있지요!$"

LilycoveCity_ContestHall_Text_EnteredWrongContest_hns:
	.string "어버버버...\n"
	.string "나갈 콘테스트를 착각했어...\p"
	.string "강인한 포켓몬을\n"
	.string "슬기로움콘테스트에...\p"
	.string "좋 좋앗\n"
	.string "슬기로운 바위깨기 부탁해!$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart_hns:
	.string "내가 긴 세월 동안\n"
	.string "지식의 모든 걸 걸고서\l"
	.string "슬기롭게 키운 포켓몬!\p"
	.string "젊은 녀석들의 포켓몬 따위에\n"
	.string "그렇게 쉽게 지지는 않겠다!\p"
	.string "할멈 보고 계시오-!?$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext_hns:
	.string "좋아! 내 포켓몬이\n"
	.string "이 다음에 슬기로운 기술을 쓰면\l"
	.string "단숨에 회장이 익사이트해진다!$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife_hns:
	.string "싫다아!\p"
	.string "내 주뱃의\n"
	.string "흡혈이 정말 멋져서\l"
	.string "계속해서 몇 번이고 썼더니\l"
	.string "왠지 다들 실망하고 있어-!$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa_hns:
	.string "캬-! 할아범 멋지시오-!$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves_hns:
	.string "같은 포켓몬을 써도\n"
	.string "트레이너에 따라\l"
	.string "완전 다른 기술로\l"
	.string "어필한단 말이지.\p"
	.string "이건 승부하고 마찬가지네!$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers_hns:
	.string "트레이너보다 포켓몬 쪽이\n"
	.string "머리 좋아 보이네.$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests_hns:
	.string "역시 슬기로움콘테스트야!\p"
	.string "지혜로운 초록색이\n"
	.string "음- 멋지네-!$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest_hns:
	.string "사회자: 어라? 당신도\n"
	.string "아름다움콘테스트에 나오나요?\l"
	.string "열심히 하세요!$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty_hns:
	.string "심사위원: 어느 포켓몬도\n"
	.string "실로 아름답군요!\p"
	.string "깜빡하고 점수를 안 매겼네요!$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty_hns:
	.string "이렇게 아름다운 포켓몬은\n"
	.string "달리 없지.\p"
	.string "모두의 눈을 사로잡아 버릴 거야!$"

LilycoveCity_ContestHall_Text_OverdidGrooming_hns:
	.string "으아-앙!\p"
	.string "이 콘테스트를 위해서\n"
	.string "정말 열심히 털을 가꾸었는데\p"
	.string "너무 가꾸었는지 내 포켓몬\n"
	.string "부스스해졌어!\p"
	.string "어떡하지...$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam_hns:
	.string "이 엄청 눈부신 오로라빔은\n"
	.string "심사위원도 볼 수 없다!\p"
	.string "...어라?\n"
	.string "그럼 의미가 없나?$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe_hns:
	.string "이 예쁜 포켓몬\n"
	.string "내가 어렸을 때와 닮았어!\p"
	.string "라고 말했더니... 남편이\n"
	.string "마시던 차를 뿜었어.\p"
	.string "내가 뭔가 이상한 말을 한 건가?$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy_hns:
	.string "역시 여자라서 그런지\p"
	.string "아름다움콘테스트에서 우승하면\n"
	.string "평소보다 좀 더 기쁘네-!$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon_hns:
	.string "우와하핫!\p"
	.string "예쁜 포켓몬이\n"
	.string "가득 있다...\l"
	.string "이거 화려해서 좋구먼!$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone_hns:
	.string "그저 아름다운 것만으로는\n"
	.string "좀처럼 우승할 수 없어!\p"
	.string "내 포켓몬처럼 털이\n"
	.string "손질되어 있고 반들반들해야지!$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest_hns:
	.string "사회자: 어머 어머-!\n"
	.string "지금은 콘테스트 중이에요-!\p"
	.string "접수처에서 참가하고 나서\n"
	.string "나와 주세요-! 알겠죠!$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals_hns:
	.string "심사위원: 오오\n"
	.string "모두 귀여운 어필이군!\p"
	.string "오옷 얼마나 아름다운\n"
	.string "물놀이 어필인가!$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted_hns:
	.string "아아 내 루리리가\n"
	.string "다른 포켓몬에게 시선을 뺏겼어!$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest_hns:
	.string "내 포켓몬은 승부에서\n"
	.string "한 번도 이긴 적이 없지만\l"
	.string "콘테스트는 특기란다!$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel_hns:
	.string "내 포켓몬의 우아한\n"
	.string "꽃잎댄스...\l"
	.string "누구도 방해하게 두지 않겠어!$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter_hns:
	.string "어느 포켓몬도\n"
	.string "정말 귀엽네.\p"
	.string "하지만 내 포켓몬이\n"
	.string "귀여운 어필을 하면...\p"
	.string "분명 더 귀여울 거야.$"

LilycoveCity_ContestHall_Text_MyChildIsInContest_hns:
	.string "우리 애가 콘테스트에 나와 있어요.$"

LilycoveCity_ContestHall_Text_ComeOnDear_hns:
	.string "자 힘내렴!\n"
	.string "네 포켓몬이 최고란다!$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest_hns:
	.string "나는 저 여자아이가\n"
	.string "가장 귀엽다고 생각하네...\p"
	.string "엣? 포켓몬의 모습을\n"
	.string "비교하는 거라고!?$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn_hns:
	.string "아아 보고 나서\n"
	.string "저 포켓몬 가지고 싶어졌어.\l"
	.string "잡으러 가야지!$"

LilycoveCity_ContestHall_Text_BeautyContestStage_hns:
	.string "아름다움콘테스트 스테이지\n"
	.string "뷰티풀 포켓몬에 어질어질!$"

LilycoveCity_ContestHall_Text_CuteContestStage_hns:
	.string "귀여움콘테스트 스테이지\n"
	.string "큐트한 포켓몬에 싱숭생숭!$"

LilycoveCity_ContestHall_Text_SmartContestStage_hns:
	.string "슬기로움콘테스트 스테이지\n"
	.string "인텔리 포켓몬에 녹아녹아!$"

