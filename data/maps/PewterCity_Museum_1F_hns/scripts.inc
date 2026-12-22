PewterCity_Museum_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RuinsOfAlph_Lab_OnTransition
	.byte 0

PewterCity_Museum_1F_EventScript_RootFossil::
	finditem ITEM_ROOT_FOSSIL
	setflag FLAG_HIDE_PEWTER_ROOT_FOSSIL
	removeobject LOCALID_MUSEUM_ROOTFOSSIL
	end

PewterCity_Museum_1F_EventScript_ClawFossil::
	finditem ITEM_CLAW_FOSSIL
	setflag FLAG_HIDE_PEWTER_CLAW_FOSSIL
	removeobject LOCALID_MUSEUM_CLAWFOSSIL
	end

PewterCity_Museum_1F_EventScript_Receptionist::
	msgbox PewterCity_Museum_1F_Text_Recptionist, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_FossilWoman::
	goto_if_set FLAG_HIDE_PEWTER_CLAW_FOSSIL, PewterCity_Museum_1F_EventScript_FossilWoman2
	goto_if_set FLAG_HIDE_PEWTER_ROOT_FOSSIL, PewterCity_Museum_1F_EventScript_FossilWoman2
	goto_if_ge VAR_TEMP_2, 1, PewterCity_Museum_1F_EventScript_FossilWoman2
	msgbox PewterCity_Museum_1F_Text_FossilWoman, MSGBOX_NPC
	setvar VAR_TEMP_2, 1
	end

PewterCity_Museum_1F_EventScript_FossilWoman2::
	msgbox PewterCity_Museum_1F_Text_FossilWomanAfter, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_Oldman::
	msgbox PewterCity_Museum_1F_Text_Oldman, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_Bones::
	msgbox PewterCity_Museum_1F_Text_Bones, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_Recptionist:
	.string "어서 오세요.\p"
	.string "현재 큰 표본은\n"
	.string "다른 박물관에\l"
	.string "대여 중입니다.\p"
	.string "그러니까 지금만 특별히\n"
	.string "입장 무료!\p"
	.string "그럼\n"
	.string "자유롭게 들어가 주시기 바랍니다.$"

PewterCity_Museum_1F_Text_FossilWoman:
	.string "너는 강한 트레이너인 것 같구나.\p"
	.string "저기 카운터에 놓인 화석들은\n"
	.string "우리에게는 그다지 쓸모가 없단다.\p"
	.string "은발의 이상한 남자가\n"
	.string "잔뜩 두고 갔거든.\p"
	.string "원한다면 가져가도 좋아.$"

PewterCity_Museum_1F_Text_FossilWomanAfter:
	.string "우리는 알프의유적 연구원들과\n"
	.string "종종 연구 자료를 나누지.\p"
	.string "PC를 통해서\n"
	.string "화석을 주고받기도 한단다!$"

PewterCity_Museum_1F_Text_Oldman:
	.string "감사하여라! 감사하여라!\p"
	.string "용왕님의\n"
	.string "뼈를 뵐 수 있을 줄이야!$"

PewterCity_Museum_1F_Text_Bones:
	.string "아주 옛날에 살았던\n"
	.string "드래곤포켓몬의 뼈$"
