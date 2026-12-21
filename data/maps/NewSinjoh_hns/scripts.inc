NewSinjoh_hns_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, NewSinjoh_On_Transition
	.byte 0

NewSinjoh_On_Transition:
    setflag FLAG_VISITED_NEW_SINJOH
	end

NewSinjoh_EventScript_TriggerNorthGate::
	lock
	msgbox NewSinjoh_Text_TriggerNorthGate, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0
	release
	end

NewSinjoh_Text_TriggerNorthGate:
	.string "전통무용수들을\n"
	.string "기다리게 해서는 안 되겠다.$"

NewSinjoh_EventScript_PetStantler::
    lock
	faceplayer
	playmoncry SPECIES_STANTLER, 0
	msgbox NewSinjoh_Text_Stantler_Cry, MSGBOX_DEFAULT
	waitmoncry
    closemessage
	release
	end

NewSinjoh_Text_Stantler_Cry:
	.string "노오오!$"

NewSinjoh_EventScript_Steven::
	msgbox NewSinjoh_Text_Steven, MSGBOX_AUTOCLOSE
	end

NewSinjoh_Text_Steven:
	.string "성호: 저쪽 온천으로\n"
	.string "안내해 드릴까요?\p"
	.string "자리가 넉넉한 것 같습니다.$"

NewSinjoh_MilkMan_EventScript_Seller::
	lock
	faceplayer
	checkitem ITEM_MOOMOO_MILK, 99
	goto_if_eq VAR_RESULT, 1, MilkMan_EventScript_Battle
	showmoneybox 0, 0
	msgbox NewSinjoh_MilkMan_text_BuyMilk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, NewSinjoh_EventScript_MilkMan_BuyMilk
	msgbox NewSinjoh_MilkMan_NoSale, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

NewSinjoh_EventScript_MilkMan_BuyMilk::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, NewSinjoh_MilkMan_NotEnough
	additem ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, NewSinjoh_MilkMan_BagFull
	removemoney 500
	updatemoneybox
	msgbox NewSinjoh_MilkMan_Text_WouldYouLikeAnother, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, NewSinjoh_EventScript_MilkMan_BuyMilk

	msgbox NewSinjoh_MilkMan_GotMilk, MSGBOX_DEFAULT
	closemessage
	playse MUS_OBTAIN_ITEM
	msgbox NewSinjoh_Text_GotMilk, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

NewSinjoh_MilkMan_BagFull::
	msgbox NewSinjoh_MilkMan_NoRoom, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

NewSinjoh_MilkMan_NotEnough::
	msgbox NewSinjoh_MilkMan_NoMoney, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

NewSinjoh_MilkMan_text_BuyMilk:
	.string "나는 우유 배달부.\p"
	.string "내 우유는 맛있지.\p"
	.string "오늘 마시고 싶다면\n"
	.string "500원이다.$"

NewSinjoh_MilkMan_GotMilk:
	.string "여기 있어!\n"
	.string "세상이 원하는 것이 듬뿍 들어 있지.$"

NewSinjoh_MilkMan_NoMoney:
	.string "미안하군.\n"
	.string "돈을 가져오면 팔아주지!$"

NewSinjoh_MilkMan_NoRoom:
	.string "가방이 가득 찬 것 같군.$"

NewSinjoh_MilkMan_NoSale:
	.string "원하지 않는 건가?\n"
	.string "세상에 걸맞은 것이 들어 있는데.$"

NewSinjoh_MilkMan_Text_WouldYouLikeAnother:
	.string "하나 더 마시는 건 어때?$"

NewSinjoh_Text_GotMilk:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "튼튼밀크를 받았다!$"

MilkMan_EventScript_Battle:: 
    msgbox MilkMan_Battle_text
    Trainerbattle_no_intro TRAINER_MILKMAN_HNS, NewSinjoh_MilkMan_text_Lose
    release
    end

MilkMan_Battle_text:
	.string "나는 우유 배달부.\p"
	.string "내 우유는 맛있지.\p"
	.string "오늘은 특별 배달이다!$"

NewSinjoh_MilkMan_text_Lose:
	.string "이 세상은 완벽해.\n"
	.string "그렇지?$"

NewSinjoh_Script_TravelMart::
	lock
	faceplayer
	message NewSinjoh_Text_TravelShopGreeting
	waitmessage
	pokemart NewSinjoh_Pokemart_TravelShop
	msgbox NewSinjoh_Text_TravelShopEnd, MSGBOX_DEFAULT
	release
	end

	.align 2
