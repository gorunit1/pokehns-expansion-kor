BattleFrontier_Lounge2_MapScripts::
	.byte 0

@ This NPC gives hints about a random facility or battle mode.
@ For battle modes he gives generic advice
@ For facilities, depending on how far the player has progressed he will say either
@    The name of the Frontier Brain there
@    The type and description of the 3 pokemon they use in their silver battle
@    The type and description of the 3 pokemon they use in their gold battle
BattleFrontier_Lounge2_EventScript_FrontierManiac::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_MANIAC, BattleFrontier_Lounge2_EventScript_AlreadyMetManiac
	setflag FLAG_MET_BATTLE_FRONTIER_MANIAC
	msgbox BattleFrontier_Lounge2_Text_FrontierManiacIntro, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_AlreadyMetManiac::
	msgbox BattleFrontier_Lounge2_Text_SwingByForTheLatestWord, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_GiveAdvice::
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_SINGLES, BattleFrontier_Lounge2_EventScript_BufferSingle
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_DOUBLES, BattleFrontier_Lounge2_EventScript_BufferDouble
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_MULTIS, BattleFrontier_Lounge2_EventScript_BufferMulti
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BufferMultiLink
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_BufferBattleDome
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_FACTORY, BattleFrontier_Lounge2_EventScript_BufferBattleFactory
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PALACE, BattleFrontier_Lounge2_EventScript_BufferBattlePalace
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_ARENA, BattleFrontier_Lounge2_EventScript_BufferBattleArena
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PIKE, BattleFrontier_Lounge2_EventScript_BufferBattlePike
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PYRAMID, BattleFrontier_Lounge2_EventScript_BufferBattlePyramid
@ <= FRONTIER_MANIAC_TOWER_LINK is any Battle Tower mode
	call_if_le VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BattleTowerNews
@ >= FRONTIER_MANIAC_DOME is any facility other than Battle Tower
	call_if_ge VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_FacilityNews
	special ShowFrontierManiacMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge2_EventScript_BattleTowerNews::
	msgbox BattleFrontier_Lounge2_Text_BattleTowerIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_FacilityNews::
	msgbox BattleFrontier_Lounge2_Text_FacilityIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_BufferSingle::
	bufferstdstring STR_VAR_1, STDSTRING_SINGLE
	return

BattleFrontier_Lounge2_EventScript_BufferDouble::
	bufferstdstring STR_VAR_1, STDSTRING_DOUBLE
	return

BattleFrontier_Lounge2_EventScript_BufferMulti::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI
	return

BattleFrontier_Lounge2_EventScript_BufferMultiLink::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI_LINK
	return

BattleFrontier_Lounge2_EventScript_BufferBattleDome::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_DOME
	return

BattleFrontier_Lounge2_EventScript_BufferBattleFactory::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_FACTORY
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePalace::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PALACE
	return

BattleFrontier_Lounge2_EventScript_BufferBattleArena::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_ARENA
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePike::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PIKE
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePyramid::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PYRAMID
	return

BattleFrontier_Lounge2_EventScript_Maniac1::
	lock
	msgbox BattleFrontier_Lounge2_Text_NewsGatheringPower, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowersOfObservation, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac3::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_TriathleteF::
	msgbox BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe, MSGBOX_NPC
	end

BattleFrontier_Lounge2_Text_FrontierManiacIntro::
	.string "Howdy! When it comes to news about\n"
	.string "the BATTLE FRONTIER, I'm no. 1.\p"
	.string "You can think of me as\n"
	.string "the FRONTIER MANIAC.\p"
	.string "Just checking, but you are a TRAINER,\n"
	.string "isn't that right?\p"
	.string "I'll happily share the hottest news\n"
	.string "I gathered about the BATTLE FRONTIER.$"

BattleFrontier_Lounge2_Text_SwingByForTheLatestWord::
	.string "Howdy! Did you swing by to grill me\n"
	.string "about the latest word? Oh, all right!$"

