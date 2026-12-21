CianwoodHouse2_hns_MapScripts::
	.byte 0

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	closemessage
	release
	end
	
CianwoodCity_Text_LugiaHouseTeacher:
	.string "담청시티에서 온 거니?\n"
	.string "중간에 4개의 섬이 있었지?\l"
	.string "섬 안에 바다의 신이 있다고들 해$"

CianwoodCity_Text_LugiaHouseLass:
	.string "은빛날개를 가지고 있으면\n"
	.string "만날 수 있다는 전설을 들었어\p"
	.string "아마도 자신과\n"
	.string "같은 향기가 나서일 거야$"

CianwoodCity_Text_LugiaHouseTwin:
	.string "섬 주변 소용돌이는\n"
	.string "바다의 신이 만들어 낸 거라는\l"
	.string "전설을 들은 적이 있어\p"
	.string "특별한 기술을 배우지 않으면\n"
	.string "앞으로 나아갈 수 없는 게 아닐까$"
