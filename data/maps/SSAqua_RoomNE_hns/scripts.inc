SSAqua_RoomNE_hns_MapScripts::
	.byte 0

SSAqua_RoomNE_EventScript_Noland::
	trainerbattle_single TRAINER_NOLAND_HNS, SSAqua_RoomNE_Text_HikerNolandSeen, SSAqua_RoomNE_Text_HikerNolandBeaten
	msgbox SSAqua_RoomNE_Text_HikerNolandAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN_HNS, SSAqua_RoomNE_Text_PokemaniacEthanSeen, SSAqua_RoomNE_Text_PokemaniacEthanBeaten
	msgbox SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_Text_HikerNolandSeen:
	.string "너 혼자니!?\n"
	.string "그럼 포켓몬 승부다!$"

SSAqua_RoomNE_Text_HikerNolandBeaten:
	.string "너무 강해-!$"

SSAqua_RoomNE_Text_HikerNolandAfterBattle:
	.string "나를 만족시킬 만한\n"
	.string "험난한 산이\l"
	.string "관동에도 있을까?$"

SSAqua_RoomNE_Text_PokemaniacEthanSeen:
	.string "릴리를 알고 있어?\n"
	.string "관동에서 인기 있는 DJ야.$"

SSAqua_RoomNE_Text_PokemaniacEthanBeaten:
	.string "우허-억!$"

SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle:
	.string "리리스도 좋지만\n"
	.string "호두가 최고야!\p"
	.string "성도의 라디오를 듣고 싶어!$"
