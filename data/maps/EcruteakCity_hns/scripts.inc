EcruteakCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

EcruteakCity_OnTransition::
	callnative SetTimeBasedEncounters
	end

EcruteakCity_Test_Lugia::
	setvar VAR_LUGIA_OR_HOOH, 1
	end
EcruteakCity_Test_League::
	setvar VAR_COMPLETED_HO_OH, 4
	setvar VAR_COMPLETED_LUGIA, 4
	end


EcruteakCity_EventScript_Trigger::
	@flagheap
	clearflag FLAG_RELEASED_BEASTS
	clearflag FLAG_AMPHAROS_HEALED
	clearflag FLAG_HIDE_ECRUTEAK_BILL
	clearflag FLAG_DEFEATED_HO_OH
	clearflag FLAG_CAUGHT_HO_OH
	clearflag FLAG_DEFEATED_LUGIA
	clearflag FLAG_CAUGHT_LUGIA
	clearflag FLAG_HIDE_ECRUTEAK_ROCKET
	clearflag FLAG_HIDE_BURNED_TOWER_NPCS  
	clearflag FLAG_HIDE_BURNED_TOWER_BEASTS
	clearflag FLAG_HIDE_BURNED_TOWER_B1F_EUSINE
	clearflag FLAG_HIDE_ECRUTEAK_CITY_SAGE
	clearflag FLAG_CAUGHT_ENTEI
	clearflag FLAG_CAUGHT_RAIKOU
	clearflag FLAG_GOT_TM_SNATCH
	clearflag FLAG_HIDE_ROUTE42_SUICUNE
	clearflag FLAG_GOT_TYROGUE
	clearflag FLAG_BEAT_KIYO
	clearflag FLAG_ENABLE_BAOBA_MATCH_CALL
	clearflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_NPCS
	clearflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_ZUKI
	clearflag FLAG_HIDE_TINTOWER_GUARD
	clearflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
	clearflag FLAG_HIDE_LUGIA
	clearflag FLAG_HIDE_HO_OH

	setflag FLAG_VISITED_ECRUTEAK_CITY
	setflag FLAG_HIDE_ROUTE42_EUSINE

	setflag FLAG_HIDE_TIN_TOWER_KIMONO_GIRLS
	setflag FLAG_HIDE_WHIRL_ISLANDS_KIMONO_GIRLS
	setflag FLAG_HIDE_ECRUTEAK_CITY_THEATER_KIMONOS
	setflag FLAG_HIDE_ROUTE39_SHADOW
	setflag FLAG_HIDE_ECRUTEAK_SILVER
	setvar VAR_COMPLETED_HO_OH, 0
	setvar VAR_COMPLETED_LUGIA, 0
	setvar VAR_ECRUTEAK_CITY_THEATER, 0 
	setvar VAR_ECRUTEAK_CITY_STATE, 1
	end

EcruteakCity_Trigger_Silver::
	lockall
	opendoor 39, 40
	waitdooranim
	delay 10
	clearflag FLAG_HIDE_ECRUTEAK_SILVER
	addobject LOCALID_ECRUTEK_SILVER
	playbgm MUS_HG_ENCOUNTER_RIVAL, FALSE
	playse SE_BANG
	applymovement LOCALID_ECRUTEK_SILVER, EcruteakCity_Movement_Silver1
	applymovement OBJ_EVENT_ID_PLAYER, EcruteakCity_Movement_Silver1
	message EcruteakCity_Text_Silver1
	
	waitmovement OBJ_EVENT_ID_PLAYER
	waitmovement LOCALID_ECRUTEK_SILVER
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	closedoor 39, 40
	waitdooranim
	msgbox EcruteakCity_Text_Silver2, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_ECRUTEK_SILVER, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ECRUTEK_SILVER
	turnobject LOCALID_ECRUTEK_SILVER, DIR_SOUTH
	msgbox EcruteakCity_Text_Silver3, MSGBOX_DEFAULT
	closemessage

	applymovement LOCALID_ECRUTEK_SILVER, EcruteakCity_Movement_Silver2
	waitmovement LOCALID_ECRUTEK_SILVER


	setflag FLAG_HIDE_ECRUTEAK_SILVER
	removeobject LOCALID_ECRUTEK_SILVER
	fadedefaultbgm

	setvar VAR_ECRUTEAK_CITY_THEATER, 5
	releaseall
	end

EcruteakCity_Movement_Silver1:
	delay_16
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

EcruteakCity_Movement_Silver2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

EcruteakCity_Text_Silver1:
	.string "쾅!!$"

EcruteakCity_Text_Silver2:
	.string "{RIVAL}: 왜 왜...\n"
	.string "왜 나는 이기질 못하는 거야...\p"
	.string "상대는\n"
	.string "단지 전통무용수일 뿐이잖아...$"

EcruteakCity_Text_Silver3:
	.string "{RIVAL}: 보고 있었군\n"
	.string "{PLAYER}...\p"
	.string "그래 나는 이기지 못했어.\n"
	.string "전통무용수 5명 이기기 따위\l"
	.string "간단할 거라고 생각했는데...\l"
	.string "호되게 당했어.\p"
	.string "...... ...... ......\p"
	.string "어차피 너도 전통무용수에게\n"
	.string "도전하러 온 거지?\p"
	.string "로켓단을 박살냈다고 해서\n"
	.string "너무 들뜨지 말라고.\l"
	.string "여기 전통무용수들은\l"
	.string "바보스러울 정도로 강하니까.\p"
	.string "그럼 가봐.\p"
	.string "해보라고.\p"
	.string "나는 안에는 돌아가지 않아.\n"
	.string "네가 이기는 것 따위\l"
	.string "보고 싶지 않으니까.$"

EcruteakCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps1, MSGBOX_DEFAULT
	closemessage
	release
	end
		
EcruteakCity_EventScript_Lass::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_RELEASED_BEASTS, EcruteakCity_EventScript_Girl2
	msgbox EcruteakCity_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_Girl2::
	msgbox EcruteakCity_Text_Lass2_ReleasedBeasts, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScrip_Man::
	lock
	faceplayer
	goto_if_set FLAG_AMPHAROS_HEALED, EcruteakCity_EventScrip_Man2
	msgbox EcruteakCity_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScrip_Man2::
	msgbox EcruteakCity_Text_Fisher_JasmineReturned, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_SageRight::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_SageTower::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps3, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_SageGym::
	lock
	faceplayer
	msgbox EcruteakCity_Text_SageGym, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_EventScript_TheaterSign::
	lock
	msgbox EcruteakCity_Text_DanceTheaterSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_OfficeSign::
	lock
	msgbox EcruteakCity_Text_OfficeSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_BurnedSign::
	lock
	msgbox EcruteakCity_Text_BurnedTowerSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_CitySign::
	lock
	msgbox EcruteakCity_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_EventScript_GymSign::
	lock
	msgbox EcruteakCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

EcruteakCity_EventScript_Eevee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Eevee, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_EventScript_Vulpix::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VULPIX, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Vulpix, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

EcruteakCity_Text_Eevee:
	.string "이브이: 브이!$"

EcruteakCity_Text_Vulpix:
	.string "식스테일: 식스으!$"


EcruteakCity_Text_UnusedMissingDaughter:
	.string "Oh, no. Oh, no…\p"
	.string "My daughter is missing.\p"
	.string "No… She couldn't have gone to the\n"
	.string "BURNED TOWER.\p"
	.string "I told her not to go near it…\p"
	.string "People seem to disappear there…\p"
	.string "Oh, what should I do…?$"

EcruteakCity_Text_Gramps1:
	.string "인주시티에는 서쪽과 동쪽에\n"
	.string "2개의 탑이 있었다고 하는구먼...$"

EcruteakCity_Text_Gramps2:
	.string "꼬마야 전통무용수처럼\n"
	.string "춤추는 법은 배웠느냐?\p"
	.string "무도장에 가면 이상한 할아버지가\n"
	.string "좋은 걸 준다고 하더구나.$"

EcruteakCity_Text_Lass1:
	.string "이제부터 무도장에서\n"
	.string "춤 연습을 할 거야.\l"
	.string "괜찮다면 너도 어때?$"

EcruteakCity_Text_Lass2:
	.string "여기에 있던 탑...\p"
	.string "할머니 말씀으로는\n"
	.string "지금보다 훨씬 높았었대.\p"
	.string "지금은 유령이 나온다더라.$"

EcruteakCity_Text_Lass2_ReleasedBeasts:
	.string "세 마리의 커다란 포켓몬\n"
	.string "여기저기로 뛰더니 사라졌어.\l"
	.string "뭐였을까?$"

EcruteakCity_Text_Fisher:
	.string "담청시티 등대에 관한\n"
	.string "소문을 들었어.\p"
	.string "어둠을 밝혀주는 포켓몬이\n"
	.string "병이 들어 쓰러져\l"
	.string "큰일인 것 같아.$"

EcruteakCity_Text_Fisher_JasmineReturned:
	.string "건강이 나빠졌던\n"
	.string "담청시티의 포켓몬\l"
	.string "완전히 나았다고 한다!\p"
	.string "이걸로 밤에도 배를\n"
	.string "띄울 수 있게 되었다는데!$"

EcruteakCity_Text_Youngster:
	.string "분노의 호수에서\n"
	.string "포켓몬이 날뛰고 있대.\p"
	.string "한번 보고 싶은데.$"

EcruteakCity_Text_Gramps3:
	.string "옛날...\p"
	.string "이 탑에 화재가 발생했을 때\n"
	.string "이름 모를 세 마리 포켓몬이\l"
	.string "불에 둘러싸여 죽고 말았다.\p"
	.string "그걸 부활시킨 것이\n"
	.string "하늘에서 내려온\l"
	.string "무지개색 포켓몬이지...\p"
	.string "이게 인주의 체육관 관장에게\n"
	.string "옛날부터 전해오는 이야기구먼.\p"
	.string "나?\p"
	.string "나도 예전에는\n"
	.string "트레이너였단다. 홋홋홋!$"

EcruteakCity_Text_SageGym:
	.string "체육관 관장인 유빈은\n"
	.string "지금 여기 없단다.\p"
	.string "불탄탑에 가면\n"
	.string "만날 수 있을 거야.$"

EcruteakCity_Text_Sign:
	.string "여기는 인주시티\n"
	.string "역사가 흐르는 마을\p"
	.string "과거와 현재가 만나는 곳$"

EcruteakCity_Text_TinTowerSign:
	.string "TIN TOWER\p"
	.string "A legendary POKéMON is said to\n"
	.string "roost here.$"

EcruteakCity_Text_OfficeSign:
	.string "방울탑으로 가는 관문\n"
	.string "자격이 없는 자 통과할 수 없다$"

EcruteakCity_Text_GymSign:
	.string "인주시티 포켓몬체육관\n"
	.string "관장 유빈\l"
	.string "천리안을 가진 수행자$"

EcruteakCity_Text_DanceTheaterSign:
	.string "여기는 인주시티 무도장\n"
	.string "올바른 호칭은 예술극장$"

EcruteakCity_Text_BurnedTowerSign:
	.string "이 불탄탑은\n"
	.string "이유 모를 대화재로 불탔습니다\p"
	.string "위험한 냄새가 나니\n"
	.string "너무 가까이 가지 마십시오$"
