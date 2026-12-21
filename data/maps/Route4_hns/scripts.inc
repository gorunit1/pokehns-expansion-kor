Route4_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route4_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route4_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route4_EventScript_HpUp::
	finditem ITEM_HP_UP
	end

Route4_EventScript_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route4_EventScript_Hank::
	trainerbattle_single TRAINER_HANK_HNS, Route4_Text_BirdKeeperHank_Seen, Route4_Text_BirdKeeperHank_Beaten
	msgbox Route4_Text_BirdKeeperHank_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Hope::
	trainerbattle_single TRAINER_HOPE_HNS, Route4_Text_PicnickerHope_Seen, Route4_Text_PicnickerHope_Beaten
	msgbox Route4_Text_PicnickerHope_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Sharon::
	trainerbattle_single TRAINER_SHARON_HNS, Route4_Text_PicnickerSharon_Seen, Route4_Text_PicnickerSharon_Beaten
	msgbox Route4_Text_PicnickerSharon_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Sign::
	msgbox Route4_Text_MtMoonSquareSign, MSGBOX_SIGN
	end

Route4_Text_BirdKeeperHank_Seen:
	.string "지금 포켓몬을 키우고 있어\n"
	.string "승부 상대가 되어줘!$"

Route4_Text_BirdKeeperHank_Beaten:
	.string "나의 패배야.$"

Route4_Text_BirdKeeperHank_AfterBattle:
	.string "키우고 싶은 포켓몬이 있을 때는\n"
	.string "처음에 내보낸 다음 바로 넣어버리기\p"
	.string "이게 요령이야.$"

Route4_Text_PicnickerHope_Seen:
	.string "어쩐지 이길 것 같은 느낌!\n"
	.string "나와 대전하자!$"

Route4_Text_PicnickerHope_Beaten:
	.string "강하구나 역시...!$"

Route4_Text_PicnickerHope_AfterBattle:
	.string "달맞이산에 삐삐가\n"
	.string "모습을 나타낸다고 들었는데\l"
	.string "어디에 있을까?$"

Route4_Text_PicnickerSharon_Seen:
	.string "저기...\n"
	.string "나...$"

Route4_Text_PicnickerSharon_Beaten:
	.string "…$"

Route4_Text_PicnickerSharon_AfterBattle:
	.string "...... ...... ......\p"
	.string "...조금 더\n"
	.string "수행하겠습니다...$"

Route4_Text_MtMoonSquareSign:
	.string "낙반으로 인한\n"
	.string "달맞이산 새 입구\p"
	.string "발밑 주의$"

