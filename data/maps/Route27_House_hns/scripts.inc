Route27_House_hns_MapScripts::
	.byte 0

Route27_House_EventScript_Woman::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_TM_SANDSTORM, Route27_House_EventScript_WomanBeforeGiven
	msgbox SandstormHouse_Text_TM37Description, MSGBOX_DEFAULT
	closemessage
	release
	end

Route27_House_EventScript_WomanBeforeGiven::
	msgbox SandstormHouse_Text_Woman1, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_ge VAR_RESULT, FRIENDSHIP_150_TO_199, Route27_House_EventScript_WomanHighFriendship
	playfirstmoncry
	applymovement OBJ_EVENT_ID_FOLLOWER FollowerLookAway
	waitmovement OBJ_EVENT_ID_FOLLOWER
	applymovement OBJ_EVENT_ID_FOLLOWER Common_Movement_QuestionMark
	waitmovement OBJ_EVENT_ID_FOLLOWER
	msgbox SandstormHouse_Text_DisloyalMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Route27_House_EventScript_WomanHighFriendship::
	playfirstmoncry
	applymovement OBJ_EVENT_ID_FOLLOWER FollowerDance
	waitmovement 0
	applymovement OBJ_EVENT_ID_FOLLOWER ContestHall_Movement_Heart
	waitmovement 0
	msgbox SandstormHouse_Text_LoyalMon, MSGBOX_DEFAULT
	giveitem ITEM_TM_SANDSTORM
	setflag FLAG_GOT_TM_SANDSTORM
	msgbox SandstormHouse_Text_TM37Description, MSGBOX_DEFAULT
	closemessage
	release
	end

Route27_Movement_FollowerJump:
	jump_in_place_down
	jump_in_place_down
	step_end

SandstormHouse_Text_Woman1:
	.string "허허허\n"
	.string "포켓몬을 데리고 어딜 가느냐?\p"
	.string "포켓몬리그로 가는 게냐\n"
	.string "모두 이겨낼 수 있는 강한\l"
	.string "유대감을 지니고 있는가?\p"
	.string "어디어디 너의 포켓몬...$"

SandstormHouse_Text_LoyalMon:
	.string "오오 꽤나 잘 따르는구나.\n"
	.string "좋은 트레이너를 보면 기뻐지지.\p"
	.string "이건 길을 떠나는 자네에게 주는 선물!\n"
	.string "가지고 가거라.$"

SandstormHouse_Text_TM37Description:
	.string "기술머신37은 모래바람!\p"
	.string "사용하면 서로 데미지를 입는\n"
	.string "상급자 수준의 기술이지.\p"
	.string "용기가 있다면 써 보거라.\n"
	.string "그럼 열심히 하거라!$"

SandstormHouse_Text_DisloyalMon:
	.string "조금 더 친해지지 않으면\n"
	.string "이기기 어렵겠구나.\p"
	.string "트레이너와 포켓몬을 이어주는 것은\n"
	.string "신뢰이니까$"


