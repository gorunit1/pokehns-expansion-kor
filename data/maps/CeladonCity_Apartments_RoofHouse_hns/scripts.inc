CeladonCity_Apartments_RoofHouse_hns_MapScripts::
	.byte 0

CeladonCity_Apartments_RoofHouse_EventScript_BlackBelt::
	lock 
	faceplayer
	goto_if_set FLAG_GOT_TM_SLEEP_TALK, CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltAfter
	msgbox CeladonMansionRoofHouse_Text_PharmacistIntro, MSGBOX_DEFAULT	
	goto_if_set FLAG_NIGHT_POKEMON, CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltRefused
	msgbox CeladonMansionRoofHouse_Text_PharmacistStory, MSGBOX_NPC
	giveitem ITEM_TM_SLEEP_TALK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM_SLEEP_TALK
	msgbox CeladonMansionRoofHouse_Text_PharmacistCurse, MSGBOX_NPC
	closemessage
	release
	end

CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltRefused::
	msgbox CeladonMansionRoofHouse_Text_PharmacistNotNight, MSGBOX_NPC
	closemessage
	release
	end

CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltAfter::
	msgbox CeladonMansionRoofHouse_Text_PharmacistCurse, MSGBOX_NPC
	release
	end

CeladonMansionRoofHouse_Text_PharmacistIntro:
	.string "내가 지금까지 아껴 놓은\n"
	.string "무서-운 이야기를 들려주지...$"

CeladonMansionRoofHouse_Text_PharmacistNotNight:
	.string "...어이쿠!\n"
	.string "밝을 때 이야기를 하면\l"
	.string "전혀 재미없잖아!\p"
	.string "태양이 지면 와!$"

CeladonMansionRoofHouse_Text_PharmacistStory:
	.string "어떤 남자아이가 새\n"
	.string "자전거를 선물 받았다...\p"
	.string "남자아이는 기뻐서\n"
	.string "바로 놀러 갔다...\p"
	.string "정신을 차리고 보니\n"
	.string "주변은 깜깜한 어둠...\p"
	.string "자전거에 열중해서\n"
	.string "날이 저무는 것도\l"
	.string "전혀 눈치채지 못했다...\p"
	.string "그런데 갑자기!\p"
	.string "자전거의 스피드가\n"
	.string "덜컥 느려졌다!\l"
	.string "페달이 무거워졌다!\p"
	.string "페달을 멈추자\n"
	.string "자전거가 뒤로 미끄러졌다!\p"
	.string "그것은 마치\n"
	.string "저주의 자전거가\l"
	.string "남자아이를 지옥 끝으로\l"
	.string "데려가려고 하는 것처럼...\p"
	.string "...... ...... ......\p"
	.string "꺄-----악!!\p"
	.string "그곳은 사이클링 로드의\n"
	.string "오르막이었다!\p"
	.string "...자!\n"
	.string "내 이야기는 여기까지!\p"
	.string "이야기를 들어준 너에게\n"
	.string "이걸 줄게! 기술머신82!$"

CeladonMansionRoofHouse_Text_PharmacistCurse:
	.string "기술머신82는 잠꼬대!\p"
	.string "잠들어 있을 때\n"
	.string "아무 기술이나 하나 사용할 수 있지.\p"
	.string "하지만 그 무서운 이야기를 들었으니\n"
	.string "잠이 잘 올지는 모르겠구나!$"

