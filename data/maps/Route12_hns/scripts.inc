Route12_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route12_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route12_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route12_EventScript_Martin::
	trainerbattle_single TRAINER_MARTIN_HNS, Route12_Text_FisherMartinSeen, Route12_Text_FisherMartinBeaten
	msgbox Route12_Text_FisherMartinAfterBattle, MSGBOX_AUTOCLOSE
	end

Route12_EventScript_Stephen::
	trainerbattle_single TRAINER_STEPHEN_HNS, Route12_Text_FisherStephenSeen, Route12_Text_FisherStephenBeaten
	msgbox Route12_Text_FisherStephenAfterBattle, MSGBOX_AUTOCLOSE
	end

Route12_EventScript_Barney::
	trainerbattle_single TRAINER_BARNEY_HNS, Route12_Text_FisherBarneySeen, Route12_Text_FisherBarneyBeaten
	msgbox Route12_Text_FisherBarneyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route12_EventScript_Kyle::
	trainerbattle_single TRAINER_KYLE_HNS, Route12_Text_FisherKyleSeen, Route12_Text_FisherKyleBeaten, Route12_EventScript_RegisterKyle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route12_EventScript_RematchKyle
	msgbox Route12_Text_FisherKyleAfterBattle, MSGBOX_AUTOCLOSE
	end

Route12_EventScript_RegisterKyle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route12_Text_KyleRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KYLE_HNS
	release
	end

Route12_EventScript_RematchKyle::
	trainerbattle_rematch TRAINER_KYLE_HNS, Route12_Text_KyleRematchIntro, Route12_Text_KyleRematchDefeat
	msgbox Route12_Text_KylePostRematch, MSGBOX_AUTOCLOSE
	goto_if_defeated TRAINER_KYLE_2_HNS, Route12_EventScript_RematchKyleTryGiveItem
	end

Route12_EventScript_RematchKyleTryGiveItem::
	checkitem ITEM_BLUE_SHARD
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NoOp
	giveitem ITEM_BLUE_SHARD
	closemessage
	end

Route12_EventScript_NewFisher::
	msgbox Route12_Text_NewFisher, MSGBOX_NPC
	end

Route12_EventScript_Elixir::
	finditem ITEM_ELIXIR
	end

Route12_EventScript_Calcium::
	finditem ITEM_CALCIUM
	end

Route12_EventScript_Magikarp::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MAGIKARP, CRY_MODE_NORMAL
	msgbox Route12_Text_Magikarp, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route12_EventScript_Tentacruel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_TENTACRUEL, CRY_MODE_NORMAL
	msgbox Route41_Text_Tentacruel, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route12_Text_Magikarp:
	.string "잉어킹: 잉어어.$"

Route12_Text_NewFisher:
	.string "조심해. 이 물속에는\n"
	.string "사나운 녀석이 살고 있어.$"

Route12_Text_FisherMartinSeen:
	.string "낚시는 인내\n"
	.string "포켓몬도 인내!$"

Route12_Text_FisherMartinBeaten:
	.string "으아아!$"

Route12_Text_FisherMartinAfterBattle:
	.string "성격이 급한 나는\n"
	.string "낚시가 어울리지 않을지도...$"

Route12_Text_FisherStephenSeen:
	.string "낚시하면서 라디오에\n"
	.string "귀를 기울이는 행복!$"

Route12_Text_FisherStephenBeaten:
	.string "이 멍청한 라디오 때문에\n"
	.string "집중을 못 했어!$"

Route12_Text_FisherStephenAfterBattle:
	.string "성도의 라디오방송이라도\n"
	.string "관동에 가면\l"
	.string "관동에 관한 이야기가 늘어난다\p"
	.string "정말 청취자를 생각해 주는 \n"
	.string "방식이지!$"

Route12_Text_FisherBarneySeen:
	.string "일상 생활에서\n"
	.string "소중한 것은 뭘까-요?$"

Route12_Text_FisherBarneyBeaten:
	.string "정답은 잠시 후!$"

Route12_Text_FisherBarneyAfterBattle:
	.string "나는 역시\n"
	.string "전기라고 생각한다.\p"
	.string "그렇지 않다면 발전소가\n"
	.string "움직이지 않는다고 해서 저렇게\l"
	.string "모두가 허둥대지는 않을 거야$"

Route12_Text_KyleRegister:
	.string "이번 일을 기억해 두겠어.\n"
	.string "전화번호를 알려줘!$"

Route12_Text_KyleRematchIntro:
	.string "잊어버린 건 아니겠지?\n"
	.string "확인해 보자!$"

Route12_Text_KyleRematchDefeat:
	.string "기억하고 있었구나.$"

Route12_Text_KylePostRematch:
	.string "승부의 짜릿함도\n"
	.string "대어를 낚는 것 못지않군!$"

Route12_Text_FisherKyleSeen:
	.string "너는 기억하고 있니...!?$"

Route12_Text_FisherKyleBeaten:
	.string "기억하고 있냐고-!?$"

Route12_Text_FisherKyleAfterBattle:
	.string "포켓몬이 낚일 때\n"
	.string "낚싯대에 전해지는 그 손맛!\l"
	.string "낚시의 묘미이지!$"

Route12_EventScript_Sign::
	msgbox Route12_Text_Sign, MSGBOX_SIGN
	end

Route12_EventScript_FishingSign::
	msgbox Route12_Text_FishingSpotSign, MSGBOX_SIGN
	end

Route12_Text_Sign:
	.string "여기는 12번도로\n"
	.string "북쪽 보라타운$"

Route12_Text_FishingSpotSign:
	.string "낚시 명소$"
