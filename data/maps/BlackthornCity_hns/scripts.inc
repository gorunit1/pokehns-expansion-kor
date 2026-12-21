BlackthornCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BlackthornCity_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, BlackthornCity_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, BlackthornCity_EventScript_CityEnter
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

BlackthornCity_OnLoad::
	goto_if_unset FLAG_BADGE05_GET, BlackThornCity_EventScript_MoveGymBoy
	goto_if_unset FLAG_BADGE06_GET, BlackThornCity_EventScript_MoveGymBoy
	goto_if_unset FLAG_BADGE07_GET, BlackThornCity_EventScript_MoveGymBoy
	end

BlackThornCity_EventScript_MoveGymBoy::
	setobjectxyperm LOCALID_BLACKTHORN_BOY, 24, 27
	end

BlackthornCity_OnFrame::
	map_script_2 VAR_BLACKTHORN_CITY_STATE, 4, BlackthornCity_EventScript_Call
	.2byte 0

BlackthornCity_EventScript_CityEnter:: 
	setflag FLAG_VISITED_BLACKTHORN_CITY
	callnative SetTimeBasedEncounters
	end

BlackthornCity_EventScript_Call::
	lock
	setspeaker BlackthornCity_Text_ElmName
	pokenavcall BlackthornCity_Text_ElmCall
	waitmessage
	delay 30
	setvar VAR_BLACKTHORN_CITY_STATE, 5
	setvar VAR_NEWBARKTOWN_LABSTATE, 7
	release
	end

BlackthornCity_Text_ElmName:
	.string "공박사$"

BlackthornCity_Text_BaobaCall:
	.string "바오바 원장: {PLAYER}!\p"
	.string "나 바오바 원장일세.\p"
	.string "사파리존이 확장되었다는\n"
	.string "소식을 전하려고 전화했네!\p"
	.string "꼭 놀러 오게나!$"

BlackthornCity_Text_ElmCall:
	.string "공박사: 여보세요 {PLAYER}{K_AYA}?\p"
	.string "건네줄 물건이 있단다.\n"
	.string "잠깐 연구소에 와주지 않겠느냐.\p"
	.string "그럼 부탁한다!$"

BlackThornCity_EventScript_Sage::
	lock
	faceplayer
	goto_if_eq VAR_BLACKTHORN_CITY_STATE, 1, BlackThornCity_EventScript_SageRefuse
	msgbox BlackthornGrampsGrantsEntryText, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackThornCity_EventScript_SageRefuse::
	msgbox BlackthornGrampsRefusesEntryText, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackThornCity_Trigger_Sage::
	lock
	turnobject LOCALID_BLACKTHORN_SAGE, DIR_EAST
	msgbox BlackthornGrampsRefusesEntryText, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER Common_Movement_WalkDown1
	waitmovement 0
	turnobject LOCALID_BLACKTHORN_SAGE, DIR_SOUTH
	release
	end

BlackthornCity_EventScript_GymBoy::
	lock
	faceplayer
	goto_if_unset FLAG_BADGE05_GET, BlackThornCity_EventScript_GymBoyNotReady
	goto_if_unset FLAG_BADGE06_GET, BlackThornCity_EventScript_GymBoyNotReady
	goto_if_unset FLAG_BADGE07_GET, BlackThornCity_EventScript_GymBoyNotReady
	goto_if_eq VAR_BLACKTHORN_CITY_STATE, 1, BlackThornCity_EventScript_GymBoyBefore
	msgbox BlackthornCity_Text_ClairIsBeaten, MSGBOX_DEFAULT
	closemessage
	release
	end	

BlackThornCity_EventScript_GymBoyNotReady::
	msgbox BlackthornCity_Text_ClairNotReady, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackThornCity_EventScript_GymBoyBefore::
	msgbox BlackthornCity_Text_ClairIsIn, MSGBOX_DEFAULT
	closemessage
	release
	end	

BlackthornCity_EventScript_BlackBelt::
	msgbox BlackBeltText_VoicesInMyHead, MSGBOX_NPC
	end

BlackthornCity_EventScript_CoolTrainerF::
	msgbox BlackthornCooltrainerF1Text, MSGBOX_NPC
	end

BlackthornCity_EventScript_Youngster::
	msgbox BlackthornYoungsterText, MSGBOX_NPC
	end

BlackthornCity_EventScript_CoolTrainerF2::
	msgbox BlackthornCooltrainerF2Text, MSGBOX_NPC
	end

BlackthornCity_EventScript_CitySign::
	msgbox BlackthornCitySignText, MSGBOX_SIGN
	end

BlackthornCity_EventScript_GymSign::
	msgbox BlackthornGymSignText, MSGBOX_SIGN
	end

BlackthornCity_EventScript_MoveHouseSign::
	msgbox BlackthornCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

BlackthornCity_EventScript_DragonsDenSign::
	msgbox BlackthornCity_Text_DragonDenSign, MSGBOX_SIGN
	end

