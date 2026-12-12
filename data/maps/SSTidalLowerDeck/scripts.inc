SSTidalLowerDeck_MapScripts::
	.byte 0

SSTidalLowerDeck_EventScript_Phillip::
	trainerbattle_single TRAINER_PHILLIP, SSTidalLowerDeck_Text_PhillipIntro, SSTidalLowerDeck_Text_PhillipDefeat
	msgbox SSTidalLowerDeck_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_EventScript_Leonard::
	trainerbattle_single TRAINER_LEONARD, SSTidalLowerDeck_Text_LeonardIntro, SSTidalLowerDeck_Text_LeonardDefeat
	msgbox SSTidalLowerDeck_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_Text_PhillipIntro:
	.string "Arrrgh! Aku muak dan capek sekali\n"
	.string "membersihkan tempat raksasa ini!\p"
	.string "Ayo bertarung sebentar!$"

SSTidalLowerDeck_Text_PhillipDefeat:
	.string "Dik, aku kalah!$"

SSTidalLowerDeck_Text_PhillipPostBattle:
	.string "Kami CLEANUP BROTHERS!\p"
	.string "Yang tua menuang deterjen,\n"
	.string "dan yang muda menggosoknya!$"

SSTidalLowerDeck_Text_LeonardIntro:
	.string "Ini dasar lambung kapal.\n"
	.string "Ruangnya luas.\l"
	.string "Cukup untuk pertarungan POKéMON.$"

SSTidalLowerDeck_Text_LeonardDefeat:
	.string "Bang, aku kalah!$"

SSTidalLowerDeck_Text_LeonardPostBattle:
	.string "Kami CLEANUP BROTHERS!\p"
	.string "Yang tua menuang deterjen,\n"
	.string "dan yang muda menggosoknya!$"

