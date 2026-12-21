SafariZone_EventScript_OutOfBallsMidBattle::
#if IS_FRLG
	setvar VAR_MAP_SCENE_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE, 3
#elif IS_HNS
	setvar VAR_SAFARI_ZONE_STATE, 1
#else
	setvar VAR_SAFARI_ZONE_STATE, 1
#endif
	special ExitSafariMode
#if IS_FRLG
	setwarp MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE, 4, 1
#elif IS_HNS
	goto_if_set FLAG_IN_KANTO_SAFARI_ZONE, SafariZone_EventScript_ExitKantoMidBattle
	setwarp MAP_SAFARI_ZONE_GATE_SAFARI_ZONE_ENTRANCE_HNS, 9, 3
#else
	setwarp MAP_ROUTE121_SAFARI_ZONE_ENTRANCE, 2, 5
#endif
	end

SafariZone_EventScript_ExitKantoMidBattle::
	clearflag FLAG_IN_KANTO_SAFARI_ZONE
	setwarp MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE_HNS, 5, 6
	end

SafariZone_EventScript_Exit::
#if IS_FRLG
	setvar VAR_MAP_SCENE_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE, 1
#elif IS_HNS
	setvar VAR_SAFARI_ZONE_STATE, 1
#else
	setvar VAR_SAFARI_ZONE_STATE, 1
#endif
	special ExitSafariMode
#if IS_FRLG
	warp MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE, 4, 1
#elif IS_HNS
	goto_if_set FLAG_IN_KANTO_SAFARI_ZONE, SafariZone_EventScript_ExitKanto
	warp MAP_SAFARI_ZONE_GATE_SAFARI_ZONE_ENTRANCE_HNS, 9, 3
#else
	warp MAP_ROUTE121_SAFARI_ZONE_ENTRANCE, 2, 5
#endif
	waitstate
	end

SafariZone_EventScript_ExitKanto::
	clearflag FLAG_IN_KANTO_SAFARI_ZONE
	warp MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE_HNS, 5, 6
	waitstate
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
#ifdef BUGFIX
	releaseall  @ Only gets called from EventScript_PokeBlockFeeder which uses lockall.
#endif
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockGone::
	lockall
	message SafariZone_Text_PokeblockGone
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_PokeblockGone:
	.string "{STR_VAR_1}{K_EUNNEUN}\n"
	.string "모두 먹히고 말았다!$"

SafariZone_Text_WouldYouLikeToExit:
	.string "사파리존을\n"
	.string "이대로 종료하시겠습니까?$"

SafariZone_Text_TimesUp:
	.string "딩동! 시간이 초과되었으므로\n"
	.string "사파리게임을 종료합니다.$"

SafariZone_Text_OutOfBalls:
	.string "딩동! 볼을 다 썼으므로\n"
	.string "사파리게임을 종료합니다.$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "포켓몬스낵먹이통에\n"
	.string "포켓몬스낵을 놓겠습니까?$"

SafariZone_Text_PokeblockStillHere:
	.string "아직 {STR_VAR_1}{K_IGA} 남아 있습니다.$"

SafariZone_Text_PokeblockWasPlaced:
	.string "{STR_VAR_1}{K_EULREUL}\n"
	.string "놓았습니다!$"

Route121_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "사파리존에 오신 것을 환영합니다!\p"
	.string "이곳에서는 이 지방에서 보기 힘든\n"
	.string "여러 포켓몬을 만날 수 있습니다.\p"
	.string "자연 속에서 살아가는\n"
	.string "야생 그대로의 모습을 볼 수 있죠.\p"
	.string "포켓몬 트레이너 여러분을 위해\n"
	.string "사파리존의 문을 열었습니다!\p"
	.string "마음에 드는 포켓몬을 잡아 보세요!\n"
	.string "사파리존에서 즐겁게 지내세요!$"

Route121_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "사파리존에 어서 오세요!\n"
	.string "사파리존은 처음입니까?$"

Route121_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "사파리존을 즐겨 주세요!$"

Route121_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "사파리존에서는\n"
	.string "30개의 사파리볼을 사용해서\l"
	.string "포켓몬을 잡을 수 있습니다.\p"
	.string "사파리볼을 다 쓰거나\n"
	.string "500걸음 걸으면\p"
	.string "게임은 종료됩니다.\p"
	.string "사파리존을 즐겨 주세요!$"

Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "사파리존에 어서 오세요!\p"
	.string "500원으로 포켓몬 무제한 잡기!\n"
	.string "사파리게임에 참가하시겠습니까?$"

Route121_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "그렇군요\n"
	.string "다음번에는 꼭 참가해 주십시오!$"

Route121_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "죄송합니다.\n"
	.string "돈이 부족한 것 같습니다.$"

Route121_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "그럼 500원 받겠습니다.$"

Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "여기 사파리볼입니다!$"

Route121_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "{PLAYER}{K_EUNNEUN} 사파리볼을\n"
	.string "30개 받았다!$"

Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "시간이 다 되면\n"
	.string "이쪽에서 알려드리므로\p"
	.string "충분히 즐겨 주십시오!\n"
	.string "그럼 다녀오세요!$"

