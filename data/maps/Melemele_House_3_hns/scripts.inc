Melemele_House_3_hns_MapScripts::
	.byte 0


Melemele_House3_Woman::
	lock
	faceplayer
	msgbox Melemele_House3_Woman_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Melemele_House3_Man::
	lock
	faceplayer
	msgbox Melemele_House3_Man_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Melemele_House3_Woman_Text_0:
	.string "이곳의 섬 생활은 정말 평화로워!\p"
	.string "관동에 사는 손주들도\n"
	.string "배를 타고 금방 만나러 갈 수 있어\l"
	.string "참 좋단다!$"

Melemele_House3_Man_Text_0:
	.string "에잇 관광객들 같으니!\p"
	.string "부동산 중개인은\n"
	.string "조용한 곳이라고 했는데...\p"
	.string "알로라지방까지 가는 것보다\n"
	.string "여기로 오는 게 더 싼 모양이군.$"