BlackthornCity_EventScript_Santos::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SPELL_TAG, BlackthornCity_EventScript_SantosCompleted
	msgbox BlackthornCity_MeetSantosText, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, BlackthornCity_EventScript_SantosNope
	case 1, BlackthornCity_EventScript_SantosNope
	case 2, BlackthornCity_EventScript_SantosNope
	case 3, BlackthornCity_EventScript_SantosNope
	case 4, BlackthornCity_EventScript_SantosNope
	case 5, BlackthornCity_EventScript_SantosNope
	case 6, BlackthornCity_EventScript_SantosYes
	case 7 BlackthornCity_EventScript_SantosCancel
	case MULTI_B_PRESSED, BlackthornCity_EventScript_SantosCancel
	closemessage
	release
	end
BlackthornCity_EventScript_SantosYes::
	msgbox BlackthornCity_SantosGivesGiftText, MSGBOX_DEFAULT
	giveitem ITEM_SPELL_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SPELL_TAG
	msgbox BlackthornCity_SantosGaveGiftText, MSGBOX_DEFAULT
	closemessage
	release
	end
BlackthornCity_EventScript_SantosNope::
	msgbox BlackthornCity_SantosNopeText, MSGBOX_DEFAULT
	closemessage
	release
	end
BlackthornCity_EventScript_SantosCancel::
	closemessage
	release
	end
BlackthornCity_EventScript_SantosCompleted::
	msgbox BlackthornCity_SantosSaturdayText, MSGBOX_DEFAULT
	closemessage
	release
	end


BlackthornCity_Text_ClairNotReady:
	.string "우리 체육관 관장 이향님은\n"
	.string "네가 성장하는 모습을\l"
	.string "지켜보고 계셔.\p"
	.string "하지만 배지를 7개 모은\n"
	.string "트레이너하고만 승부하시지.$"

BlackthornCity_Text_ClairIsIn:
	.string "체육관 관장인 이향님이\n"
	.string "기다리고 계십니다.\p"
	.string "그러나 보통 실력으로는\n"
	.string "이길 수 없을 겁니다.$"

BlackthornCity_Text_ClairIsBeaten:
	.string "이향님에게 이기신 건가요!\n"
	.string "그거 대단하군요...\p"
	.string "목호님 외의 분에게\n"
	.string "지신 것을 본 것은 처음입니다!$"

BlackthornGrampsRefusesEntryText:
	.string "여기는 선택된 트레이너에게만\n"
	.string "수행이 허락되는 장소\l"
	.string "돌아가 주십시오.$"

BlackthornGrampsGrantsEntryText:
	.string "손녀인 이향님이\n"
	.string "허락하셨다면\p"
	.string "장로님도\n"
	.string "분명 허락하실 테지...\p"
	.string "자 지나가도 좋습니다.$"

BlackBeltText_VoicesInMyHead:
	.string "우오-옷\n"
	.string "전파 찌릿찌릿이군-!\p"
	.string "응?\n"
	.string "라디오 듣고 있지.$"

BlackthornCooltrainerF1Text:
	.string "포켓몬의 기술을\n"
	.string "다시 떠올리게 하러 왔니?$"

BlackthornYoungsterText:
	.string "드래곤 조련사들은 모두\n"
	.string "이곳 검은먹시티 출신이야.$"

BlackthornCity_MeetSantosText:
	.string "토영: ... ... ...\p"
	.string "난 요일남매의 토영...\p"
	.string "어느 요일인지 맞혀봐...$"

BlackthornCity_SantosGivesGiftText:
	.string "이걸 줄게...$"

BlackthornCity_SantosGaveGiftText:
	.string "토영: ... ... ...\p"
	.string "저주의부적...\p"
	.string "고스트타입 기술이 강해진다...\n"
	.string "네가 놀랄 정도로...$"

BlackthornCity_SantosSaturdayText:
	.string "토영: ... ... ...\p"
	.string "다음 토요일에\n"
	.string "다시 만나자...\p"
	.string "더 줄 선물은 없지만...$"

BlackthornCity_SantosNopeText:
	.string "토영: 아니야.$"

BlackthornCooltrainerF2Text:
	.string "흠!\n"
	.string "얼음샛길을 지나온 거니!\p"
	.string "너 포켓몬 트레이너로서\n"
	.string "제법 좋은 실력을 갖추고 있구나!!$"

BlackthornCitySignText:
	.string "여기는 검은먹시티\n"
	.string "조용한 산골짜기 마을$"

BlackthornGymSignText:
	.string "검은먹시티 포켓몬체육관\n"
	.string "관장 이향\l"
	.string "성스러운 드래곤포켓몬 조련사$"

BlackthornCity_Text_MoveDeletersHouseSign:
	.string "기술 형제의 집$"

BlackthornCity_Text_DragonDenSign:
	.string "이 앞은 용의 굴$"