NewSinjoh_Pokemart_TravelShop:
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_REVIVAL_HERB
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_ELIXER
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_MAX_LURE
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NONE

NewSinjoh_Text_TravelShopGreeting:
	.string "저희 작은 도구 가게에 잘 오셨습니다.\n"
	.string "무엇을 도와드릴까요?$"

NewSinjoh_Text_TravelShopEnd:
	.string "또 찾아와 주세요.$"

Script_NewSinjoh_Traveler_Brother::
	lock
	faceplayer
	msgbox NewSinjoh_Text_TravelBrother_Greeting
	release
	end

NewSinjoh_Text_TravelBrother_Greeting:
	.string "여기 물건은 모두 직접 만들거나\n"
	.string "이 근처에서 기른 것들이야!\p"
	.string "프렌들리숍은 큰 마을에서\n"
	.string "이렇게 멀리 떨어진 곳에\l"
	.string "가게를 내려고 하지 않거든.\p"
	.string "그래서 우리 누나가\n"
	.string "이 가게를 열었어.$"

NewSinjoh_EventScript_Josh::
	msgbox NewSinjoh_Text_Josh, MSGBOX_NPC
	end

NewSinjoh_Text_Josh:
	.string "여기 정말 굉장하다!\p"
	.string "이런 온천을 세상에 알리지 않고\n"
	.string "숨겨두다니 말도 안 돼.\p"
	.string "친구들한테 전부 말해야겠어!$"

NewSinjoh_EventScript_Janice::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, NewSinjoh_EventScript_JaniceAfter
	msgbox NewSinjoh_Text_Janice, MSGBOX_NPC
	end
NewSinjoh_EventScript_JaniceAfter::
	msgbox NewSinjoh_Text_JaniceAfter, MSGBOX_NPC
	end

NewSinjoh_Text_Janice:
	.string "온천은 마법처럼 멋진데\n"
	.string "마을 사람들이 우리를\l"
	.string "못마땅하게 보는 것 같아.$"
NewSinjoh_Text_JaniceAfter:
	.string "온천은 마법처럼 멋지고\n"
	.string "마을 사람들도 알고 보면\l"
	.string "정말 친절해!$"

NewSinjoh_EventScript_OldLady1::
	msgbox NewSinjoh_Text_OldLady1, MSGBOX_NPC
	end

NewSinjoh_Text_OldLady1:
	.string "늙은 몸에 기운을 불어넣는 데는\n"
	.string "좋은 경치만 한 것이 없지.$"

NewSinjoh_EventScript_OldLady2::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, NewSinjoh_EventScript_OldLady2Steven
	msgbox NewSinjoh_Text_OldLady2, MSGBOX_NPC
	end
NewSinjoh_EventScript_OldLady2Steven::
	msgbox NewSinjoh_Text_OldLady2Steven, MSGBOX_NPC
	end

NewSinjoh_Text_OldLady2:
	.string "정말이지 이제는 관광객들이\n"
	.string "우리 온천을 차지하고 있잖아!\p"
	.string "요즘은 나쁜 일만\n"
	.string "계속 생기는구나!$"
NewSinjoh_Text_OldLady2Steven:
	.string "어쩌면 저렇게 잘생긴 청년이!\p"
	.string "관광객들도 아주\n"
	.string "나쁘기만 한 건 아닌가 보구먼.$"

NewSinjoh_EventScript_OldLady3::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, NewSinjoh_EventScript_OldLady3After
	msgbox NewSinjoh_Text_OldLady3, MSGBOX_NPC
	end
NewSinjoh_EventScript_OldLady3After::
	msgbox NewSinjoh_Text_OldLady3After, MSGBOX_NPC
	end

NewSinjoh_Text_OldLady3:
	.string "어쩌면 손님들께\n"
	.string "그렇게 무례하게 구는 걸까?\p"
	.string "저 사람도 온천에\n"
	.string "몸을 담가야겠어.\p"
	.string "모두 들어가도\n"
	.string "자리는 넉넉한데.$"
NewSinjoh_Text_OldLady3After:
	.string "이제 다들 서로에게\n"
	.string "익숙해지는 것 같구나.\p"
	.string "잘됐어!$"

