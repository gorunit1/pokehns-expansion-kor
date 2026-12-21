EcruteakCity_SageOffice1_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_SageOffice1_OnTransition
	.byte 0

EcruteakCity_SageOffice1_OnTransition::
	goto_if_set FLAG_HIDE_TINTOWER_GUARD, EcruteakCity_SageOffice1_EventScript_SageAside
	end

EcruteakCity_SageOffice1_EventScript_SageAside::
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
	end

EcruteakCity_SageOffice1_EventScript_Sign::
	msgbox EcruteakCity_SageOffice1_Text_Sign, MSGBOX_SIGN
	end

EcruteakCity_SageOffice1_Text_Sign:
	.string "탑의 가호 아래 있는 자들에게\n"
	.string "방울 소리는 맑게 울린다$"

EcruteakCity_SageOffice2_EventScript_SageA::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_TINTOWER_GUARD, EcruteakCity_SageOffice2_EventScript_SageA4
	checkitem ITEM_CLEAR_BELL
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_SageOffice2_EventScript_SageA2
	msgbox EcruteakTinTowerEntrance_Text_SageNoBadge, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA2::
	msgbox EcruteakTinTowerEntrance_Text_SageHearsClearBell1, MSGBOX_DEFAULT
	waitmessage
	playse SE_M_PETAL_DANCE
	waitse
	playse SE_PIN
	applymovement LOCALID_SAGEOFFICE_SAGE, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_SAGEOFFICE_SAGE
	msgbox EcruteakTinTowerEntrance_Text_SageHearsClearBell2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SAGEOFFICE_SAGE, EcruteakCity_SageOffice2_Movement_StandAside
	waitmovement 0
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
	setflag FLAG_HIDE_TINTOWER_GUARD
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA3::
	msgbox EcruteakTinTowerEntrance_Text_SagePleaseDoGoOn, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA4::
	msgbox EcruteakTinTowerEntrance_Text_SageDone, MSGBOX_DEFAULT
	closemessage
	release
	end
	
EcruteakCity_SageOffice2_EventScript_SageB::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 10, EcruteakCity_SageOffice2_EventScript_B2
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, EcruteakCity_SageOffice2_EventScript_B2
	msgbox EcruteakTinTowerEntrance_Text_WanderingSage, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_B2::
	msgbox EcruteakTinTowerEntrance_Text_WanderingSageClearBell, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageC::
	lock
	faceplayer
	msgbox EcruteakTinTowerEntrance_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_Movement_StandAside:
	walk_left
	face_down
	step_end

EcruteakTinTowerEntrance_Text_SageNoBadge:
	.string "자격 없는 자는\n"
	.string "방울탑에 들어갈 수 없소.\p"
	.string "미안하지만 돌아가 주시오.$"

EcruteakTinTowerEntrance_Text_SageWithBadge:
	.string "TIN TOWER is off limits to anyone\n"
	.string "without ECRUTEAK GYM's BADGE.\p"
	.string "Ah!\p"
	.string "ECRUTEAK's GYM BADGE! Please, go\n"
	.string "right through.$"

EcruteakTinTowerEntrance_Text_SageNoClearBell:
	.string "A momentous event has occurred.\p"
	.string "I beg your pardon, but I must ask\n"
	.string "you to leave.\p"
	.string "…What soothes the soul…\p"
	.string "The WISE TRIO say things that are\n"
	.string "so very difficult to understand…$"

EcruteakTinTowerEntrance_Text_SageHearsClearBell1:
	.string "중대한 일이 일어났소.\p"
	.string "대단히 죄송하지만\n"
	.string "돌아가 주시오.\p"
	.string "..............................$"
EcruteakTinTowerEntrance_Text_SageHearsClearBell2:
	.string "앗!\p"
	.string "그 크리스탈방울의 소리!\p"
	.string "저 정말 아름답구려!\p"
	.string "이토록 아름다운 소리는\n"
	.string "처음 들어보오!\p"
	.string "그 방울 소리에는\n"
	.string "지닌 자의 마음이 드러난다오.\p"
	.string "그대라면...\p"
	.string "방울탑을 통과할 수\n"
	.string "있을지도 모르겠구려.\p"
	.string "자 들어가 보시오.$"

EcruteakTinTowerEntrance_Text_SagePleaseDoGoOn:
	.string "Please, do go on.$"

EcruteakTinTowerEntrance_Text_SageDone:
	.string "그 방울 소리에는\n"
	.string "지닌 자의 마음이 드러난다오.\p"
	.string "그대는...\n"
	.string "참으로 자격이 있구려.$"

EcruteakTinTowerEntrance_Text_WanderingSage:
	.string "이 앞의 방울탑은\n"
	.string "신성하고 아름다운 9층 탑이지.\p"
	.string "보는 이의 마음을\n"
	.string "편안하게 해준다네.$"

EcruteakTinTowerEntrance_Text_WanderingSageClearBell:
	.string "방울탑이 흔들렸소이다!\p"
	.string "포켓몬이 꼭대기로\n"
	.string "돌아온 것일 게요!$"

EcruteakTinTowerEntrance_Text_Gramps:
	.string "두 개의 탑... 두 마리의 포켓몬...\p"
	.string "하지만 한쪽이 불타자\n"
	.string "두 포켓몬은 날아가 버렸고\l"
	.string "다시는 돌아오지 않았다네.$"
