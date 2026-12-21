Route45_hns_MapScripts::
	.byte 0

Route45_EventScript_Erik::
	trainerbattle_single TRAINER_ERIK_HNS, Route45_Text_HikerErikSeen, Route45_Text_HikerErikBeaten
	msgbox Route45_Text_HikerErikAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Michael::
	trainerbattle_single TRAINER_MICHAEL_HNS, Route45_Text_HikerMichaelSeen, Route45_Text_HikerMichaelBeaten
	msgbox Route45_Text_HikerMichaelAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Parry::
	trainerbattle_single TRAINER_PARRY_HNS, Route45_Text_HikerParrySeen, Route45_Text_HikerParryBeaten, Route45_EventScript_RegisterParry
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route45_EventScript_RematchParry
	msgbox Route45_Text_HikerParryAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_RegisterParry::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route45_Text_ParryRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_PARRY_HNS
	release
	end

Route45_EventScript_RematchParry::
	trainerbattle_rematch TRAINER_PARRY_HNS, Route45_Text_ParryRematchIntro, Route45_Text_ParryRematchDefeat
	msgbox Route45_Text_ParryPostRematch, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY_HNS, Route45_Text_HikerTimothySeen, Route45_Text_HikerTimothyBeaten
	msgbox Route45_Text_HikerTimothyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kenji::
	trainerbattle_single TRAINER_KENJI_HNS, Route45_Text_BlackbeltKenjiSeen, Route45_Text_BlackbeltKenjiBeaten, Route45_EventScript_RegisterKenji
	goto_if_set FLAG_KENJI_HAS_ITEM_HNS, Route45_EventScript_KenjiGiveItem
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route45_EventScript_RematchKenji
	msgbox Route45_Text_BlackbeltKenjiAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_RegisterKenji::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route45_Text_KenjiRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KENJI_HNS
	release
	end

Route45_EventScript_RematchKenji::
	trainerbattle_rematch TRAINER_KENJI_HNS, Route45_Text_KenjiRematchIntro, Route45_Text_KenjiRematchDefeat
	msgbox Route45_Text_KenjiPostRematch, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_KenjiGiveItem::
	msgbox Route45_Text_KenjiHasItem, MSGBOX_DEFAULT
	giveitem VAR_KENJI_ITEM_HNS
	goto_if_eq VAR_RESULT, FALSE, Route45_EventScript_KenjiNoRoom
	clearflag FLAG_KENJI_HAS_ITEM_HNS
	msgbox Route45_Text_KenjiGaveItem, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_KenjiNoRoom::
	msgbox Route45_Text_KenjiNoRoom, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Ryan::
	trainerbattle_single TRAINER_RYAN_HNS, Route45_Text_CooltrainermRyanSeen, Route45_Text_CooltrainermRyanBeaten
	msgbox Route45_Text_CooltrainermRyanAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kelly::
	trainerbattle_single TRAINER_KELLY_HNS, Route45_Text_CooltrainerfKellySeen, Route45_Text_CooltrainerfKellyBeaten
	msgbox Route45_Text_CooltrainerfKellyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Quentin::
	trainerbattle_single TRAINER_QUENTIN_HNS, Route45_Text_CamperQuentinSeen, Route45_Text_CamperQuentinBeaten
	msgbox Route45_Text_CamperQuentinAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Sign::
	msgbox Route45_Text_Sign, MSGBOX_SIGN
	end

Route45_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route45_EventScript_Item_Max_Potion::
	finditem ITEM_MAX_POTION
	end

Route45_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

Route45_EventScript_Item_Nugget::
	finditem ITEM_NUGGET
	end

Route45_Text_HikerErikSeen:
	.string "유비무환!\n"
	.string "포켓몬을 단련시키고 있는지 보겠다!$"

Route45_Text_HikerErikBeaten:
	.string "우옷 졌다.$"

Route45_Text_HikerErikAfter:
	.string "검은먹시티의 얼음샛길로\n"
	.string "돌아가서 다시 단련시킬까$"

Route45_Text_HikerMichaelSeen:
	.string "오우! 기운이 넘쳐 보이는군.\n"
	.string "하지만 기운이라면\l"
	.string "아저씨도 지지 않는다!$"

Route45_Text_HikerMichaelBeaten:
	.string "아저씨는 지지 않았지만\n"
	.string "포켓몬이 기운이 없었다.$"

Route45_Text_HikerMichaelAfter:
	.string "아저씨가 제일 좋아하는 것은\n"
	.string "맥스업!\p"
	.string "맛있어서 나도 모르게\n"
	.string "포켓몬 것까지 마셔버린단다.$"

Route45_Text_HikerParrySeen:
	.string "나의 포켓몬은\n"
	.string "힘이 자랑이지!$"

Route45_Text_HikerParryBeaten:
	.string "와하핫\n"
	.string "아저씨가 졌다!$"

