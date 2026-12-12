DewfordTown_House2_MapScripts::
	.byte 0

DewfordTown_House2_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SILK_SCARF, DewfordTown_House2_EventScript_ExplainSilkScarf
	msgbox DewfordTown_House2_Text_WantYouToHaveSilkScarf, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag FLAG_RECEIVED_SILK_SCARF
	release
	end

DewfordTown_House2_EventScript_NoRoomForScarf::
	msgbox DewfordTown_House2_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_ExplainSilkScarf::
	msgbox DewfordTown_House2_Text_ExplainSilkScarf, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_Boy::
	msgbox DewfordTown_House2_Text_BrawlySoCool, MSGBOX_NPC
	end

DewfordTown_House2_Text_WantYouToHaveSilkScarf:
	.string "Puasakan matamu dengan ini!\p"
	.string "Ini SILK SCARF. Ini benar-benar\n"
	.string "di garis depan mode, ya!\p"
	.string "Oh, matamu berbinar!\n"
	.string "Kau menghargai gaya memukauku!\p"
	.string "Oh, kau menyenangkan!\n"
	.string "Ini, ambil. Aku ingin kau punya ini!$"

DewfordTown_House2_Text_NoRoom:
	.string "Oh, ruangmu tidak cukup?\p"
	.string "Sekarang, dengar baik-baik, SCARF\n"
	.string "ini wajib punya! Aku akan menjual\l"
	.string "semua itemku untuk mendapatkannya!$"

DewfordTown_House2_Text_ExplainSilkScarf:
	.string "SILK SCARF menaikkan kekuatan\n"
	.string "jurus tipe NORMAL.\p"
	.string "Ini SCARF luar biasa yang cocok\n"
	.string "dengan hampir semua POKéMON!$"

DewfordTown_House2_Text_BrawlySoCool:
	.string "Wow, kamu menyeberangi laut\n"
	.string "untuk mengunjungi DEWFORD?\p"
	.string "Apa kamu datang karena kamu\n"
	.string "mendengar soal BRAWLY?\p"
	.string "Dia sangat keren…\n"
	.string "Semua orang mengidolakannya.$"

