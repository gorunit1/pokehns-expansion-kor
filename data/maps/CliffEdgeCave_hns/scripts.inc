CliffEdgeCave_hns_MapScripts::
	.byte 0

CliffEdgeCave_EventScript_BaldMan::
	lock
	faceplayer
	msgbox CliffEdgeCave_Text_Baldman, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeCave_Text_Baldman:
	.string "동굴 안에서 길이\n"
	.string "둘로 나눠졌을 때는\l"
	.string "한쪽은 정답이고\l"
	.string "한쪽은 막다른 곳일지도 모른다.\p"
	.string "하지만 사람은 양쪽\n"
	.string "길을 시험해보지 않으면\l"
	.string "직성이 풀리지 않지.$"
