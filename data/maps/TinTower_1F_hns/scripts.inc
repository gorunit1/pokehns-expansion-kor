TinTower_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TinTower_OnTransition
	.byte 0

TinTower_OnTransition::
	setescapewarp MAP_BELLCHIME_TRAIL_HNS, 35, 42
	end

TinTower_1F_EventScript_SageA::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, TinTower_1F_EventScript_SageA_Hooh
	msgbox TinTower_1F_Sage4_Text2, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageA_Hooh::
	msgbox TinTower_1F_Sage4_Text1, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageB::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, TinTower_1F_EventScript_SageB_Hooh
	msgbox TinTower_1F_Sage2_Text, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageB_Hooh::
	msgbox TinTower_1F_Sage1_Text, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageC::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, TinTower_1F_EventScript_SageC_Hooh
	msgbox TinTower_1F_Sage6_Text2, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageC_Hooh::
	msgbox TinTower_1F_Sage3_Text, MSGBOX_DEFAULT
	closemessage
	release
	end


TinTower_1F_Sage1_Text:
	.string "전설에 의하면…\p"
	.string "포켓몬과 인간의 영혼이 통할 때\n"
	.string "하늘에서 무지개색 포켓몬이\l"
	.string "내려온다고 하지…\p"
	.string "전설의 포켓몬은\n"
	.string "우리 인간을 시험하는 것일까?$"

TinTower_1F_Sage2_Text:
	.string "지금의 불탄탑에 불이 났을 때\n"
	.string "이름 모를 세 마리 포켓몬이\l"
	.string "죽었다고 하네. 참으로 비극이지.\p"
	.string "그러나…\p"
	.string "무지개색 포켓몬…\n"
	.string "다시 말해 칠색조가\p"
	.string "하늘에서 내려와 세 마리에게\n"
	.string "새로운 생명을 주었다고 하지.\p"
	.string "그들이 바로…\n"
	.string "스이쿤과 앤테이 그리고 라이코라네.$"

TinTower_1F_Sage3_Text:
	.string "두 탑은 포켓몬과 인간의\n"
	.string "우정과 희망을 위해 세워졌다고 하네.\p"
	.string "700년 전의 일이지만\n"
	.string "그 뜻은 지금도 소중하지.$"

TinTower_1F_Sage4_Text1:
	.string "칠색조가 이 방울탑에\n"
	.string "내려온 모양이네!$"

TinTower_1F_Sage4_Text2:
	.string "전설의 포켓몬은\n"
	.string "세 가지 힘을 지녔다고 하네…\p"
	.string "탑에 떨어진 번개의 힘.\n"
	.string "탑을 태운 불의 힘.\p"
	.string "그리고 그 불을 끈 비의 힘…$"

TinTower_1F_Sage6_Text2:
	.string "전설의 포켓몬 중 스이쿤은\n"
	.string "칠색조와 가장 가까운 사이라네.\p"
	.string "안농이라는 포켓몬과도\n"
	.string "관계가 있다는 이야기를 들었지.\p"
	.string "안농과 스이쿤은\n"
	.string "서로 힘을 합치는 사이일 게야.$"

TinTower_1F_EusineHoOh_Text:
	.string "I knew it.\p"
	.string "I knew you'd get to see the POKéMON\n"
	.string "of rainbow colors, <PLAYER>.\p"
	.string "It happened just as I envisioned.\n"
	.string "My research isn't bad, I might say.\p"
	.string "I'm going to keep studying POKéMON\n"
	.string "to become a famous POKéMANIAC!$"

TinTower_1F_EusineSuicune_Text:
	.string "EUSINE: Awesome! Too awesome, even!\n"
	.string "I've never seen a battle that great.\p"
	.string "That was truly inspiring to see.\n"
	.string "SUICUNE was tough, but you were even\p"
	.string "more incredible, <PLAYER>.\n"
	.string "I heard SUICUNE's mystic power\p"
	.string "summons a rainbow-colored POKéMON.\n"
	.string "Maybe, just maybe, what went on today\p"
	.string "will cause that POKéMON to appear.\n"
	.string "I'm going to study the legends more.\p"
	.string "Thanks for showing me that fantastic\n"
	.string "battle.\p"
	.string "Later, <PLAYER>!$"
