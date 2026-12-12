RustboroCity_Gym_MapScripts::
	.byte 0

RustboroCity_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxanneIntro, RustboroCity_Gym_Text_RoxanneDefeat, RustboroCity_Gym_EventScript_RoxanneDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Gym_EventScript_RoxanneRematch
	goto_if_unset FLAG_RECEIVED_TM_ROCK_TOMB, RustboroCity_Gym_EventScript_GiveRockTomb
	msgbox RustboroCity_Gym_Text_RoxannePostBattle, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneDefeated::
	message RustboroCity_Gym_Text_ReceivedStoneBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox RustboroCity_Gym_Text_StoneBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_RUSTBORO_GYM
	setflag FLAG_BADGE01_GET
	setvar VAR_RUSTBORO_CITY_STATE, 1
	addvar VAR_PETALBURG_GYM_STATE, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	goto RustboroCity_Gym_EventScript_GiveRockTomb
	end

RustboroCity_Gym_EventScript_GiveRockTomb::
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROCK_TOMB
	msgbox RustboroCity_Gym_Text_ExplainRockTomb, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneRematch::
	trainerbattle_rematch_double TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxannePreRematch, RustboroCity_Gym_Text_RoxanneRematchDefeat, RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons
	msgbox RustboroCity_Gym_Text_RoxannePostRematch, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Josh::
	trainerbattle_single TRAINER_JOSH, RustboroCity_Gym_Text_JoshIntro, RustboroCity_Gym_Text_JoshDefeat
	msgbox RustboroCity_Gym_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY, RustboroCity_Gym_Text_TommyIntro, RustboroCity_Gym_Text_TommyDefeat
	msgbox RustboroCity_Gym_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Marc::
	trainerbattle_single TRAINER_MARC, RustboroCity_Gym_Text_MarcIntro, RustboroCity_Gym_Text_MarcDefeat
	msgbox RustboroCity_Gym_Text_MarcPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_RUSTBORO_GYM, RustboroCity_Gym_EventScript_GymGuidePostVictory
	msgbox RustboroCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_GymGuidePostVictory::
	msgbox RustboroCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_GymStatueCertified::
	msgbox RustboroCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_GymStatue::
	msgbox RustboroCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_RegisterRoxanne::
	lockall
	pokenavcall RustboroCity_Gym_Text_RoxanneRegisterCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox RustboroCity_Gym_Text_RegisteredRoxanne, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_ROXANNE_MATCH_CALL
	clearflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	releaseall
	end

RustboroCity_Gym_Text_GymGuideAdvice:
	.string "Yo, apa kabar?\p"
	.string "Dengar, temanku!\n"
	.string "Apa kau mau jadi CHAMPION?\p"
	.string "Aku bukan TRAINER, tapi aku pasti\n"
	.string "bisa memberi kau nasihat menang.\p"
	.string "Sudah diputuskan! Kita kejar\n"
	.string "gelar POKéMON CHAMPION bersama!\p"
	.string "Tugasmu sebagai TRAINER adalah\n"
	.string "mengumpulkan LENCANA GYM, kan?\p"
	.string "Tapi KETUA GYM bukan lawan enteng!\p"
	.string "Dan di situlah aku berperan!\n"
	.string "Aku di sini memberi nasihat ahli!\p"
	.string "ROXANNE, KETUA GYM, memakai\n"
	.string "POKéMON tipe ROCK.\p"
	.string "Tipe ROCK sangat tangguh, tapi\n"
	.string "tidak tahan jurus tipe WATER dan\l"
	.string "tipe GRASS.\p"
	.string "Temui aku lagi sesudahnya, kalau\n"
	.string "kau mengalahkan KETUA GYM.\p"
	.string "Nah, semangat!$"

RustboroCity_Gym_Text_GymGuidePostVictory:
	.string "Wah! Kemenangan yang luar biasa!\n"
	.string "Sorakanku pasti berhasil!\p"
	.string "Hebat!\n"
	.string "Periksa TRAINER CARD-mu.\p"
	.string "STONE BADGE yang kau peroleh\n"
	.string "seharusnya tercatat di sana.\p"
	.string "Dengan kata lain…\p"
	.string "Kau telah menaiki langkah pertama\n"
	.string "menuju gelar CHAMPION!\p"
	.string "Itu pasti terasa luar biasa!$"

RustboroCity_Gym_Text_JoshIntro:
	.string "Jangan remehkan kami, TRAINER GYM!\n"
	.string "Akan kutunjukkan kenapa kami\nlebih hebat!$"

RustboroCity_Gym_Text_JoshDefeat:
	.string "Kamu terlalu hebat untukku…$"

RustboroCity_Gym_Text_JoshPostBattle:
	.string "Kamu belum melihat dahsyatnya\n"
	.string "kekuatan tipe ROCK!$"

RustboroCity_Gym_Text_TommyIntro:
	.string "Kalau kamu nggak bisa mengalahkanku,\n"
	.string "kamu nggak akan punya peluang\nmelawan ROXANNE!$"

RustboroCity_Gym_Text_TommyDefeat:
	.string "Wah! Kamu punya potensi!$"

RustboroCity_Gym_Text_TommyPostBattle:
	.string "ROXANNE jauh lebih kuat dariku,\n"
	.string "beberapa kali lipat.\p"
	.string "Kamu harus waspada!$"

RustboroCity_Gym_Text_MarcIntro:
	.string "Kita mungkin di tengah kota,\n"
	.string "tapi memangnya kenapa?\p"
	.string "POKéMON ROCK-ku butuh ruang untuk\n"
	.string "mengamuk!$"

RustboroCity_Gym_Text_MarcDefeat:
	.string "Oh, astaga, astaga!\n"
	.string "Penantang kita ini sungguh berani!$"

