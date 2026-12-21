NewSinjoh_PokemonCenter_hns_MapScripts::
    map_script MAP_SCRIPT_ON_TRANSITION, NewSinjoh_PokemonCenter_OnTransition
    .byte 0

NewSinjoh_PokemonCenter_OnTransition: 
    setrespawn HEAL_LOCATION_NEW_SINJOH_HNS
    end

NewSinjoh_EventScript_Artist::
	lock
	faceplayer
	goto_if_set FLAG_NEWSINJOH_POKEMONCENTER_ARTIST_GIFT, NewSinjoh_EventScript_ZoomLens_Gotten
	msgbox NewSinjoh_Text_Artist, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, NewSinjoh_EventScript_ZoomLens_No
	msgbox Text_ItemGiveaway, MSGBOX_DEFAULT
	giveitem ITEM_ZOOM_LENS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	setflag FLAG_NEWSINJOH_POKEMONCENTER_ARTIST_GIFT
	release
	end

NewSinjoh_PokemonCenter_EventScript_Skiier::
	lock
	faceplayer
	msgbox NewSinjoh_PokemonCenter_Text_Skiier, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_NEWSINJOH_POKEMONCENTER_SKIIER, DIR_NORTH
	release
	end

NewSinjoh_PokemonCenter_hns_Map::
	lockall
	setvar VAR_0x8000, 1 @ SCREENSHOT_SINJOH_MAP
	msgbox NewSinjoh_PokemonCenter_hns_Text_0, MSGBOX_DEFAULT
	closemessage
	callnative OpenScreenshotsFromScript
	waitstate
	releaseall
	end

NewSinjoh_PokemonCenter_Text_Skiier:
	.string "눈 때문에 이곳은\n"
	.string "길을 찾기가 힘들어.\p"
	.string "어디나 똑같아 보이거든.\p"
	.string "그래서 이 지도가 큰 도움이 되지!\p"
	.string "정말 아름다운 지방이야!$"

NewSinjoh_Text_Artist:
	.string "이 숨겨진 마을에서\n"
	.string "멋진 영감을 얻었어!\p"
	.string "숨이 멎을 만큼\n"
	.string "아름다운 풍경이지 않니?$"

Text_ItemGiveaway:
	.string "그렇구나!\n"
	.string "너도 예술가가 틀림없어!\p"
	.string "마침 삶의 작은 부분까지\n"
	.string "눈여겨볼 수 있게 해주는\l"
	.string "물건이 하나 남아 있거든!$"

NewSinjoh_Text_Artist_No:
	.string "설마 관광객을 싫어하는\n"
	.string "그런 사람은 아니겠지?\p"
	.string "아름다운 것은 함께 나눠야 해.$"

NewSinjoh_EventScript_ZoomLens_No::
	msgbox NewSinjoh_Text_Artist_No, MSGBOX_DEFAULT
	release
	end

NewSinjoh_EventScript_ZoomLens_Gotten::
	msgbox Text_WasGiven_ZoomLensAlready, MSGBOX_DEFAULT
	release
	end

Text_WasGiven_ZoomLensAlready:
	.string "그 렌즈가 마음에 들었으면 좋겠어!$"

NewSinjoh_EventScript_FemAce::
	msgbox NewSinjoh_Text_FemAce, MSGBOX_NPC
	end

NewSinjoh_Text_FemAce:
	.string "신도마을에는 현대적인 물건이\n"
	.string "그리 많지 않아.\p"
	.string "그래도 이 포켓몬센터는 있지.$"


NewSinjoh_PokemonCenter_hns_Text_0:
	.string "{PLAYER}{K_EUNNEUN}\n"
	.string "신도의 지도를\l"
	.string "자세히 들여다봤다.$"
