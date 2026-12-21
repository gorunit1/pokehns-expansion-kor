CeladonCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_EventScript_CityEnter
	.byte 0

CeladonCity_EventScript_CityEnter::
	setflag FLAG_VISITED_CELADON_CITY
	end

CeladonCity_EventScript_Erika::
    lock
    faceplayer
    msgbox CeladonCity_Text_Erika, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_FOUNTAIN_ERIKA
    removeobject LOCALID_CELADON_ERIKA
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_ERIKA
    release
    end

CeladonCity_Text_Erika:
	.string "민화: 어머 {PLAYER}님.\n"
	.string "오늘도 분수가 아름답네요.\p"
	.string "다시 승부하고 싶으시다면\n"
	.string "격투도장으로 와 주세요.$"

CeladonCity_EventScript_Fatman::
	msgbox CeladonCity_Text_Fisher, MSGBOX_NPC
	end
CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeladonCity_EventScript_Teacher1::
	msgbox CeladonCity_Text_Teacher1, MSGBOX_NPC
	end

CeladonCity_EventScript_GrimerGramps::
	msgbox CeladonCity_Text_Gramps1, MSGBOX_NPC
	end

CeladonCity_EventScript_CreepGramps::
	msgbox CeladonCity_Text_Gramps2, MSGBOX_NPC
	end

CeladonCity_EventScript_Youngster::
	msgbox CeladonCity_Text_Youngster1, MSGBOX_NPC
	end

CeladonCity_EventScript_Youngster2::
	msgbox CeladonCity_Text_Youngster2, MSGBOX_NPC
	end

CeladonCity_EventScript_Teacher2::
	msgbox CeladonCity_Text_Teacher2, MSGBOX_NPC
	end

CeladonCity_EventScript_Lass::
	msgbox CeladonCity_Text_Lass, MSGBOX_NPC
	end

CeladonCity_EventScript_Item_Recycle::
    finditem ITEM_TM_RECYCLE
    end

CeladonCity_Text_Fisher:
	.string "이 녀석은 나의 파트너\n"
	.string "강챙이!\p"
	.string "이 녀석도 언젠가는\n"
	.string "개구리포켓몬이 될까?$"

CeladonCity_Text_Poliwrath:
	.string "강챙이: 개굴!$"

CeladonCity_Text_Teacher1:
	.string "아잉!\n"
	.string "슬롯머신에서 또 잃었다!\p"
	.string "최근엔 여자들도\n"
	.string "슬롯머신에 푹 빠졌단다!\l"
	.string "너도 한번 해보지 그러니?$"

CeladonCity_Text_Gramps1:
	.string "요즘 들어 질퍽이가\n"
	.string "출몰하게 되었단다.\p"
	.string "저기 집 앞의 연못에도\n"
	.string "질퍽이가 있잖니!\p"
	.string "어디서 왔을까?\n"
	.string "곤란하구나...$"

CeladonCity_Text_Gramps2:
	.string "으하하! 여기 체육관은 좋구나!\n"
	.string "여자아이들만 있어서!$"

CeladonCity_Text_Youngster1:
	.string "내 비밀 가르쳐줄게.\p"
	.string "사실은 무지개맨션에\n"
	.string "비밀의 숨겨진 문이 있단다!$"

CeladonCity_Text_Youngster2:
	.string "그 식당에서\n"
	.string "많이 먹기 대회를 한다는데...\l"
	.string "보는 것만으로도 배불러...!$"

CeladonCity_Text_Teacher2:
	.string "무지개 백화점은\n"
	.string "상품 구색이 넘버원이야!\l"
	.string "원하는 것은 무엇이든 살 수 있어!\p"
	.string "...엣 내가\n"
	.string "판매사원처럼 보이잖아!$"

CeladonCity_Text_Lass:
	.string "... 도로의 모양을\n"
	.string "계속 주시하면서 걸어가니까\l"
	.string "눈이 따끔따끔해졌어!$"

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_Sign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GymSign::
	msgbox CeladonGym_Text_Sign, MSGBOX_SIGN
	end

CeladonCity_EventScript_StoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_TrainerTips::
	msgbox CeladonCity_Text_TrainerTips, MSGBOX_SIGN
	end

CeladonCity_Text_Sign:
	.string "여기는 무지개시티\n"
	.string "무지개색의 큰 마을$"

CeladonGym_Text_Sign:
	.string "무지개시티 포켓몬체육관\n"
	.string "관장 민화\l"
	.string "자연을 사랑하는 아기씨$"

CeladonCity_Text_DeptStoreSign:
	.string "갖고 싶은 것은 모두 여기에!\n"
	.string "무지개백화점$"

CeladonCity_Text_MansionSign:
	.string "무지개맨션$"

CeladonCity_Text_GameCornerSign:
	.string "이곳은 모두의 놀이장소\n"
	.string "무지개 게임코너$"

CeladonCity_Text_TrainerTips:
	.string "정보 나눔 게시판!\p"
	.string "이펙트가드는\n"
	.string "배틀 중 5턴 동안\l"
	.string "포켓몬의 능력을\l"
	.string "떨어뜨리지 않게 합니다!\p"
	.string "편리한 도구를 구입하시려면\n"
	.string "무지개백화점으로 오세요!$"
