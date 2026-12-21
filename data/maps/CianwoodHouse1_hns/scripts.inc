CianwoodHouse1_hns_MapScripts::
	.byte 0

CianwoodHouse1_EventScript_Hermit::
	lock
	faceplayer
	msgbox CianwoodCity_Text_OldManIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_LUGIA_OR_HOOH, 2, CianwoodHouse1_EventScript_HermitHooh
	checkitem ITEM_TIDAL_BELL
	goto_if_eq VAR_RESULT, TRUE, CianwoodHouse1_EventScript_HermitTidalBell
	msgbox CianwoodCity_Text_WhirlIslandsStory, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitTidalBell::
	msgbox CianwoodCity_Text_TidalBellReaction, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitHooh::
	checkitem ITEM_CLEAR_BELL
	goto_if_eq VAR_RESULT, TRUE, CianwoodHouse1_EventScript_HermitClearBell
	msgbox CianwoodCity_Text_BellTowerStory, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitClearBell::
	msgbox CianwoodCity_Text_ClearBellReaction, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_OldManIntro:
	.string "어라 이런 곳을 찾아오는\n"
	.string "사람이 있다니 별난 일이구나.\p"
	.string "나도 젊었을 때는\n"
	.string "포켓몬 트레이너로서\l"
	.string "탑 위에 올라가려고도 하고\l"
	.string "바다 깊은 곳에 들어가려고도 하는 둥\l"
	.string "여러모로 노력했었지.\p"
	.string "지금은 이 바닷가에서\n"
	.string "파도와 바람의 소리를 들으며\l"
	.string "느긋이 살고 있단다.$"

CianwoodCity_Text_BellTowerStory:
	.string "너 인주시티에 있는\n"
	.string "방울탑을 알고 있니?\p"
	.string "거기 정상에는\n"
	.string "크리스탈방울이라는 것이 있는데\l"
	.string "아무리 강한 바람이 불어도\l"
	.string "전혀 소리를 내지 않는단다.\p"
	.string "하지만 딱 하나\n"
	.string "소리를 내는 방법이 있는데\p"
	.string "그건...\p"
	.string "탑 위에 있는 것과 같은\n"
	.string "크리스탈방울을 손에 넣는 거란다.\p"
	.string "나도 예전에\n"
	.string "그 방울을 손에 넣으려고 했지만\l"
	.string "...이루지 못했었어$"

CianwoodCity_Text_WhirlIslandsStory:
	.string "너 소용돌이섬\n"
	.string "안에 있는 폭포를 알고 있니?\p"
	.string "그 곳의 용소에는\n"
	.string "해명의방울이 있는데\l"
	.string "아무리 강한 파도를 만나도\l"
	.string "전혀 소리를 내지 않는단다.\p"
	.string "하지만 딱 하나\n"
	.string "소리를 내는 방법이 있는데\p"
	.string "그건...\p"
	.string "용소에 있는 것과 같은\n"
	.string "해명의방울을 손에 넣는 것이란다.\p"
	.string "나도 예전에\n"
	.string "그 방울을 손에 넣으려 했지만\l"
	.string "...이루지 못했었어$"

CianwoodCity_Text_ClearBellReaction:
	.string "어라! 너 크리스탈방울을\n"
	.string "손에 넣었니!?\p"
	.string "나는 이루지 못한 일을\n"
	.string "네가...\l"
	.string "그렇구나 네가 말이지...\p"
	.string "...... ...... ......\n"
	.string "...... ...... ...... 들리는구나.\p"
	.string "방울탑 방향에서\n"
	.string "바람을 타고 방울의 소리가...$"

CianwoodCity_Text_TidalBellReaction:
	.string "어라! 너 해명의방울을\n"
	.string "손에 넣었니!?\p"
	.string "나는 이루지 못한 일을\n"
	.string "네가...\l"
	.string "그렇구나 네가 말이지...\p"
	.string "...... ...... ......\n"
	.string "...... ...... ...... 들리는구나.\p"
	.string "소용돌이섬의 안쪽에서\n"
	.string "바닷바람을 타고 방울의 소리가...$"
