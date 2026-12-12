Route110_TrickHousePuzzle8_MapScripts::
	.byte 0

Route110_TrickHousePuzzle8_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_8_STATE, 0, Route110_TrickHousePuzzle8_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle8_EventScript_Vincent::
	trainerbattle_single TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentIntro, Route110_TrickHousePuzzle8_Text_VincentDefeat
	msgbox Route110_TrickHousePuzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Keira::
	trainerbattle_single TRAINER_KEIRA, Route110_TrickHousePuzzle8_Text_KeiraIntro, Route110_TrickHousePuzzle8_Text_KeiraDefeat
	msgbox Route110_TrickHousePuzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Route110_TrickHousePuzzle8_Text_LeroyIntro, Route110_TrickHousePuzzle8_Text_LeroyDefeat
	msgbox Route110_TrickHousePuzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} menuliskan kode rahasia\n"
	.string "di pintu.\p"
	.string "“Aku cinta TRICK MASTER.”\n"
	.string "… … … … … … … …\p"
	.string "Kuncinya terbuka dengan bunyi klik!$"

Route110_TrickHousePuzzle8_Text_VincentIntro:
	.string "Tak banyak TRAINER yang sampai\n"
	.string "sejauh ini.$"

Route110_TrickHousePuzzle8_Text_VincentDefeat:
	.string "Itu berarti kuat juga…$"

Route110_TrickHousePuzzle8_Text_VincentPostBattle:
	.string "Sudah mengalahkan CHAMPION\n"
	.string "POKéMON LEAGUE? Itu berlebihan!$"

Route110_TrickHousePuzzle8_Text_KeiraIntro:
	.string "Anggap saja beruntung bisa\n"
	.string "bertarung denganku!$"

Route110_TrickHousePuzzle8_Text_KeiraDefeat:
	.string "Ini tak benar!\n"
	.string "Aku tak bisa kalah!$"

Route110_TrickHousePuzzle8_Text_KeiraPostBattle:
	.string "Keajaiban bisa mengalahkanku.\n"
	.string "Boleh menyombongkannya.$"

Route110_TrickHousePuzzle8_Text_LeroyIntro:
	.string "Sudah berjuang melewati tantangan\n"
	.string "TRICK HOUSE juga.$"

Route110_TrickHousePuzzle8_Text_LeroyDefeat:
	.string "Aku paham…\n"
	.string "Gaya yang luar biasa.$"

Route110_TrickHousePuzzle8_Text_LeroyPostBattle:
	.string "Melihat orang seperti itu pasti\n"
	.string "menyenangkan TRICK MASTER.$"

