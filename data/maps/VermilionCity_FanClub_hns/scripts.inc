VermilionCity_FanClub_hns_MapScripts::
	.byte 0

VermilionCity_FanClub_EventScript_Chairman::
	lock
	faceplayer
	goto_if_eq VAR_FAN_CLUB_GUY, 1, VermilionCity_FanClub_EventScript_ChairmanAfter
	msgbox PokemonFanClub_Text_Chairman_Intro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_FanClub_EventScript_ChairmanRefused
	msgbox PokemonFanClub_Text_Chairman_Rapidash, MSGBOX_DEFAULT
	msgbox PokemonFanClub_Text_Chairman_Gift, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_FAN_CLUB_GUY, 1
	msgbox PokemonFanClub_Text_Chairman_Candy, MSGBOX_DEFAULT
	closemessage
	release
	end

VermilionCity_FanClub_EventScript_ChairmanRefused::
	msgbox PokemonFanClub_Text_Chairman_Disappointed, MSGBOX_DEFAULT
	closemessage
	release
	end

VermilionCity_FanClub_EventScript_ChairmanAfter::
	msgbox PokemonFanClub_Text_Chairman_MoreTales, MSGBOX_DEFAULT
	closemessage
	release
	end

VermilionCity_FanClub_EventScript_Woman1::
	msgbox PokemonFanClub_Text_Receptionist, MSGBOX_NPC
	end

VermilionCity_FanClub_EventScript_Woman2::
	msgbox PokemonFanClub_Text_Teacher, MSGBOX_NPC
	end

VermilionCity_FanClub_EventScript_ClefairyGuy::
	lock
	faceplayer
	msgbox PokemonFanClub_Text_ClefairyGuy_Adorable, MSGBOX_DEFAULT
	goto_if_eq VAR_FAN_CLUB_CLEFAIRY, 1, VermilionCity_FanClub_EventScript_ClefairyGiveDoll
	goto_if_ge VAR_FAN_CLUB_CLEFAIRY, 2, VermilionCity_FanClub_EventScript_ClefairyAfter
	msgbox PokemonFanClub_Text_ClefairyGuy_MakingDo, MSGBOX_DEFAULT
	closemessage
	release
	end

VermilionCity_FanClub_EventScript_ClefairyGiveDoll::
	msgbox PokemonFanClub_Text_ClefairyGuy_ReturnDoll, MSGBOX_DEFAULT
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_FAN_CLUB_CLEFAIRY_DOLL
	removeobject LOCALID_FAN_CLUB_CLEFAIRY_DOLL
	fadescreenswapbuffers FADE_FROM_BLACK
	giveitem ITEM_LOST_ITEM
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setvar VAR_FAN_CLUB_CLEFAIRY, 2
	msgbox PokemonFanClub_Text_ClefairyGuy_GoingToGetOne, MSGBOX_DEFAULT
	closemessage
	release
	end

VermilionCity_FanClub_EventScript_ClefairyAfter::
	msgbox PokemonFanClub_Text_ClefairyGuy_GoingToGetOne, MSGBOX_DEFAULT
	closemessage
	release
	end

VermilionCity_FanClub_EventScript_Bayleef::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BAYLEEF, CRY_MODE_NORMAL
	msgbox PokemonFanClub_Text_Bayleef, MSGBOX_DEFAULT
	waitmoncry
	release
	end


PokemonFanClub_Text_Chairman_Intro:
	.string "포켓몬 애호가클럽\n"
	.string "회장은 나다!\p"
	.string "키운 포켓몬은\n"
	.string "150마리를 넘었지!\p"
	.string "포켓몬에 관해서는\n"
	.string "정말 유별나다고!\p"
	.string "너는 내 포켓몬 자랑을\n"
	.string "들으러 왔느냐?$"

