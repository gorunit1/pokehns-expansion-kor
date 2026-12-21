Melemele_House_5_hns_MapScripts::
	.byte 0


Melemele_House5_Mom::
	lock
	faceplayer
	msgbox Melemele_House5_Mom_Text_0, MSGBOX_AUTOCLOSE
	release
	end


Melemele_House5_Son::
	lock
	faceplayer
	msgbox Melemele_House5_Son_Text_0
	applymovement melemele_elio Melemele_House5_Son_Movement
	playse SE_LEDGE
	waitse
	playse SE_LEDGE
	waitse
	waitmovement
	msgbox Melemele_House5_Son_Text_1, MSGBOX_AUTOCLOSE
	playmoncry SPECIES_MEOWTH, 0
	waitmoncry
	release
	end


Melemele_House5_Cat::
	lock
	faceplayer
	playmoncry SPECIES_MEOWTH, 0
	msgbox Melemele_House5_Cat_Text_0, MSGBOX_AUTOCLOSE
	waitmoncry
	release
	end

Melemele_House5_Son_Movement:
	jump_in_place_down
	jump_in_place_down
	step_end

Melemele_House5_Mom_Text_0:
	.string "아들 영태와 함께\n"
	.string "알로라지방으로 이사할까 해요.\p"
	.string "이 제도에서 미리\n"
	.string "분위기를 맛보는 중이죠!$"

Melemele_House5_Son_Text_0:
	.string "헤헤... 술래잡기는 정말 재미있어!$"

Melemele_House5_Son_Text_1:
	.string "나옹! 날 잡아봐!$"

Melemele_House5_Cat_Text_0:
	.string "냐아아아아옹!!!$"
