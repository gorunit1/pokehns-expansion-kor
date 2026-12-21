OlivineCity_Mart_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Trainer1::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartCooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Lass::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartLass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartCooltrainerF:
	.string "너의 포켓몬\n"
	.string "사람을 태우고 바다를 건너는 기술은\l"
	.string "이미 배운 상태이려나?$"

OlivineCity_Text_MartLass:
	.string "외국에 있는\n"
	.string "그이한테 받은 버터플\l"
	.string "메일을 지니고 있었어!\p"
	.string "뭐라고 적혀 있는지 알고 싶니?\n"
	.string "음 그러니까...\p"
	.string "당연히 비 밀!$"
