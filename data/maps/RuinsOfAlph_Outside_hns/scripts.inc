RuinsOfAlph_Outside_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RuinsOfAlph_Outside_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

RuinsOfAlph_Outside_OnTransition: 
	callnative SetTimeBasedEncounters
	end	

RuinsOfAlph_Outside_EventScript_Quagsire::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_QUAGSIRE, CRY_MODE_NORMAL
	msgbox RuinsOfAlph_Outside_Text_Quagsire, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RuinsOfAlph_Outside_Text_Quagsire:
	.string "누오: 누오 누오$"

RuinsOfAlph_Outside_EventScript_Stan::
	trainerbattle_single TRAINER_STAN_HNS, RuinsOfAlph_Outside_Text_SuperNerdStan_Seen, RuinsOfAlph_Outside_Text_SuperNerdStan_Beaten
	msgbox RuinsOfAlph_Outside_Text_SuperNerdStan_After, MSGBOX_AUTOCLOSE
	end

RuinsOfAlph_Outside_EventScript_Nathan::
	trainerbattle_single TRAINER_NATHAN_HNS, RuinsOfAlph_Outside_Text_PsychicNathan_Seen, RuinsOfAlph_Outside_Text_PsychicNathan_Beaten
	msgbox RuinsOfAlph_Outside_Text_PsychicNathan_After, MSGBOX_AUTOCLOSE
	end

RuinsOfAlph_Outside_EventScript_Youngster1::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_EventScript_Youngster2::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_EventScript_Fisher1::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Fisher1, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_EventScript_Fisher2::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Fisher2, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_EventScript_Sign1::
	lock
	msgbox RuinsOfAlph_Outside_Text_MainSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_EventScript_Sign2::
	lock
	msgbox RuinsOfAlph_Outside_Text_ResearchSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_EventScript_Sign3::
	lock
	msgbox RuinsOfAlph_Outside_Text_MysteryChamberSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Scientist:
	.string "Hm? That's a POKéDEX, isn't it?\n"
	.string "May I see it?\p"
	.string "There are so many kinds of\n"
	.string "POKéMON.\p"
	.string "Hm? What's this?\p"
	.string "What is this POKéMON?\p"
	.string "It looks like the strange\n"
	.string "writing on the walls of the\p"
	.string "RUINS.\p"
	.string "If those drawings are really\n"
	.string "POKéMON, there should be many\n"
	.string "more.\p"
	.string "I know! Let me upgrade your\n"
	.string "POKéDEX. Follow me.$"

RuinsOfAlph_Outside_Text_SuperNerdStan_Seen:
	.string "뭐야 너는?\n"
	.string "연구에 방해되는 일은 곤란하지!$"

RuinsOfAlph_Outside_Text_SuperNerdStan_Beaten:
	.string "미안...\p"
	.string "알 수 없는 것이 많아서\n"
	.string "화가 치밀어 못 견디겠어서...$"

RuinsOfAlph_Outside_Text_SuperNerdStan_After:
	.string "이 유적이 만들어진 것은\n"
	.string "지금으로부터 1500년쯤 전이다.\p"
	.string "하지만 누가 만들었나 하는 것과\n"
	.string "포켓몬 동상에 의미가 있는가 같은\l"
	.string "모르는 것만 있어서 말야...$"

RuinsOfAlph_Outside_Text_PsychicNathan_Seen:
	.string "...으-음\n"
	.string "여기는 이상한 곳이구나.$"

RuinsOfAlph_Outside_Text_PsychicNathan_Beaten:
	.string "…$"

RuinsOfAlph_Outside_Text_PsychicNathan_After:
	.string "유적에서 생각하는 것을\n"
	.string "제일 좋아한다고.$"

RuinsOfAlph_Outside_Text_MysteryChamberSign:
	.string "수수께끼 석판의 방$"

RuinsOfAlph_Outside_Text_MainSign:
	.string "알프의 유적\n"
	.string "견학 중입니다$"

RuinsOfAlph_Outside_Text_ResearchSign:
	.string "알프의 유적 연구소\n"
	.string "유적의 질문 접수 중!$"

RuinsOfAlph_Outside_Text_Fisher1:
	.string "유적을 탐험하다가 갑자기\n"
	.string "이상한 기척을 느꼈어.\p"
	.string "우리는 모두 겁이 나서 도망쳤지.\n"
	.string "너도 조심하는 게 좋을 거야.$"

RuinsOfAlph_Outside_Text_Fisher2:
	.string "이 유적에는 엄청난 비밀이\n"
	.string "숨겨져 있어!\p"
	.string "...아마도...$"

RuinsOfAlph_Outside_Text_Youngster1:
	.string "안농은 종류가 많아서\n"
	.string "우리끼리 암호로 쓰고 있어.$"

RuinsOfAlph_Outside_Text_Youngster2:
	.string "A... H... E... A... D... 흐음...\p"
	.string "뭐야?\p"
	.string "지금 이 문자를 해독하고 있단 말이야!$"
