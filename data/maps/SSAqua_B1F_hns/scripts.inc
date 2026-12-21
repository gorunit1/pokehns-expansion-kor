SSAqua_B1F_hns_MapScripts::
	.byte 0

SSAqua_B1F_EventScript_Trigger::
	lock
	turnobject LOCALID_SSAQUA_B1F_SAILORLOOKING, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox SSAqua_B1F_Text_FastShipOnDutySailor, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0 
	turnobject LOCALID_SSAQUA_B1F_SAILORLOOKING, DIR_SOUTH
	release
	end

SSAqua_B1F_EventScript_SailorLookingForBuddy::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SSAQUA_SAILOR, SSAqua_B1F_EventScript_SailorLookingFoundBuddy
	msgbox SSAqua_B1F_Text_FastShipOnDutySailor, MSGBOX_DEFAULT
	closemessage
	release
	end

SSAqua_B1F_EventScript_SailorLookingFoundBuddy::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorThanks, MSGBOX_DEFAULT
	goto_if_lt VAR_SSAQUA_STATE, 5, SSAqua_B1F_EventScript_SailorGirl
	closemessage
	release
	end
SSAqua_B1F_EventScript_SailorGirl::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorSawGirl, MSGBOX_DEFAULT
	closemessage
	release
	end

SSAqua_B1F_EventScript_SleepySailor::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorDirections, MSGBOX_NPC
	end

SSAqua_B1F_EventScript_Barfcan::
	msgbox SSAqua_B1F_Text_BarfCan, MSGBOX_SIGN
	end

SSAqua_B1F_Text_BarfCan:
	.string "우웩!\n"
	.string "보지 말 걸 그랬다!$"

SSAqua_B1F_Text_FastShipOnDutySailor:
	.string "어이 어이 이봐 너\n"
	.string "친구를 찾아주지 않겠나?\p"
	.string "일을 땡땡이치고 어딜 갔는지\n"
	.string "나 원 참...!\p"
	.string "난 이곳을 떠날 수 없으니까\n"
	.string "네게 부탁한다.$"

SSAqua_B1F_Text_FastShipOnDutySailorRefused:
	.string "Oh, gee…\p"
	.string "The CAPTAIN will be furious…$"

SSAqua_B1F_Text_FastShipOnDutySailorThanks:
	.string "고맙다!\n"
	.string "더 이상 땡땡이치지 않도록\l"
	.string "확실히 못을 박아놨어!$"

SSAqua_B1F_Text_FastShipOnDutySailorSawGirl:
	.string "뭐 여자아이?\p"
	.string "그러고 보니까\n"
	.string "이곳을 지나간 것 같아!$"

SSAqua_B1F_Text_FastShipOnDutySailorDirections:
	.string "이 다음은 식당이야.\p"
	.string "안쪽의 계단은 선장실에\n"
	.string "연결되어 있어.$"

SSAqua_B1F_EventScript_Jeff::
	trainerbattle_single TRAINER_JEFF_HNS, SSAqua_B1F_Text_SailorJeffSeen, SSAqua_B1F_Text_SailorJeffBeaten
	msgbox SSAqua_B1F_Text_SailorJeffAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorJeffSeen:
	.string "일 중간 중간의 휴식은\n"
	.string "포켓몬 승부가 제일!$"

SSAqua_B1F_Text_SailorJeffBeaten:
	.string "이기든 지든\n"
	.string "휴식 종료-!$"

SSAqua_B1F_Text_SailorJeffAfter:
	.string "온 힘을 다하지 않으면\n"
	.string "강해지지 못하는 건가...!?$"

SSAqua_B1F_EventScript_Debra::
	trainerbattle_single TRAINER_DEBRA_HNS, SSAqua_B1F_Text_PicnickerDebraSeen, SSAqua_B1F_Text_PicnickerDebraBeaten
	msgbox SSAqua_B1F_Text_PicnickerDebraAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_PicnickerDebraSeen:
	.string "조금 심심하네!\n"
	.string "나하고 승부하자!$"

SSAqua_B1F_Text_PicnickerDebraBeaten:
	.string "아앙 강하구나!$"

SSAqua_B1F_Text_PicnickerDebraAfter:
	.string "노랑시티...\n"
	.string "무지개시티...\l"
	.string "관동에도 커다란 마을이\l"
	.string "많이 있다는 얘기야!$"

SSAqua_B1F_EventScript_Fritz::
	trainerbattle_single TRAINER_FRITZ_HNS, SSAqua_B1F_Text_JugglerFritzSeen, SSAqua_B1F_Text_JugglerFritzBeaten
	msgbox SSAqua_B1F_Text_JugglerFritzAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_JugglerFritzSeen:
	.string "우읍!\n"
	.string "뱃멀미 해버렸다!$"

SSAqua_B1F_Text_JugglerFritzBeaten:
	.string "더는 움직일 수 없습니다...$"

SSAqua_B1F_Text_JugglerFritzAfter:
	.string "배는 안 되겠어...\n"
	.string "다음엔 리니어 기차를 타자...$"

