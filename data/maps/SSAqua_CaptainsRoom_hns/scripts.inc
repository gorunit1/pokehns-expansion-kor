SSAqua_CaptainsRoom_hns_MapScripts::
	.byte 0

SSAqua_CaptainsRoom_EventScript_Captain::
	goto_if_eq VAR_TEMP_0, 1, SSAqua_CaptainsRoom_EventScrip_CaptainAfter
	msgbox SSAqua_CaptainsRoom_Text_CaptainExhausting, MSGBOX_NPC
	setvar VAR_TEMP_0, 1
SSAqua_CaptainsRoom_EventScrip_CaptainAfter::
	msgbox SSAqua_CaptainsRoom_Text_CaptainHowDoYouLike, MSGBOX_DEFAULT
	closemessage
	end

SSAqua_CaptainsRoom_EventScript_Granddaughter::
	lock
	applymovement LOCALID_SSAQUA_CAPTAINS_ROOM_GRANDDAUGHTER, SSAqua_CaptainsRoom_Movement_Jump
	waitmovement 0
	msgbox SSAqua_CaptainsRoom_Text_GranddaughterCaptainPlayWithMe, MSGBOX_DEFAULT
	turnobject LOCALID_SSAQUA_CAPTAINS_ROOM_CAPTAIN, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SSAQUA_CAPTAINS_ROOM_CAPTAIN, Common_Movement_QuestionMark
	delay 55
	waitmovement LOCALID_SSAQUA_CAPTAINS_ROOM_CAPTAIN
	delay 60
	faceplayer
	msgbox SSAqua_CaptainsRoom_Text_GranddaughterHasToFindGrandpa, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_SSAQUA_CAPTAINS_ROOM_GRANDDAUGHTER
	setvar VAR_SSAQUA_STATE, 4
	clearflag FLAG_HIDE_SSAQUA_ROOM_SSE_GRANDDAUGHTER
	warp MAP_SSAQUA_ROOM_SSE_HNS, 0
	waitstate
	release
	end

SSAqua_CaptainsRoom_Movement_Jump:
	jump_in_place_right
	jump_in_place_right
	jump_in_place_right
	step_end

SSAqua_CaptainsRoom_Text_GranddaughterCaptainPlayWithMe:
	.string "선장님\n"
	.string "나랑 놀자-!\p"
	.string "지루해-!\n"
	.string "더 놀고 싶어-!$"

SSAqua_CaptainsRoom_Text_GranddaughterHasToFindGrandpa:
	.string "안녕! 나랑 놀래?\p"
	.string "...아!\p"
	.string "할아버지가 나를 걱정하고 계셔?\p"
	.string "그럼 돌아가야겠다!\p"
	.string "할아버지가 있는 곳으로 가야겠어!$"

SSAqua_CaptainsRoom_Text_CaptainExhausting:
	.string "이야- 살았어!\p"
	.string "저 여자아이\n"
	.string "놀이 상대하기엔 지쳐서\l"
	.string "곤란해하고 있던 중이란다.$"

SSAqua_CaptainsRoom_Text_CaptainHowDoYouLike:
	.string "우리 아쿠아호에\n"
	.string "탄 기분은 어떤가!?\p"
	.string "바다 위를 미끄러지듯\n"
	.string "달리고 있지!$"

