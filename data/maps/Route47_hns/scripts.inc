Route47_hns_MapScripts::
	.byte 0


Route47_EventScript_Hiker::
	trainerbattle_single TRAINER_DEVIN_HNS, Route47_Text_HikerSeen, Route47_Text_HikerBeaten
	msgbox Route47_Text_HikerAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_HikerSeen::
	.string "너무 사람이 그리워지고\n"
	.string "있던 참이었지만... \p"
	.string "승부는 승부지 간다!$"

Route47_Text_HikerBeaten::
	.string "와하하하$"

Route47_Text_HikerAfter::
	.string "승부 후에는\n"
	.string "웃으면서 헤어지자고-!$"

Route47_EventScript_Camper::
	trainerbattle_single TRAINER_GRANT_HNS, Route47_Text_CamperSeen, Route47_Text_CamperBeaten
	msgbox Route47_Text_CamperAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_CamperSeen::
	.string "우리 붐비는 곳이 싫어서\n"
	.string "여기에서 포켓몬과 캠프 중이야!$"

Route47_Text_CamperBeaten::
	.string "더 산속 깊이 들어갈까...$"

Route47_Text_CamperAfter::
	.string "안-녕-!$"

Route47_EventScript_Thom::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Kae::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1Seen::
	.string "톰: 1 더하기 1은 2지만\n"
	.string "우리 둘은\l"
	.string "그것보다 더 강하다고!\p"
	.string "앤: 우리 둘은\n"
	.string "평범한 두 사람이 아니야!$"

Route47_Text_Couple1Beaten::
	.string "톰: 계산 밖이었어...\l"
	.string "앤: 너 보통이 아니구나!$"

Route47_Text_Couple1After1::
	.string "톰: 너에겐 예측 불가능한\n"
	.string "힘이 있는 것 같다!$"

Route47_Text_Couple1After2::
	.string "앤: 평범한 트레이너 한 명\n"
	.string "정도로 생각했는데 아니었구나!$"

Route47_EventScript_Duff::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple2After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Eda::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox Route47_Text_Couple2After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2Seen::
	.string "산이: 하늘에도 닿을\n"
	.string "고귀한 마음으로\l"
	.string "항상 그녀를\l"
	.string "지켜보고 있는 나라고!\p"
	.string "바다: 넓고 깊은\n"
	.string "커다란 마음으로\l"
	.string "항상 그이를\l"
	.string "감싸주고 싶은 저 랍 니 다.$"

Route47_Text_Couple2Beaten::
	.string "산이: 너한테는 이길 수 없구나.\l"
	.string "바다: 너 대단하구나.$"

Route47_Text_Couple2After1::
	.string "산이: 좋은 승부해줘서\n"
	.string "정말 고마워.\l"
	.string "조심해 다녀!$"

Route47_Text_Couple2After2::
	.string "바다: 너도 멋진\n"
	.string "파트너를 찾으면 좋겠어.$"

Route47_EventScript_Sage::
	lock
	faceplayer
	msgbox EmbeddedTower_Text_OldManIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

EmbeddedTower_Text_OldManIntro:
	.string "이야- 안-녕!\p"
	.string "이 구멍 저편에\n"
	.string "하늘을 꿰뚫는 거대한 탑이\l"
	.string "있었다고들 하지요-\p"
	.string "조금 특이한 형태의\n"
	.string "탑이었다고 하는데-\p"
	.string "반은 이 절벽 안에\n"
	.string "만들어져 있었다고 하더군요-\p"
	.string "하늘로만 뻗어 있는 게 아니라\n"
	.string "지하로도 기-인 탑이었다네요!\p"
	.string "게다가 바닷속까지\n"
	.string "이어져 있었다고 말들 합니다!\p"
	.string "즉 하늘과 땅과 바다를\n"
	.string "연결하고 있던...\l"
	.string "그런 유적 말입니다-\p"
	.string "지금은 거의 부서져서\n"
	.string "탑에 들어가기 위한 입구와\l"
	.string "이상한 문양이 그려져 있는\l"
	.string "탑의 중앙부만이\l"
	.string "남아 있는 정도지만 말입니다-$"

Route47_EventScript_Item_Pearl::
    finditem ITEM_PEARL
    end

Route47_EventScript_Item_Revive::
    finditem ITEM_REVIVE
    end

Route47_EventScript_Item_WhiteFlute::
    finditem ITEM_WHITE_FLUTE
    end

Route47_EventScript_Item_Stardust::
	finditem ITEM_STARDUST
	end

Route47_EventScript_Item_LuckyPunch::
	finditem ITEM_LUCKY_PUNCH
	end

Route47_EventScript_Chinchou::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	msgbox Route47_Text_Chinchou, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route47_Text_Chinchou:
	.string "초라기: 초오!$"
