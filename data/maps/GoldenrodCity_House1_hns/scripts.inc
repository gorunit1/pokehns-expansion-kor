GoldenrodCity_House1_hns_MapScripts::
	.byte 0

GoldenrodCity_NameRatersHouse_EventScript_ToggleShinies::
	lock
	msgbox GoldenrodCity_NameRatersHouse_Text_AskToggleShinies, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_NameRatersHouse_EventScript_ToggleShiniesRefused
	@special ToggleShinyColors
	msgbox GoldenrodCity_NameRatersHouse_Text_ToggleShinies, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_ToggleShiniesRefused::
	release
	end

GoldenrodCity_NameRatersHouse_Text_AskToggleShinies:
	.string "Would you like to toggle the Unique\n"
	.string "Shiny Colors setting?$"

GoldenrodCity_NameRatersHouse_Text_ToggleShinies:
	.string "Shiny Colors Toggled!\p"
	.string "View your setting at the CHALLENGE\n"
	.string "VIEWER at any PC.$"

GoldenrodCity_NameRatersHouse_EventScript_RenameRival::
	msgbox GoldenrodCity_NameRatersHouse_Text_RenameRival, MSGBOX_DEFAULT
	closemessage
	special NameRival
	end

GoldenrodCity_NameRatersHouse_Text_RenameRival:
	.string "뉴스가 나오고 있다...\p"
	.string "경찰이 이 빨간 머리 소년을\n"
	.string "찾고 있습니다!\p"
	.string "이 소년의 이름을\n"
	.string "알고 있나요?$"

GoldenrodCity_NameRatersHouse_EventScript_NameRater::
	lock
	faceplayer
	msgbox GoldenrodCity_NameRatersHouse_Text_PleasedToRateMonNickname, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, GoldenrodCity_NameRatersHouse_EventScript_ChooseMonToRate
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate
	end

GoldenrodCity_NameRatersHouse_EventScript_ChooseMonToRate::
	msgbox GoldenrodCity_NameRatersHouse_Text_CritiqueWhichMonNickname, MSGBOX_DEFAULT
	special ChoosePartyMon
	lock
	goto_if_ne VAR_0x8004, PARTY_NOTHING_CHOSEN, GoldenrodCity_NameRatersHouse_EventScript_RateMonNickname
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate
	end

GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate::
	msgbox GoldenrodCity_NameRatersHouse_Text_DoVisitAgain, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_RateMonNickname::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, GoldenrodCity_NameRatersHouse_EventScript_CantRateEgg
	special BufferMonNickname
	@special IsMonOTIDNotPlayers
	@goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	@specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	@goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	msgbox GoldenrodCity_NameRatersHouse_Text_FineNameSuggestBetterOne, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, GoldenrodCity_NameRatersHouse_EventScript_ChangeNickname
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_NameRatersHouse_EventScript_DeclineNameRate
	end

GoldenrodCity_NameRatersHouse_EventScript_CantRateEgg::
	msgbox GoldenrodCity_NameRatersHouse_Text_ThatIsMerelyAnEgg, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_PlayerNotMonsOT::
	msgbox GoldenrodCity_NameRatersHouse_Text_MagnificentName, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_ChangeNickname::
	msgbox GoldenrodCity_NameRatersHouse_Text_WhatShallNewNameBe, MSGBOX_DEFAULT
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_NameRatersHouse_EventScript_NewNameDifferent
	msgbox GoldenrodCity_NameRatersHouse_Text_NameNoDifferentYetSuperior, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_EventScript_NewNameDifferent::
	msgbox GoldenrodCity_NameRatersHouse_Text_MonShallBeKnownAsName, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_NameRatersHouse_Text_PleasedToRateMonNickname:
	.string "예 예...\n"
	.string "나는 이름 감정사.\l"
	.string "이른바 이름 점술가...\p"
	.string "포켓몬의 닉네임을\n"
	.string "감정해 드리지요.$"

GoldenrodCity_NameRatersHouse_Text_CritiqueWhichMonNickname:
	.string "예 예...\n"
	.string "어느 포켓몬의 닉네임을\l"
	.string "감정할 텐가...?$"

GoldenrodCity_NameRatersHouse_Text_FineNameSuggestBetterOne:
	.string "호호 {STR_VAR_1}{K_I}라.\n"
	.string "꽤 좋은 닉네임을 지었군 그려.\p"
	.string "하지만\n"
	.string "그것보다 더 좋은 이름을\l"
	.string "지어줄까?\p"
	.string "...어떻겠나?$"

GoldenrodCity_NameRatersHouse_Text_WhatShallNewNameBe:
	.string "예 예.. 그럼\n"
	.string "어떤 닉네임으로 할 텐가$"

GoldenrodCity_NameRatersHouse_Text_MonShallBeKnownAsName:
	.string "알았네!\n"
	.string "지금부터 이 포켓몬은\l"
	.string "{STR_VAR_1}일세!\p"
	.string "훨씬 좋은 이름이 됐지?\n"
	.string "그렇게 생각하지 않나?$"

GoldenrodCity_NameRatersHouse_Text_DoVisitAgain:
	.string "알았네.\n"
	.string "그럼 또 오게나.$"

GoldenrodCity_NameRatersHouse_Text_NameNoDifferentYetSuperior:
	.string "좋아 이제부터\n"
	.string "이 포켓몬은 {STR_VAR_1}!\p"
	.string "전과 같아 보여?\n"
	.string "그건 기분 탓이구먼.\p"
	.string "이쪽이 나이스하니\n"
	.string "다행이구려!$"

GoldenrodCity_NameRatersHouse_Text_MagnificentName:
	.string "Hmmm… {STR_VAR_1} it is!\p"
	.string "This is a magnificent nickname!\n"
	.string "It is impeccably beyond reproach!\p"
	.string "You'll do well to cherish your\n"
	.string "{STR_VAR_1} now and beyond.$"

GoldenrodCity_NameRatersHouse_Text_ThatIsMerelyAnEgg:
	.string "이런 이런...\n"
	.string "그건 알이 아닌가$"


