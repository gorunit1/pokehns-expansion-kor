UnionCave_1F_hns_MapScripts::
	.byte 0


UnionCave_1F_Trigger_Monview::
	special SpawnCameraObject
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	special RemoveCameraObject
	applymovement2 OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	end


UnionCave_1F_EventScript_HikerRussell::
	trainerbattle_single TRAINER_RUSSELL_HNS, UnionCave_1F_Text_HikerRussellSeen, UnionCave_1F_Text_HikerRussellBeaten
	msgbox UnionCave_1F_Text_HikerRussellAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_PokemaniacLarry::
	trainerbattle_single TRAINER_LARRY_HNS, UnionCave_1F_Text_PokemaniacLarrySeen, UnionCave_1F_Text_PokemaniacLarryBeaten
	msgbox UnionCave_1F_Text_PokemaniacLarryAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_HikerDaniel::
	trainerbattle_single TRAINER_DANIEL_HNS, UnionCave_1F_Text_HikerDanielSeen, UnionCave_1F_Text_HikerDanielBeaten
	msgbox UnionCave_1F_Text_HikerDanielAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherBill::
	trainerbattle_single TRAINER_BILL_HNS, UnionCave_1F_Text_FirebreatherBillSeen, UnionCave_1F_Text_FirebreatherBillBeaten
	msgbox UnionCave_1F_Text_FirebreatherBillAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherRay::
	trainerbattle_single TRAINER_RAY_HNS, UnionCave_1F_Text_FirebreatherRaySeen, UnionCave_1F_Text_FirebreatherRayBeaten
	msgbox UnionCave_1F_Text_FirebreatherRayAfter, MSGBOX_AUTOCLOSE
	end	

UnionCave_1F_EventScript_Item_Potion::
	finditem ITEM_POTION
	end

UnionCave_1F_EventScript_Item_GreatBall::
	finditem ITEM_GREAT_BALL
	end

UnionCave_1F_EventScript_Item_Xattack::
	finditem ITEM_X_ATTACK
	end

UnionCave_1F_EventScript_Item_Awakening::
	finditem ITEM_AWAKENING
	end

UnionCave_1F_Text_HikerRussellSeen:
	.string "고동마을에 가는 건가?\n"
	.string "여기를 빠져나갈 수 있을지\l"
	.string "내 포켓몬으로 시험해 보지!$"

UnionCave_1F_Text_HikerRussellBeaten:
	.string "아이고 이런...$"

UnionCave_1F_Text_HikerRussellAfter:
	.string "좋-아! 결정했어!\p"
	.string "나의 포켓몬이 강해질 때까지\n"
	.string "여기에서 나가지 않겠어!$"

UnionCave_1F_Text_PokemaniacLarrySeen:
	.string "포켓몬 찾아 동에 번쩍 서에 번쩍\n"
	.string "너도 포켓몬을 찾으러 왔니?\p"
	.string "그럼 나의 수집\n"
	.string "경쟁 상대로군!$"

UnionCave_1F_Text_PokemaniacLarryBeaten:
	.string "아아 나의 포켓몬...$"

UnionCave_1F_Text_PokemaniacLarryAfter:
	.string "가끔 동굴 안쪽에서\n"
	.string "포켓몬의 울음소리가 들려온다.$"

UnionCave_1F_Text_HikerDanielSeen:
	.string "어이구 깜짝 두근\n"
	.string "이런 곳에 사람이 있다니!$"

UnionCave_1F_Text_HikerDanielBeaten:
	.string "어이쿠 깜짝 두근\n"
	.string "이런 곳에 강한 사람이 있다니!$"

UnionCave_1F_Text_HikerDanielAfter:
	.string "엉겁결에 속은 건가\n"
	.string "야돈의 꼬리를 사 버렸어\l"
	.string "어쩐지 야돈이 불쌍하군.$"

UnionCave_1F_Text_FirebreatherBillSeen:
	.string "주뱃의 초음파로\n"
	.string "혼란 당하기 일쑤라\l"
	.string "어쩐지 화가 나!$"

UnionCave_1F_Text_FirebreatherBillBeaten:
	.string "다 타 버 렸 다.$"

UnionCave_1F_Text_FirebreatherBillAfter:
	.string "주말마다 동굴 안쪽에서\n"
	.string "이상한 울음소리가 들려온다.$"

UnionCave_1F_Text_FirebreatherRaySeen:
	.string "밝기만 하면 동굴도 무섭지 않지\n"
	.string "강하다면 포켓몬도 무섭지 않아$"

UnionCave_1F_Text_FirebreatherRayBeaten:
	.string "플래-시!!$"

UnionCave_1F_Text_FirebreatherRayAfter:
	.string "나의 포켓몬이\n"
	.string "불꽃으로 밝혀주고 있어서\l"
	.string "이 동굴은 밝은 것이지!$"
