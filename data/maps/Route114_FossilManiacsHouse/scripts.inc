Route114_FossilManiacsHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_FossilManiacsHouse_OnTransition
	.byte 0

Route114_FossilManiacsHouse_OnTransition:
	setflag FLAG_LANDMARK_FOSSIL_MANIACS_HOUSE
	end

Route114_FossilManiacsHouse_EventScript_FossilManiacsBrother::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_DIG, Route114_FossilManiacsHouse_EventScript_ReceivedDig
	msgbox Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother, MSGBOX_DEFAULT
	giveitem ITEM_TM_DIG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_DIG
	release
	end

Route114_FossilManiacsHouse_EventScript_ReceivedDig::
	msgbox Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsHouse_EventScript_RockDisplay::
	msgbox Route114_FossilManiacsHouse_Text_RocksFillDisplayCase, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_EventScript_Bookshelf::
	msgbox Route114_FossilManiacsHouse_Text_CrammedWithBooks, MSGBOX_SIGN
	end

Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother:
	.string "Kakakku itu FOSSIL MANIAC…\n"
	.string "Dia orang baik yang suka FOSSIL…\p"
	.string "Dia juga suka menggali lubang…\n"
	.string "Lubang ini dia gali sendiri…\p"
	.string "Ini buat kamu, supaya kamu bisa\n"
	.string "DIG lubang seperti kakakku…$"

Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance:
	.string "Kalau kamu menyuruh POKéMON DIG\n"
	.string "di gua, kamu kembali ke pintu masuk…$"

Route114_FossilManiacsHouse_Text_RocksFillDisplayCase:
	.string "Batu-batu berbentuk aneh memenuhi\n"
	.string "lemari pajangan…$"

Route114_FossilManiacsHouse_Text_CrammedWithBooks:
	.string "KOMPOSISI LAPISAN BATUAN…\n"
	.string "BAGAIMANA HUJAN MEMBENTUK DARATAN…\l"
	.string "BATU, TANAH, DAN BEBATUAN…\p"
	.string "Penuh sesak dengan buku.$"

