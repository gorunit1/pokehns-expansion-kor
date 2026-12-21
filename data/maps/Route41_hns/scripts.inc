Route41_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route41_MapScript_OnTransition
	.byte 0

Route41_MapScript_OnTransition::
	goto_if_eq VAR_COMPLETED_LUGIA, 4, Route41_MapScript_DoNothing
	goto_if_ge VAR_OLIVINE_CITY_STATE, 5, OlivineCity_MapScript_ClearWeather
	end

Route41_MapScript_DoNothing::
	end

Route41_EventScript_Charlie::
	trainerbattle_single TRAINER_CHARLIE_HNS, Route41_Text_SwimmermCharlieSeen, Route41_Text_SwimmermCharlieBeaten
	msgbox Route41_Text_SwimmermCharlieAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmermCharlieSeen:
	.string "이 주변의 바다는 따뜻하지.\n"
	.string "몸도 풀리고 기분 좋아\l"
	.string "잠깐 상대해 주겠다!$"

Route41_Text_SwimmermCharlieBeaten:
	.string "무 물에 불어 버렸다…$"

Route41_Text_SwimmermCharlieAfter:
	.string "이렇게 떠 있으면\n"
	.string "기분이 좋지.$"

Route41_EventScript_George::
	trainerbattle_single TRAINER_GEORGE_HNS, Route41_Text_SwimmermGeorgeSeen, Route41_Text_SwimmermGeorgeBeaten
	msgbox Route41_Text_SwimmermGeorgeAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmermGeorgeSeen:
	.string "조금 피곤해졌군\n"
	.string "내가 이기면\l"
	.string "너의 포켓몬을 빌려주지 않겠어?$"

Route41_Text_SwimmermGeorgeBeaten:
	.string "하아 하아$"

Route41_Text_SwimmermGeorgeAfter:
	.string "진청시티까지는 멀구나\n"
	.string "담청시티로 돌아가기엔 힘들 것 같고\l"
	.string "어떻게 할까?$"

Route41_EventScript_Berke::
	trainerbattle_single TRAINER_BERKE_HNS, Route41_Text_SwimmermBerkeSeen, Route41_Text_SwimmermBerkeBeaten
	msgbox Route41_Text_SwimmermBerkeAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmermBerkeSeen:
	.string "소용돌이에 둘러싸인 섬\n"
	.string "비밀이 있다고 생각하지 않니?$"

Route41_Text_SwimmermBerkeBeaten:
	.string "네가 강한 데에는\n"
	.string "분명 비밀이 있어-$"

Route41_Text_SwimmermBerkeAfter:
	.string "폭풍이 불던 밤의 이야기야\p"
	.string "소용돌이섬에서\n"
	.string "커다란 포켓몬이\l"
	.string "은빛날개를 흩날리며\l"
	.string "날아가는 것을 본 적이 있어.$"

Route41_EventScript_Kirk::
	trainerbattle_single TRAINER_KIRK_HNS, Route41_Text_SwimmermKirkSeen, Route41_Text_SwimmermKirkBeaten
	msgbox Route41_Text_SwimmermKirkAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmermKirkSeen:
	.string "이 바다는 파도가 거칠어서\n"
	.string "헤엄치면 지쳐 버리지!$"

Route41_Text_SwimmermKirkBeaten:
	.string "지 지쳤다.$"

Route41_Text_SwimmermKirkAfter:
	.string "바닷물의 흐름에 방해 받아서\n"
	.string "저 섬에 올라갈 수가 없단다.$"

Route41_EventScript_Mathew::
	trainerbattle_single TRAINER_MATHEW_HNS, Route41_Text_SwimmermMathewSeen, Route41_Text_SwimmermMathewBeaten
	msgbox Route41_Text_SwimmermMathewAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmermMathewSeen:
	.string "너도 소용돌이섬의 비밀을\n"
	.string "알아보려고 왔는가?$"

