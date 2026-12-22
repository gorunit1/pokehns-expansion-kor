OlivineCity_Lighthouse_hns_MapScripts::
	.byte 0

OlivineLighthouse_EventScript_Item_Ether::
    finditem ITEM_ETHER
    end

OlivineLighthouse_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

OlivineLighthouse_EventScript_Item_TMSwagger::
    finditem ITEM_TM_SWAGGER
    end

OlivineLighthouse_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end

OlivineLighthouse_EventScript_Item_Protein::
    finditem ITEM_PROTEIN
    end

OlivineLighthouse_EventScript_1FSailor::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_EventScript_1FPokefanF::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FSailor:
	.string "이 등대는\n"
	.string "수행 장소이기도 해\p"
	.string "트레이너가 가득 있어서\n"
	.string "간단히 올라갈 수 없어.$"

OlivineLighthouse_Text_1FPokefanF:
	.string "담청에는 오래전부터 포켓몬이\n"
	.string "밤바다를 비추고 있었어.\p"
	.string "그것을 기려서 만든 것이\n"
	.string "이 등대래$"

@2nd floor==============================================================================================================================

OlivineLighthouse_EventScript_Huey::
	trainerbattle_single TRAINER_HUEY_HNS, OlivineLighthouse_Text_SailorHueySeen, OlivineLighthouse_Text_SailorHueyBeaten, OlivineLighthouse_EventScript_RegisterHuey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, OlivineLighthouse_EventScript_RematchHuey
	msgbox OlivineLighthouse_Text_SailorHueyAfter, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_EventScript_RegisterHuey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox OlivineLighthouse_Text_HueyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_HUEY_HNS
	release
	end

OlivineLighthouse_EventScript_RematchHuey::
	trainerbattle_rematch TRAINER_HUEY_HNS, OlivineLighthouse_Text_HueyRematchIntro, OlivineLighthouse_Text_HueyRematchDefeat
	msgbox OlivineLighthouse_Text_HueyPostRematch, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_EventScript_GentlemanAlfred::
    trainerbattle_single TRAINER_ALFRED_HNS, OlivineLighthouse_Text_GentlemanAlfredSeen, OlivineLighthouse_Text_GentlemanAlfredBeaten
    msgbox OlivineLighthouse_Text_GentlemanAlfredAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorHueySeen:
	.string "바다 사나이는\n"
	.string "언제든 싸움을 하고 싶다!$"

OlivineLighthouse_Text_SailorHueyBeaten:
	.string "오우!\n"
	.string "내가 졌다!$"

OlivineLighthouse_Text_SailorHueyAfter:
	.string "그 강함 마음에 들었다!\n"
	.string "같이 외국에 갈까?$"

OlivineLighthouse_Text_HueyRegister:
	.string "그 강함 마음에 들었다!\n"
	.string "같이 외국에 갈까?$"

OlivineLighthouse_Text_HueyRematchIntro:
	.string "바다 사나이는\n"
	.string "언제든 싸움을 하고 싶다!$"

OlivineLighthouse_Text_HueyRematchDefeat:
	.string "오우!\n"
	.string "내가 졌다!$"

OlivineLighthouse_Text_HueyPostRematch:
	.string "그 강함 마음에 들었다!\n"
	.string "같이 외국에 갈까?$"

OlivineLighthouse_Text_GentlemanAlfredSeen:
	.string "어라 너는...?\n"
	.string "여기는 놀이터가 아니란다.$"

OlivineLighthouse_Text_GentlemanAlfredBeaten:
	.string "오오 진심이로군.$"

OlivineLighthouse_Text_GentlemanAlfredAfter:
	.string "등대 꼭대기에는\n"
	.string "불을 밝혀주는 포켓몬이 있지.\p"
	.string "하지만 지금은 병이 들어\n"
	.string "보통 방법으로는\l"
	.string "치료할 수 없다고 하더군.$"

@3rd floor==============================================================================================================================

