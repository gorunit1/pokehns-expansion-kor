LavenderTown_RadioStation_hns_MapScripts::
	.byte 0

LavenderTown_RadioStation_EventScript_Officer::
	msgbox LavenderTown_RadioStation_Text_Officer, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Receptionist::
	msgbox LavenderTown_RadioStation_Text_Receptionist, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_SuperNerd::
	msgbox LavenderTown_RadioStation_Text_SuperNerd1, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Director::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_RADIO_GOT, LavenderTown_RadioStation_EventScript_DirectorGotRadio
	goto_if_set FLAG_RETURNED_MACHINE_PART, LavenderTown_RadioStation_EventScript_DirectorReturnedMachinePart
	msgbox LavenderTown_RadioStation_Text_Gentleman, MSGBOX_NPC
	end
LavenderTown_RadioStation_EventScript_DirectorReturnedMachinePart::
	msgbox LavenderTown_RadioStation_Text_Gentleman_ReturnedMachinePart, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	msgbox LavendertownRadioStation_Text_Upgraded_Radio, MSGBOX_DEFAULT
	waitfanfare
	msgbox LavenderTown_RadioStation_Text_Gentleman_GotExpnCard, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_KANTO_RADIO_GOT
	release
	end
LavenderTown_RadioStation_EventScript_DirectorGotRadio::	
	msgbox LavenderTown_RadioStation_Text_Gentleman_GotExpnCard, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Host::
	goto_if_set FLAG_KANTO_RADIO_GOT, LavenderTown_RadioStation_EventScript_Host2
	msgbox LavenderTown_RadioStation_Text_SuperNerd2, MSGBOX_NPC
	end
LavenderTown_RadioStation_EventScript_Host2::
	msgbox LavenderTown_RadioStation_Text_SuperNerd2_GotExpnCard, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Directory::
	msgbox LavenderTown_RadioStation_Text_Directory, MSGBOX_SIGN
	end
LavenderTown_RadioStation_EventScript_Sign::
	msgbox LavenderTown_RadioStation_Text_PokeFluteSign, MSGBOX_SIGN
	end
LavenderTown_RadioStation_EventScript_Library::
	msgbox LavenderTown_RadioStation_Text_ReferenceLibrary, MSGBOX_SIGN
	end

LavenderTown_RadioStation_Text_Receptionist:
	.string "안녕하세요!\p"
	.string "1층 플로어는\n"
	.string "자유롭게 견학하실 수 있습니다!$"

LavenderTown_RadioStation_Text_Officer:
	.string "견학은 1층 플로어만 가능합니다.\p"
	.string "성도의 라디오타워가\n"
	.string "악당에게 점령당했었기 때문에\l"
	.string "이곳도 경비를 강화하고 있습니다!$"

LavenderTown_RadioStation_Text_SuperNerd1:
	.string "많은 사람이\n"
	.string "라디오타워에서 일하고 있대!\p"
	.string "재미있는 방송을 만들기 위해\n"
	.string "모두 열심히 하고 있구나!$"

LavenderTown_RadioStation_Text_Gentleman:
	.string "아아 큰일이다-!\p"
	.string "발전소가 움직이지 않으면\n"
	.string "라디오방송도 할 수 없게 된다고!\p"
	.string "모처럼 라디오를 시작했는데\n"
	.string "방송을 할 수 없게 되면\l"
	.string "난 파멸이야-!$"

LavenderTown_RadioStation_Text_Gentleman_ReturnedMachinePart:
	.string "오오!\n"
	.string "네가 발전소 사건을\l"
	.string "해결한 {PLAYER}{K_I}구나!\p"
	.string "네 덕분에 나는\n"
	.string "해고를 면했다!\l"
	.string "정말 도움이 되었어!\p"
	.string "내 마음이다!\n"
	.string "이걸 받거라!$"

LavendertownRadioStation_Text_Upgraded_Radio:
	.string "{PLAYER}의 라디오가\n"
	.string "업그레이드되었다!$"

LavenderTown_RadioStation_Text_Gentleman_GotExpnCard:
	.string "그게 있으면\n"
	.string "새로운 라디오방송을\l"
	.string "들을 수 있게 돼!\l"
	.string "우하하하하하!$"

LavenderTown_RadioStation_Text_SuperNerd2:
	.string "안-녕!\n"
	.string "나는 음악 방송의\l"
	.string "슈퍼 디렉터!\p"
	.string "...앗 네 포켓기어로는\n"
	.string "유감이지만 내 방송을\l"
	.string "수신할 수 없어!\p"
	.string "확장 카드를 읽혀서\n"
	.string "라디오를 업그레이드하면\l"
	.string "들을 수 있게 돼!$"

LavenderTown_RadioStation_Text_SuperNerd2_GotExpnCard:
	.string "안-녕!\n"
	.string "나는 음악 방송의\l"
	.string "슈퍼 디렉터!\p"
	.string "아름다운 멜로디를\n"
	.string "방송하고 있어!\l"
	.string "잘 부탁해!$"

LavenderTown_RadioStation_Text_Directory:
	.string "1층: 안내\n"
	.string "2층: 영업부\l"
	.string "3층: 총무부\l"
	.string "4층: 제작실\l"
	.string "5층: 국장실$"

LavenderTown_RadioStation_Text_PokeFluteSign:
	.string "맑고 깨끗한 피리의 음색으로\n"
	.string "포켓몬의 기분도 두둥실!\l"
	.string "채널 20!$"

LavenderTown_RadioStation_Text_ReferenceLibrary:
	.string "포켓몬의 CD랑\n"
	.string "비디오가 많이 진열되어 있다\l"
	.string "방송 자료인가?$"

