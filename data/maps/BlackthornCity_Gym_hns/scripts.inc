BlackthornCity_Gym_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, BlackthornGym_OnLoad
	.byte 0

BlackthornGym_OnLoad::
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 1, BlackthornGym_MapScript_Var1
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 2, BlackthornGym_MapScript_Var2
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 3, BlackthornGym_MapScript_Var3
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 4, BlackthornGym_MapScript_Var4
	end

BlackthornGym_MapScript_Var1::
	call BlackthornGym_MapScript_BuildBridge1
	end

BlackthornGym_MapScript_Var2::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	end

BlackthornGym_MapScript_Var3::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	end

BlackthornGym_MapScript_Var4::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	call BlackthornGym_MapScript_BuildBridge4
	end

BlackthornGym_TriggerBridge1::
	call BlackthornGym_MapScript_BuildBridge1
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 1
	end

BlackthornGym_MapScript_BuildBridge1::
	setmetatile 19, 47, 0x35A, FALSE
	setmetatile 19, 48, 0x35A, FALSE
	setmetatile 19, 49, 0x35A, FALSE
	setmetatile 19, 50, 0x35A, FALSE
	setmetatile 19, 51, 0x35A, FALSE
	setmetatile 19, 52, 0x35A, FALSE
	setmetatile 19, 53, 0x35A, FALSE
	setmetatile 19, 54, 0x35A, FALSE
	setmetatile 20, 47, 0x35A, FALSE
	setmetatile 20, 48, 0x35A, FALSE
	setmetatile 20, 49, 0x35A, FALSE
	setmetatile 20, 50, 0x35A, FALSE
	setmetatile 20, 51, 0x35A, FALSE
	setmetatile 20, 52, 0x35A, FALSE
	setmetatile 20, 53, 0x35A, FALSE
	setmetatile 20, 54, 0x35A, FALSE
	setmetatile 21, 47, 0x35A, FALSE
	setmetatile 21, 48, 0x35A, FALSE
	setmetatile 21, 49, 0x35A, FALSE
	setmetatile 21, 50, 0x35A, FALSE
	setmetatile 21, 51, 0x35A, FALSE
	setmetatile 21, 52, 0x35A, FALSE
	setmetatile 21, 53, 0x35A, FALSE
	setmetatile 21, 54, 0x35A, FALSE
	return

BlackthornGym_TriggerBridge2::
	call BlackthornGym_MapScript_BuildBridge2
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 2
	end

BlackthornGym_MapScript_BuildBridge2::
	setmetatile 17, 35, 0x35A, FALSE
	setmetatile 17, 36, 0x35A, FALSE
	setmetatile 17, 37, 0x35A, FALSE
	setmetatile 17, 38, 0x35A, FALSE
	setmetatile 17, 39, 0x35A, FALSE
	setmetatile 17, 40, 0x35A, FALSE
	setmetatile 18, 35, 0x35A, FALSE
	setmetatile 18, 36, 0x35A, FALSE
	setmetatile 18, 37, 0x35A, FALSE
	setmetatile 18, 38, 0x35A, FALSE
	setmetatile 18, 39, 0x35A, FALSE
	setmetatile 18, 40, 0x35A, FALSE
	setmetatile 19, 35, 0x35A, FALSE
	setmetatile 19, 36, 0x35A, FALSE
	setmetatile 19, 37, 0x35A, FALSE
	setmetatile 19, 38, 0x35A, FALSE
	setmetatile 19, 39, 0x35A, FALSE
	setmetatile 19, 40, 0x35A, FALSE
	setmetatile 20, 32, 0x359, FALSE
	setmetatile 21, 32, 0x359, FALSE
	setmetatile 22, 32, 0x359, FALSE
	setmetatile 20, 35, 0x361, TRUE
	setmetatile 21, 35, 0x361, TRUE
	setmetatile 22, 35, 0x361, TRUE
	setmetatile 20, 33, 0x35A, FALSE
	setmetatile 20, 34, 0x35A, FALSE
	setmetatile 21, 33, 0x35A, FALSE
	setmetatile 21, 34, 0x35A, FALSE
	setmetatile 22, 33, 0x35A, FALSE
	setmetatile 22, 34, 0x35A, FALSE
	return

BlackthornGym_TriggerBridge3::
	call BlackthornGym_MapScript_BuildBridge3
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 3
	end

