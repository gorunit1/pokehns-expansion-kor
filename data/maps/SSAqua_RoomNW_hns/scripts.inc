SSAqua_RoomNW_hns_MapScripts::
    map_script MAP_SCRIPT_ON_TRANSITION, SSAqua_RoomNW_OnTransition
	.byte 0

SSAqua_RoomNW_OnTransition::
    goto_if_ge VAR_SSAQUA_STATE, 3, SSAqua_RoomNW_SetTrainerPos
    end

SSAqua_RoomNW_SetTrainerPos::
    setobjectxyperm 2, 2, 6
    setobjectxyperm 3, 4, 3
    end

SSAqua_RoomNW_EventScript_Stanly::
    lock
    faceplayer
    msgbox SSAqua_RoomNW_Text_SailorStanlySeen, MSGBOX_DEFAULT
    trainerbattle_no_intro TRAINER_STANLY_HNS, SSAqua_RoomNW_Text_SailorStanlyBeaten
	msgbox SSAqua_RoomNW_Text_SailorStanlyAfterBattle, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    delay 60
    playse SE_DOOR
    removeobject LOCALID_SSAQUA_SLEEPYSAILOR
    fadescreenswapbuffers FADE_FROM_BLACK
    setvar VAR_SSAQUA_STATE, 3
	end

SSAqua_RoomNW_EventScript_Edward::
    trainerbattle_single TRAINER_EDWARD_HNS, SSAqua_RoomNW_Text_GentlemanEdwardSeen, SSAqua_RoomNW_Text_GentlemanEdwardBeaten
	msgbox SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNW_EventScript_Corey::
    trainerbattle_single TRAINER_COREY_HNS, SSAqua_RoomNW_Text_BurglarCoreySeen, SSAqua_RoomNW_Text_BurglarCoreyBeaten
	msgbox SSAqua_RoomNW_Text_BurglarCoreyAfterBattle, MSGBOX_AUTOCLOSE
	end


SSAqua_RoomNW_Text_SailorStanlySeen:
	.string "어떻든 나는 선원이다!\n"
	.string "그러나 게으름 피우는 건 아니야!\l"
	.string "아무도 없는 방이라서\l"
	.string "잠시 낮잠을 자고 있었어...!\p"
	.string "에이!\n"
	.string "포켓몬 승부다!$"

SSAqua_RoomNW_Text_SailorStanlyBeaten:
	.string "미안!\n"
	.string "내가 잘못했다!$"

SSAqua_RoomNW_Text_SailorStanlyAfterBattle:
	.string "선원이란 직업은 힘을 쓰는 일.\n"
	.string "정말 지친단다...$"

SSAqua_RoomNW_Text_GentlemanEdwardSeen:
	.string "으-음 곤란하군\n"
	.string "소중한 것을 잃어버렸다.$"

SSAqua_RoomNW_Text_GentlemanEdwardBeaten:
	.string "차...\n"
	.string "찾을 수가 없어...!$"

SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle:
	.string "어쩔 수 없지 포기해야겠군.\n"
	.string "아- 너 너!\l"
	.string "찾지 않아도 괜찮으니까\l"
	.string "잊어줘!$"

SSAqua_RoomNW_Text_BurglarCoreySeen:
	.string "아-싸!\n"
	.string "럭키-!$"

SSAqua_RoomNW_Text_BurglarCoreyBeaten:
	.string "진 것은\n"
	.string "언럭키-!$"

SSAqua_RoomNW_Text_BurglarCoreyAfterBattle:
	.string "예쁜 동전을\n"
	.string "방에서 주웠어.\p"
	.string "전에 이 방을 사용한\n"
	.string "손님이 떨어뜨린 건가...?$"
