OlivineCity_House2_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Punisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBro, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_PunisherBoy::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBoy, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBro:
	.string "진청시티에 가다 보면\n"
	.string "4개의 무인도가 있단다.\p"
	.string "나쁜 아이는 벌로\n"
	.string "그 섬에 데리고 가지!$"

OlivineCity_Text_PunishmentBoy:
	.string "내가 장난치면\n"
	.string "형은 바로 날 겁줘...$"
