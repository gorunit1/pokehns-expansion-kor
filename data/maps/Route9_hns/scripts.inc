Route9_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route9_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route9_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route9_EventScript_Dean::
	trainerbattle_single TRAINER_DEAN_HNS, Route9_Text_CamperDeanSeen, Route9_Text_CamperDeanBeaten
	msgbox Route9_Text_CamperDeanAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Heidi::
	trainerbattle_single TRAINER_HEIDI_HNS, Route9_Text_PicnickerHeidiSeen, Route9_Text_PicnickerHeidiBeaten
	msgbox Route9_Text_PicnickerHeidiAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Edna::
	trainerbattle_single TRAINER_EDNA_HNS, Route9_Text_PicnickerEdnaSeen, Route9_Text_PicnickerEdnaBeaten
	msgbox Route9_Text_PicnickerEdnaAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Sid::
	trainerbattle_single TRAINER_SID_HNS, Route9_Text_CamperSidSeen, Route9_Text_CamperSidBeaten
	msgbox Route9_Text_CamperSidAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Tim::
	trainerbattle_single TRAINER_TIM_HNS, Route9_Text_HikerTimSeen, Route9_Text_HikerTimBeaten
	msgbox Route9_Text_HikerTimAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Sidney::
	trainerbattle_single TRAINER_SIDNEY_HNS, Route9_Text_HikerSidneySeen, Route9_Text_HikerSidneyBeaten
	msgbox Route9_Text_HikerSidneyAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Sign::
	msgbox Route9_Text_Sign, MSGBOX_SIGN
	end

Route9_EventScript_Item_Flash_Cannon::
    finditem ITEM_TM_FLASH_CANNON
    end

Route9_Text_CamperDeanSeen:
	.string "돌산터널을\n"
	.string "탐험하러 왔단다!$"

Route9_Text_CamperDeanBeaten:
	.string "크 큰일이다!$"

Route9_Text_CamperDeanAfter:
	.string "터널에 들어가기 전에\n"
	.string "포켓몬이 상처입었다.\l"
	.string "포켓몬센터에 가야지!$"

Route9_Text_PicnickerHeidiSeen:
	.string "너 피크닉 해본 적 있니?\n"
	.string "굉장히 재미있어!$"

Route9_Text_PicnickerHeidiBeaten:
	.string "아아앙-!$"

Route9_Text_PicnickerHeidiAfter:
	.string "잔뜩 과자를 만들어서\n"
	.string "모두 함께 먹는 거야!\l"
	.string "맛있단다!$"

Route9_Text_CamperSidSeen:
	.string "어이 너!\n"
	.string "담배를 함부로 버리는 것은 금지야!$"

Route9_Text_CamperSidBeaten:
	.string "주의 줬을 뿐인데..$"

Route9_Text_CamperSidAfter:
	.string "담배 같은 건 피지 않는군.\n"
	.string "내가 잘못 봤다.$"

Route9_Text_PicnickerEdnaSeen:
	.string "쓰레기는 반드시 자기가\n"
	.string "가지고 돌아가야 하는 거야!$"

Route9_Text_PicnickerEdnaBeaten:
	.string "아아...\n"
	.string "졌다...$"

Route9_Text_PicnickerEdnaAfter:
	.string "전기도 소중하지만\n"
	.string "자연도 소중히 해줘.$"

Route9_Text_HikerTimSeen:
	.string "산-은 은-빛-...\p"
	.string "은빛이라는 산이\n"
	.string "성도에 있지?$"

Route9_Text_HikerTimBeaten:
	.string "노래에 너무 열중했어...$"

Route9_Text_HikerTimAfter:
	.string "싸움은 집중력!$"

Route9_Text_HikerSidneySeen:
	.string "비밀을 가르쳐 줄께!\n"
	.string "하지만 그 전에 포켓몬이다!$"

Route9_Text_HikerSidneyBeaten:
	.string "우옷 졌다.$"

Route9_Text_HikerSidneyAfter:
	.string "좁은 강을 건너면\n"
	.string "커다란 발전소가 있다.$"

Route9_Text_Sign:
	.string "ROUTE 9\p"
	.string "CERULEAN CITY - ROCK TUNNEL$"
