SproutTower_1F_hns_MapScripts::
	.byte 0

SproutTower_1F_EventScript_SageChow::
	trainerbattle_single TRAINER_CHOW_HNS, SproutTower_Text_SageChow_Seen, SproutTower_Text_SageChow_Beaten
	msgbox SproutTower_Text_SageChow_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_1F_EventScript_Sage1::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage1, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Sage2::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage2, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Granny::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Teacher::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

SproutTower_Text_SageChow_Seen:
	.string "우리가 이 탑을\n"
	.string "지키고 있는 것은\p"
	.string "포켓몬에 대한 감사의 마음을\n"
	.string "항상 잊지 않기 위함이오!$"

SproutTower_Text_SageChow_Beaten:
	.string "고 고맙소-!$"

SproutTower_Text_SageChow_AfterBattle:
	.string "세상의 모든 생명\n"
	.string "서로 돕고 살지...\p"
	.string "감사의 마음을\n"
	.string "잊어서는 아니 될 것이오$"

SproutTower_Text_1F_Sage1:
	.string "이 탑의 정상까지\n"
	.string "올라가는 자만이\l"
	.string "비전머신을 받을 수 있다오.$"

SproutTower_Text_1F_Sage2:
	.string "여기 모다피의 탑은\n"
	.string "포켓몬 수행을 위해\l"
	.string "옛날에 지어진 것이오.$"

SproutTower_Text_1F_Granny:
	.string "30미터에 달하는\n"
	.string "거대한 모다피\p"
	.string "그 몸집이\n"
	.string "탑의 중심이 되는\l"
	.string "기둥이 되었다고 하는구먼.$"

SproutTower_Text_1F_Teacher:
	.string "기둥이 미묘하게 흔들리지?\n"
	.string "위에서 수행자들이\l"
	.string "수행하고 있거든.$"

SproutTower_Text_1F_Statue:
	.string "A POKéMON statue…\p"
	.string "It looks very distinguished.$"
