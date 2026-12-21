Route32_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_PokemonCenter_OnTransition	
	.byte 0

Route32_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_ROUTE_32_HNS
	end

Route32_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_PokemonCenter_EventScript_FishingGuru::
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru3
	msgbox Route32_Pokecenter_Text_FishingGuruQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru2
	msgbox Route32_Pokecenter_Text_FishingGuruNo, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_PokemonCenter_EventScript_FishingGuru2::
	msgbox Route32_Pokecenter_Text_FishingGuruYes, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route32_Pokecenter_Text_FishingGuruGiveRod, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_PokemonCenter_EventScript_FishingGuru3::
	msgbox Route32_Pokecenter_Text_FishingGuruAfter, MSGBOX_DEFAULT
	release
	end



Route32_Pokecenter_Text_FishingGuruQuestion:
	.string "이 근처는 낚시의 명소란다.\n"
	.string "모두가 낚는 것을 보니\l"
	.string "너도 낚시하고 싶어지지?\p"
	.string "괜찮다면 내\n"
	.string "낚싯대를 나누어 줄까?$"

Route32_Pokecenter_Text_FishingGuruYes:
	.string "기쁘구나! 이것으로 너도\n"
	.string "낚시꾼의 동지가 되었단다.$"

Route32_Pokecenter_Text_FishingGuruGiveRod:
	.string "낚시는 아주 좋아!\p"
	.string "바다에서든 강에서든\n"
	.string "물이 있는 장소라면\l"
	.string "계속 계속 낚싯대를 사용해 봐!$"

Route32_Pokecenter_Text_FishingGuruNo:
	.string "아 \n"
	.string "그거 유감이군.$"

Route32_Pokecenter_Text_FishingGuruAfter:
	.string "어이 꼬마!\n"
	.string "낚시는 잘 되는가?$"

Route32_Pokecenter_Text_CooltrainerF:
	.string "으-음 포켓몬에게\n"
	.string "뭘 지니게 할지 고민이네.\p"
	.string "공격력을 강하게 하는\n"
	.string "도구로 할까$"

