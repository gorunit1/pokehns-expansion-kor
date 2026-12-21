VerdanturfTown_FriendshipRatersHouse_MapScripts::
	.byte 0

VerdanturfTown_FriendshipRatersHouse_EventScript_FriendshipRater::
	lock
	faceplayer
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_SeeHowMuchPokemonLikesYou, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	switch VAR_RESULT
	case FRIENDSHIP_NONE, VerdanturfTown_FriendshipRatersHouse_EventScript_DetestsYou
	case FRIENDSHIP_1_TO_49, VerdanturfTown_FriendshipRatersHouse_EventScript_VeryWary
	case FRIENDSHIP_50_TO_99, VerdanturfTown_FriendshipRatersHouse_EventScript_NotUsedToYou
	case FRIENDSHIP_100_TO_149, VerdanturfTown_FriendshipRatersHouse_EventScript_GettingUsedToYou
	case FRIENDSHIP_150_TO_199, VerdanturfTown_FriendshipRatersHouse_EventScript_LikesYouQuiteALot
	case FRIENDSHIP_200_TO_254, VerdanturfTown_FriendshipRatersHouse_EventScript_VeryHappy
	case FRIENDSHIP_MAX, VerdanturfTown_FriendshipRatersHouse_EventScript_AdoresYou
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_DetestsYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_VeryWary::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_VeryWary, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_NotUsedToYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_NotUsedToYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_GettingUsedToYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_GettingUsedToYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_LikesYouQuiteALot::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_LikesYouQuiteALot, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_VeryHappy::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_VeryHappy, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_AdoresYou::
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_AdoresYou, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_FriendshipRatersHouse_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox VerdanturfTown_FriendshipRatersHouse_Text_Pikachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VerdanturfTown_FriendshipRatersHouse_Text_SeeHowMuchPokemonLikesYou:
	.string "당신의 포켓몬이\n"
	.string "얼마나 따르고 있는지 봐줄게\p"
	.string "어머...\n"
	.string "당신의 포켓몬$"

VerdanturfTown_FriendshipRatersHouse_Text_AdoresYou:
	.string "더 이상은 없을 정도로\n"
	.string "당신을 따르고 있네.\l"
	.string "보고 있는 이쪽도 행복해지는걸!$"

VerdanturfTown_FriendshipRatersHouse_Text_VeryHappy:
	.string "왠지 행복해 보여\n"
	.string "굉장히 당신을 따르고 있네.$"

VerdanturfTown_FriendshipRatersHouse_Text_LikesYouQuiteALot:
	.string "꽤 따르고 있네\n"
	.string "당신에게 어리광 부리고 싶은가 봐$"

VerdanturfTown_FriendshipRatersHouse_Text_GettingUsedToYou:
	.string "조금 따르기 시작한 느낌이야\n"
	.string "당신을 믿고 있는 것 같아$"

VerdanturfTown_FriendshipRatersHouse_Text_NotUsedToYou:
	.string "아직 당신을 따르지는 않는 것 같아\n"
	.string "보통 관계라는 느낌이 들어$"

VerdanturfTown_FriendshipRatersHouse_Text_VeryWary:
	.string "...왠지 경계하고 있는 듯해\n"
	.string "눈초리도 조금 무섭고\l"
	.string "전혀 당신을 따르지 않고 있어.$"

VerdanturfTown_FriendshipRatersHouse_Text_DetestsYou:
	.string "...좀 말하기 그렇지만\p"
	.string "\n"
	.string "당신 자기 포켓몬에게\l"
	.string "그렇게 미움받아도 괜찮아?$"

VerdanturfTown_FriendshipRatersHouse_Text_Pikachu:
	.string "PIKACHU: Pika pika!$"

