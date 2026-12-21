OlivineCity_House3_hns_MapScripts::
	.byte 0

OlivineCityHouse3_EventScriptFishingGuru::
	lock
	faceplayer
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, OlivineCityHouse3_EventScriptFishingGuru2
	msgbox OlivineCity_Text_OfferGoodRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineCityHouse3_EventScriptFishingGuruRefused
	msgbox OlivineCity_Text_GiveGoodRod, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	msgbox OlivineCity_Text_GaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCityHouse3_EventScriptFishingGuru2::
	msgbox OlivineCity_Text_HaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCityHouse3_EventScriptFishingGuruRefused::
	msgbox OlivineCity_Text_DontWantGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_OfferGoodRod:
	.string "담청시티 하면 바다!\n"
	.string "바다 하면 낚시!\p"
	.string "나는 여기에서 30년간\n"
	.string "낚시를 하고 있지\p"
	.string "너도 바다를 향해\n"
	.string "낚시에 도전해 볼 텐가?$"

OlivineCity_Text_GiveGoodRod:
	.string "오호홋!\n"
	.string "낚시꾼 탄생이군!$"

OlivineCity_Text_GaveGoodRod:
	.string "물고기는 바다에만 있는 게 아냐.\n"
	.string "물이 있는 곳이라면 어디든 있지.\p"
	.string "참 도감을 보면 포켓몬의\n"
	.string "낚시 그룹을 알 수 있어.\p"
	.string "서로 다른 장소에서도\n"
	.string "비슷한 물고기가 잡히곤 하지.$"

OlivineCity_Text_DontWantGoodRod:
	.string "뭐시여!\n"
	.string "낚시가 싫어? 믿을 수가 없구먼.$"

OlivineCity_Text_HaveGoodRod:
	.string "어떤가?\n"
	.string "커다란 걸 잡았는가?$"
