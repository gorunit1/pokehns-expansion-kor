GoldenrodCity_RadioTower_3F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_RadioTower_3F_OnLoad
	.byte 0

GoldenrodCity_RadioTower_3F_OnLoad::
	call_if_set FLAG_HIDE_RADIOTOWER_GATE, GoldenrodCity_RadioTower_3F_HideGate
	end
	
GoldenrodCity_RadioTower_3F_HideGate::
	setmetatile 25, 8, 0x335, FALSE
	setmetatile 25, 9, 0x335, FALSE

	setmetatile 26, 8, 0X334, FALSE
	setmetatile 26, 9, 0X334, FALSE

	setmetatile 27, 8, 0X334, FALSE
	setmetatile 27, 9, 0X334, FALSE

	setmetatile 28, 8, 0X334, FALSE
	setmetatile 28, 9, 0X334, FALSE

	setmetatile 29, 8, 0X334, FALSE
	setmetatile 29, 9, 0X334, FALSE

	setmetatile 30, 8, 0X334, FALSE
	setmetatile 30, 9, 0X334, FALSE

	setmetatile 31, 8, 0X334, FALSE
	setmetatile 31, 9, 0X334, FALSE
	return


GoldenrodRaidoTower3_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_6_HNS, GoldenrodCity_RadioTower_3F_Text_GruntM7Seen, GoldenrodCity_RadioTower_3F_Text_GruntM7Beaten
	msgbox GoldenrodCity_RadioTower_3F_Text_GruntM7After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower3_EventScript_Grunt7::
	trainerbattle_single TRAINER_GRUNT_7_HNS, GoldenrodCity_RadioTower_3F_Text_GruntM8Seen, GoldenrodCity_RadioTower_3F_Text_GruntM8Beaten
	msgbox GoldenrodCity_RadioTower_3F_Text_GruntM8After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower3_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_8_HNS, GoldenrodCity_RadioTower_3F_Text_GruntM9Seen, GoldenrodCity_RadioTower_3F_Text_GruntM9Beaten
	msgbox GoldenrodCity_RadioTower_3F_Text_GruntM9After, MSGBOX_AUTOCLOSE
	end

GoldenrodRaidoTower3_EventScript_Scientist::
	trainerbattle_single TRAINER_MARC_HNS, GoldenrodCity_RadioTower_3F_Text_ScientistMarcSeen, GoldenrodCity_RadioTower_3F_Text_ScientistMarcBeaten
	msgbox GoldenrodCity_RadioTower_3F_Text_ScientistMarcAfter, MSGBOX_AUTOCLOSE
	end


GoldenrodCity_RadioTower_3F_EventScript_Cooltrainer::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUNNY_DAY, GoldenrodCity_RadioTower_3F_EventScript_Cooltrainer3
	goto_if_ge VAR_GOLDENROD_CITY_STATE, 10, GoldenrodCity_RadioTower_3F_EventScript_Cooltrainer2

	msgbox GoldenrodCity_RadioTower_3F_Text_CooltrainerFPleaseSave, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_Cooltrainer2::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_3F_Text_CooltrainerFHeroGift, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_TM_SUNNY_DAY
	setflag FLAG_GOT_SUNNY_DAY
	msgbox GoldenrodCity_RadioTower_3F_Text_CooltrainerFSunnyDay, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_Cooltrainer3::
	msgbox GoldenrodCity_RadioTower_3F_Text_CooltrainerFMarvelous, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_Nerd::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_3F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_Gate::
	lock
	msgbox GoldenrodCity_RadioTower_3F_Text_CardKeySlot, MSGBOX_SIGN
	goto_if_set FLAG_HIDE_RADIOTOWER_GATE, GoldenrodCity_RadioTower_3F_EventScript_GateOpened
	checkitem ITEM_CARD_KEY
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_RadioTower_3F_EventScript_OpenGate
	closemessage
	release
	end


GoldenrodCity_RadioTower_3F_EventScript_GateOpened::
	msgbox GoldenrodCity_RadioTower_3F_Text_Open, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_OpenGate::
	msgbox GoldenrodCity_RadioTower_3F_Text_InsertedCardKey, MSGBOX_SIGN
	call GoldenrodCity_RadioTower_3F_HideGate
	playse SE_CLICK
	special DrawWholeMapView
	msgbox GoldenrodCity_RadioTower_3F_Text_Open, MSGBOX_SIGN
	setflag FLAG_HIDE_RADIOTOWER_GATE
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_3F_Text_PersonnelSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_3F_Text_PokemonMusicSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_Text_CardKeySlot:
	.string "카드키를 끼울 곳이다.$"

