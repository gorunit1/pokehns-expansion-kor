Route26_House2_hns_MapScripts::
	.byte 0

Route26_House2_EventScript_Book::
	lock
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE,Route26_House2_EventScript_BookRead
	closemessage
	release
	end

Route26_House2_EventScript_BookRead::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route26_House2_EventScript_BookRead2
	closemessage
	release
	end
	
Route26_House2_EventScript_BookRead2::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex3, MSGBOX_DEFAULT
	closemessage
	release
	end

DayOfWeekSiblingsHouse_Text_Pokedex1:
	.string "...노트에 무언가 쓰여 있다!\n"
	.string "읽겠습니까?$"

DayOfWeekSiblingsHouse_Text_Pokedex2:
	.string "...포켓몬 트레이너에게\n"
	.string "협력하는 것이\l"
	.string "우리 남매의 기쁨\p"
	.string "트레이너가 말을 걸어 오면\n"
	.string "편리한 도구를 줍시다!\p"
	.string "남동생 여동생들에게\n"
	.string "장녀 월희로부터...\p"
	.string "다음 페이지도 읽겠습니까?$"

DayOfWeekSiblingsHouse_Text_Pokedex3:
	.string "월요일 월희\n"
	.string "     ...... 40번수로\p"
	.string "화요일 화홍\n"
	.string "     ...... 29번도로\p"
	.string "수요일 수방\n"
	.string "     ...... 분노의 호수\p"
	.string "목요일 목인\n"
	.string "     ...... 36번도로\p"
	.string "금요일 금순\n"
	.string "     ...... 32번도로\p"
	.string "토요일 토영\n"
	.string "     ...... 검은먹시티\p"
	.string "일요일 일식\n"
	.string "     ...... 37번도로$"
