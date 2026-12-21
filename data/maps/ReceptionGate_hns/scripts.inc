ReceptionGate_hns_MapScripts::
	.byte 0

ReceptionGate_EventScript_Janine::
    lock
    faceplayer
    msgbox ReceptionGate_Text_Janine, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_ROUTE22_JANINE
    removeobject LOCALID_INDIGOJUNCTION_JANINE
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_JANINE
    release
    end

ReceptionGate_Text_Janine:
	.string "도희: 아버님께 도시락을\n"
	.string "전해 드리러 가는 중이야.\p"
	.string "사천왕 정도가 되면\n"
	.string "낮에도 밤에도 상관없이\l"
	.string "정말 힘겹단다!\p"
	.string "다시 승부할 준비가 됐다면\n"
	.string "나중에 도장으로 찾아와!$"


ReceptionGate_EventScript_Officer::
    msgbox VictoryRoadGate_Text_EightBadges, MSGBOX_NPC
    end

ReceptionGate_Trigger::
    lock
    playse SE_PIN
    applymovement LOCALID_INDIGOJUNCTION_POLICEMAN, Common_Movement_ExclamationMark
    delay 55
    waitmovement LOCALID_INDIGOJUNCTION_POLICEMAN
    goto_if_lt VAR_ECRUTEAK_CITY_THEATER, 8, ReceptionGate_EventScript_Kimono
    msgbox VictoryRoadGate_Text_Officer, MSGBOX_DEFAULT
    goto_if_unset FLAG_BADGE08_GET, ReceptionGate_EventScript_NotEnough
    msgbox VictoryRoadGate_Text_EightBadges, MSGBOX_DEFAULT
    closemessage
    setvar VAR_ROUTE27_STATE, 2
    release
    end

ReceptionGate_EventScript_Kimono::
    msgbox VictoryRoadGate_Text_Kimono, MSGBOX_DEFAULT
    closemessage
    applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
    waitmovement 0
    release
    end 

ReceptionGate_EventScript_NotEnough::
    msgbox VictoryRoadGate_Text_NotEnoughBadges, MSGBOX_DEFAULT
    closemessage
    applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
    waitmovement 0
    release
    end

ReceptionGate_EventScript_SilverGuard::
    msgbox VictoryRoadGate_Text_LeftBlackBelt, MSGBOX_NPC
    end
ReceptionGate_EventScript_KantoGuard::
    msgbox VictoryRoadGate_Text_RightBlackBelt, MSGBOX_NPC
    end

VictoryRoadGate_Text_Officer:
	.string "여기서부터 앞은\n"
	.string "진정 강한 포켓몬 트레이너만\l"
	.string "지나갈 수 있습니다.$"

VictoryRoadGate_Text_Kimono:
	.string "미안하구나. 누군가 저 전설의\n"
	.string "포켓몬을 어떻게 해주기 전까지는\l"
	.string "이 길은 통행금지야…$"

VictoryRoadGate_Text_NotEnoughBadges:
	.string "당신은 아직 성도의 배지를\n"
	.string "전부 가지고 있지 않습니다!\p"
	.string "정해진 규칙이기 때문에\n"
	.string "지나가실 수 없습니다!$"

VictoryRoadGate_Text_EightBadges:
	.string "오오-옷!\n"
	.string "그것은 성도의 8개 배지!\l"
	.string "자 어서 들어오십시오!$"

VictoryRoadGate_Text_LeftBlackBelt:
	.string "이 앞은... 은빛산이야.\n"
	.string "무서울 정도로 강한 포켓몬이\l"
	.string "서식하고 있다.$"

VictoryRoadGate_Text_RightBlackBelt:
	.string "포켓몬리그에 도전인가?\n"
	.string "무서울 정도로 강한 사천왕이\l"
	.string "도전을 기다리고 있다!$"
