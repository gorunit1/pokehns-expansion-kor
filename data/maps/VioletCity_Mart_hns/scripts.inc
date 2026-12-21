VioletCity_Mart_hns_MapScripts::
	.byte 0

VioletCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart 0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VioletCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_EventScript_Rocker::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Mart_Text_Granny:
	.string "갓 잡은 포켓몬이나\n"
	.string "약한 포켓몬이라도 키우면\l"
	.string "언젠가는 강해진다네.\p"
	.string "중요한 것은 포켓몬에 대한\n"
	.string "애정이라고 생각하네.$"

VioletCity_Mart_Text_CooltrainerM:
	.string "포켓몬도 도구를 지닐 수 있지만\n"
	.string "상처약이나 해독제 같은\l"
	.string "사람이 만든 도구는\l"
	.string "사용 방법을 모르는 것 같구나.$"
