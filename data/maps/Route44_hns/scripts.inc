Route44_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route44_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route44_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route44_EventScript_Wilton::
	trainerbattle_single TRAINER_WILTON_HNS, Route44_Text_FisherWilton1Seen, Route44_Text_FisherWilton1Beaten, Route44_EventScript_RegisterWilton
	goto_if_set FLAG_WILTON_HAS_ITEM_HNS, Route44_EventScript_WiltonGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route44_EventScript_RematchWilton
	msgbox Route44_Text_FisherWiltonHugePoliwag, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_RegisterWilton::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route44_Text_WiltonRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_WILTON_HNS
	release
	end

Route44_EventScript_RematchWilton::
	trainerbattle_rematch TRAINER_WILTON_HNS, Route44_Text_WiltonRematchIntro, Route44_Text_WiltonRematchDefeat
	msgbox Route44_Text_WiltonPostRematch, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_WiltonGiveItem::
	msgbox Route44_Text_WiltonHasItem, MSGBOX_DEFAULT
	giveitem VAR_WILTON_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route44_EventScript_WiltonNoRoom
	clearflag FLAG_WILTON_HAS_ITEM_HNS
	msgbox Route44_Text_WiltonGaveItem, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_WiltonNoRoom::
	msgbox Route44_Text_WiltonNoRoom, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR_HNS, Route44_Text_FisherEdgarSeen, Route44_Text_FisherEdgarBeaten
	msgbox Route44_Text_FisherEdgarAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Vance::
	trainerbattle_single TRAINER_VANCE_HNS, Route44_Text_BirdKeeperVance1Seen, Route44_Text_BirdKeeperVance1Beaten, Route44_EventScript_RegisterVance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route44_EventScript_RematchVance
	msgbox Route44_Text_BirdKeeperVanceBirds, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_RegisterVance::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route44_Text_VanceRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VANCE_HNS
	release
	end

Route44_EventScript_RematchVance::
	trainerbattle_rematch TRAINER_VANCE_HNS, Route44_Text_VanceRematchIntro, Route44_Text_VanceRematchDefeat
	msgbox Route44_Text_VancePostRematch, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Phil::
	trainerbattle_single TRAINER_PHIL_HNS, Route44_Text_PsychicPhilSeen, Route44_Text_PsychicPhilBeaten
	msgbox Route44_Text_PsychicPhilAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Zach::
	trainerbattle_single TRAINER_ZACH_HNS, Route44_Text_PokemaniacZachSeen, Route44_Text_PokemaniacZachBeaten
	msgbox Route44_Text_PokemaniacZachAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Allen::
	trainerbattle_single TRAINER_ALLEN_HNS, Route44_Text_CooltrainermAllenSeen, Route44_Text_CooltrainermAllenBeaten
	msgbox Route44_Text_CooltrainermAllenAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Cybil::
	trainerbattle_single TRAINER_CYBIL_HNS, Route44_Text_CooltrainerfCybilSeen, Route44_Text_CooltrainerfCybilBeaten
	msgbox Route44_Text_CooltrainerfCybilAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Sign1::
	msgbox Route44_Text_Sign1, MSGBOX_SIGN
	end

Route44_EventScript_Sign2::
	msgbox Route44_Text_Sign2, MSGBOX_SIGN
	end

Route44_EventScript_Item_MaxRepel::
	finditem ITEM_MAX_REPEL
	end

Route44_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route44_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route44_Text_FisherWilton1Seen:
	.string "아아! 너 때문에\n"
	.string "발챙이가 도망갔잖아!\l"
	.string "어떻게 할꺼야!$"

Route44_Text_FisherWilton1Beaten:
	.string "뭐 됐어.$"

Route44_Text_FisherWiltonHugePoliwag:
	.string "도망간 발챙이...\n"
	.string "그 녀석 정말 컸는데.\p"
	.string "틀림없이 길이가\n"
	.string "5미터 정도는 됐을 거야!$"

Route44_Text_WiltonRegister:
	.string "도망간 발챙이...\n"
	.string "그 녀석 정말 컸는데.\p"
	.string "틀림없이 길이가\n"
	.string "5미터 정도는 됐을 거야!$"

Route44_Text_WiltonRematchIntro:
	.string "아아! 너 때문에\n"
	.string "발챙이가 도망갔잖아!\l"
	.string "어떻게 할꺼야!$"

Route44_Text_WiltonRematchDefeat:
	.string "뭐 됐어.$"

Route44_Text_WiltonPostRematch:
	.string "도망간 발챙이...\n"
	.string "그 녀석 정말 컸는데.\p"
	.string "틀림없이 길이가\n"
	.string "5미터 정도는 됐을 거야!$"

Route44_Text_WiltonHasItem:
	.string "야! 포켓몬이 아닌 걸\n"
	.string "낚아 올렸어!\p"
	.string "자 너한테 줄게!$"