Route45_Text_HikerParryAfter:
	.string "생각하는 것에 소질이 없다 보니\n"
	.string "어떻게든 계속 밀어붙인단다.$"

Route45_Text_ParryRegister:
	.string "생각하는 것에 소질이 없다 보니\n"
	.string "어떻게든 계속 밀어붙인단다.$"

Route45_Text_ParryRematchIntro:
	.string "나의 포켓몬은\n"
	.string "힘이 자랑이지!$"

Route45_Text_ParryRematchDefeat:
	.string "와하핫\n"
	.string "아저씨가 졌다!$"

Route45_Text_ParryPostRematch:
	.string "생각하는 것에 소질이 없다 보니\n"
	.string "어떻게든 계속 밀어붙인단다.$"

Route45_Text_HikerTimothySeen:
	.string "어째서 산에 오르는가\n"
	.string "...거기에 산이 있기 때문이다.\p"
	.string "어째서 포켓몬 승부를 하는가\n"
	.string "그건 포켓몬이 있기 때문이다!$"

Route45_Text_HikerTimothyBeaten:
	.string "거기에 패배가 있었다-!$"

Route45_Text_HikerTimothyAfter:
	.string "인생 최고의 기쁨\n"
	.string "그건 포켓몬과 만난 것이다!$"

Route45_Text_HikerParryGivesIron:
    .string "I just can't find a way to win!\p"
    .string "Keep it up!\p"
    .string "Oh, and take this -- it's the\n"
    .string "gift you couldn't take when we\n"
    .string "last met.$"

Route45_Text_BlackbeltKenjiSeen:
	.string "여기서 혼자\n"
	.string "수행을 하고 있었다...\p"
	.string "그 성과를 보여주지!$"

Route45_Text_BlackbeltKenjiBeaten:
	.string "커헉-!$"

Route45_Text_BlackbeltKenjiAfter:
	.string "눈썹을 깎고\n"
	.string "산에 들어가야 하는 건가...$"

Route45_Text_KenjiRegister:
	.string "눈썹을 깎고\n"
	.string "산에 들어가야 하는 건가...$"

Route45_Text_KenjiRematchIntro:
	.string "여기서 혼자\n"
	.string "수행을 하고 있었다...\p"
	.string "그 성과를 보여주지!$"

Route45_Text_KenjiRematchDefeat:
	.string "커헉-!$"

Route45_Text_KenjiPostRematch:
	.string "눈썹을 깎고\n"
	.string "산에 들어가야 하는 건가...$"

Route45_Text_KenjiHasItem:
	.string "여어! 지금은\n"
	.string "수행을 잠깐 쉬는 중이야.\p"
	.string "밖에서 좋은 것을 주웠지.\n"
	.string "자 받아!$"

Route45_Text_KenjiGaveItem:
	.string "잘 써라!\p"
	.string "나는 다시\n"
	.string "수행하러 가야겠군.\l"
	.string "으랏차-!!$"

Route45_Text_KenjiNoRoom:
	.string "음 가방이 가득하군.\p"
	.string "짐을 정리하고 다시 오게!$"

Route45_Text_BlackbeltKenjiMorning:
    .string "I'm going to train a bit more\n"
    .string "before I break for lunch.$"

Route45_Text_BlackbeltKenjiNight:
    .string "We had plenty of rest at lunch, so\p"
    .string "now we're all ready to go again!\p"
    .string "We're going to train again!$"

Route45_Text_CooltrainermRyanSeen:
	.string "너는 어떤 생각으로\n"
	.string "포켓몬을 키우고 있지?$"

Route45_Text_CooltrainermRyanBeaten:
	.string "역시 대단하군.$"

Route45_Text_CooltrainermRyanAfter:
	.string "소중히 포켓몬을 키우고 있구나.\p"
	.string "그런 인연이\n"
	.string "여차할 때에 소중하게 느껴질 거다!$"

Route45_Text_CooltrainerfKellySeen:
	.string "포켓몬으로 싸울 때\n"
	.string "너 생각하고 하니?\p"
	.string "앞뒤 생각 안 하고 강한 기술을\n"
	.string "명령하면 안 된단다.$"

Route45_Text_CooltrainerfKellyBeaten:
	.string "...나의 패배네.$"

Route45_Text_CooltrainerfKellyAfter:
	.string "그래 그다지 강한\n"
	.string "기술은 내 취향이 아니야\p"
	.string "승부는 이기고 싶지만\n"
	.string "딱히 포켓몬에게 상처를\l"
	.string "입히고 싶진 않으니까$"

Route45_Text_CamperQuentinSeen:
	.string "난 정말 정말 강하다고!$"

Route45_Text_CamperQuentinBeaten:
	.string "트레이너힐에서는 강했는데…$"

Route45_Text_CamperQuentinAfter:
	.string "트레이너힐에 가 봤니?\n"
	.string "거기서는 절대로 지지 않는데…$"

Route45_Text_Sign:
	.string "여기는 45번도로\n"
	.string "이 앞은 마운틴 로드$"
