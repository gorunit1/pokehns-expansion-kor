GoldenrodCity_RadioTower_2F_hns_MapScripts::
	.byte 0

GoldenrodRaidoTower2_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_3_HNS, GoldenrodCity_RadioTower_2F_Text_GruntM4Seen, GoldenrodCity_RadioTower_2F_Text_GruntM4Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM4After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_4_HNS, GoldenrodCity_RadioTower_2F_Text_GruntM5Seen, GoldenrodCity_RadioTower_2F_Text_GruntM5Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM5After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_5_HNS, GoldenrodCity_RadioTower_2F_Text_GruntM6Seen, GoldenrodCity_RadioTower_2F_Text_GruntM6Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntM6After, MSGBOX_AUTOCLOSE
	end
GoldenrodRaidoTower2_EventScript_GruntF2::
	trainerbattle_single TRAINER_GRUNT_26_HNS, GoldenrodCity_RadioTower_2F_Text_GruntF2Seen, GoldenrodCity_RadioTower_2F_Text_GruntF2Beaten
	msgbox GoldenrodCity_RadioTower_2F_Text_GruntF2After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_SalesSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_OakTalkSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Boy::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Policeman::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_Policeman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Buena::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket
	goto_if_set FLAG_DAILY_BUENAS_PASSWORD_GUESSED, GoldenrodCity_RadioTower_2F_EventScript_BuenaAlreadyPlayed
	goto_if_unset FLAG_DAILY_BUENAS_PASSWORD, GoldenrodCity_RadioTower_2F_EventScript_BuenaNoShow
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword, MSGBOX_DEFAULT
	special Special_BuenaPasswordShowMultichoice
	compare VAR_RESULT, 127
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_BuenaCancelled
	special Special_BuenaCheckAnswer
	compare VAR_RESULT, TRUE
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_BuenaCorrect
	setflag FLAG_DAILY_BUENAS_PASSWORD_GUESSED
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaWrong, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaCorrect::
	special Special_BuenaRollReward
	copyvar VAR_0x8004, VAR_RESULT
	checkitemspace VAR_0x8004, 1
	compare VAR_RESULT, FALSE
	goto_if_eq GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull
	giveitem VAR_0x8004, 1
	setflag FLAG_DAILY_BUENAS_PASSWORD_GUESSED
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaCorrect, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaBagFull::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaBagFull, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaCancelled::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaComeBack, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaAlreadyPlayed::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAlreadyPlayed, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaNoShow::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaShowPromo, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_BuenaRocket::
	msgbox RadioTower2FBuenaPasswordIsHelpText, MSGBOX_DEFAULT
	closemessage
	release
	end


GoldenrodCity_RadioTower_2F_EventScript_Teacher::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 6, GoldenrodCity_RadioTower_2F_EventScript_Teacher2
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 7, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 8, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 9, GoldenrodCity_RadioTower_2F_EventScript_Teacher2 
	msgbox GoldenrodCity_RadioTower_2F_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Teacher2::
	msgbox GoldenrodCity_RadioTower_2F_Text_TeacherRockets, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_EventScript_Jigglypuff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JIGGLYPUFF, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_2F_Text_Jigglypuff, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RadioTower2FBuenaPasswordIsHelpText:
	.string "규화: 엥!\n"
	.string "오늘의 암호?\p"
	.string "물론 “도와줘-”지!$"

GoldenrodCity_RadioTower_2F_Text_SuperNerd:
	.string "어디서든 라디오를 들을 수 있어.\n"
	.string "주파수를 맞춰 봐!$"

GoldenrodCity_RadioTower_2F_Text_Policeman:
	.string "이 앞은 출입 금지!$"

GoldenrodCity_RadioTower_2F_Text_Teacher:
	.string "라디오에서 나오는 자장가를 들으면\n"
	.string "포켓몬이 잠들지도 몰라.$"

GoldenrodCity_RadioTower_2F_Text_TeacherRockets:
	.string "라디오방송국을 점령해서\n"
	.string "무슨 짓을 하려는 거지...?$"

GoldenrodCity_RadioTower_2F_Text_Jigglypuff:
	.string "푸린: 푸우... 푸린...$"

GoldenrodCity_RadioTower_2F_Text_BlackBelt1:
	.string "Sorry. Authorized personnel only\n"
	.string "beyond this point.\p"
	.string "It wasn't that way before.\p"
	.string "There's something wrong with the\n"
	.string "DIRECTOR…$"

