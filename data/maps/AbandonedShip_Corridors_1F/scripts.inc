AbandonedShip_Corridors_1F_MapScripts::
	.byte 0

AbandonedShip_Corridors_1F_EventScript_Youngster::
	msgbox AbandonedShip_Corridors_1F_Text_IsntItFunHere, MSGBOX_NPC
	end

AbandonedShip_Corridors_1F_EventScript_Charlie::
	trainerbattle_single TRAINER_CHARLIE, AbandonedShip_Corridors_1F_Text_CharlieIntro, AbandonedShip_Corridors_1F_Text_CharlieDefeat
	msgbox AbandonedShip_Corridors_1F_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Corridors_1F_Text_CharlieIntro:
	.string "Apa yang lucu dari membawa ban\n"
	.string "pelampungku naik kapal?$"

AbandonedShip_Corridors_1F_Text_CharlieDefeat:
	.string "Wah, kamu membuatku kewalahan!$"

AbandonedShip_Corridors_1F_Text_CharliePostBattle:
	.string "Nggak mudah melempar POKé BALL\n"
	.string "sambil memegang ban pelampung!$"

AbandonedShip_Corridors_1F_Text_IsntItFunHere:
	.string "Seru, kan, di sini?\n"
	.string "Aku sudah senang bisa di sini!$"
