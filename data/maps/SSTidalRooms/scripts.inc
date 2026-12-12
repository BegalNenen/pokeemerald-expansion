SSTidalRooms_MapScripts::
	.byte 0

SSTidalRooms_EventScript_SnatchGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_SNATCH, SSTidalRooms_EventScript_ExplainSnatch
	msgbox SSTidalRooms_Text_NotSuspiciousTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SNATCH
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_ExplainSnatch::
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_Bed::
	lockall
	msgbox SSTidalRooms_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call SSTidalRooms_EventScript_ProgessCruiseAfterBed
	releaseall
	end

SSTidalRooms_EventScript_Colton::
	trainerbattle_single TRAINER_COLTON, SSTidalRooms_Text_ColtonIntro, SSTidalRooms_Text_ColtonDefeat
	msgbox SSTidalRooms_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Micah::
	trainerbattle_single TRAINER_MICAH, SSTidalRooms_Text_MicahIntro, SSTidalRooms_Text_MicahDefeat
	msgbox SSTidalRooms_Text_MicahPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Thomas::
	trainerbattle_single TRAINER_THOMAS, SSTidalRooms_Text_ThomasIntro, SSTidalRooms_Text_ThomasDefeat
	msgbox SSTidalRooms_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Jed::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_JedIntro, SSTidalRooms_Text_JedDefeat, SSTidalRooms_Text_JedNotEnoughMons
	msgbox SSTidalRooms_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Lea::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_LeaIntro, SSTidalRooms_Text_LeaDefeat, SSTidalRooms_Text_LeaNotEnoughMons
	msgbox SSTidalRooms_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Garret::
	trainerbattle_single TRAINER_GARRET, SSTidalRooms_Text_GarretIntro, SSTidalRooms_Text_GarretDefeat
	msgbox SSTidalRooms_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Naomi::
	trainerbattle_single TRAINER_NAOMI, SSTidalRooms_Text_NaomiIntro, SSTidalRooms_Text_NaomiDefeat
	msgbox SSTidalRooms_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_Text_TakeRestOnBed:
	.string "Ada tempat tidur…\n"
	.string "Ayo istirahat.$"

SSTidalRooms_Text_ColtonIntro:
	.string "Aku sering berlayar ke\nLILYCOVE CITY.\p"
	.string "Aku suka menghadiri CONTEST,\n"
	.string "tahu.$"

SSTidalRooms_Text_ColtonDefeat:
	.string "Pertandingan tadi menyenangkan!$"

SSTidalRooms_Text_ColtonPostBattle:
	.string "Aku bersemangat membayangkan POKéMON\n"
	.string "apa yang akan kulihat di CONTEST\l"
	.string "berikutnya. Antisipasinya seru!$"

SSTidalRooms_Text_MicahIntro:
	.string "Apa temanmu kuat?$"

SSTidalRooms_Text_MicahDefeat:
	.string "Teman kau memang kuat.$"

SSTidalRooms_Text_MicahPostBattle:
	.string "Teman tidak harus manusia.\n"
	.string "Bagiku, POKéMON teman berharga!$"

SSTidalRooms_Text_ThomasIntro:
	.string "Anak…\n"
	.string "Apa kau mengetuk pintu?$"

SSTidalRooms_Text_ThomasDefeat:
	.string "Kekalahan harus diterima tanpa\n"
	.string "terburu-buru atau panik.$"

SSTidalRooms_Text_ThomasPostBattle:
	.string "Tidak goyah dalam situasi apa pun\n"
	.string "adalah kode perilaku GENTLEMAN.$"

SSTidalRooms_Text_JedIntro:
	.string "JED: Aku malu-malu soal ini, tapi…\n"
	.string "Kami akan tunjukkan kekuatan mesra\nkami!$"

SSTidalRooms_Text_JedDefeat:
	.string "JED: Hah…$"

SSTidalRooms_Text_JedPostBattle:
	.string "JED: Ini pertama kalinya kekuatan\n"
	.string "mesra kami tidak bisa menang!\l"
	.string "Kau pasti TRAINER hebat!$"

SSTidalRooms_Text_JedNotEnoughMons:
	.string "JED: Kau hanya punya satu POKéMON?\n"
	.string "Bukankah itu terlalu kesepian?$"

SSTidalRooms_Text_LeaIntro:
	.string "LEA: Aku merasa konyol, tapi…\n"
	.string "Kami akan tunjukkan kekuatan mesra\nkami!$"

SSTidalRooms_Text_LeaDefeat:
	.string "LEA: Oh, huh!$"

SSTidalRooms_Text_LeaPostBattle:
	.string "LEA: Aku nggak percaya!\n"
	.string "Kekuatan mesra kami gagal…\l"
	.string "Kamu pasti TRAINER hebat!$"

SSTidalRooms_Text_LeaNotEnoughMons:
	.string "LEA: Aku ingin bertarung…\n"
	.string "Tapi kamu nggak punya dua POKéMON…$"

SSTidalRooms_Text_GarretIntro:
	.string "Ah, kamu datang tepat waktu.\p"
	.string "Aku bosan, tahu.\n"
	.string "Kamu boleh menghiburku.$"

SSTidalRooms_Text_GarretDefeat:
	.string "…Cukup.$"

SSTidalRooms_Text_GarretPostBattle:
	.string "Mungkin kuminta Ayah membelikan\n"
	.string "yacht untukku.\l"
	.string "Yacht untukku dan POKéMON!$"

SSTidalRooms_Text_NaomiIntro:
	.string "Oh, kamu TRAINER yang menggemaskan.\n"
	.string "Mau minum teh?\l"
	.string "Atau lebih suka bertarung?$"

SSTidalRooms_Text_NaomiDefeat:
	.string "Begitu.\n"
	.string "Kamu tipe yang aktif.$"

SSTidalRooms_Text_NaomiPostBattle:
	.string "Pelayaran dunia dengan kapal mewah\n"
	.string "punya pesonanya, harus kuakui…\p"
	.string "Tapi kuakui ada sisi menarik dari\n"
	.string "mengelilingi HOENN dengan feri.$"

SSTidalRooms_Text_NotSuspiciousTakeThis:
	.string "Uh… Hai! Aku tidak mencurigakan!\n"
	.string "Uh… Ini untuk kau! Gratis!\p"
	.string "Ini… Sungguh, aku tidak SNATCH ini\n"
	.string "dari siapa pun! Aku tidak akan\l"
	.string "melakukannya! Ini bersih!\nBisa kau pakai!$"

SSTidalRooms_Text_ExplainSnatch:
	.string "SNATCH mencuri efek menguntungkan\n"
	.string "dari jurus tertentu sebelum bisa\l"
	.string "dipakai lawan atau sekutu.$"

