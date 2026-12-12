Route114_LanettesHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_LanettesHouse_OnTransition
	.byte 0

Route114_LanettesHouse_OnTransition:
	setflag FLAG_LANDMARK_LANETTES_HOUSE
	end

Route114_LanettesHouse_EventScript_Lanette::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DOLL_LANETTE, Route114_LanettesHouse_EventScript_OfferAdvice
	setflag FLAG_SYS_PC_LANETTE
	msgbox Route114_LanettesHouse_Text_EverythingClutteredKeepThis, MSGBOX_DEFAULT
	givedecoration DECOR_LOTAD_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_RECEIVED_DOLL_LANETTE
	release
	end

Route114_LanettesHouse_EventScript_OfferAdvice::
	msgbox Route114_LanettesHouse_Text_OrganizeYourBoxes, MSGBOX_DEFAULT
	release
	end

Route114_LanettesHouse_EventScript_Notebook::
	lockall
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage2
	msgbox Route114_LanettesHouse_Text_ClosedTheNotebook, MSGBOX_DEFAULT
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage2::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage3
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage3::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage3, MSGBOX_DEFAULT
	return

Route114_LanettesHouse_EventScript_PC::
	msgbox Route114_LanettesHouse_Text_EmailFromBill, MSGBOX_SIGN
	end

Route114_LanettesHouse_Text_EverythingClutteredKeepThis:
	.string "LANETTE: Oh! {PLAYER}{KUN}!\p"
	.string "Maaf semuanya berantakan…\n"
	.string "Kalau aku asyik meneliti,\l"
	.string "jadinya begini…\p"
	.string "Ini memalukan… Tolong rahasiakan\n"
	.string "ini sebagai ganti benda ini.$"

Route114_LanettesHouse_Text_OrganizeYourBoxes:
	.string "Boleh aku beri saran soal Sistem\n"
	.string "Penyimpanan POKéMON-ku?\p"
	.string "Tatalah BOX-mu agar kamu tahu\n"
	.string "POKéMON apa saja isinya.$"

Route114_LanettesHouse_Text_ResearchNotesPage1:
	.string "Ini catatan penelitian LANETTE.\n"
	.string "Ada informasi soal BOX.\p"
	.string "Rancang BOX untuk 30 POKéMON.\p"
	.string "Setiap TRAINER harus bisa menyimpan\n"
	.string "420 POKéMON di sistem PC.\p"
	.string "Lanjut membaca?$"

Route114_LanettesHouse_Text_ResearchNotesPage2:
	.string "Sistem penanda harus ditambahkan\n"
	.string "agar POKéMON lebih mudah ditata.\p"
	.string "Nama dan desain wallpaper setiap\n"
	.string "BOX akan bisa diubah agar\l"
	.string "POKéMON yang disimpan senang.\p"
	.string "Lanjut membaca?$"

Route114_LanettesHouse_Text_ResearchNotesPage3:
	.string "Saat menyimpan POKéMON, kirim ke\n"
	.string "BOX yang terakhir diperiksa.\p"
	.string "Kalau BOX itu penuh, POKéMON yang\n"
	.string "diterima disimpan di BOX berikutnya.\p"
	.string "Singkatnya, saat BOX diperiksa,\n"
	.string "BOX itu otomatis terpilih sebagai\l"
	.string "tujuan pengiriman POKéMON.$"

Route114_LanettesHouse_Text_ClosedTheNotebook:
	.string "{PLAYER} menutup buku catatan itu.$"

Route114_LanettesHouse_Text_EmailFromBill:
	.string "Ada e-mail dari seseorang di\n"
	.string "PC.\p"
	.string "“… … … … … … …\p"
	.string "“Sistem Penyimpananmu lebih\n"
	.string "nyaman daripada punyaku.\p"
	.string "“Banyak fiturnya yang mudah dipakai\n"
	.string "dan membuatnya seru dan berguna.\p"
	.string "“Aku bangga ikut ambil bagian\n"
	.string "dalam pengembangannya.\p"
	.string "“Semoga kau terus meneliti\n"
	.string "Sistem Penyimpanan.\p"
	.string "“Dari BILL\n"
	.string "… … … … … … … …”$"

