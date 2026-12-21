SSAqua_RoomSW_hns_MapScripts::
	.byte 0

SSAqua_RoomSW_EventScript_Cassie::
	trainerbattle_single TRAINER_CASSIE_HNS, SSAqua_RoomSW_Text_BeautyCassieSeen, SSAqua_RoomSW_Text_BeautyCassieBeaten
	msgbox SSAqua_RoomSW_Text_BeautyCassieAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_EventScript_Clyde::
	trainerbattle_single TRAINER_CLYDE_HNS, SSAqua_RoomSW_Text_GuitaristClydeSeen, SSAqua_RoomSW_Text_GuitaristClydeBeaten
	msgbox SSAqua_RoomSW_Text_GuitaristClydeAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_Text_BeautyCassieSeen:
	.string "포켓몬 승부로\n"
	.string "슬픔을 달랠 거란다.\l"
	.string "상대해 줘야겠어!$"

SSAqua_RoomSW_Text_BeautyCassieBeaten:
	.string "내 마음이 울고 있어...$"

SSAqua_RoomSW_Text_BeautyCassieAfterBattle:
	.string "실연의 슬픔을 치유하는 데는\n"
	.string "배를 타는 여행이 최고지만...\p"
	.string "쾌속선은 너무 빨라서\n"
	.string "정취가 없어.$"

SSAqua_RoomSW_Text_GuitaristClydeSeen:
	.string "금빛시티의 라디오방송국에\n"
	.string "오디션하러 가는 거야!$"

SSAqua_RoomSW_Text_GuitaristClydeBeaten:
	.string "지이이잉!$"

SSAqua_RoomSW_Text_GuitaristClydeAfterBattleMobile:
    .string "I was going to make my debut at\n"
    .string "the BATTLE TOWER…\p"
    .string "I should go back to VERMILION and\n"
    .string "redo my training…$"

SSAqua_RoomSW_Text_GuitaristClydeAfterBattle:
	.string "라디오 방송국이라고 하면\n"
	.string "이번 주 럭키채널의\l"
	.string "당첨 번호는 무엇일까...$"