Route121_SafariZoneEntrance_Text_PCIsFull:
	.string "손님!\n"
	.string "박스가 가득합니다!$"

Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "실례합니다!\n"
	.string "포켓몬스낵케이스가 없으시군요.\p"
	.string "포켓몬스낵이 있으면\n"
	.string "사파리게임을 더 즐길 수 있어요.\p"
	.string "포켓몬스낵케이스를 가지고\n"
	.string "다시 찾아와 주세요.\p"
	.string "포켓몬스낵케이스는\n"
#if IS_HNS
	.string "저기 있는 소년에게 받을 수 있어요.$"
#else
	.string "the LILYCOVE CONTEST HALL.$"
#endif

SafariZone_South_Text_StillHaveTimeExit:
	.string "You still have time left. Would you like\n"
	.string "to exit the SAFARI ZONE now?$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "Please enjoy the rest of your wild\n"
	.string "adventure!$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "알겠습니다.\p"
	.string "그럼 남은 사파리볼은\n"
	.string "이쪽으로 주세요.\p"
	.string "수고하셨습니다.\n"
	.string "또 이용해 주세요.$"

SafariZone_South_Text_GoodLuck:
	.string "Good luck!\p"
	.string "If you need anything, don't hesitate\n"
	.string "to tell me, please!$"

SafariZone_South_Text_Boy:
	.string "Did you know?\p"
	.string "If you put a {POKEBLOCK} in that square box,\n"
	.string "POKéMON gather around.$"

SafariZone_South_Text_Man:
	.string "I want to keep going deeper, but I\n"
	.string "forgot to bring a BIKE.\p"
	.string "Something tells me that rare POKéMON\n"
	.string "live in the outlying areas.$"

SafariZone_Southwest_Text_Woman:
	.string "Sometimes, when I toss a {POKEBLOCK} at \n"
	.string "POKéMON, it gets ignored.\p"
	.string "Do POKéMON have likes and dislikes\n"
	.string "about what they eat?$"

SafariZone_Northwest_Text_Man:
	.string "Gasp… Gasp…\n"
	.string "I…made it out here…but…\p"
	.string "I'm exhausted… I don't have the\n"
	.string "energy to catch POKéMON…$"

SafariZone_North_Text_Fisherman:
	.string "I'm on a mission to find WATER POKéMON\n"
	.string "you don't see in HOENN.\p"
	.string "Do you have any idea where the lake is?$"

SafariZone_North_Text_Man:
	.string "I'm going to catch a lot of rare POKéMON\n"
	.string "here and trade them with my friends!$"

SafariZone_South_Text_Youngster:
	.string "I put a {POKEBLOCK} on the {POKEBLOCK} FEEDER.\n"
	.string "But it seems to have disappeared.\p"
	.string "I guess POKéMON must have eaten it\n"
	.string "without me noticing.$"

Route121_SafariZoneEntrance_Text_TrainerTip:
	.string "SAFARI ZONE TRAINER TIP!\p"
	.string "Throw {POKEBLOCK}S at wild POKéMON to make\n"
	.string "them less likely to flee.$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "“Relieve your tired feet.”\n"
	.string "REST HOUSE$"

SafariZone_RestHouse_Text_Youngster:
	.string "I don't have any {POKEBLOCK}S, but I caught\n"
	.string "a good number of POKéMON.\p"
	.string "You can improve your chances of making\n"
	.string "a catch by getting closer to them\l"
	.string "before throwing a SAFARI BALL.$"

SafariZone_RestHouse_Text_PsychicM:
	.string "If you use {POKEBLOCK}S, wild POKéMON won't\n"
	.string "be so quick to run away.\p"
	.string "It's not much use to give {POKEBLOCK}S to\n"
	.string "POKéMON that don't flee easily.$"

SafariZone_RestHouse_Text_FatMan:
	.string "If you put a {POKEBLOCK} on the FEEDER,\n"
	.string "POKéMON are attracted to it.\p"
	.string "I think POKéMON with the same sort of\n"
	.string "nature are drawn by a certain {POKEBLOCK}.$"

SafariZone_South_Text_AreaOffLimits1:
	.string "This area is still under construction.\n"
	.string "It's off-limits, sorry!$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "The SAFARI ZONE's expansion project\n"
	.string "is finished now.\p"
	.string "We hope you will enjoy the new area.$"

SafariZone_South_Text_AreaOffLimits2:
	.string "This area is still under construction.\n"
	.string "It's off-limits, sorry!$"

SafariZone_Southeast_Text_LittleGirl:
	.string "Wow! Whee! I haven't seen any of\n"
	.string "these POKéMON before!$"

SafariZone_Southeast_Text_FatMan:
	.string "The POKéMON in this area are all\n"
	.string "new to me.\p"
	.string "And I'm allowed to catch these rare\n"
	.string "POKéMON! Too cool!$"

SafariZone_Southeast_Text_RichBoy:
	.string "The POKéMON around here seem to be\n"
	.string "from somewhere other than HOENN.$"

SafariZone_Northeast_Text_Boy:
	.string "I only have a couple SAFARI BALLS left.\p"
	.string "I'm having a hard time trying to\n"
	.string "decide what I should catch.$"

SafariZone_Northeast_Text_Woman:
	.string "I heard that you can see PIKACHU here.\n"
	.string "Where might one be?$"

SafariZone_Northeast_Text_Girl:
	.string "Oh, boo!\n"
	.string "I can't seem to catch anything!\p"
	.string "I'll end up wasting the admission\n"
	.string "price if I don't catch something!$"
