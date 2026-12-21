Route24_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route24_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route24_OnTransition:
	call_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route24_MapScript_SetRocketScene
	callnative SetTimeBasedEncounters
	end

Route24_MapScript_SetRocketScene:
	setobjectxyperm LOCALID_ROUTE24_GRUNT, 16, 8
	setobjectxyperm LOCALID_ROUTE24_WOMAN, 16, 9
	setobjectmovementtype LOCALID_ROUTE24_GRUNT, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype LOCALID_ROUTE24_WOMAN, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_ROUTE24_MAN, MOVEMENT_TYPE_FACE_DOWN
	return

Route24_EventScript_Woman::
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route24_EventScript_WomanRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, Route24_EventScript_WomanAfterRocket
	msgbox Route24_Text_Woman, MSGBOX_NPC
	end

Route24_EventScript_WomanRocket::
	msgbox Route24_Text_WomanRocket, MSGBOX_NPC
	end

Route24_EventScript_WomanAfterRocket::
	msgbox Route24_Text_WomanAfterRocket, MSGBOX_NPC
	end

Route24_EventScript_Man::
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route24_EventScript_ManRocket
		goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, Route24_EventScript_ManAfterRocket
	msgbox Route24_Text_Man, MSGBOX_NPC
	end

Route24_EventScript_ManRocket::
	msgbox Route24_Text_ManRocket, MSGBOX_NPC
	end

Route24_EventScript_ManAfterRocket::
	msgbox Route24_Text_ManAfterRocket, MSGBOX_NPC
	end

Route24_Trigger_GruntScene::
	lock
	playse SE_PIN
	applymovement2 LOCALID_ROUTE24_GRUNT Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_ROUTE24_GRUNT
	applymovement2 LOCALID_ROUTE24_GRUNT, Route24_Movement_GruntHide
	delay 10
	applymovement2 LOCALID_ROUTE24_WOMAN, Route24_Movement_WomanMove
	waitmovement 0
	turnobject LOCALID_ROUTE24_MAN, DIR_SOUTH
	setvar VAR_KANTO_ROCKET_STORY_STATE, 4
	call Route24_MapScript_SetRocketScene
	release
	end

Route24_Movement_GruntHide:
	walk_fast_left
	walk_fast_left
	step_end

Route24_Movement_WomanMove:
	lock_facing_direction
	walk_fast_down
	unlock_facing_direction
	face_up
	step_end

Route24_EventScript_Grunt::
	lock
	faceplayer
	msgbox Route24_Text_RocketSeen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_31_HNS, Route24_Text_RocketBeaten
	msgbox Route24_Text_RocketAfter, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement2 LOCALID_ROUTE24_GRUNT, Common_Movement_QuestionMark
	delay 55
	waitmovement LOCALID_ROUTE24_GRUNT
	msgbox Route24_Text_RocketDisappears, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route24_Movement_PlayerSlide
	delay 20
	applymovement LOCALID_ROUTE24_GRUNT, Route24_Movement_GruntLeave
	waitmovement LOCALID_ROUTE24_GRUNT
	setflag FLAG_HIDE_CERULEAN_CAPE_ROCKET
	removeobject LOCALID_ROUTE24_GRUNT
	setvar VAR_KANTO_ROCKET_STORY_STATE, 5
	clearflag FLAG_HIDDEN_ITEM_MACHINE_PART
	release
	end

Route24_Movement_PlayerSlide:
	delay_16
	lock_facing_direction
	walk_fast_up
	unlock_facing_direction
	face_down
	step_end

Route24_Movement_GruntLeave:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

Route24_Text_RocketSeen:
	.string "헤이 키드!\n"
	.string "나 로켓단 멤버 같은 가이!\p"
	.string "다른 나라에서 온\n"
	.string "넘버원 트레이너입니-다!\p"
	.string "나 혼자서 생각한\n"
	.string "스톱 더 에너지로\l"
	.string "마을 피플은 놀라서 바둥바둥!\p"
	.string "마이 비밀의 오퍼레이션\n"
	.string "당신한테 알려줄 수 없-어!\p"
	.string "그러나 벗!\n"
	.string "당신이 윈 한다면\l"
	.string "나 남자답게\l"
	.string "시크릿을 가르쳐주겠어!\p"
	.string "헤이 키드!\n"
	.string "렛츠 배틀 비긴이다!$"

Route24_Text_RocketBeaten:
	.string "오우 노-!\n"
	.string "아이 캔트 빌리브!\p"
	.string "유-는 블루베리 스트로베리!\n"
	.string "...쏘리 마이미스테이크!\l"
	.string "유-는 베리 스트롱!\l"
	.string "아이 캔트 윈!\l"
	.string "이길 수가 없-어!$"

Route24_Text_RocketAfter:
	.string "알겠습니다...\n"
	.string "마이 시크릿 가르쳐주겠어-요.\p"
	.string "머신부품 훔쳐서 숨겨놓은 곳은\n"
	.string "인 더 짐 오브 블루시티.\p"
	.string "체육관 가운데 물속을 체크하면\n"
	.string "유-는 분명 찾아낼 거야.\p"
	.string "그러-나!\n"
	.string "돈 포겟!\p"
	.string "로켓단은 유-를 반드시\n"
	.string "찾아내 쓰러뜨릴 겁니-다!\l"
	.string "성도의 동료가\l"
	.string "모두 이곳으로 올 겁니-다!$"

Route24_Text_RocketDisappears:
	.string "...... ...... ......\n"
	.string "...... ...... ......\l"
	.string "왓?\l"
	.string "로켓단 브로큰?\l"
	.string "사라져 버렸나요-?\p"
	.string "오우! 노-!\n"
	.string "나 이제부터\l"
	.string "어-떡하면 좋-을까요!?$"



Route24_Text_Woman:
	.string "정말 멋진 경치지?$"
Route24_Text_Man:
	.string "하루 종일 여기 있을 수도 있겠어.$"

Route24_Text_WomanRocket:
	.string "누가 감히 날 밀어!$"
Route24_Text_ManRocket:
	.string "누가 감히 내 여자친구를 밀어!$"

Route24_Text_WomanAfterRocket:
	.string "방금 그건 뭐였지?$"
Route24_Text_ManAfterRocket:
	.string "로켓단이었나?$"