BlackthornGym_MapScript_BuildBridge3::
	setmetatile 17, 26, 0x359, FALSE
	setmetatile 18, 26, 0x359, FALSE
	setmetatile 19, 26, 0x359, FALSE
	setmetatile 20, 26, 0x359, FALSE
	setmetatile 21, 26, 0x359, FALSE
	setmetatile 22, 26, 0x359, FALSE
	setmetatile 23, 26, 0x359, FALSE

	setmetatile 17, 29, 0x361, TRUE
	setmetatile 18, 29, 0x361, TRUE
	setmetatile 19, 29, 0x361, TRUE
	setmetatile 20, 29, 0x361, TRUE
	setmetatile 21, 29, 0x361, TRUE
	setmetatile 22, 29, 0x361, TRUE
	setmetatile 23, 29, 0x361, TRUE

	setmetatile 17, 27, 0x35A, FALSE
	setmetatile 17, 28, 0x35A, FALSE
	setmetatile 18, 27, 0x35A, FALSE
	setmetatile 18, 28, 0x35A, FALSE
	setmetatile 19, 27, 0x35A, FALSE
	setmetatile 19, 28, 0x35A, FALSE
	setmetatile 20, 27, 0x35A, FALSE
	setmetatile 20, 28, 0x35A, FALSE
	setmetatile 21, 27, 0x35A, FALSE
	setmetatile 21, 28, 0x35A, FALSE
	setmetatile 22, 27, 0x35A, FALSE
	setmetatile 22, 28, 0x35A, FALSE
	setmetatile 23, 27, 0x35A, FALSE
	setmetatile 23, 28, 0x35A, FALSE
	return	

BlackthornGym_TriggerBridge4::
	call BlackthornGym_MapScript_BuildBridge4
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 4
	end

BlackthornGym_MapScript_BuildBridge4::
	setmetatile 19, 11, 0x35A, FALSE
	setmetatile 19, 12, 0x35A, FALSE
	setmetatile 19, 13, 0x35A, FALSE
	setmetatile 19, 14, 0x35A, FALSE
	setmetatile 19, 15, 0x35A, FALSE
	setmetatile 20, 11, 0x35A, FALSE
	setmetatile 20, 12, 0x35A, FALSE
	setmetatile 20, 13, 0x35A, FALSE
	setmetatile 20, 14, 0x35A, FALSE
	setmetatile 20, 15, 0x35A, FALSE
	setmetatile 21, 11, 0x35A, FALSE
	setmetatile 21, 12, 0x35A, FALSE
	setmetatile 21, 13, 0x35A, FALSE
	setmetatile 21, 14, 0x35A, FALSE
	setmetatile 21, 15, 0x35A, FALSE
	return


BlackthornGym_EventScript_Cody::
	trainerbattle_single TRAINER_CODY_HNS, BlackthornGym_Text_CooltrainermCodySeenText, BlackthornGym_Text_CooltrainermCodyBeatenText
	msgbox BlackthornGym_Text_CooltrainermCodyAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Fran::
	trainerbattle_single TRAINER_FRAN_HNS, BlackthornGym_Text_CooltrainerfFranSeenText, BlackthornGym_Text_CooltrainerfFranBeatenText
	msgbox BlackthornGym_Text_CooltrainerfFranAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Paul::
	trainerbattle_single TRAINER_PAUL_HNS, BlackthornGym_Text_CooltrainermPaulSeenText, BlackthornGym_Text_CooltrainermPaulBeatenText
	msgbox BlackthornGym_Text_CooltrainermPaulAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Mike::
	trainerbattle_single TRAINER_MIKE_HNS, BlackthornGym_Text_CooltrainermMikeSeenText, BlackthornGym_Text_CooltrainermMikeBeatenText
	msgbox BlackthornGym_Text_CooltrainermMikeAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Lola::
	trainerbattle_single TRAINER_LOLA_HNS, BlackthornGym_Text_CooltrainerfLolaSeenText, BlackthornGym_Text_CooltrainerfLolaBeatenText
	msgbox BlackthornGym_Text_CooltrainerfLolaAfterBattleText, MSGBOX_AUTOCLOSE
	end


BlackthornGym_EventScript_Clair::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, BlackthornGym_EventScript_ClairAfterLeague
	goto_if_ge VAR_BLACKTHORN_CITY_STATE, 4, BlackthornGym_EventScript_Clair_Defeated
	goto_if_eq VAR_BLACKTHORN_CITY_STATE, 2, BlackthornGym_EventScript_ClairDuringChallenge
	msgbox BlackthornGym_Text_ClairIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_CLAIR_1_HNS, BlackthornGym_Text_ClairWinText
	msgbox BlackthornGym_Text_ClairText_GoToDragonsDen, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_BLACKTHORN_GYM
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers_hns
	setvar VAR_BLACKTHORN_CITY_STATE, 2
	closemessage
	release
	end