GoldenrodCity_RadioTower_3F_Text_InsertedCardKey:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "카드키를 끼웠다!$"
 
GoldenrodCity_RadioTower_3F_Text_Open:
	.string "문이 열려 있다.$"

GoldenrodCity_RadioTower_3F_Text_PersonnelSign:
	.string "3층 ...... 총무부$"

GoldenrodCity_RadioTower_3F_Text_PokemonMusicSign:
	.string "포켓몬 뮤직\n"
	.string "진행자는 준화일세$"

GoldenrodCity_RadioTower_3F_Text_SuperNerd:
	.string "지금까지 발견된 포켓몬의\n"
	.string "울음소리를 모아두었어.\p"
	.string "400종류 정도 있어!$"

GoldenrodCity_RadioTower_3F_Text_GymGuideRockets:
	.string "To trainers, POKéMON are their\n"
	.string "beloved partners.\p"
	.string "It's terrible how TEAM ROCKET is\n"
	.string "trying to control POKéMON.$"

GoldenrodCity_RadioTower_3F_Text_GymGuide:
	.string "We run 24 hours a day to broadcast\n"
	.string "entertaining programs.\p"
	.string "I'll do my best to run around the\n"
	.string "clock too!$"

GoldenrodCity_RadioTower_3F_Text_CooltrainerFPleaseSave:
	.string "이 녀석들 보스가\n"
	.string "문 저편에 틀어박혀 있어\p"
	.string "안에서 열쇠를 잠갔지만\n"
	.string "국장님이라면 열 수 있을 거야!\p"
	.string "국장님은 5층에 있어!\n"
	.string "부탁해 제발 도와줘!$"

GoldenrodCity_RadioTower_3F_Text_CooltrainerFDirectorSafe:
	.string "Is the DIRECTOR safe?$"

GoldenrodCity_RadioTower_3F_Text_CooltrainerFHeroGift:
	.string "고마워 꼬마 영웅님!\n"
	.string "이건 내 감사의 선물이야!$"

GoldenrodCity_RadioTower_3F_Text_CooltrainerFSunnyDay:
	.string "내용물은 쾌청이야\n"
	.string "한번 쓰면 당분간은\l"
	.string "불꽃타입의 위력이 올라가.$"

GoldenrodCity_RadioTower_3F_Text_CooltrainerFMarvelous:
	.string "대활약이었어!$"

GoldenrodCity_RadioTower_3F_Text_GruntM7Seen:
	.string "...나의 임무\p"
	.string "로켓단을 방해하는 녀석을\n"
	.string "재기불능 상태로 만드는 것!$"

GoldenrodCity_RadioTower_3F_Text_GruntM7Beaten:
	.string "...오잉!?$"

GoldenrodCity_RadioTower_3F_Text_GruntM7After:
	.string "임무에 실패했어...\p"
	.string "아폴로님이 무척 화내시겠군...$"

GoldenrodCity_RadioTower_3F_Text_GruntM8Seen:
	.string "포켓몬에게 나쁜 짓을 하라고\n"
	.string "명령하는 건 기분 좋지!$"

GoldenrodCity_RadioTower_3F_Text_GruntM8Beaten:
	.string "...뭐야!$"

GoldenrodCity_RadioTower_3F_Text_GruntM8After:
	.string "지면 기분 나쁘잖아!\n"
	.string "제길!\l"
	.string "쓸모없는 포켓몬 같으니!$"

GoldenrodCity_RadioTower_3F_Text_GruntM9Seen:
	.string "문이 열려 있어? 어째서지?\n"
	.string "너하고 뭔가 관련된 것이냐?$"

GoldenrodCity_RadioTower_3F_Text_GruntM9Beaten:
	.string "이제 끝장이야!$"

GoldenrodCity_RadioTower_3F_Text_GruntM9After:
	.string "뭐어!\n"
	.string "지하통로를 돌파했다고!?\l"
	.string "뭐 이런 녀석이!$"

GoldenrodCity_RadioTower_3F_Text_ScientistMarcSeen:
	.string "못 보던 꼬마가 눈 앞에서 촐랑촐랑...\n"
	.string "뭐야 넌!?$"

GoldenrodCity_RadioTower_3F_Text_ScientistMarcBeaten:
	.string "쳇\n"
	.string "너무 깔봤나.$"

GoldenrodCity_RadioTower_3F_Text_ScientistMarcAfter:
	.string "크크크... 이곳부터라면\n"
	.string "마음껏 전파를 날릴 수 있다.$"