OlivineLighthouse_EventScript_BirdKeeperTheo::
    trainerbattle_single TRAINER_THEO_HNS, OlivineLighthouse_Text_BirdKeeperTheoSeen, OlivineLighthouse_Text_BirdKeeperTheoBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperTheoAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_SailorTerrell::
    trainerbattle_single TRAINER_TERRELL_HNS, OlivineLighthouse_Text_SailorTerrellSeen, OlivineLighthouse_Text_SailorTerrellBeaten
    msgbox OlivineLighthouse_Text_SailorTerrellAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_GentlemanPreston::
    trainerbattle_single TRAINER_PRESTON_HNS, OlivineLighthouse_Text_GentlemanPrestonSeen, OlivineLighthouse_Text_GentlemanPrestonBeaten
    msgbox OlivineLighthouse_Text_GentlemanPrestonAfter, MSGBOX_AUTOCLOSE
    end


OlivineLighthouse_Text_BirdKeeperTheoSeen:
	.string "여기는 왜 왔지?\n"
	.string "구경만 할 생각이라면\l"
	.string "나가는 게 좋겠어!$"

OlivineLighthouse_Text_BirdKeeperTheoBeaten:
	.string "아픈 포켓몬을\n"
	.string "정말 걱정하고 있었구나...$"

OlivineLighthouse_Text_BirdKeeperTheoAfter:
	.string "어떻게 위로 올라가지?\n"
	.string "문병하러 올라가고 싶은데\l"
	.string "갈 수 없어서 곤란해하고 있어.$"

OlivineLighthouse_Text_SailorTerrellSeen:
	.string "바다 사나이는 강함과 부드러움\n"
	.string "그 두 가지를 겸비하고 있지.\l"
	.string "너는 어떠니?$"

OlivineLighthouse_Text_SailorTerrellBeaten:
	.string "너의 싸우는 방식에서\n"
	.string "강함과 부드러움이 느껴진다.$"

OlivineLighthouse_Text_SailorTerrellAfter:
	.string "담청시티에 갈 때마다\n"
	.string "포켓몬체육관에 들렀었는데...\p"
	.string "체육관 관장이 사용하는 포켓몬\n"
	.string "타입이 어느샌가 바뀌어 있었다.$"

OlivineLighthouse_Text_GentlemanPrestonSeen:
	.string "나는 세계를 여행하며\n"
	.string "포켓몬을 단련하고 있지.\l"
	.string "잠시 승부해 줘야겠어.$"

OlivineLighthouse_Text_GentlemanPrestonBeaten:
	.string "하아...\n"
	.string "아직 수행이 부족하군.$"

OlivineLighthouse_Text_GentlemanPrestonAfter:
	.string "규리님은 원래\n"
	.string "롱스톤 같은 바위타입\l"
	.string "포켓몬을 사용하는\l"
	.string "포켓몬 트레이너였다.$"

@4th floor==============================================================================================================================

OlivineLighthouse_EventScript_SailorKent::
    trainerbattle_single TRAINER_KENT_HNS, OlivineLighthouse_Text_SailorKentSeen, OlivineLighthouse_Text_SailorKentBeaten
    msgbox OlivineLighthouse_Text_SailorKentAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_LassConnie::
    trainerbattle_single TRAINER_CONNIE_HNS, OlivineLighthouse_Text_LassConnieSeen, OlivineLighthouse_Text_LassConnieBeaten
    msgbox OlivineLighthouse_Text_LassConnieAfter, MSGBOX_AUTOCLOSE
    end


OlivineLighthouse_Text_SailorKentSeen:
	.string "규리...\n"
	.string "포켓몬이 걱정되나 봐\l"
	.string "약간도 웃지 않아$"

OlivineLighthouse_Text_SailorKentBeaten:
	.string "나도 웃음이 안 나온다...$"

OlivineLighthouse_Text_SailorKentAfter:
	.string "그러고 보니 진청시티에\n"
	.string "실력이 좋은 약국이 있다고 들었다!$"

OlivineLighthouse_Text_LassConnieSeen:
	.string "규리는\n"
	.string "이 마을의 체육관 관장이면서...\p"
	.string "난 데리고 돌아갈 생각이야\n"
	.string "누구한테도 방해받지 않겠어!$"

OlivineLighthouse_Text_LassConnieBeaten:
	.string "아아 나의 포켓몬!$"

OlivineLighthouse_Text_LassConnieAfter:
	.string "맞아. 자기 포켓몬이 아프면\n"
	.string "누구라도 걱정하지.\p"
	.string "규리가 체육관에 돌아갈 수 있도록\n"
	.string "이곳의 포켓몬을 위해 기도할게.$"

@5th floor==============================================================================================================================