SSAqua_B1F_EventScript_Garrett::
	trainerbattle_single TRAINER_GARRETT_HNS, SSAqua_B1F_Text_SailorGarrettSeen, SSAqua_B1F_Text_SailorGarrettBeaten
	msgbox SSAqua_B1F_Text_SailorGarrettAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorGarrettSeen:
	.string "여기는 우리 선원의\n"
	.string "신성한 일터라고!$"

SSAqua_B1F_Text_SailorGarrettBeaten:
	.string "홈그라운드에서\n"
	.string "졌다!$"

SSAqua_B1F_Text_SailorGarrettAfter:
	.string "갈색시티에서 담청시티로 갈 때는\n"
	.string "손님들이 바뀌어 있단다!$"

SSAqua_B1F_EventScript_Jonah::
	trainerbattle_single TRAINER_JONAH_HNS, SSAqua_B1F_Text_FisherJonahSeen, SSAqua_B1F_Text_FisherJonahBeaten
	msgbox SSAqua_B1F_Text_FisherJonahAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_FisherJonahSeen:
	.string "배를 타니 낚시를 할 수 없어서\n"
	.string "따분하군 승부하자!$"

SSAqua_B1F_Text_FisherJonahBeaten:
	.string "시\n"
	.string "심심한 건 없어졌군...$"

SSAqua_B1F_Text_FisherJonahAfter:
	.string "갈색시티의 항구에서\n"
	.string "낚시를 즐기려고 생각한다!$"

SSAqua_B1F_EventScript_Wai::
	trainerbattle_single TRAINER_WAI_HNS, SSAqua_B1F_Text_BlackbeltWaiSeen, SSAqua_B1F_Text_BlackbeltWaiBeaten
	msgbox SSAqua_B1F_Text_BlackbeltWaiAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_BlackbeltWaiSeen:
	.string "우오-옷!\n"
	.string "배의 흔들림을 견뎌 내면서\l"
	.string "하반신을 단련합니다!$"

SSAqua_B1F_Text_BlackbeltWaiBeaten:
	.string "우오-옷!\n"
	.string "데굴데굴-!$"

SSAqua_B1F_Text_BlackbeltWaiAfter:
	.string "성도에서 수행하는\n"
	.string "태권도 대왕하고 만나지 못했습니다!\p"
	.string "어딘가 동굴에서\n"
	.string "수행하고 있을 텐데...$"

SSAqua_B1F_EventScript_Kenneth::
	trainerbattle_single TRAINER_KENNETH_HNS, SSAqua_B1F_Text_SailorKennethSeen, SSAqua_B1F_Text_SailorKennethBeaten
	msgbox SSAqua_B1F_Text_SailorKennethAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorKennethSeen:
	.string "나는 선원!\p"
	.string "하지만 챔피언을 목표로\n"
	.string "포켓몬 특훈 중!$"

SSAqua_B1F_Text_SailorKennethBeaten:
	.string "연습부족은 숨길 수 없다!$"

SSAqua_B1F_Text_SailorKennethAfter:
	.string "...혹시 8개의 배지는\n"
	.string "체육관 관장에게 이긴 증거?\p"
	.string "과연 강하군!$"

SSAqua_B1F_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY_HNS, SSAqua_B1F_Text_TeacherShirleySeen, SSAqua_B1F_Text_TeacherShirleyBeaten
	msgbox SSAqua_B1F_Text_TeacherShirleyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_TeacherShirleySeen:
	.string "내 학생들을\n"
	.string "손대지 마!$"

SSAqua_B1F_Text_TeacherShirleyBeaten:
	.string "꺄앗!$"

SSAqua_B1F_Text_TeacherShirleyAfter:
	.string "도라지시티의\n"
	.string "유적으로 견학 가는 거야.$"

SSAqua_B1F_EventScript_Nate::
	trainerbattle_single TRAINER_NATE_HNS, SSAqua_B1F_Text_SchoolboyNateSeen, SSAqua_B1F_Text_SchoolboyNateBeaten
	msgbox SSAqua_B1F_Text_SchoolboyNateAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyNateSeen:
	.string "있잖아\n"
	.string "알프의 유적이라고 알아?$"

SSAqua_B1F_Text_SchoolboyNateBeaten:
	.string "우와-앗!$"

SSAqua_B1F_Text_SchoolboyNateAfter:
	.string "유적 안에서 라디오를 들으면\n"
	.string "이상한 소리가 들린다고 해.$"

SSAqua_B1F_EventScript_Ricky::
	trainerbattle_single TRAINER_RICKY_HNS, SSAqua_B1F_Text_SchoolboyRickySeen, SSAqua_B1F_Text_SchoolboyRickyBeaten
	msgbox SSAqua_B1F_Text_SchoolboyRickyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyRickySeen:
	.string "알프의 유적에\n"
	.string "이상한 석판이 있는데!$"

SSAqua_B1F_Text_SchoolboyRickyBeaten:
	.string "당했다!$"

SSAqua_B1F_Text_SchoolboyRickyAfter:
	.string "책에서 읽었는데\n"
	.string "석판은 4개가 있다고 한다!$"

