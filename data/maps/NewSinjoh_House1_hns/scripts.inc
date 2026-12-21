NewSinjoh_House1_hns_MapScripts::
	.byte 0


NewSinjoh__House1_EventScripts_Elizabeth::
    lock
	faceplayer
	goto_if_set FLAG_NEWSINJOH_HOUSE1_ELIZABETH_GAVEWOOPER, NewSinjoh_House1_EventScript_Elizabeth_AfterGift
    msgbox NewSinjoh_House1_Text_Looking4Celebi MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, NewSinjoh_House1_EventScript_Decline
    checkspecies SPECIES_CELEBI
    goto_if_eq VAR_RESULT, TRUE, NewSinjoh_House1_EventScript_GiveWooperPaldea
	msgbox NewSinjoh_House1_Text_NicePokemonButNotCelebi, MSGBOX_DEFAULT
    release
    end

NewSinjoh_House1_EventScript_Decline::
	msgbox NewSinjoh_House1_Text_Decline, MSGBOX_DEFAULT
	closemessage
	release
	end

NewSinjoh_House1_EventScript_GiveWooperPaldea::
	playse SE_PIN
    applymovement LOCALID_NEWSINJOH_HOUSE1_ELIZABETH, Common_Movement_ExclamationMark
	delay 55
	waitmovement LOCALID_NEWSINJOH_HOUSE1_ELIZABETH
    msgbox NewSinjoh_House1_OffersWooper MSGBOX_DEFAULT
    setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_WOOPER_PALDEA
    bufferspeciesname STR_VAR_1, SPECIES_WOOPER_PALDEA
    givemon SPECIES_WOOPER_PALDEA, 5
	call Common_EventScript_GiftMon
	setflag FLAG_NEWSINJOH_HOUSE1_ELIZABETH_GAVEWOOPER
	closemessage
    release
    end

NewSinjoh_House1_Text_Looking4Celebi:
	.string "안녕 트레이너!\p"
	.string "연두마을에서\n"
	.string "여기까지 온 거야?\p"
	.string "너처럼 여러 곳을 여행한 사람에게\n"
	.string "부탁하고 싶은 게 있어.\p"
	.string "내가 세상에서 제일 좋아하는\n"
	.string "포켓몬은 환상의 포켓몬\l"
	.string "세레비거든.\p"
	.string "혹시 세레비가 있다면\n"
	.string "나한테 보여주지 않을래?$"

NewSinjoh_House1_Text_NicePokemonButNotCelebi:
	.string "네 포켓몬도 정말 멋지지만\n"
	.string "내가 찾던 포켓몬은 아니야...$"

NewSinjoh_House1_OffersWooper:
	.string "맞아! 진짜 살아 있는 세레비야!!\p"
	.string "보여주려고 이 먼 북쪽까지\n"
	.string "데려와 줘서 정말 고마워.\p"
	.string "내 여자친구가 먼 지방에 갔다가\n"
	.string "이 포켓몬을 너무 많이 잡아왔거든...\p"
	.string "답례로 이 특별한 우파를\n"
	.string "받아줘 {PLAYER}.$"

NewSinjoh_House1_Text_Decline:
	.string "아쉽다.\n"
	.string "정말 한번 보고 싶었는데.$"

NewSinjoh_House1_Text_TakeCareOfWooper:
    .string "Take good care of that WOOPER\n"
	.string "for me okay?$"

NewSinjoh_House1_EventScript_Elizabeth_AfterGift::
	msgbox NewSinjoh_House1_Text_GoodToSeeYouAgain MSGBOX_DEFAULT
	release
	end

NewSinjoh_House1_Text_GoodToSeeYouAgain:
	.string "또 만나서 반가워\n"
	.string "{PLAYER}.\p"
	.string "그 우파는 잘 지내고 있니?$"

NewSinjoh_House1_Bookshelf::
    lock
	msgbox NewSinjoh_House1_Bookshelf_Text MSGBOX_DEFAULT
	release
	end

NewSinjoh_House1_Bookshelf_Text:
	.string "컴퓨터 게임과 만화책이\n"
	.string "가득 꽂힌 책장이다!$"

NewSinjoh_House1_Eevee::
    lock
	faceplayer
	playmoncry SPECIES_EEVEE, 0
	msgbox NewSinjoh_House1_Text_Eevee_Cry, MSGBOX_DEFAULT
	waitmoncry
    closemessage
	release
	end

NewSinjoh_House1_Text_Eevee_Cry:
	.string "브이 브이?$"