OlivineLighthouse_EventScript_SailorErnest::
    trainerbattle_single TRAINER_ERNEST_HNS, OlivineLighthouse_Text_SailorErnestSeen, OlivineLighthouse_Text_SailorErnestBeaten
    msgbox OlivineLighthouse_Text_SailorErnestAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_BirdKeeperDenis::
    trainerbattle_single TRAINER_DENIS_HNS, OlivineLighthouse_Text_BirdKeeperDenisSeen, OlivineLighthouse_Text_BirdKeeperDenisBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperDenisAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorErnestSeen:
	.string "규리님과 승부하고 싶었지만\n"
	.string "그럴 상황이 아닌 것 같다.\l"
	.string "대신 상대해 주지 않겠어?$"

OlivineLighthouse_Text_SailorErnestBeaten:
	.string "오오 오오!\n"
	.string "어쩜 이리도 강한가!$"

OlivineLighthouse_Text_SailorErnestAfter:
	.string "체육관 관장은 강함이 전부가 아니다.\n"
	.string "부드러움도 필요하단 거지.$"

OlivineLighthouse_Text_BirdKeeperDenisSeen:
	.string "하늘이 가까워서\n"
	.string "내 새포켓몬 최상의 상태야!$"

OlivineLighthouse_Text_BirdKeeperDenisBeaten:
	.string "아이고 이런\n"
	.string "갑자기 곤두박질 상태...$"

OlivineLighthouse_Text_BirdKeeperDenisAfter:
	.string "내 포켓몬은 진청시티에서\n"
	.string "공중날기를 배웠지.\p"
	.string "그건 그렇고... 졌으니\n"
	.string "바다 건너 어디론가로 가버릴까...$"

@6th floor==============================================================================================================================

OlivineLighthouse_EventScript_Jasmine::
	lock
	faceplayer
	goto_if_eq VAR_OLIVINE_CITY_STATE, 3, OlivineLighthouse_EventScript_JasmineGoGetPotion
	goto_if_eq VAR_OLIVINE_CITY_STATE, 4, OlivineLighthouse_EventScript_JasmineDeliverPotion
	msgbox OlivineLighthouse_Text_JasmineCianwoodPharmacy, MSGBOX_DEFAULT
	msgbox OlivineLighthouse_Text_JasmineGetMedicine, MSGBOX_DEFAULT
	closemessage
	setvar VAR_OLIVINE_CITY_STATE, 3
	release
	end
OlivineLighthouse_EventScript_JasmineGoGetPotion::
	msgbox OlivineLighthouse_Text_JasmineGetMedicine2, MSGBOX_DEFAULT
	release
	end


OlivineLighthouse_EventScript_Ampharos::
	lock
	faceplayer
	goto_if_lt VAR_OLIVINE_CITY_STATE, 5, OlivineLighthouse_EventScript_AmpharosSick
	fadescreen FADE_TO_WHITE
	playse SE_M_THUNDERBOLT2
	waitse
	fadescreen FADE_FROM_WHITE
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_DEFAULT
	waitmoncry
	setflag FLAG_AMPHAROS_HEALED
	release
	end

OlivineLighthouse_EventScript_AmpharosSick::
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPalPaloo, MSGBOX_DEFAULT
	waitmoncry
	msgbox OlivineLighthouse_Text_AmphyBreathingLabored, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_JasmineCianwoodPharmacy:
	.string "규리: 이 녀석은 언제나\n"
	.string "바다를 비춰주고 있었어요.\p"
	.string "...그런데\n"
	.string "갑자기 힘이 빠져서\l"
	.string "간신히 숨을 쉬고...\p"
	.string "...바다의 저편 진청에는\n"
	.string "대단한 약국이\l"
	.string "있다고 하는데...\p"
	.string "내가 빛나리의 곁을\n"
	.string "떠날 수는 없고...\p"
	.string "...저어 부탁이에요.\n"
	.string "나 대신에 약을\l"
	.string "받아다 주지 않을래요?\p"
	.string "여기 입구는\n"
	.string "열어 놓을 테니까...$"

OlivineLighthouse_Text_JasmineGetMedicine:
	.string "...저 저어 부탁이에요.\n"
	.string "나 대신에 약을\l"
	.string "받아다 줄 거죠?$"

