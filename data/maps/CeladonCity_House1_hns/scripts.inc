CeladonCity_House1_hns_MapScripts::
	.byte 0

CeladonCity_House1_EventScript_Chef::
	msgbox CeladonCity_House1_Text_ChefEatathon, MSGBOX_NPC
	end

CeladonCity_House1_EventScript_Fisher1::
	lock
	msgbox CeladonCity_House1_Text_Fisher1Snarfle, MSGBOX_DEFAULT
	faceplayer
	msgbox CeladonCity_House1_Text_Fisher1Concentration, MSGBOX_DEFAULT
	turnobject VAR_LAST_TALKED, DIR_WEST
	release
	end

CeladonCity_House1_EventScript_Fisher2::
	lock
	msgbox CeladonCity_House1_Text_Fisher2GulpChew, MSGBOX_DEFAULT
	faceplayer
	msgbox CeladonCity_House1_Text_Fisher2Quantity, MSGBOX_DEFAULT
	turnobject VAR_LAST_TALKED, DIR_EAST
	release
	end

CeladonCity_House1_EventScript_Fisher3::
	lock
	msgbox CeladonCity_House1_Text_Fisher3MunchMunch, MSGBOX_DEFAULT
	faceplayer
	msgbox CeladonCity_House1_Text_Fisher3GoldenrodIsBest, MSGBOX_DEFAULT
	turnobject VAR_LAST_TALKED, DIR_EAST
	release
	end

CeladonCity_House1_EventScript_Teacher::
	lock
	msgbox CeladonCity_House1_Text_TeacherCrunchCrunch, MSGBOX_DEFAULT
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_House1_EventScript_TeacherCoincase
	msgbox CeladonCity_House1_Text_TeacherKeepEating, MSGBOX_DEFAULT
	turnobject VAR_LAST_TALKED, DIR_WEST
	release
	end

CeladonCity_House1_EventScript_TeacherCoincase::
	msgbox CeladonCity_House1_Text_TeacherNoCoinCase, MSGBOX_DEFAULT
	turnobject VAR_LAST_TALKED, DIR_WEST
	release
	end

CeladonCity_House1_EventScript_Sign::
	msgbox CeladonCity_House1_Text_EatathonContestPoster, MSGBOX_SIGN
	end

CeladonCity_House1_Text_ChefEatathon:
	.string "어서 오세요-!\p"
	.string "...라고 말하고 싶지만\n"
	.string "지금 대식가콘테스트를\l"
	.string "하는 중이야.\p"
	.string "괜찮으면 선수들이\n"
	.string "먹는 모습을 견학하고 가렴.$"

CeladonCity_House1_Text_Fisher1Snarfle:
	.string "와구와구...!$"

CeladonCity_House1_Text_Fisher1Concentration:
	.string "말 걸지 마!\n"
	.string "김 빠지잖아!$"

CeladonCity_House1_Text_Fisher2GulpChew:
	.string "우걱우걱...!$"

CeladonCity_House1_Text_Fisher2Quantity:
	.string "밥이란 맛보다는 양이 최고!\n"
	.string "배가 띵띵하면 만족이다!$"

CeladonCity_House1_Text_Fisher3MunchMunch:
	.string "쩝쩝...!$"

CeladonCity_House1_Text_Fisher3GoldenrodIsBest:
	.string "이곳도 맛있지만\n"
	.string "역시 음식은\l"
	.string "금빛시티가 최고야!$"

CeladonCity_House1_Text_TeacherCrunchCrunch:
	.string "열심열심...!$"

CeladonCity_House1_Text_TeacherNoCoinCase:
	.string "이 가게에 동전케이스를\n"
	.string "주는 사람은 없어.\l"
	.string "성도에서 찾아봐.$"

CeladonCity_House1_Text_TeacherKeepEating:
	.string "우걱우걱...!\p"
	.string "아직 먹을 수 있어!\p"
	.string "더 줘요! 주인 아저씨!$"

CeladonCity_House1_Text_EatathonContestPoster:
	.string "대식가콘테스트!\n"
	.string "시간 무제한!\l"
	.string "끝이 없는 배틀!\l"
	.string "1등 한 사람은 공짜랍니다!$"

