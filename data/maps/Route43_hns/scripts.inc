Route43_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route43_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route43_MapScript_OnTransition::
	call_if_set FLAG_HIDE_ROUTE42_SUICUNE, Route42_MapScript_HideTrigger
	callnative SetTimeBasedEncounters
	end

Route43_EventScript_Ben::
	trainerbattle_single TRAINER_BEN_HNS, Route43_Text_PokemaniacBenSeen, Route43_Text_PokemaniacBenBeaten
	msgbox Route43_Text_PokemaniacBenAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Brent::
	trainerbattle_single TRAINER_BRENT_HNS, Route43_Text_PokemaniacBrentSeen, Route43_Text_PokemaniacBrentBeaten, Route43_EventScript_RegisterBrent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route43_EventScript_RematchBrent
	msgbox Route43_Text_PokemaniacBrentAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_RegisterBrent::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route43_Text_BrentRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BRENT_HNS
	release
	end

Route43_EventScript_RematchBrent::
	trainerbattle_rematch TRAINER_BRENT_HNS, Route43_Text_BrentRematchIntro, Route43_Text_BrentRematchDefeat
	msgbox Route43_Text_BrentPostRematch, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Ron::
	trainerbattle_single TRAINER_RON_HNS, Route43_Text_PokemaniacRonSeen, Route43_Text_PokemaniacRonBeaten
	msgbox Route43_Text_PokemaniacRonAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Marvin::
	trainerbattle_single TRAINER_MARVIN_HNS, Route43_Text_FisherMarvinSeen, Route43_Text_FisherMarvinBeaten
	msgbox Route43_Text_FisherMarvinAfter, MSGBOX_AUTOCLOSE
	end
	
Route43_EventScript_Spencer::
	trainerbattle_single TRAINER_SPENCER_HNS, Route43_Text_CamperSpencerSeen, Route43_Text_CamperSpencerBeaten
	msgbox Route43_Text_CamperSpencerAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Tiffany::
	trainerbattle_single TRAINER_TIFFANY_HNS, Route43_Text_PicnickerTiffanySeen, Route43_Text_PicnickerTiffanyBeaten, Route43_EventScript_RegisterTiffany
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route43_EventScript_RematchTiffany
	msgbox Route43_Text_PicnickerTiffanyWantsPicnic, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_RegisterTiffany::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route43_Text_TiffanyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TIFFANY_HNS
	release
	end

Route43_EventScript_RematchTiffany::
	trainerbattle_rematch TRAINER_TIFFANY_HNS, Route43_Text_TiffanyRematchIntro, Route43_Text_TiffanyRematchDefeat
	msgbox Route43_Text_TiffanyPostRematch, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Sign1::
	msgbox Route43_Sign2, MSGBOX_SIGN
	end

Route43_EventScript_Sign2::
	msgbox Route43_TrainerTips, MSGBOX_SIGN
	end

Route43_EventScript_Item_Max_Ether::
	finditem ITEM_MAX_ETHER
	end

Route43_Text_PokemaniacBenSeen:
	.string "나는 포켓몬이 제일 좋다!\p"
	.string "그래서 언제나 하-앙상\n"
	.string "포켓몬과 함께 있단다!$"

Route43_Text_PokemaniacBenBeaten:
	.string "무슨 짓을!$"

Route43_Text_PokemaniacBenAfter:
	.string "포켓몬 말고 좋아하는 것?\p"
	.string "...라디오에 나오는 호두\n"
	.string "틀림없이 귀여울 거야$"

Route43_Text_PokemaniacBrentSeen:
	.string "너 희귀한 포켓몬\n"
	.string "뭐 좀 없니?$"

Route43_Text_PokemaniacBrentBeaten:
	.string "내 포켓몬!$"

Route43_Text_PokemaniacBrentAfter:
	.string "나라면 희귀한 포켓몬을\n"
	.string "가진 것만으로도 행복할 텐데.$"

Route43_Text_BrentRegister:
	.string "나라면 희귀한 포켓몬을\n"
	.string "가진 것만으로도 행복할 텐데.$"

