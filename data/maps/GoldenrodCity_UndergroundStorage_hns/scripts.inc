GoldenrodCity_UndergroundStorage_hns_MapScripts::
	.byte 0

GoldenrodCity_UndergroundStorage_EventScript_Director::
    lock
    faceplayer
    checkitem ITEM_CARD_KEY
    goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_UndergroundStorage_EventScript_Director2
    msgbox RadioTowerBasement_Text_DirectorIntro, MSGBOX_DEFAULT
    closemessage
    giveitem ITEM_CARD_KEY
    msgbox RadioTowerBasement_Text_DirectorCardKey, MSGBOX_DEFAULT
    closemessage
    release
    end

GoldenrodCity_UndergroundStorage_EventScript_Director2::
    msgbox RadioTowerBasement_Text_DirectorAfter, MSGBOX_DEFAULT
    closemessage
    release
    end

GoldenrodCity_UndergroundStorage_EventScript_Grunt19::
    trainerbattle_single TRAINER_GRUNT_19_HNS, RadioTowerBasement_Text_GruntM24Seen, RadioTowerBasement_Text_GruntM24Beaten
	msgbox RadioTowerBasement_Text_GruntM24After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Grunt12::
    trainerbattle_single TRAINER_GRUNT_12_HNS, RadioTowerBasement_Text_GruntM14Seen, RadioTowerBasement_Text_GruntM14Beaten
	msgbox RadioTowerBasement_Text_GruntM14After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Eto::
    trainerbattle_single TRAINER_ETO_3_HNS, RadioTowerBasement_Text_GruntM15Seen, RadioTowerBasement_Text_GruntM15Beaten
	msgbox RadioTowerBasement_Text_GruntM15After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Item_TM_CALM_MIND::
    finditem ITEM_TM_CALM_MIND
    end

GoldenrodCity_UndergroundStorage_EventScript_Item_UltraBall::
    finditem ITEM_ULTRA_BALL
    end

GoldenrodCity_UndergroundStorage_EventScript_Item_MaxEther::
    finditem ITEM_MAX_ETHER
    end

RadioTowerBasement_Text_GruntM24Seen:
	.string "설마 여기까지 올 줄이야...\p"
	.string "어쩔 수 없지.\n"
	.string "내가 끝장내주겠어!$"

RadioTowerBasement_Text_GruntM24Beaten:
	.string "끝장나 버렸다!$"

RadioTowerBasement_Text_GruntM24After:
	.string "우리는 비주기님이\n"
	.string "돌아오실 때까지\l"
	.string "로켓단을 지킬 거다.\p"
	.string "그 어떤 짓을 해서라도 말이다.$"

RadioTowerBasement_Text_GruntM14Seen:
	.string "제길!\n"
	.string "이 이상 보낼 것 같아?\p"
	.string "나는 상대가 어린아이라도\n"
	.string "봐주지 않는 남자라고!$"

RadioTowerBasement_Text_GruntM14Beaten:
	.string "콰-쾅!!$"

RadioTowerBasement_Text_GruntM14After:
	.string "져버렸다...\n"
	.string "비주기님 죄송합니다...$"

RadioTowerBasement_Text_GruntM15Seen:
	.string "흐흐흐! 이게 누구야!\p"
	.string "각오해라!\n"
	.string "난 정말 강해졌다고!$"

RadioTowerBasement_Text_GruntM15Beaten:
	.string "흐흐흐! 정말 잘하는구나!\p"
	.string "로켓단은 그저 일일 뿐이었는데\n"
	.string "다른 사람들을 괴롭히는 일이었군.\p"
	.string "좋아 그만두겠어.\p"
	.string "정말 고맙다.\n"
	.string "죄송합니다 비주기님!$"

RadioTowerBasement_Text_GruntM15After:
	.string "핫핫핫! 재미있었다.\n"
	.string "네 녀석을 기억해두마!$"

RadioTowerBasement_Text_DirectorIntro:
	.string "국장: ...너 너는?\n"
	.string "그렇군 구하러 와주었구나.\l"
	.string "고마워 감사의 뜻을 전하지.\p"
	.string "그 그렇지!\n"
	.string "라디오타워는 어떻게 되었는가?\p"
	.string "뭐야 로켓단으로 가득하다고!?\n"
	.string "알았다!\l"
	.string "이 카드키를 건네주마.$"

RadioTowerBasement_Text_DirectorCardKey:
	.string "국장: 그것만 있으면\n"
	.string "3층의 셔터가 열린다네.$"

RadioTowerBasement_Text_DirectorAfter:
	.string "부탁해 라디오를 뺏기면\n"
	.string "무슨 짓을 당할지 모르네.\p"
	.string "이상한 전파를 내보내서\n"
	.string "포켓몬을 조종할 수\l"
	.string "있을지도 몰라\p"
	.string "부탁할 사람이 자네뿐이야.\n"
	.string "라디오타워를...\l"
	.string "전국의 포켓몬을 구해주게.$"
