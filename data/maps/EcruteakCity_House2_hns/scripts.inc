EcruteakCity_House2_hns_MapScripts::
	.byte 0

Ecruteak_Text_ItemfinderAdventure:
	.string "호오! 포켓몬과 함께\n"
	.string "탐험 여행을 하고 있구나.\p"
	.string "탐험이라 하면 보물찾기!\n"
	.string "그렇게 생각하지?$"

Ecruteak_Text_ItemfinderTrueSpirit:
	.string "오오!\n"
	.string "남자의 로망을 아는구나.\p"
	.string "맘에 들었어!\n"
	.string "이것을 가지고 가거라!$"

Ecruteak_Text_ItemfinderExplanation:
	.string "눈에는 안 보이지만 여기저기에\n"
	.string "도구가 떨어져 있다.\p"
	.string "다우징머신을 쓰면 근처에\n"
	.string "도구가 있는지 알 수 있지.\p"
	.string "정확한 위치는 알려주지 않으니\n"
	.string "직접 찾아봐야 할 게다.\p"
	.string "그래! 인주시티의 불탄탑에도\n"
	.string "보물이 있다는 소문이 있단다.$"

Ecruteak_Text_ItemfinderToEachHisOwn:
	.string "...그런가\n"
	.string "뭐 사람에 따라 다른 것이니까.$"

EcruteakCity_House2_EventScript_ItemFinderMan::
	lock
	faceplayer
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_AlreadyGotItemfinder
	msgbox Ecruteak_Text_ItemfinderAdventure, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_GiveItemFinder
	msgbox Ecruteak_Text_ItemfinderToEachHisOwn, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_House2_EventScript_GiveItemFinder::
	msgbox Ecruteak_Text_ItemfinderTrueSpirit, MSGBOX_DEFAULT
	giveitem ITEM_DOWSING_MACHINE
EcruteakCity_House2_EventScript_AlreadyGotItemfinder::
	msgbox Ecruteak_Text_ItemfinderExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end


EcruteakCity_House2_EventScript_Book::
	lock
	msgbox Ecruteak_Text_HistoryBook, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book2
	closemessage
	release
	end

EcruteakCity_House2_EventScript_Book2::
	msgbox Ecruteak_Text_TwoTowers, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book3
	release
	end

EcruteakCity_House2_EventScript_Book3::
	msgbox Ecruteak_Text_ThreeMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemFinderMan::
	.string "ECRUTEAK is a very old city.\n"
	.string "Many generations passed down\l"
	.string "their history in books like these.$"

Ecruteak_Text_HistoryBook:
	.string "인주시티의 역사...\p"
	.string "읽어보시겠습니까?$"

Ecruteak_Text_TwoTowers:
	.string "인주시티에는 두 가지 탑이 있어\n"
	.string "각각 강한 새포켓몬이\l"
	.string "내려앉는 장소였습니다.\p"
	.string "그러나 한쪽 탑이 불탄 이후\n"
	.string "두 포켓몬을 볼 수 없게 되었다...\l"
	.string "그렇게 전해지고 있습니다.\p"
	.string "계속해서 읽어보시겠습니까?$"

Ecruteak_Text_ThreeMon:
	.string "또한 인주시티에는\n"
	.string "마을 주변을 이리저리 뛰어다니는\l"
	.string "포켓몬들이 있었습니다.\p"
	.string "각각\n"
	.string "번개 화염 물의\l"
	.string "환생이라고 불렸습니다.\p"
	.string "그러나 자신들의\n"
	.string "너무나도 강한 힘을 주체하지 못하고\l"
	.string "이곳저곳의 풀숲을\l"
	.string "바람처럼 뛰어다녔다...\l"
	.string "그렇게 전해지고 있습니다.$"