NewSinjoh_EventScript_SpringsSage::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, NewSinjoh_EventScript_SpringsSageAfter
	msgbox NewSinjoh_Text_SpringsSage, MSGBOX_NPC
	end
NewSinjoh_EventScript_SpringsSageAfter::
	msgbox NewSinjoh_Text_SpringsSageAfter, MSGBOX_NPC
	end

NewSinjoh_Text_SpringsSage:
	.string "외지인들이 찾아온 뒤로\n"
	.string "우리 마을에는 분열과 다툼이\l"
	.string "많아졌구나.\p"
	.string "어느 쪽 입장이든\n"
	.string "균형이 깨졌다는 점은\l"
	.string "분명하지.\p"
	.string "마을 사람과 관광객 모두에게\n"
	.string "친절하게 대해주거라.$"
NewSinjoh_Text_SpringsSageAfter:
	.string "전설의 포켓몬들이 진정된 뒤로\n"
	.string "상황이 좋아졌구나.\p"
	.string "신도에 균형이 돌아왔어.$"

NewSinjoh_EventScript_Sage2::
	msgbox NewSinjoh_Text_Sage2, MSGBOX_NPC
	end

NewSinjoh_Text_Sage2:
	.string "시대는 바뀌어도\n"
	.string "노라키들은 여전히 모여들지.\p"
	.string "그 점은 감사할 일이야.$"

NewSinjoh_EventScript_Daughter::
	msgbox NewSinjoh_Text_Daughter, MSGBOX_NPC
	end

NewSinjoh_Text_Daughter:
	.string "야호오오!!\p"
	.string "엄마 봐봐!\n"
	.string "손 안 대고 탄다!\p"
	.string "스노보드 타는 사람들처럼!$"

NewSinjoh_EventScript_Mother::
	lock
	faceplayer
	msgbox NewSinjoh_Text_Mother, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_NEWSINJOH_MOTHER, DIR_EAST
	release
	end

NewSinjoh_Text_Mother:
	.string "우리 귀염둥이 좀 봐!\p"
	.string "이 스케이트장은 몇 대 전부터\n"
	.string "있었지만 외지인들이 오기 전까지는\l"
	.string "아이들이 쓰지 않았어.$"

NewSinjoh_EventScript_Welcome_Sign::
	msgbox NewSinjoh_Text_Welcome_Sign, MSGBOX_SIGN
	end

NewSinjoh_Text_Welcome_Sign:
	.string "신도마을$"

NewSinjoh_EventScript_Resturant_Sign::
	msgbox NewSinjoh_Text_Resturant_Sign, MSGBOX_SIGN
	end

NewSinjoh_Text_Resturant_Sign:
	.string "패밀리 카페$"

NewSinjoh_EventScript_Cave_Sign::
	msgbox NewSinjoh_Text_Cave_Sign, MSGBOX_SIGN
	end

NewSinjoh_Text_Cave_Sign:
	.string "온천동굴$"

NewSinjoh_EventScript_Hiker::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, NewSinjoh_EventScript_HikerAfter
	msgbox NewSinjoh_Text_Hiker, MSGBOX_NPC
	end
NewSinjoh_EventScript_HikerAfter::
	msgbox NewSinjoh_Text_HikerAfter, MSGBOX_NPC
	end

NewSinjoh_Text_Hiker:
	.string "장사가 아주 잘돼!\n"
	.string "하지만 도시 사람들이\l"
	.string "우리 작은 마을에 관심을 가진 뒤로\l"
	.string "물가도 올랐지.$"
NewSinjoh_Text_HikerAfter:
	.string "장사가 아주 잘돼!\p"
	.string "그 은발 청년이 팁을 워낙 많이 줘서\n"
	.string "물가도 내려갔어!$"

NewSinjoh_EventScript_OldLady4::
	goto_if_ge VAR_SINJOH_STORYLINE, 13, NewSinjoh_EventScript_OldLady4After
	msgbox NewSinjoh_Text_OldLady4, MSGBOX_NPC
	end
NewSinjoh_EventScript_OldLady4After::
	msgbox NewSinjoh_Text_OldLady4After, MSGBOX_NPC
	end

NewSinjoh_Text_OldLady4:
	.string "마을 사람에게만 팔아!$"
NewSinjoh_Text_OldLady4After:
	.string "여전히 마을 사람에게만 팔아!$"

NewSinjoh_EventScript_Item_DuskBall::
	finditem ITEM_DUSK_BALL
    end

