Route34_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route34_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route34_OnTransition: 
	specialvar VAR_RESULT, GetDaycareState
	call_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route34_MapScript_EggReady
	callnative SetTimeBasedEncounters
	end	

Route34_MapScript_EggReady::
	setobjectxyperm LOCALID_ROUTE34_DAYCAREMAN, 30, 34
	return

Route34_EventScript_YoungsterSamuel::
	trainerbattle_single TRAINER_SAMUEL_HNS, Route34_Text_YoungsterSamuel_Seen, Route34_Text_YoungsterSamuel_Beaten
	msgbox Route34_Text_YoungsterSamuel_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_YoungsterIan::
	trainerbattle_single TRAINER_IAN_HNS, Route34_Text_YoungsterIan_Seen, Route34_Text_YoungsterIan_Beaten
	msgbox Route34_Text_YoungsterIan_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_CamperTodd::
	trainerbattle_single TRAINER_TODD_HNS, Route34_Text_CamperTodd_Seen, Route34_Text_CamperTodd_Beaten, Route34_EventScript_RegisterTodd
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route34_EventScript_RematchTodd
	msgbox Route34_Text_CamperTodd_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_RegisterTodd::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route34_Text_ToddRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TODD_HNS
	release
	end

Route34_EventScript_RematchTodd::
	trainerbattle_rematch TRAINER_TODD_HNS, Route34_Text_ToddRematchIntro, Route34_Text_ToddRematchDefeat
	msgbox Route34_Text_ToddPostRematch, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_PicnickerGina::
	trainerbattle_single TRAINER_GINA_HNS, Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten, Route34_EventScript_RegisterGina
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route34_EventScript_RematchGina
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_RegisterGina::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route34_Text_GinaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GINA_HNS
	release
	end

Route34_EventScript_RematchGina::
	trainerbattle_rematch TRAINER_GINA_HNS, Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_OfficerKeith::
	trainerbattle_single TRAINER_KEITH_HNS, Route34_Text_OfficerKeith_Seen, Route34_Text_OfficerKeith_Win
	msgbox Route34_Text_OfficerKeith_After, MSGBOX_AUTOCLOSE
	end


Route34_EventScript_PokefanMBrandon::
	trainerbattle_single TRAINER_BRANDON_HNS, Route34_Text_PokefanBrandon_Seen, Route34_Text_PokefanBrandon_Beaten
	msgbox Route34_Text_PokefanBrandon_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Irene::
	trainerbattle_single TRAINER_IRENE_HNS, Route34_Text_CooltrainerIrene_Seen, Route34_Text_CooltrainerIrene_Beaten
	msgbox Route34_Text_CooltrainerIrene_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Jenn::
	trainerbattle_single TRAINER_JENN_HNS, Route34_Text_CooltrainerJenn_Seen, Route34_Text_CooltrainerJenn_Beaten
	msgbox Route34_Text_CooltrainerJenn_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Kate::
	trainerbattle_single TRAINER_KATE_HNS, Route34_Text_CooltrainerKate_Seen, Route34_Text_CooltrainerKate_Beaten
	msgbox Route34_Text_CooltrainerKate_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Sign1::
	lock
	msgbox Route34_Text_Sign_Route34, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign2::
	lock
	msgbox Route34_Text_Sign_DayCare, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign3::
	lock
	msgbox Route34_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Item_SoftSand::
	finditem ITEM_SOFT_SAND
	end

Route34_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end
	
Route34_EventScript_Item_Embargo::
    finditem ITEM_TM_EMBARGO
    end


Route34_Text_YoungsterSamuel_Seen:
	.string "야!\n"
	.string "나 망키를 찾고 있어!$"

Route34_Text_YoungsterSamuel_Beaten:
	.string "지나가던 사람한테\n"
	.string "져 버렸어!$"

Route34_Text_YoungsterSamuel_After:
	.string "더 열심히 단련할 거야.\p"
	.string "왜냐면 내 목표는\n"
	.string "체육관 관장이니까!$"

Route34_Text_YoungsterIan_Seen:
	.string "나 우리 반에서 제일\n"
	.string "포켓몬에 대해서 강하다고!$"

Route34_Text_YoungsterIan_Beaten:
	.string "에고고...\n"
	.string "뛰는 놈 위에 나는 놈이 있는 건가...$"

Route34_Text_YoungsterIan_After:
	.string "반에서 자랑하기 위해\n"
	.string "여러 가지로 노력하고 있어.$"

Route34_Text_CamperTodd_Seen:
	.string "포켓몬 키우기엔 자신 있어\n"
	.string "잠시 승부하자!$"

Route34_Text_CamperTodd_Beaten:
	.string "단련을 잘못했나?$"

Route34_Text_CamperTodd_After:
	.string "키우미집에 맡겨볼까?\n"
	.string "아니면 도구를 써 볼까...$"