BlackthornGym_EventScript_ClairDuringChallenge::
	msgbox BlackthornGym_Text_ClairText_TooMuchToExpect, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Clair_Defeated::
	msgbox BlackthornGym_Text_ClairText_League, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_ClairAfterLeague::
	msgbox BlackthornGym_Text_ClairAfterLeague, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_ClairIntroText:
	.string "이향: 내가 이향!\n"
	.string "세계 제일의\l"
	.string "드래곤 조련사지.\p"
	.string "실력도 포켓몬리그\n"
	.string "사천왕한테도\l"
	.string "지지 않아!\l"
	.string "어때 그래도 싸울 거야?\p"
	.string "...그래 알았어\n"
	.string "그럼 시작하자!\p"
	.string "나도 트레이너\n"
	.string "어떤 상대이건\l"
	.string "전력을 다해 싸워 주겠어.$"

BlackthornGym_Text_ClairWinText:
	.string "내가 지다니...\p"
	.string "믿을 수 없어\n"
	.string "뭔가 잘못된 거야...$"

BlackthornGym_Text_ClairText_GoToDragonsDen:
	.string "이향: 나는 인정할 수 없어.\p"
	.string "져 놓고 말하는 건 좀 그렇지만\n"
	.string "네 사고방식으로는\l"
	.string "포켓몬리그 도전은\l"
	.string "당연히 무리야\p"
	.string "...그래!\p"
	.string "이 포켓몬체육관 뒤에\n"
	.string "용의 굴이라고 불리는\l"
	.string "장소가 있어.\p"
	.string "중앙에 사당이 있으니까\n"
	.string "거기에 가보라고.\p"
	.string "만일 그곳에서 너의\n"
	.string "생각을 인정받는다면\p"
	.string "나도 네가\n"
	.string "체육관 배지를 받기에 걸맞은\l"
	.string "트레이너라고 인정하겠어!$"

BlackthornGym_Text_ClairText_TooMuchToExpect:
	.string "이향: 왜 그러는 거야?\p"
	.string "역시 너한테는 무리인가?$"

BlackthornGym_Text_ClairText_YouKeptMeWaiting:
    .string "You've kept me waiting!\p"
    .string "Here! Take this!$"

BlackthornGym_Text_ClairText_DescribeTM:
    .string "That contains DRAGON CLAW.\p"
    .string "You can figure out what it does.$"

BlackthornGym_Text_ClairText_League:
	.string "왜 그러니?\p"
	.string "포켓몬리그로 가는 거 아니었어?\p"
	.string "어디 있는지 몰라?\p"
	.string "여기서 연두마을로 돌아가서\n"
	.string "동쪽으로 파도타기를 하면 돼.\l"
	.string "그 길은 아주 험하다고.\p"
	.string "포켓몬리그에서 지면\n"
	.string "용서하지 않을 거야!\p"
	.string "그렇지 않으면 패배한 내가\n"
	.string "더 한심해지잖아!\p"
	.string "온 힘을 다해!$"

BlackthornGym_Text_ClairAfterLeague:
	.string "해냈구나?\p"
	.string "이제 네가 성도 챔피언이야.$"

BlackthornGym_Text_ClairRematchText:
    .string "You did it, huh?\p"
    .string "You are now the JOHTO CHAMP.\p"
    .string "You've proven your strength but can\n"
    .string "you handle me again?\p"
    .string "As a Dragon Master, I won't hold\n"
    .string "back.\p"
    .string "Not this time.\p"
    .string "Want to have a rematch with me?$"

BlackthornGym_Text_ClairRematchDefeatText:
    .string "I lost?\p"
    .string "Again?\p"
    .string "I don't believe it. There must be\n"
    .string "some mistake…$"

BlackthornGym_Text_CooltrainermCodySeenText:
	.string "나도 드디어 드래곤타입\n"
	.string "포켓몬을 쓸 수 있게 됐어!$"

BlackthornGym_Text_CooltrainermCodyBeatenText:
	.string "제길! 망나뇽만 있었어도!$"

BlackthornGym_Text_CooltrainermCodyAfterBattleText:
	.string "우리 드래곤 조련사 일족은\n"
	.string "장로님의 허락을 받아야\l"
	.string "드래곤포켓몬을 쓸 수 있지.$"