Route44_Text_WiltonGaveItem:
	.string "또 뭔가 낚으면\n"
	.string "알려줄게!$"

Route44_Text_WiltonNoRoom:
	.string "음 가방이 가득하구나.\p"
	.string "짐을 정리하고 다시 와!$"

Route44_Text_FisherEdgarSeen:
	.string "낚고 낚고 낚아서\n"
	.string "이기고 이기고 이긴다!\l"
	.string "그게 나와 포켓몬의 관계$"

Route44_Text_FisherEdgarBeaten:
	.string "음- 뭐랄까...$"

Route44_Text_FisherEdgarAfter:
	.string "이걸로 100승 101패\p"
	.string "패가 많아졌군...\n"
	.string "잠시 동안 승부는 그만둬야지.$"

Route44_Text_BirdKeeperVance1Seen:
	.string "전설의 새포켓몬에 관해서\n"
	.string "뭔가 알고 있어?$"

Route44_Text_BirdKeeperVance1Beaten:
	.string "휴- 제법 하는데.$"

Route44_Text_BirdKeeperVanceBirds:
	.string "전설의 새포켓몬은\n"
	.string "세 가지 종류로 파이어\l"
	.string "썬더 프리져라고 한다.\p"
	.string "하지만 그 밖에도 전설의\n"
	.string "새포켓몬이 있다는 것 같다.$"

Route44_Text_VanceRegister:
	.string "전설의 새포켓몬은\n"
	.string "세 가지 종류로 파이어\l"
	.string "썬더 프리져라고 한다.\p"
	.string "하지만 그 밖에도 전설의\n"
	.string "새포켓몬이 있다는 것 같다.$"

Route44_Text_VanceRematchIntro:
	.string "전설의 새포켓몬에 관해서\n"
	.string "뭔가 알고 있어?$"

Route44_Text_VanceRematchDefeat:
	.string "휴- 제법 하는데.$"

Route44_Text_VancePostRematch:
	.string "전설의 새포켓몬은\n"
	.string "세 가지 종류로 파이어\l"
	.string "썬더 프리져라고 한다.\p"
	.string "하지만 그 밖에도 전설의\n"
	.string "새포켓몬이 있다는 것 같다.$"

Route44_Text_PsychicPhilSeen:
	.string "이긴다!\n"
	.string "반드시 이기겠어!$"

Route44_Text_PsychicPhilBeaten:
	.string "...띠-잉\n"
	.string "쇼크가 너무 커!$"

Route44_Text_PsychicPhilAfter:
	.string "뭔가를 할 때는\n"
	.string "굳은 의지가 중요하다!$"

Route44_Text_PokemaniacZachSeen:
	.string "희귀한 포켓몬은\n"
	.string "무슨 짓을 해서든 갖고 싶어-!$"

Route44_Text_PokemaniacZachBeaten:
	.string "아-\n"
	.string "네 포켓몬 좋구나!$"

Route44_Text_PokemaniacZachAfter:
	.string "같은 포켓몬이라도\n"
	.string "색이 다르면 가치가 높아지지!\l"
	.string "엥? 아니라고?$"

Route44_Text_CooltrainermAllenSeen:
	.string "그 얼굴과 몸놀림\n"
	.string "제법 할 것 같은 느낌이 든다!\p"
	.string "나도 포켓몬 배틀에 강하기에\n"
	.string "보는 것만으로 실력을 알 수 있지!$"

Route44_Text_CooltrainermAllenBeaten:
	.string "...!\n"
	.string "완벽한 나의 패배다!$"

Route44_Text_CooltrainermAllenAfter:
	.string "배지가 그렇게 많이 있었구나!\n"
	.string "어쩐지 강한 이유가 있었군!\p"
	.string "그러고 보니 인주체육관의 유빈은\n"
	.string "지금도 수행하고 있을까\l"
	.string "그 녀석한데 좀 당했었어$"

Route44_Text_CooltrainerfCybilSeen:
	.string "너 강하구나...\p"
	.string "강한 상대를 원하는 것은\n"
	.string "트레이너의 본능이야!$"

Route44_Text_CooltrainerfCybilBeaten:
	.string "아아 안돼 안돼.$"

Route44_Text_CooltrainerfCybilAfter:
	.string "여러 가지 싸움을 경험하면서\n"
	.string "모두가 강해지는 거야.\p"
	.string "엘리트 트레이너가 될 때까지\n"
	.string "나도 많이 싸워왔단다.$"

Route44_Text_Sign1:
	.string "여기는 44번도로\n"
	.string "이 앞은 얼음샛길$"

Route44_Text_Sign2:
	.string "여기는 44번도로\n"
	.string "동쪽 검은먹시티$"