Route41_Text_SwimmermMathewBeaten:
	.string "으으 버겁다.$"

Route41_Text_SwimmermMathewAfter:
	.string "소용돌이섬의 비밀...\n"
	.string "어찌 됐든 간에 안은 깜깜하다!$"

Route41_EventScript_Kaylee::
	trainerbattle_single TRAINER_KAYLEE_HNS, Route41_Text_SwimmerfKayleeSeen, Route41_Text_SwimmerfKayleeBeaten
	msgbox Route41_Text_SwimmerfKayleeAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmerfKayleeSeen:
	.string "친구와 함께\n"
	.string "소용돌이섬을 탐험할 거야!$"

Route41_Text_SwimmerfKayleeBeaten:
	.string "흐-음 그렇구나.$"

Route41_Text_SwimmerfKayleeAfter:
	.string "소용돌이섬 지하에는\n"
	.string "커다란 포켓몬이 있다고 하는데\l"
	.string "어떤 포켓몬일까?$"

Route41_EventScript_Susie::
	trainerbattle_single TRAINER_SUSIE_HNS, Route41_Text_SwimmerfSusieSeen, Route41_Text_SwimmerfSusieBeaten
	msgbox Route41_Text_SwimmerfSusieAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmerfSusieSeen:
	.string "어머? 포켓몬을 타고 있어서\n"
	.string "왠지 우아하게 보이네요.$"

Route41_Text_SwimmerfSusieBeaten:
	.string "실망이에요.$"

Route41_Text_SwimmerfSusieAfter:
	.string "라프라스를 탄 소년\n"
	.string "그런 노래 없었던가?$"

Route41_EventScript_Denise::
	trainerbattle_single TRAINER_DENISE_HNS, Route41_Text_SwimmerfDeniseSeen, Route41_Text_SwimmerfDeniseBeaten
	msgbox Route41_Text_SwimmerfDeniseAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmerfDeniseSeen:
	.string "좋은 날씨네...\n"
	.string "넋을 잃겠어.$"

Route41_Text_SwimmerfDeniseBeaten:
	.string "아-앙$"

Route41_Text_SwimmerfDeniseAfter:
	.string "뜨거운 햇볕은 피부의 천적\p"
	.string "그래도 선크림은 바르지 않겠어.\n"
	.string "바다가 오염되잖아.$"

Route41_EventScript_Kara::
	trainerbattle_single TRAINER_KARA_HNS, Route41_Text_SwimmerfKaraSeen, Route41_Text_SwimmerfKaraBeaten
	msgbox Route41_Text_SwimmerfKaraAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmerfKaraSeen:
	.string "헤엄치면서 쉴 때는\n"
	.string "서서 헤엄치면 돼\l"
	.string "피로도 풀리고 기분도 좋아져!$"

Route41_Text_SwimmerfKaraBeaten:
	.string "어쩜! 네 쪽이 오히려\n"
	.string "기운이 넘치는구나!$"

Route41_Text_SwimmerfKaraAfter:
	.string "그러고 보니 섬의 안쪽에서\n"
	.string "무언가의 울음소리가 들려왔었어.$"

Route41_EventScript_Wendy::
	trainerbattle_single TRAINER_WENDY_HNS, Route41_Text_SwimmerfWendySeen, Route41_Text_SwimmerfWendyBeaten
	msgbox Route41_Text_SwimmerfWendyAfter, MSGBOX_AUTOCLOSE
	end

Route41_Text_SwimmerfWendySeen:
	.string "담청시티의 물가에는\n"
	.string "밤이 되면\l"
	.string "별가사리가 모인단다!$"

Route41_Text_SwimmerfWendyBeaten:
	.string "...어머어머$"

Route41_Text_SwimmerfWendyAfter:
	.string "모인 별가사리가\n"
	.string "일제히 빛을 내잖아!\l"
	.string "무서울 정도로 아름다웠어!$"

