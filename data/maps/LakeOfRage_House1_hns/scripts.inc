LakeOfRage_House1_hns_MapScripts::
	.byte 0

LakeOfRage_House1_EventScript_HiddenPowerGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HIDDEN_POWER, LakeOfRage_House1_EventScript_HiddenPowerGuyAfter
	msgbox HiddenPowerGuy_Text_Intro, MSGBOX_DEFAULT
	giveitem ITEM_TM_HIDDEN_POWER
	msgbox HiddenPowerGuy_Text_Explanation, MSGBOX_DEFAULT
	setflag FLAG_GOT_HIDDEN_POWER
	closemessage
	release
	end

LakeOfRage_House1_EventScript_HiddenPowerGuyAfter::
	msgbox HiddenPowerGuy_Text_Meditating, MSGBOX_DEFAULT
	closemessage
	release
	end

HiddenPowerGuy_Text_Intro:
	.string "...... ...... ......\n"
	.string "일부러 이런 곳까지...\p"
	.string "나는 이곳에서 명상해서\n"
	.string "새로운 힘을 얻었다!\p"
	.string "그 힘\n"
	.string "너의 포켓몬에게도 나누어 주지.\l"
	.string "이것을 가지고 가라$"

HiddenPowerGuy_Text_Explanation:
	.string "...알겠나\n"
	.string "그것은 잠재파워!\p"
	.string "포켓몬의 힘을 끌어내\n"
	.string "공격하는 기술!\p"
	.string "단 배우게 한 포켓몬에 따라\n"
	.string "타입과 위력이 달라진다.$"

HiddenPowerGuy_Text_Meditating:
	.string "현재 명상 중...$"