OlivineLighthouse_Text_JasmineGetMedicine2:
	.string "...바다의 저편 진청에는\n"
	.string "대단한 약국이\l"
	.string "있다고 하는데...\p"
	.string "내가 빛나리의 곁을\n"
	.string "떠날 수는 없고...\p"
	.string "...저어 부탁이에요.\n"
	.string "나 대신에 약을\l"
	.string "받아다 주지 않을래요?$"

OlivineLighthouse_Text_JasmineCureAmphy:
	.string "규리: 그 약으로\n"
	.string "빛나리를 치료할 수 있어요?$"


OlivineLighthouse_EventScript_JasmineDeliverPotion::
	msgbox OlivineLighthouse_Text_JasmineCureAmphy, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineLighthouse_EventScript_JasmineRefuse
	playse SE_USE_ITEM
	removeitem ITEM_SECRET_POTION
	msgbox OlivineLighthouse_Text_PlayerHandedSecretpotion, MSGBOX_DEFAULT
	waitse
	msgbox OlivineLighthouse_Text_JasmineDontBeOffended, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_LIGHTHOUSE_JASMINE, DIR_NORTH
	delay 20
	turnobject LOCALID_LIGHTHOUSE_AMPHAROS, DIR_SOUTH
	playfanfare MUS_HEAL
	waitfanfare
	msgbox OlivineLighthouse_Text_JasmineAmphyHowFeeling, MSGBOX_DEFAULT
	fadescreen FADE_TO_WHITE
	playse SE_M_THUNDERBOLT2
	waitse
	fadescreen FADE_FROM_WHITE
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	applymovement LOCALID_LIGHTHOUSE_AMPHAROS, OlivineLighthouse_Movement_Amphy
	waitmovement 0
	applymovement LOCALID_LIGHTHOUSE_JASMINE, OlivineLighthouse_Movement_Jasmine
	msgbox OlivineLighthouse_Text_JasmineThankYou, MSGBOX_DEFAULT
	closemessage

	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_LIGHTHOUSE_JASMINE
	removeobject LOCALID_LIGHTHOUSE_JASMINE
	waitse
	delay 50
	fadescreen FADE_FROM_BLACK
	setvar VAR_SAFARI_ZONE_GATE_STATE, 1
	setvar VAR_OLIVINE_CITY_STATE, 5
	setflag FLAG_AMPHAROS_HEALED
	clearflag FLAG_HIDE_OLIVINE_CITY_GYM_JASMINE
	release
	end

OlivineLighthouse_Movement_Jasmine:
	face_player
	step_end

OlivineLighthouse_Movement_Amphy:
	walk_up
	jump_in_place_down
	jump_in_place_left
	jump_in_place_right
	jump_in_place_up
	face_down
	step_end


OlivineLighthouse_EventScript_JasmineRefuse::
	msgbox OlivineLighthouse_Text_JasmineISee, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_PlayerHandedSecretpotion:
	.string "{PLAYER}{K_EUNNEUN} 규리에게\n"
	.string "비전신약을 건넸다.$"

OlivineLighthouse_Text_JasmineDontBeOffended:
	.string "규리: ...저 저어\n"
	.string "기분 나빠하지 마세요.\p"
	.string "빛나리는\n"
	.string "나 이외의 사람으로부터\l"
	.string "물건을 받지 않으니까요...$"

OlivineLighthouse_Text_JasmineAmphyHowFeeling:
	.string "규리: ...... ...... ......\p"
	.string "빛나리야 상태는 어때?$"

OlivineLighthouse_Text_JasmineThankYou:
	.string "규리: ...아아 다행이다.\n"
	.string "정말 다행이에요.\p"
	.string "감사합니다.\n"
	.string "당신 덕분이에요.\p"
	.string "...그럼 나는\n"
	.string "체육관에 돌아갈게요.\p"
	.string "미리 말씀드리지만\n"
	.string "강철타입은 강하답니다.$"

OlivineLighthouse_Text_JasmineISee:
	.string "규리: ...그런가요...\n"
	.string "...빛나리 조금만 참아!$"

OlivineLighthouse_Text_AmphyPalPaloo:
	.string "빛나리: ...... ...... ......\n"
	.string "...파 ...파룻$"

OlivineLighthouse_Text_AmphyBreathingLabored:
	.string "숨 쉬는 것도 힘들어 보인다...$"

OlivineLighthouse_Text_AmphyPaluPalulu:
	.string "빛나리: 파룻! 파루룻!$"