PokemonFanClub_Text_Chairman_Rapidash:
	.string "그래!\n"
	.string "그렇다면 바로 시작해 볼까!\p"
	.string "저기... 내 마음에 드는\n"
	.string "날쌩마가...\p"
	.string "...그래서 ...가 ...서\n"
	.string "...귀여워서...\l"
	.string "흐앗-! 참을 수 없어...\l"
	.string "...게다가... 더...\l"
	.string "끝없이... 원츄\l"
	.string "...그렇게 생각하나?...\l"
	.string "...푸핫!\p"
	.string "...껴안고...\n"
	.string "투나잇 잘 때도...\l"
	.string "목욕할 때도...\l"
	.string "...그렇지? 그러니까...\l"
	.string "...훌륭해...!\l"
	.string "...아름다워...\l"
	.string "...쪼물딱쪼물딱...\l"
	.string "...얼라리!?\l"
	.string "벌써 이런 시간인가!\l"
	.string "얘기를 너무 많이 했구나!$"

PokemonFanClub_Text_Chairman_Gift:
	.string "내 포켓몬 자랑을\n"
	.string "얌전하게 들어준 보답으로\l"
	.string "감사의 마음을\l"
	.string "프레젠트 포 유!$"

PokemonFanClub_Text_Chairman_Candy:
	.string "포켓몬이 강해지는\n"
	.string "이상한사탕이야!\p"
	.string "함께 싸워서\n"
	.string "강해지는 것이\l"
	.string "나는 더 좋거든.\p"
	.string "그 사탕을 네게 주지!$"

PokemonFanClub_Text_Chairman_MoreTales:
	.string "야- 야- {PLAYER}!\p"
	.string "또 내 포켓몬 자랑을\n"
	.string "들으러 왔니?\p"
	.string "...음? 아니라고?\n"
	.string "뭐야... 재미없군.$"

PokemonFanClub_Text_Chairman_Disappointed:
	.string "뭐야 재미없군...\p"
	.string "내 자랑을 듣고 싶어지면\n"
	.string "또 와주렴 어게인!$"

PokemonFanClub_Text_Receptionist:
	.string "우리 회장님은\n"
	.string "정말 포켓몬에 대해 유별나!$"

@=Clefairy=Guy=========================================================================================================
PokemonFanClub_Text_ClefairyGuy_Adorable:
	.string "손가락을 흔들고 있는\n"
	.string "동작이라고 한다면...\l"
	.string "므흣-!\l"
	.string "삐삐 참을 수 없어!$"

PokemonFanClub_Text_ClefairyGuy_MakingDo:
	.string "나 삐삐를 좋아하지만\n"
	.string "도저히 잡을 수 없어서\p"
	.string "할 수 없이\n"
	.string "주운 삐삐인형으로\l"
	.string "참고 있어...$"

PokemonFanClub_Text_ClefairyGuy_ReturnDoll:
	.string "아 그렇구나...\n"
	.string "이 삐삐인형을 잃어버린\l"
	.string "여자아이가 슬퍼하고 있다고?\p"
	.string "...알았어!\n"
	.string "이 삐삐인형을\l"
	.string "그 아이에게 돌려줘!\p"
	.string "난 언젠가 내 힘으로\n"
	.string "삐삐와 친구가 될 테니까!\l"
	.string "걱정하지 마!$"

PokemonFanClub_Text_ClefairyGuy_GoingToGetOne:
	.string "진짜 삐삐랑\n"
	.string "반드시 친구가 될 거야!$"

@============================================================================================================================

PokemonFanClub_Text_Teacher:
	.string "봐 봐!\n"
	.string "내 베이리프!\p"
	.string "머리의 잎사귀가\n"
	.string "큐트하고 멋있지!$"

PokemonFanClub_Text_ClefairyDoll:
	.string "It's a CLEFAIRY! Huh?\p"
	.string "Oh, right. It's a CLEFAIRY POKé\n"
	.string "DOLL.$"

PokemonFanClub_Text_Bayleef:
	.string "베이리프: 리 리-프!$"

PokemonFanClub_Text_Listen:
	.string "Let's all listen politely to\n"
	.string "other trainers.$"

PokemonFanClub_Text_Bragging:
	.string "If someone brags, brag right\n"
	.string "back!$"
