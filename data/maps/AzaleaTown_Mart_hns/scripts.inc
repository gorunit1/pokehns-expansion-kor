AzaleaTown_Mart_hns_MapScripts::
	.byte 0

AzaleaTown_Mart_EventScriptCooltrainerM::
	lock
	faceplayer
	msgbox AzaleaMart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_CooltrainerM:
	.string "너는 수퍼볼을 살 수 있니?\n"
	.string "난 몬스터볼밖에 못 사거든.\p"
	.string "체육관 배지를 모으면\n"
	.string "살 수 있는 도구의 종류가\l"
	.string "늘어난다고 들었어!\p"
	.string "강집 할아버지가 특제 볼을\n"
	.string "만들어주면 좋을 텐데.$"

AzaleaMart_Text_BugCatcher:
	.string "수퍼볼을 사용하면\n"
	.string "몬스터볼 보다도\l"
	.string "포켓몬을 잡기 쉬워져\p"
	.string "하지만 경우에 따라서는\n"
	.string "강집 할아버지의 볼이 제일이지.$"

