UnionCave_B1F_hns_MapScripts::
	.byte 0

UnionCave_B1F_EventScript_HikerPhillip::
	trainerbattle_single TRAINER_PHILLIP_HNS, UnionCave_B1F_Text_HikerPhillipSeen, UnionCave_B1F_Text_HikerPhillipBeaten
	msgbox UnionCave_B1F_Text_HikerPhillipAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_HikerLeonard::
	trainerbattle_single TRAINER_LEONARD_HNS, UnionCave_B1F_Text_HikerLeonardSeen, UnionCave_B1F_Text_HikerLeonardBeaten
	msgbox UnionCave_B1F_Text_HikerLeonardAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_PokemaniacAndrew::
	trainerbattle_single TRAINER_ANDREW_HNS, UnionCave_B1F_Text_PokemaniacAndrewSeen, UnionCave_B1F_Text_PokemaniacAndrewBeaten
	msgbox UnionCave_B1F_Text_PokemaniacAndrewAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_PokemaniacCalvin::
	trainerbattle_single TRAINER_CALVIN_HNS, UnionCave_B1F_Text_PokemaniacCalvinSeen, UnionCave_B1F_Text_PokemaniacCalvinBeaten
	msgbox UnionCave_B1F_Text_PokemaniacCalvinAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_Item_RockTomb::
	finditem ITEM_TM_ROCK_TOMB
	end

UnionCave_B1F_EventScript_Item_Xdefend::
	finditem ITEM_X_DEFEND
	end

UnionCave_B1F_Text_HikerPhillipSeen:
	.string "아아 오랜만에 사람을 봤다...\n"
	.string "자 그럼 바로 포켓몬 배틀이야!$"

UnionCave_B1F_Text_HikerPhillipBeaten:
	.string "크으...$"

UnionCave_B1F_Text_HikerPhillipAfter:
	.string "계-속 헤매는 바람에...\p"
	.string "여기에서 나갈 수 없는 건 상관없지만\n"
	.string "정말이지 배가 고파$"

UnionCave_B1F_Text_HikerLeonardSeen:
	.string "오옷!\n"
	.string "오랜만에 손님이 왔군!$"

UnionCave_B1F_Text_HikerLeonardBeaten:
	.string "와하하하-\n"
	.string "활기찬 녀석이군!$"

UnionCave_B1F_Text_HikerLeonardAfter:
	.string "나는 이곳에 살고 있지.\p"
	.string "너도 원한다면 살아도 돼.\p"
	.string "보다시피 자리는 넉넉하니까.$"

UnionCave_B1F_Text_PokemaniacAndrewSeen:
	.string "누구? 나와 포켓몬밖에\n"
	.string "없는 세계를 방해하지 마!$"

UnionCave_B1F_Text_PokemaniacAndrewBeaten:
	.string "으으...\n"
	.string "저리 가!$"

UnionCave_B1F_Text_PokemaniacAndrewAfter:
	.string "나와 포켓몬뿐...\n"
	.string "아아 나는 참 행복해.$"

UnionCave_B1F_Text_PokemaniacCalvinSeen:
	.string "포켓몬에 대해 알아보기 위해\n"
	.string "이런 곳까지 왔습니다.\p"
	.string "나의 조사 결과를\n"
	.string "실전을 통해 가르쳐 주지요!$"

UnionCave_B1F_Text_PokemaniacCalvinBeaten:
	.string "나한테 시범을 보여줬군!$"

UnionCave_B1F_Text_PokemaniacCalvinAfter:
	.string "슬슬 조사한 것을\n"
	.string "정리해서 발표해 볼까 해요.\p"
	.string "그럼 공박사님처럼\n"
	.string "유명해 질지도 모르죠.$"
