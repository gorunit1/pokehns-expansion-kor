MahoganyTown_House1_hns_MapScripts::
	.byte 0

MahoganyTown_House1_EventScript_BlackBelt::
	msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_Teacher::
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 6, MahoganyTown_House1_EventScript_TeacherBeforeAfter
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 10, MahoganyTown_House1_EventScript_TeacherDuring
MahoganyTown_House1_EventScript_TeacherBeforeAfter::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_TeacherDuring::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
	end


MahoganyRedGyaradosHouse_Text_BlackBelt:
	.string "빨간 갸라도스가\n"
	.string "분노의 호수에 나타난 것 같다!\p"
	.string "저 호수에 갸라도스가\n"
	.string "있다는 것만으로도 희한한 일인데...$"

MahoganyRedGyaradosHouse_Text_Teacher:
	.string "내가 좋아하는 라디오방송?\n"
	.string "으-음 포켓몬 뮤직이려나$"

MahoganyRedGyaradosHouse_Text_Teacher_Rockets:
	.string "최근에 라디오에서\n"
	.string "웃음소리가 들려오고 있어...\l"
	.string "왠지 기분 나빠.$"