BlackthornGym_Text_CooltrainerfFranSeenText:
	.string "이름도 없는 트레이너를\n"
	.string "지나가게 둘 수는 없어!\p"
	.string "그랬다가는 이향님이\n"
	.string "불같이 화내실 테니까!$"

BlackthornGym_Text_CooltrainerfFranBeatenText:
	.string "아아... 져 버렸어...$"

BlackthornGym_Text_CooltrainerfFranAfterBattleText:
	.string "이런... 이향님한테\n"
	.string "혼나겠어...$"

BlackthornGym_Text_CooltrainermPaulSeenText:
	.string "처음 싸우는 드래곤 조련사의\n"
	.string "강함을 새겨두는 것이 좋을 거다!$"

BlackthornGym_Text_CooltrainermPaulBeatenText:
	.string "내 드래곤포켓몬이 졌다고?$"

BlackthornGym_Text_CooltrainermPaulAfterBattleText:
	.string "목호님이 너와\n"
	.string "다시 만나고 싶다고 하셨어?\p"
	.string "그럴 리 없어!$"

BlackthornGym_Text_CooltrainermMikeSeenText:
	.string "내가 질 거란 예상 따윈\n"
	.string "1퍼센트도 없어!$"

BlackthornGym_Text_CooltrainermMikeBeatenText:
	.string "이상한데...$"

BlackthornGym_Text_CooltrainermMikeAfterBattleText:
	.string "자신의 미숙함을 깨달았다\n"
	.string "그것을 가르쳐 준\l"
	.string "너에게 감사한다!$"

BlackthornGym_Text_CooltrainerfLolaSeenText:
	.string "드래곤은 성스러운 생명체\n"
	.string "생명력이 넘치는 포켓몬\l"
	.string "전력을 다해야 쓰러뜨릴 수 있어! $"

BlackthornGym_Text_CooltrainerfLolaBeatenText:
	.string "제법 하는데!$"

BlackthornGym_Text_CooltrainerfLolaAfterBattleText:
	.string "그래 드래곤의 약점은\n"
	.string "드래곤타입의 기술이야.$"

BlackthornGym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BLACKTHORN_GYM, BlackthornGym_EventScript_GymGuy2
	msgbox BlackthornGym_Text_GuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
BlackthornGym_EventScript_GymGuy2::
	goto_if_set FLAG_BADGE08_GET, BlackthornGym_EventScript_GymGuy3
	msgbox BlackthornGym_Text_GuideGotoDragonsDen, MSGBOX_DEFAULT
	release
	end

BlackthornGym_EventScript_GymGuy3::
	msgbox BlackthornGym_Text_GuideWinText, MSGBOX_DEFAULT
	release
	end	

BlackthornGym_Text_GuideText:
	.string "여어! 미래의 챔피언!\p"
	.string "긴 여정이었지만\n"
	.string "이제 거의 다 왔어! 나만 믿어!\p"
	.string "이향은 드래곤 조련사 목호를\n"
	.string "동경하지만 바다의 드래곤들로\l"
	.string "자신만의 팀을 만들었지.\p"
	.string "보통 드래곤은 얼음타입 기술에\n"
	.string "약하다고 하지.\p"
	.string "하지만 여기서 이기려면\n"
	.string "너도 드래곤타입이나\l"
	.string "페어리타입 기술을 준비해야 해.$You got this!$"

BlackthornGym_Text_GuideGotoDragonsDen:
	.string "이향을 이기다니 대단했어!\p"
	.string "하지만 지는 걸\n"
	.string "잘 인정하지 못하는 아이거든.\p"
	.string "체육관 배지를 받고 싶으면\n"
	.string "용의굴에 가야 할 것 같구나!$"

BlackthornGym_Text_GuideWinText:
	.string "이향을 이기다니 대단했어!\p"
	.string "이제 남은 건\n"
	.string "포켓몬리그 도전뿐이야.\p"
	.string "포켓몬 챔피언을 향해\n"
	.string "나아가고 있구나!$"


BlackthornGym_EventScript_Statue::
	lock
	goto_if_set FLAG_BADGE08_GET, BlackthornGym_EventScript_Statue2
	msgbox BlackthornGym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Statue2::
	msgbox BlackthornGym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_GymStatue:
	.string "검은먹시티 포켓몬체육관$"

BlackthornGym_Text_GymStatueCertified:
	.string "검은먹시티 포켓몬체육관\p"
	.string "체육관 관장 이향\n"
	.string "인정 트레이너!\l"
	.string "{PLAYER}$"
