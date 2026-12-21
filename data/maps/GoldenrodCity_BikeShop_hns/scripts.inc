GoldenrodCity_BikeShop_hns_MapScripts::
	.byte 0

GoldenrodCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, GoldenrodCity_BikeShop_EventScript_Clerk_BikeReceived
	msgbox GoldenrodCity_BikeShop_Text_ClerkIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_BikeShop_EventScript_Clerk_BikeAgreed
	msgbox GoldenrodCity_BikeShop_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Clerk_BikeAgreed::
	msgbox GoldenrodCity_BikeShop_Text_ClerkAgreed, MSGBOX_DEFAULT
	giveitem ITEM_BICYCLE
	setflag FLAG_RECEIVED_BIKE
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Clerk_BikeReceived::
	msgbox GoldenrodCity_BikeShop_Text_Mainshop, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Clerk2::
	lock
	faceplayer
	msgbox GoldenrodCity_BikeShop_Text_Clerk2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_EventScript_Bike::
	lock
	msgbox GoldenrodCity_BikeShop_Text_Bicycle, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Clerk2:
	.string "가방에서 자전거를 등록하면\n"
	.string "버튼 하나로 탈 수 있어요.\p"
	.string "더 빨리 달리고 싶을 때는\n"
	.string "먼저 멈춰주세요!\p"
	.string "이상한 말처럼 들리겠지만\n"
	.string "자전거의 기어는\l"
	.string "멈춘 상태에서 바꿀 수 있거든요.\p"
	.string "멈춘 상태에서 R 버튼을 누르면\n"
	.string "다시 페달을 밟았을 때\l"
	.string "더 빠르게 달릴 수 있어요!$"

GoldenrodCity_BikeShop_Text_ClerkIntro:
	.string "하아...\n"
	.string "이곳에 가게를 열었지만\l"
	.string "자전거가 전혀 팔리지 않아.\p"
	.string "어때?\n"
	.string "너 자전거 타고\l"
	.string "선전해 주지 않을래?$"

GoldenrodCity_BikeShop_Text_ClerkAgreed:
	.string "정말? 좋았어!\p"
	.string "이름과 전화번호를 알려주면\n"
	.string "자전거를 빌려줄게.$"

GoldenrodCity_BikeShop_Text_BorrowedBicycle:
    .string "{PLAYER} borrowed a BICYCLE.$"

GoldenrodCity_BikeShop_Text_Mainshop:
	.string "관동에서 이사 온 뒤로\n"
	.string "장사가 잘 안됐는데\l"
	.string "도와줘서 고맙구나!\p"
	.string "우리가 특허를 낸 기어 변속 기술도\n"
	.string "널리 알려주지 않겠니?\p"
	.string "자전거를 탄 채로 멈춰서\n"
	.string "R 버튼을 누르기만 하면 된단다.\p"
	.string "그 뒤에는 더 빨리 달리니\n"
	.string "조심하렴!$"

GoldenrodCity_BikeShop_Text_Refused:
	.string "하아...\n"
	.string "좀 상냥한 사람이 왔으면 좋겠어.$"

GoldenrodCity_BikeShop_Text_JustReleasedCompact:
    .string "Just released!\p"
    .string "First-rate compact BICYCLES!$"

GoldenrodCity_BikeShop_Text_Bicycle:
	.string "반짝이는 새 자전거다!$"