GoldenrodCity_RadioTower_2F_Text_BlackBelt2:
	.string "Feel free to look around anywhere.\p"
	.string "The DIRECTOR is nice again, just\n"
	.string "as he was before.$"

GoldenrodCity_RadioTower_2F_Text_GruntM4Seen:
	.string "3년 전 로켓단은\n"
	.string "해산의 위기에 처했었다...\p"
	.string "하지만 우리는\n"
	.string "여기에서 부활할 것이다!$"

GoldenrodCity_RadioTower_2F_Text_GruntM4Beaten:
	.string "크으\n"
	.string "정떨어지는 놈.$"

GoldenrodCity_RadioTower_2F_Text_GruntM4After:
	.string "너 따위 녀석이\n"
	.string "부활을 방해하게 두지 않겠다!$"

GoldenrodCity_RadioTower_2F_Text_GruntM5Seen:
	.string "우리는 포켓몬을 이용하는 로켓단!\p"
	.string "나쁜 짓을 제일 좋아하지.\n"
	.string "이런 겁먹은 거냐?$"

GoldenrodCity_RadioTower_2F_Text_GruntM5Beaten:
	.string "정의의 사도 흉내냐?$"

GoldenrodCity_RadioTower_2F_Text_GruntM5After:
	.string "딱히 우리는\n"
	.string "나쁜 짓을 하고 있는 게 아니다!\l"
	.string "단지 좋아하는 것을 하는 것뿐이지.$"

GoldenrodCity_RadioTower_2F_Text_GruntM6Seen:
	.string "어이 어이!\n"
	.string "우리를 방해하지 말라고$"

GoldenrodCity_RadioTower_2F_Text_GruntM6Beaten:
	.string "으으... 졌다.$"

GoldenrodCity_RadioTower_2F_Text_GruntM6After:
	.string "간부들은 이곳을 점령해서\n"
	.string "큰일을 할 거라 한다.\l"
	.string "과-연 무엇을 할까?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2Seen:
	.string "호호호!\n"
	.string "쉽게 점령해 버려서\l"
	.string "지루했었어!\p"
	.string "너 재미있게 해줄래?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2Beaten:
	.string "너 뭐하는 녀석이야!?$"

GoldenrodCity_RadioTower_2F_Text_GruntF2After:
	.string "나보다 강하다니...\p"
	.string "용서할 수 없어!$"

GoldenrodCity_RadioTower_2F_Text_BuenaShowPromo:
	.string "규화: 암호 방송을\n"
	.string "잘 부탁해-!\p"
	.string "오늘의 암호를 알아내려면\n"
	.string "방송을 들어줘!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword:
	.string "규화: 안녕!\p"
	.string "오늘의 암호 기억하고 있니?\p"
	.string "좋아! 어느 걸까?$"

GoldenrodCity_RadioTower_2F_Text_BuenaCorrect:
	.string "규화: 정답이야!\p"
	.string "자 상품으로\n"
	.string "{STR_VAR_2}{K_EULREUL}\l"
	.string "받아!$"

GoldenrodCity_RadioTower_2F_Text_BuenaWrong:
	.string "규화: 땡! 아쉽다!\p"
	.string "내일 다시 도전해 줘!$"

GoldenrodCity_RadioTower_2F_Text_BuenaComeBack:
	.string "규화: 대답하지 않을 거야?\n"
	.string "준비되면 다시 와줘!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAlreadyPlayed:
	.string "규화: 오늘의 암호는\n"
	.string "이미 맞혔잖아!\p"
	.string "내일도 방송을 들어줘!$"

GoldenrodCity_RadioTower_2F_Text_BuenaBagFull:
	.string "규화: 정답이지만\n"
	.string "가방이 가득 찼구나!\p"
	.string "도구를 조금 줄이고\n"
	.string "다시 와서 말을 걸어줘!$"

GoldenrodCity_RadioTower_2F_Text_SalesSign:
	.string "2층 ...... 영업부$"

GoldenrodCity_RadioTower_2F_Text_OakTalkSign:
	.string "오박사의 포켓몬 강좌\p"
	.string "절찬 방송 중!$"

GoldenrodCity_RadioTower_2F_Text_PokemonRadioSign:
	.string "Anywhere, Anytime POKéMON Radio$"