@ Unused
BattleFrontier_Lounge2_Text_MyInformationsBeenUsefulRight::
	.string "Well? Well? Well?\p"
	.string "I'm sure my information's been\n"
	.string "seriously useful to you, right?$"

BattleFrontier_Lounge2_Text_FacilityIsHottest::
	.string "Let's see now…\p"
	.string "It sounds like the {STR_VAR_1}\n"
	.string "is the hottest place going.$"

BattleFrontier_Lounge2_Text_BattleTowerIsHottest::
	.string "Let's see now…\p"
	.string "It sounds like BATTLE TOWER\n"
	.string "{STR_VAR_1} is the hottest.$"

BattleFrontier_Lounge2_Text_SalonMaidenIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "타워타이쿤이라고 하는\l"
	.string "수수께끼의 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_SalonMaidenSilverMons::
	.string "너는 타워타이쿤과\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 상대의 힘을 시험할 때\n"
	.string "에스퍼의 초능력포켓몬!\l"
	.string "불꽃의 화산포켓몬!\l"
	.string "노말의 졸음포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_SalonMaidenGoldMons::
	.string "너는 진심인 타워타이쿤과\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 진심으로 배틀할 때\n"
	.string "드래곤과 에스퍼의 무한포켓몬!\l"
	.string "전기의 우뢰포켓몬!\l"
	.string "노말의 졸음포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_DomeAceIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "돔슈퍼스타라고 하는\l"
	.string "매우 화려한 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_DomeAceSilverMons::
	.string "너는 돔슈퍼스타와\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 상대의 힘을 얕볼 때\n"
	.string "드래곤과 비행의 드래곤포켓몬!\l"
	.string "물과 땅의 늪물고기포켓몬!\l"
	.string "불꽃과 비행의 화염포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_DomeAceGoldMons::
	.string "너는 진심인 돔슈퍼스타와\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 전력으로 싸울 때\n"
	.string "드래곤과 에스퍼의 무한포켓몬!\l"
	.string "물과 땅의 늪물고기포켓몬!\l"
	.string "강철과 에스퍼의 무쇠다리포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_FactoryHeadIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "팩토리책임자라고 하는\l"
	.string "위험한 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_FactoryHeadSilverMons::
	.string "너는 팩토리책임자와\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 사용하는 포켓몬은\n"
	.string "대여 포켓몬 중\l"
	.string "랜덤으로 3마리!\l"
	.string "너와 거의 같은 조건인가 봐!$"

BattleFrontier_Lounge2_Text_FactoryHeadGoldMons::
	.string "너는 진심인 팩토리책임자와\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 진심으로 싸울 때도\n"
	.string "대여 포켓몬 중에서\l"
	.string "랜덤으로 3마리!\l"
	.string "너와 거의 같은 조건으로\l"
	.string "배틀하는 것 같아!$"

