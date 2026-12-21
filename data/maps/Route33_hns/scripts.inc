Route33_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route33_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route33_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route33_EventScript_HikerAnthony::
	trainerbattle_single TRAINER_ANTHONY_HNS, Route33_Text_HikerAnthony2Seen, Route33_Text_HikerAnthony2Beaten, Route33_EventScript_RegisterAnthony
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route33_EventScript_RematchAnthony
	msgbox Route33_Text_HikerAnthony2After, MSGBOX_AUTOCLOSE
	end

Route33_EventScript_RegisterAnthony::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route33_Text_AnthonyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANTHONY_HNS
	release
	end

Route33_EventScript_RematchAnthony::
	trainerbattle_rematch TRAINER_ANTHONY_HNS, Route33_Text_AnthonyRematchIntro, Route33_Text_AnthonyRematchDefeat
	msgbox Route33_Text_AnthonyPostRematch, MSGBOX_AUTOCLOSE
	end

Route33_EventScript_Lass::
	lock
	faceplayer
	msgbox Route33_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route33_Text_HikerAnthony2Seen:
	.string "방금 동굴을 빠져나왔지만\n"
	.string "아직 힘이 넘친다고-!$"

Route33_Text_HikerAnthony2Beaten:
	.string "오옷!\n"
	.string "네가 더 힘이 넘치는구나-!$"

Route33_Text_HikerAnthony2After:
	.string "등산가는 산에 있을 때\n"
	.string "힘이 100배가 된다는 거지!$"

Route33_Text_AnthonyRegister:
	.string "등산가는 산에 있을 때\n"
	.string "힘이 100배가 된다는 거지!$"

Route33_Text_AnthonyRematchIntro:
	.string "방금 동굴을 빠져나왔지만\n"
	.string "아직 힘이 넘친다고-!$"

Route33_Text_AnthonyRematchDefeat:
	.string "오옷!\n"
	.string "네가 더 힘이 넘치는구나-!$"

Route33_Text_AnthonyPostRematch:
	.string "등산가는 산에 있을 때\n"
	.string "힘이 100배가 된다는 거지!$"

Route33_Text_HikerAnthonyDunsparce:
	.string "Hey, did you get a DUNSPARCE?\p"
	.string "I caught one too.\p"
	.string "Take a look at it in the light.\n"
	.string "It's got a funny face!$"

Route33_Text_Lass:
	.string "하아 하아...\p"
	.string "생각했던 것보다\n"
	.string "동굴 안이 꽤 넓었어.\p"
	.string "마릴을 찾다가\n"
	.string "너무 지쳐서 나와버렸어.$"
