EventScript_MomGiftCall_Item::
	lockall
	pokenavcall Mom_Text_GiftCall_Item
	waitmessage
	delay 30
	clearflag FLAG_MOM_HAS_GIFT
	releaseall
	end

EventScript_MomGiftCall_Berry::
	lockall
	pokenavcall Mom_Text_GiftCall_Berry
	waitmessage
	delay 30
	clearflag FLAG_MOM_HAS_GIFT
	releaseall
	end

EventScript_MomGiftCall_Decoration::
	lockall
	pokenavcall Mom_Text_GiftCall_Decoration
	waitmessage
	delay 30
	clearflag FLAG_MOM_HAS_GIFT
	releaseall
	end

Mom_Text_GiftCall_Item:
	.string "엄마: 잘 지내니?\p"
	.string "네가 저금한 돈으로\n"
	.string "좋아 보이는 도구를 샀단다!\p"
	.string "네 PC로 보내 두었어.\n"
	.string "몸조심하렴!$"

Mom_Text_GiftCall_Berry:
	.string "엄마: 잘 지내니?\p"
	.string "가게에서 널 위해\n"
	.string "좋아 보이는 나무열매를 샀단다!\p"
	.string "네 PC로 보내 두었어.\n"
	.string "몸조심하렴!$"

Mom_Text_GiftCall_Decoration:
	.string "엄마: 잘 지내니?\p"
	.string "네 방에 놓을\n"
	.string "귀여운 포켓몬인형을 샀단다!\p"
	.string "집에 오면 장식품을\n"
	.string "확인해 보렴. 몸조심하렴!$"