BattleFrontier_Lounge2_Text_PikeQueenIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "튜브퀸이라고 하는\l"
	.string "무서운 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_PikeQueenSilverMons::
	.string "너는 튜브퀸과\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 기분이 좋을 때\n"
	.string "독의 송곳뱀포켓몬!\l"
	.string "벌레와 바위의 발효포켓몬!\l"
	.string "물의 사랑포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_PikeQueenGoldMons::
	.string "너는 진심인 튜브퀸과\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 정말로 화났을 때\n"
	.string "독의 송곳뱀포켓몬!\l"
	.string "강철과 땅의 철뱀포켓몬!\l"
	.string "물과 비행의 흉악포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_ArenaTycoonIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "아레나캡틴이라고 하는\l"
	.string "귀여운 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons::
	.string "너는 이미 아레나캡틴과\n"
	.string "배틀한 적이 있어?\p"
	.string "그 애는 상대의 힘을 살필 때\n"
	.string "벌레와 격투의 외뿔포켓몬!\l"
	.string "악의 달빛포켓몬!\l"
	.string "벌레와 고스트의 허물포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons::
	.string "너는 진심인 아레나캡틴과\n"
	.string "배틀한 적이 있어?\p"
	.string "그 애는 진심으로 싸울 때\n"
	.string "악의 달빛포켓몬!\l"
	.string "고스트와 독의 그림자포켓몬!\l"
	.string "풀과 격투의 버섯포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_PalaceMavenIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "팰리스가디언이라고 하는\l"
	.string "수상한 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_PalaceMavenSilverMons::
	.string "너는 팰리스가디언과\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 상대의 마음을 시험할 때\n"
	.string "독과 비행의 박쥐포켓몬!\l"
	.string "노말의 나태함포켓몬!\l"
	.string "물과 얼음의 탈것포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_PalaceMavenGoldMons::
	.string "너는 진심인 팰리스가디언과\n"
	.string "배틀한 적이 있어?\p"
	.string "녀석은 적당히 하지 않을 때\n"
	.string "불꽃의 전설포켓몬!\l"
	.string "노말의 나태함포켓몬!\l"
	.string "물의 오로라포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_PyramidKingIsThere::
	.string "알고 있어?\p"
	.string "그곳은 금작화가\n"
	.string "프런티어브레인이라고 부르는\l"
	.string "트레이너들 중 하나...\l"
	.string "피라미드킹이라고 하는\l"
	.string "뜨거운 트레이너가 관리한다고!$"

BattleFrontier_Lounge2_Text_PyramidKingSilverMons::
	.string "너는 이미 피라미드킹과\n"
	.string "배틀한 적이 있어?\p"
	.string "그는 상대의 힘을 시험할 때\n"
	.string "바위의 바위산포켓몬!\l"
	.string "얼음의 빙산포켓몬!\l"
	.string "강철의 쇠철포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_PyramidKingGoldMons::
	.string "너는 진심인 피라미드킹과\n"
	.string "배틀한 적이 있어?\p"
	.string "그는 뜨거운 힘이 끓어오를 때\n"
	.string "얼음과 비행의 냉동포켓몬!\l"
	.string "전기와 비행의 전기포켓몬!\l"
	.string "불꽃과 비행의 화염포켓몬\l"
	.string "3마리를 내보내는 것 같아!$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice1::
	.string "더블배틀을 할 수 있는 장소는\n"
	.string "몇 개 있지만 역시 기본은\l"
	.string "배틀타워의 더블 배틀룸!\p"
	.string "일단 거기서 배틀프런티어에서의\n"
	.string "더블배틀을 배워 보라고!$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice2::
	.string "이곳의 배틀에서는\n"
	.string "조심하도록 해!\p"
	.string "더블배틀에서만 가능한 전략을\n"
	.string "쓰는 트레이너도 있는 거 같아!$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice3::
	.string "이곳의 배틀로\n"
	.string "더블배틀에 자신이 생겼다면\l"
	.string "다른 더블배틀이 있는 장소에\l"
	.string "도전하는 것도 좋을 거야!$"

BattleFrontier_Lounge2_Text_MultiBattleAdvice::
	.string "배틀살롱에는\n"
	.string "여러 트레이너가 모여 있어!\p"
	.string "어쩌면 네 친구나\n"
	.string "제자를 만날지도 모르지!\l"
	.string "잘 찾아보라고!$"

BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice::
	.string "친구와 모였다면\n"
	.string "통신멀티 배틀룸!!\p"
	.string "강한 친구와 같이 간다면\n"
	.string "강한 트레이너들과의\l"
	.string "배틀이 기다리고 있을 거야!$"

BattleFrontier_Lounge2_Text_NewsGatheringPower::
	.string "What amazing news-gathering power!\n"
	.string "My mentor's like none other!$"

BattleFrontier_Lounge2_Text_AmazingPowersOfObservation::
	.string "What amazing powers of observation!\n"
	.string "My mentor's like none other!$"

BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion::
	.string "What amazing power of persuasion!\n"
	.string "My mentor's like none other!$"

BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe::
	.string "…What is this place?\n"
	.string "It's scaring me…$"

