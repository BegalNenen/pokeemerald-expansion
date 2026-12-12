VictoryRoad_B1F_MapScripts::
	.byte 0

VictoryRoad_B1F_EventScript_Samuel::
	trainerbattle_single TRAINER_SAMUEL, VictoryRoad_B1F_Text_SamuelIntro, VictoryRoad_B1F_Text_SamuelDefeat
	msgbox VictoryRoad_B1F_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Shannon::
	trainerbattle_single TRAINER_SHANNON, VictoryRoad_B1F_Text_ShannonIntro, VictoryRoad_B1F_Text_ShannonDefeat
	msgbox VictoryRoad_B1F_Text_ShannonPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE, VictoryRoad_B1F_Text_MichelleIntro, VictoryRoad_B1F_Text_MichelleDefeat
	msgbox VictoryRoad_B1F_Text_MichellePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Mitchell::
	trainerbattle_single TRAINER_MITCHELL, VictoryRoad_B1F_Text_MitchellIntro, VictoryRoad_B1F_Text_MitchellDefeat
	msgbox VictoryRoad_B1F_Text_MitchellPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_EventScript_Halle::
	trainerbattle_single TRAINER_HALLE, VictoryRoad_B1F_Text_HalleIntro, VictoryRoad_B1F_Text_HalleDefeat
	msgbox VictoryRoad_B1F_Text_HallePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B1F_Text_SamuelIntro:
	.string "Pikiran bahwa aku makin dekat ke\n"
	.string "POKéMON LEAGUE…\p"
	.string "Aku mulai gugup…$"

VictoryRoad_B1F_Text_SamuelDefeat:
	.string "Aku tak bisa berbuat apa-apa…$"

VictoryRoad_B1F_Text_SamuelPostBattle:
	.string "POKéMON LEAGUE jadi jauh lagi…\n"
	.string "Kecewa sekali…$"

VictoryRoad_B1F_Text_ShannonIntro:
	.string "Untuk menang melewati POKéMON\n"
	.string "LEAGUE, perlu kepercayaan dari\l"
	.string "POKéMON sendiri.$"

VictoryRoad_B1F_Text_ShannonDefeat:
	.string "Hubungan itu berdasarkan\n"
	.string "kepercayaan yang kuat.$"

VictoryRoad_B1F_Text_ShannonPostBattle:
	.string "Dengan selalu bersama, kepercayaan\n"
	.string "tumbuh antara POKéMON dan TRAINER.$"

VictoryRoad_B1F_Text_MichelleIntro:
	.string "Ini bukan tujuan. Ini hanya tempat\n"
	.string "dalam perjalanan ke POKéMON LEAGUE.$"

VictoryRoad_B1F_Text_MichelleDefeat:
	.string "Begitu caranya!$"

VictoryRoad_B1F_Text_MichellePostBattle:
	.string "Pasti baik-baik saja!\n"
	.string "Semua POKéMON itu bersemangat!$"

VictoryRoad_B1F_Text_MitchellIntro:
	.string "POKéMON-ku menakjubkan sealam\n"
	.string "semesta!$"

VictoryRoad_B1F_Text_MitchellDefeat:
	.string "Tak pernah ada lawan seperti ini.$"

VictoryRoad_B1F_Text_MitchellPostBattle:
	.string "Bahkan di luar pertarungan, terasa\n"
	.string "kekuatan luar biasa memancar dari\l"
	.string "sana dan POKéMON-nya.$"

VictoryRoad_B1F_Text_HalleIntro:
	.string "Oke, tak perlu tegang!\n"
	.string "Santai, pelan-pelan saja!$"

VictoryRoad_B1F_Text_HalleDefeat:
	.string "Wah!\n"
	.string "Luar biasa!$"

VictoryRoad_B1F_Text_HallePostBattle:
	.string "Ya, ini VICTORY ROAD.\p"
	.string "Tapi tak jauh berbeda dari jalan\n"
	.string "yang sudah dilalui sejauh ini.\p"
	.string "Coba nikmati sisa perjalanan\n"
	.string "ini!$"