Route43_Text_BrentRematchIntro:
	.string "너 희귀한 포켓몬\n"
	.string "뭐 좀 없니?$"

Route43_Text_BrentRematchDefeat:
	.string "내 포켓몬!$"

Route43_Text_BrentPostRematch:
	.string "나라면 희귀한 포켓몬을\n"
	.string "가진 것만으로도 행복할 텐데.$"

Route43_Text_PokemaniacRonSeen:
	.string "내 말 좀 들어줘!\p"
	.string "{RIVAL}{K_I}라는 녀석이\n"
	.string "내 소중한 포켓몬을\l"
	.string "바보 취급했다고!\p"
	.string "제길-\n"
	.string "내 포켓몬 대단하다고!$"

Route43_Text_PokemaniacRonBeaten:
	.string "내 니드킹은\n"
	.string "정말 잘 싸웠어!$"

Route43_Text_PokemaniacRonAfter:
	.string "어떤 포켓몬을 좋아하는지는\n"
	.string "사람마다 다른 것이 좋다고 생각해.\p"
	.string "강한 포켓몬만이\n"
	.string "포켓몬이라고 할 수 없으니까$"

Route43_Text_FisherMarvinSeen:
	.string "요즘 슬럼프인 것 같아\n"
	.string "사용하는 도구가 나쁜 건가\p"
	.string "뭐 좋아 기분 전환을 위해서\n"
	.string "포켓몬 승부다!$"

Route43_Text_FisherMarvinBeaten:
	.string "졌지만\n"
	.string "기분 전환이 됐단다.$"

Route43_Text_FisherMarvinAfter:
	.string "우리 낚시꾼에게는\n"
	.string "루어볼이 잘 어울리지!\p"
	.string "항상 강집 할아버지가\n"
	.string "만든 것을 받고 있단다!$"

Route43_Text_CamperSpencerSeen:
	.string "포켓몬과 함께 있으면\n"
	.string "여러 가지를 할 수 있어서 즐거워!$"

Route43_Text_CamperSpencerBeaten:
	.string "지면 재미없어.$"

Route43_Text_CamperSpencerAfter:
	.string "분노의 호수에 뭔가 있어?\n"
	.string "우리 거기서 캠핑하려고 하는데$"

Route43_Text_PicnickerTiffanySeen:
	.string "너도 분노의 호수에 가니?\n"
	.string "그 전에 잠깐 같이 놀자!$"

Route43_Text_PicnickerTiffanyBeaten:
	.string "너무 놀아버렸다.$"

Route43_Text_PicnickerTiffanyWantsPicnic:
	.string "포켓몬과 함께 피크닉\n"
	.string "너도 함께하는 건 어때?$"

Route43_Text_TiffanyRegister:
	.string "포켓몬과 함께 피크닉\n"
	.string "너도 함께하는 건 어때?$"

Route43_Text_TiffanyRematchIntro:
	.string "너도 분노의 호수에 가니?\n"
	.string "그 전에 잠깐 같이 놀자!$"

Route43_Text_TiffanyRematchDefeat:
	.string "너무 놀아버렸다.$"

Route43_Text_TiffanyPostRematch:
	.string "포켓몬과 함께 피크닉\n"
	.string "너도 함께하는 건 어때?$"

Route43_Sign1:
    .string "ROUTE 43\p"
    .string "LAKE OF RAGE - MAHOGANY TOWN$"

Route43_Sign2:
	.string "여기는 43번도로\p"
	.string "분노의 호수 - 황토마을$"

Route43_TrainerTips:
	.string "정보 나눔 게시판!\p"
	.string "포켓몬에게는 타입의\n"
	.string "상성이 있습니다\p"
	.string "레벨이 높은 것만으로는\n"
	.string "이길 수 없습니다\p"
	.string "자신의 포켓몬 타입이\n"
	.string "무엇에 강하고 무엇에 약한지\l"
	.string "파악해 둡시다$"
