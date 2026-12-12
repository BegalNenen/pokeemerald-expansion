MeteorFalls_1F_2R_MapScripts::
	.byte 0

MeteorFalls_1F_2R_EventScript_Nicolas::
	trainerbattle_single TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasIntro, MeteorFalls_1F_2R_Text_NicolasDefeat, MeteorFalls_1F_2R_EventScript_RegisterNicolas
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchNicolas
	msgbox MeteorFalls_1F_2R_Text_NicolasPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterNicolas::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MeteorFalls_1F_2R_Text_NicolasRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NICOLAS_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchNicolas::
	trainerbattle_rematch TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasRematchIntro, MeteorFalls_1F_2R_Text_NicolasRematchDefeat
	msgbox MeteorFalls_1F_2R_Text_NicolasPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_John::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnIntro, MeteorFalls_1F_2R_Text_JohnDefeat, MeteorFalls_1F_2R_Text_JohnNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJohn
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJohn
	msgbox MeteorFalls_1F_2R_Text_JohnPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJohn::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJohn::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnRematchIntro, MeteorFalls_1F_2R_Text_JohnRematchDefeat, MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JohnPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_Jay::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_Text_JayNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJay
	msgbox MeteorFalls_1F_2R_Text_JayPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJay::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT  @ John speaks for both during register
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJay::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayRematchIntro, MeteorFalls_1F_2R_Text_JayRematchDefeat, MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JayPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_Text_NicolasIntro:
	.string "Di sinilah kami pengguna DRAGON\n"
	.string "berlatih.\p"
	.string "CHAMPION pun berkunjung ke sini.\n"
	.string "Sekarang kau tahu istimewanya\ntempat ini?$"

MeteorFalls_1F_2R_Text_NicolasDefeat:
	.string "Urgh!\n"
	.string "Aku tidak menyangka kau sekuat ini!$"

MeteorFalls_1F_2R_Text_NicolasPostBattle:
	.string "Jalan di depan masih panjang\ndan keras.\p"
	.string "Kapan aku dan POKéMON-ku akan jadi\n"
	.string "yang terbaik?$"

MeteorFalls_1F_2R_Text_NicolasRegister:
	.string "Aku ingin tahu lebih soal\nkekuatanmu.\n"
	.string "Biarkan aku mendaftarkan kau\ndi POKéNAV-ku.$"

MeteorFalls_1F_2R_Text_NicolasRematchIntro:
	.string "Sejak kita bertemu, kami\nberlatih keras\n"
	.string "dengan bidikan jadi nomor satu.\p"
	.string "Bantu kami lihat seberapa kuat kami\n"
	.string "sekarang!$"

MeteorFalls_1F_2R_Text_NicolasRematchDefeat:
	.string "Urgh!\n"
	.string "Aku tidak menyangka kau sekuat ini!$"

MeteorFalls_1F_2R_Text_NicolasPostRematch:
	.string "Kau jelas terus melatih\n"
	.string "POKéMON-mu.\p"
	.string "Selama kau tetap kuat, aku pun\n"
	.string "bisa jadi lebih kuat!$"

MeteorFalls_1F_2R_Text_JohnIntro:
	.string "JOHN: Kami selalu bertarung POKéMON\n"
	.string "bersama sebagai pasangan.\l"
	.string "Kami percaya diri.$"

MeteorFalls_1F_2R_Text_JohnDefeat:
	.string "JOHN: Oh, ya ampun.\n"
	.string "Kami kalah, istriku sayang.$"

MeteorFalls_1F_2R_Text_JohnPostBattle:
	.string "JOHN: Kami sudah menikah selama\n"
	.string "lima puluh tahun.\p"
	.string "Kalau dipikir, aku belum pernah\n"
	.string "mengalahkan istriku dalam\npertarungan.$"

MeteorFalls_1F_2R_Text_JohnNotEnoughMons:
	.string "JOHN: Wah, wah, TRAINER muda!\p"
	.string "Maukah kau bertarung dengan kami?\nKalau ya, kau harus kembali\n"
	.string "dengan lebih banyak POKéMON.$"

MeteorFalls_1F_2R_Text_JohnRegister:
	.string "JOHN: TRAINER muda, kalau ada\nkesempatan,\n"
	.string "maukah kau bertarung lagi\ndengan kami?$"

MeteorFalls_1F_2R_Text_JayIntro:
	.string "JAY: Kami sudah menikah selama\n"
	.string "lima puluh tahun.\p"
	.string "Ikatan kami sebagai pasangan nggak\n"
	.string "akan pernah putus.$"

MeteorFalls_1F_2R_Text_JayDefeat:
	.string "JAY: Oh, sayang.\n"
	.string "Kita kalah, suamiku sayang.$"

MeteorFalls_1F_2R_Text_JayPostBattle:
	.string "JAY: Lima puluh tahun menikah…\p"
	.string "Kalau kami bertengkar, kami selalu\n"
	.string "menyelesaikannya dengan\npertarungan POKéMON…$"

MeteorFalls_1F_2R_Text_JayNotEnoughMons:
	.string "JAY: Wah, wah, kamu TRAINER\n"
	.string "muda, ya?\p"
	.string "Kalau mau bertarung dengan kami,\nkamu harus kembali dengan lebih\n"
	.string "banyak POKéMON.$"

MeteorFalls_1F_2R_Text_JohnRematchIntro:
	.string "JOHN: Kami selalu bertarung POKéMON\n"
	.string "bersama sebagai pasangan.\l"
	.string "Kami percaya diri.$"

MeteorFalls_1F_2R_Text_JohnRematchDefeat:
	.string "JOHN: Oh, ya ampun.\n"
	.string "Kami kalah, istriku sayang.$"

MeteorFalls_1F_2R_Text_JohnPostRematch:
	.string "JOHN: Menikah lima puluh tahun…\p"
	.string "Kalau kuingat, aku dan istriku,\n"
	.string "kami bertarung siang dan malam…$"

MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons:
	.string "JOHN: Wah, wah, TRAINER muda!\p"
	.string "Maukah kau bertarung dengan kami?\nKalau ya, kau harus kembali\n"
	.string "dengan lebih banyak POKéMON.$"

MeteorFalls_1F_2R_Text_JayRematchIntro:
	.string "JAY: Kami sudah menikah selama\n"
	.string "lima puluh tahun.\p"
	.string "Kami saling mendukung selama itu.\n"
	.string "Kami membuat diri kami kuat.$"

MeteorFalls_1F_2R_Text_JayRematchDefeat:
	.string "JAY: Oh, sayang.\n"
	.string "Kita kalah, suamiku sayang.$"

MeteorFalls_1F_2R_Text_JayPostRematch:
	.string "JAY: Lima puluh tahun menikah…\n"
	.string "Banyak hal telah terjadi.\p"
	.string "Aku harap kita akan terus membuat\n"
	.string "kenangan indah bersama.$"

MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons:
	.string "JAY: Wah, wah, kamu TRAINER\n"
	.string "muda, ya?\p"
	.string "Kalau mau bertarung dengan kami,\nkamu harus kembali dengan lebih\n"
	.string "banyak POKéMON.$"