Route41_EventScript_Tentacruel1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TENTACRUEL, CRY_MODE_NORMAL
	goto_if_ge VAR_TEMP_0, 2, Route41_EventScript_TentacruelAttack1
	msgbox Route41_Text_Tentacruel, MSGBOX_DEFAULT
	waitmoncry
	addvar VAR_TEMP_0, 1
	release
	end
Route41_EventScript_TentacruelAttack1::
	msgbox Route41_Text_TentacruelAttack, MSGBOX_DEFAULT
	waitmessage
	setflag FLAG_NO_WILD_CATCHING
	setflag FLAG_NO_SHINY
	setwildbattle SPECIES_TENTACRUEL, 100, ITEM_NONE
	dowildbattle
	closemessage
	clearflag FLAG_NO_WILD_CATCHING
	clearflag FLAG_NO_SHINY
	playse SE_USE_ITEM
	msgbox Route41_Text_TentacruelHeal, MSGBOX_DEFAULT
	setvar VAR_TEMP_0, 0
	closemessage
	release
	end

Route41_EventScript_Tentacruel2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TENTACRUEL, CRY_MODE_NORMAL
	goto_if_ge VAR_TEMP_1, 2, Route41_EventScript_TentacruelAttack2
	msgbox Route41_Text_Tentacruel, MSGBOX_DEFAULT
	waitmoncry
	addvar VAR_TEMP_1, 1
	release
	end
Route41_EventScript_TentacruelAttack2::
	msgbox Route41_Text_TentacruelAttack, MSGBOX_DEFAULT
	waitmessage
	setwildbattle SPECIES_TENTACRUEL, 100, ITEM_NONE
	dowildbattle
	closemessage
	playse SE_USE_ITEM
	msgbox Route41_Text_TentacruelHeal, MSGBOX_DEFAULT
	setvar VAR_TEMP_1, 0
	closemessage
	release
	end

Route41_EventScript_Tentacruel3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TENTACRUEL, CRY_MODE_NORMAL
	goto_if_ge VAR_TEMP_2, 2, Route41_EventScript_TentacruelAttack3
	msgbox Route41_Text_Tentacruel, MSGBOX_DEFAULT
	waitmoncry
	addvar VAR_TEMP_2, 1
	release
	end
Route41_EventScript_TentacruelAttack3::
	msgbox Route41_Text_TentacruelAttack, MSGBOX_DEFAULT
	waitmessage
	setwildbattle SPECIES_TENTACRUEL, 100, ITEM_NONE
	dowildbattle
	closemessage
	playse SE_USE_ITEM
	msgbox Route41_Text_TentacruelHeal, MSGBOX_DEFAULT
	setvar VAR_TEMP_2, 0
	closemessage
	release
	end

Route41_EventScript_Tentacruel4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TENTACRUEL, CRY_MODE_NORMAL
	goto_if_ge VAR_TEMP_3, 2, Route41_EventScript_TentacruelAttack4
	msgbox Route41_Text_Tentacruel, MSGBOX_DEFAULT
	waitmoncry
	addvar VAR_TEMP_3, 1
	release
	end
Route41_EventScript_TentacruelAttack4::
	msgbox Route41_Text_TentacruelAttack, MSGBOX_DEFAULT
	waitmessage
	setwildbattle SPECIES_TENTACRUEL, 100, ITEM_NONE
	dowildbattle
	closemessage
	playse SE_USE_ITEM
	msgbox Route41_Text_TentacruelHeal, MSGBOX_DEFAULT
	setvar VAR_TEMP_3, 0
	closemessage
	release
	end

Route41_Text_Tentacruel:
	.string "독파리: 쿠오오...$"

Route41_Text_TentacruelAttack:
	.string "독파리: 쿠오오오오!$"

Route41_Text_TentacruelHeal:
	.string "독파리는 HP회복을 썼다!\n"
	.string "체력이 모두 회복되었다!$"
