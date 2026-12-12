Route110_TrickHousePuzzle1_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, Route110_TrickHousePuzzle1_OnLoad
	.byte 0

Route110_TrickHousePuzzle1_OnLoad:
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 2, Route110_TrickHousePuzzle1_EventScript_OpenDoor
	end

Route110_TrickHousePuzzle1_EventScript_OpenDoor::
	setmetatile 13, 1, METATILE_TrickHousePuzzle_Stairs_Down, FALSE
	end

Route110_TrickHousePuzzle1_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_1_STATE, 0, Route110_TrickHousePuzzle1_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle1_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_1_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle1_EventScript_Sally::
	trainerbattle_single TRAINER_SALLY, Route110_TrickHousePuzzle1_Text_SallyIntro, Route110_TrickHousePuzzle1_Text_SallyDefeat
	msgbox Route110_TrickHousePuzzle1_Text_SallyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_EventScript_Eddie::
	trainerbattle_single TRAINER_EDDIE, Route110_TrickHousePuzzle1_Text_EddieIntro, Route110_TrickHousePuzzle1_Text_EddieDefeat
	msgbox Route110_TrickHousePuzzle1_Text_EddiePostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_EventScript_Robin::
	trainerbattle_single TRAINER_ROBIN, Route110_TrickHousePuzzle1_Text_RobinIntro, Route110_TrickHousePuzzle1_Text_RobinDefeat
	msgbox Route110_TrickHousePuzzle1_Text_RobinPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle1_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} menuliskan kode rahasia\n"
	.string "di pintu.\p"
	.string "“TRICK MASTER itu luar biasa.”\n"
	.string "… … … … … … … …\p"
	.string "Kuncinya terbuka dengan bunyi klik!$"

Route110_TrickHousePuzzle1_Text_SallyIntro:
	.string "Aku akan menebas jalan menuju\n"
	.string "kemenangan dengan CUT yang baru\nkami pelajari!$"

Route110_TrickHousePuzzle1_Text_SallyDefeat:
	.string "Kenapa kamu begitu serius?$"

Route110_TrickHousePuzzle1_Text_SallyPostBattle:
	.string "Aku nggak pernah bosan menebas\n"
	.string "dan membelah!$"

Route110_TrickHousePuzzle1_Text_EddieIntro:
	.string "Aku masuk ke rumah aneh ini\n"
	.string "tanpa sengaja…$"

Route110_TrickHousePuzzle1_Text_EddieDefeat:
	.string "Dan sekarang aku kalah…$"

Route110_TrickHousePuzzle1_Text_EddiePostBattle:
	.string "Aku tersesat, kalah bertarung, dan\n"
	.string "sekarang makin tersesat…\nAku nggak bisa keluar…$"

Route110_TrickHousePuzzle1_Text_RobinIntro:
	.string "Siapa sebenarnya TRICK MASTER?$"

Route110_TrickHousePuzzle1_Text_RobinDefeat:
	.string "Aku kalah saat sedang melamun!$"

Route110_TrickHousePuzzle1_Text_RobinPostBattle:
	.string "Kamu kuat!\n"
	.string "Sebenarnya siapa kamu?$"