RustboroCity_Gym_Text_MarcPostBattle:
	.string "Aku harus angkat topi untuk\nLEADER kami.\p"
	.string "Butuh kecerdasan dan kepekaan\n"
	.string "baginya untuk memilih tipe ROCK\npada usia semuda itu.$"

RustboroCity_Gym_Text_RoxanneIntro:
	.string "Halo, aku ROXANNE, KETUA GYM\n"
	.string "POKéMON kota RUSTBORO.\p"
	.string "Aku menjadi KETUA GYM agar bisa\n"
	.string "menerapkan ilmu dari POKéMON\l"
	.string "TRAINER'S SCHOOL dalam pertarungan.\p"
	.string "Maukah kau menunjukkan caramu\n"
	.string "bertarung, dan dengan POKéMON apa?$"

RustboroCity_Gym_Text_RoxanneDefeat:
	.string "Jadi…\n"
	.string "aku kalah…\p"
	.string "Sepertinya aku masih harus banyak\n"
	.string "belajar…\p"
	.string "Aku mengerti.\p"
	.string "Peraturan POKéMON LEAGUE\n"
	.string "menyatakan TRAINER harus diberi ini\l"
	.string "jika mengalahkan KETUA GYM.\p"
	.string "Tolong terima STONE BADGE resmi\n"
	.string "dari POKéMON LEAGUE.$"

RustboroCity_Gym_Text_ReceivedStoneBadge:
	.string "{PLAYER} menerima STONE BADGE\n"
	.string "dari ROXANNE.$"

RustboroCity_Gym_Text_StoneBadgeInfoTakeThis:
	.string "STONE BADGE meningkatkan kekuatan\n"
	.string "ATTACK dari POKéMON-mu.\p"
	.string "Itu juga memungkinkan mereka\n"
	.string "memakai jurus HM CUT di luar\npertarungan.\p"
	.string "Tolong bawa ini juga, ya.$"

RustboroCity_Gym_Text_ExplainRockTomb:
	.string "TECHNICAL MACHINE itu, TM39,\n"
	.string "berisi ROCK TOMB.\p"
	.string "Itu tidak hanya merusak dengan\n"
	.string "menjatuhkan batu, tapi juga\nmenurunkan SPEED.\p"
	.string "Jika kau memakai TM, jurus itu\n"
	.string "langsung diajarkan ke POKéMON.\p"
	.string "Ingat, TM hanya bisa dipakai sekali,\n"
	.string "jadi pikirkan sebelum memakainya.$"

RustboroCity_Gym_Text_RoxannePostBattle:
	.string "Karena kau begitu kuat, kau\n"
	.string "harus menantang KETUA GYM lain.\p"
	.string "Dengan bertarung melawan banyak\n"
	.string "TRAINER, kau akan belajar banyak\nhal.$"

RustboroCity_Gym_Text_GymStatue:
	.string "RUSTBORO CITY POKéMON GYM$"

RustboroCity_Gym_Text_GymStatueCertified:
	.string "RUSTBORO CITY POKéMON GYM\p"
	.string "TRAINER YANG DIAKUI ROXANNE:\n"
	.string "{PLAYER}$"

RustboroCity_Gym_Text_RoxanneRegisterCall:
	.string "… … … … … …\n"
	.string "… … … … … Bip!\p"
	.string "ROXANNE: Oh, halo, {PLAYER}?\n"
	.string "Ini ROXANNE dari RUSTBORO CITY.\p"
	.string "Aku dengar dari BRAWLY, kau naik\n"
	.string "peringkat TRAINER dengan kecepatan\l"
	.string "yang luar biasa.\p"
	.string "Yah, aku tidak mau berpikir bahwa\n"
	.string "aku tidak bisa mengalahkan kau.\p"
	.string "Aku berjanji akan membenahi GYM-ku\n"
	.string "agar kau bisa menantang kami lagi.\p"
	.string "Kuharap kau menantikan kesempatan\n"
	.string "itu sama sepertiku!\p"
	.string "… … … … … …\n"
	.string "… … … … … Klik!$"

RustboroCity_Gym_Text_RegisteredRoxanne:
	.string "KETUA GYM ROXANNE terdaftar\n"
	.string "di POKéNAV.$"

RustboroCity_Gym_Text_RoxannePreRematch:
	.string "ROXANNE: Senang bertemu kau\n"
	.string "lagi. Aku ROXANNE,\nKETUA GYM di sini.\p"
	.string "Kurasa kita sudah mengalami banyak\n"
	.string "pertarungan sejak kita\nterakhir bertemu.\p"
	.string "Aku ingin melihat seberapa jauh\n"
	.string "kita berkembang. Ayo bertarung!$"

RustboroCity_Gym_Text_RoxanneRematchDefeat:
	.string "Grr…\n"
	.string "Lagi-lagi, aku kalah…$"

RustboroCity_Gym_Text_RoxannePostRematch:
	.string "ROXANNE: Aku masih harus banyak\n"
	.string "belajar dalam pertarungan POKéMON.\p"
	.string "Kesadaran itu membuatku makin\n"
	.string "mencintai pertarungan!$"

RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons:
	.string "ROXANNE: Senang bertemu kau\n"
	.string "lagi. Aku ROXANNE,\nKETUA GYM di sini.\p"
	.string "Kurasa kita sudah mengalami banyak\n"
	.string "pertarungan sejak kita\nterakhir bertemu.\p"
	.string "Aku ingin melihat seberapa jauh\n"
	.string "kita berkembang…\p"
	.string "Oh, tidak…\n"
	.string "Kau hanya membawa satu POKéMON?\p"
	.string "Tolong kembali dengan setidaknya\n"
	.string "satu POKéMON lagi.$"