Route34_Text_ToddRegister:
	.string "키우미집에 맡겨볼까?\n"
	.string "아니면 도구를 써 볼까...$"

Route34_Text_ToddRematchIntro:
	.string "포켓몬 키우기엔 자신 있어\n"
	.string "잠시 승부하자!$"

Route34_Text_ToddRematchDefeat:
	.string "단련을 잘못했나?$"

Route34_Text_ToddPostRematch:
	.string "키우미집에 맡겨볼까?\n"
	.string "아니면 도구를 써 볼까...$"

Route34_Text_GinaRegister:
	.string "너는 너무 강해서\n"
	.string "연습에 도움이 되지 않아!$"

Route34_Text_PicnickerGina_Seen:
	.string "너 포켓몬 트레이너니?\n"
	.string "그럼 연습 상대가 되어줘!$"

Route34_Text_PicnickerGina_Beaten:
	.string "안돼!\n"
	.string "절대로 이길 수가 없어!$"

Route34_Text_PicnickerGina_After:
	.string "너는 너무 강해서\n"
	.string "연습에 도움이 되지 않아!$"

Route34_Text_OfficerKeith_Seen:
	.string "거기 누구냐?\n"
	.string "무슨 일을 하고 있지?$"

Route34_Text_OfficerKeith_Win:
	.string "어린 녀석이 꽤 강하군.$"

Route34_Text_OfficerKeith_After:
	.string "음 오늘도 이상 없음!\p"
	.string "착하게 지내고\n"
	.string "말썽 피우지 말거라.$"

Route34_Text_OfficerKeith_Daytime:
	.string "I'm on patrol for suspicious\n"
	.string "individuals.$"

Route34_Text_PokefanBrandon_Seen:
	.string "키우미집에서\n"
	.string "돌려받은 지 얼마 안 된 포켓몬\l"
	.string "얼마나 강해졌는지 보겠어!$"

Route34_Text_PokefanBrandon_Beaten:
	.string "왜 이렇게 되는 거야!?$"

Route34_Text_PokefanBrandon_After:
	.string "포켓몬 언제부턴가\n"
	.string "모르는 기술을 배워버려서\l"
	.string "내가 갈피를 못 잡았다.$"

Route34_Text_Sign_IlexForest:
	.string "ILEX FOREST\n"
	.string "THROUGH THE GATE$"

Route34_Text_Sign_Route34:
	.string "여기는 34번도로\n"
	.string "금빛시티 - 고동마을\p"
	.string "너도밤나무숲은 그 사이$"

Route34_Text_TrainerTips:
	.string "정보 나눔 게시판!\p"
	.string "나무열매나무에는 시간이 지나면\n"
	.string "새 나무열매가 열립니다\p"
	.string "어떤 나무에서 어떤 나무열매가\n"
	.string "열리는지 기억해 둡시다$"

Route34_Text_CooltrainerIrene_Seen:
	.string "마리사: 잠깐잠깐!\n"
	.string "너 누구야!$"

Route34_Text_CooltrainerIrene_Beaten:
	.string "마리사: 이야-아 강하구나!$"

Route34_Text_CooltrainerIrene_After1:
	.string "IRENE: My sister KATE will get you\n"
	.string "for this!$"

Route34_Text_CooltrainerIrene_After2:
	.string "마리사: 이 해변 멋지지?\p"
	.string "우리만의 비밀장소야!$"

Route34_Text_CooltrainerJenn_Seen:
	.string "마리카: 잠깐잠깐!\n"
	.string "뭘 하려고 온 거야!$"

Route34_Text_CooltrainerJenn_Beaten:
	.string "마리카: 미안해\n"
	.string "마리사! 언니!$"

Route34_Text_CooltrainerJenn_After1:
	.string "JENN: Don't get cocky! My sister\n"
	.string "KATE is tough!$"

Route34_Text_CooltrainerJenn_After2:
	.string "마리카: 햇볕을 쬐면\n"
	.string "몸이 튼튼해져.$"

Route34_Text_CooltrainerKate_Seen:
	.string "마리아: 여동생들을\n"
	.string "꽤나 귀여워해 줬구나!$"

Route34_Text_CooltrainerKate_Beaten:
	.string "마리아: 내가\n"
	.string "지다니!$"

Route34_Text_CooltrainerKate_GiveSoftSand:
	.string "KATE: You are so strong.\n"
	.string "We lost with no excuses...\p"
	.string "Here, take this!$"

Route34_Text_CooltrainerKate_After:
	.string "마리아: 미안해.\n"
	.string "갑자기 싸움을 걸어서\p"
	.string "아무도 안 올 거라고 생각해서\n"
	.string "조금 놀랐거든.$"


Route34_Text_Sign_DayCare:
	.string "여기는 키우미집\n"
	.string "당신의 포켓몬을 키워줍니다$"
