FortreeCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FortreeCity_Gym_OnWarp
	.byte 0

FortreeCity_Gym_OnTransition:
	special RotatingGate_InitPuzzle
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower bc of rotating gates
	end

FortreeCity_Gym_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, FortreeCity_Gym_EventScript_InitRotatingGates
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_3
FortreeCity_Gym_EventScript_InitRotatingGates::
	special RotatingGate_InitPuzzleAndGraphics
	end

FortreeCity_Gym_EventScript_Winona::
	trainerbattle_single TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaIntro, FortreeCity_Gym_Text_WinonaDefeat, FortreeCity_Gym_EventScript_WinonaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_Gym_EventScript_WinonaRematch
	goto_if_unset FLAG_RECEIVED_TM_AERIAL_ACE, FortreeCity_Gym_EventScript_GiveAerialAce2
	msgbox FortreeCity_Gym_Text_WinonaPostBattle, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_WinonaDefeated::
	message FortreeCity_Gym_Text_ReceivedFeatherBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_FORTREE_GYM
	setflag FLAG_BADGE06_GET
	setvar VAR_0x8008, 6
	call Common_EventScript_SetGymTrainers
	call FortreeCity_Gym_EventScript_GiveAerialAce
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox FortreeCity_Gym_Text_RegisteredWinona, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WINONA_MATCH_CALL
	setvar VAR_SCOTT_FORTREE_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_FORTREE_GYM
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce2::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	return

FortreeCity_Gym_EventScript_WinonaRematch::
	trainerbattle_rematch_double TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaPreRematch, FortreeCity_Gym_Text_WinonaRematchDefeat, FortreeCity_Gym_Text_WinonaRematchNeedTwoMons
	msgbox FortreeCity_Gym_Text_WinonaPostRematch, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED, FortreeCity_Gym_Text_JaredIntro, FortreeCity_Gym_Text_JaredDefeat
	msgbox FortreeCity_Gym_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Edwardo::
	trainerbattle_single TRAINER_EDWARDO, FortreeCity_Gym_Text_EdwardoIntro, FortreeCity_Gym_Text_EdwardoDefeat
	msgbox FortreeCity_Gym_Text_EdwardoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Flint::
	trainerbattle_single TRAINER_FLINT, FortreeCity_Gym_Text_FlintIntro, FortreeCity_Gym_Text_FlintDefeat
	msgbox FortreeCity_Gym_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Ashley::
	trainerbattle_single TRAINER_ASHLEY, FortreeCity_Gym_Text_AshleyIntro, FortreeCity_Gym_Text_AshleyDefeat
	msgbox FortreeCity_Gym_Text_AshleyPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Humberto::
	trainerbattle_single TRAINER_HUMBERTO, FortreeCity_Gym_Text_HumbertoIntro, FortreeCity_Gym_Text_HumbertoDefeat
	msgbox FortreeCity_Gym_Text_HumbertoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_DARIUS, FortreeCity_Gym_Text_DariusIntro, FortreeCity_Gym_Text_DariusDefeat
	msgbox FortreeCity_Gym_Text_DariusPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_FORTREE_GYM, FortreeCity_Gym_EventScript_GymGuidePostVictory
	msgbox FortreeCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_GymGuidePostVictory::
	msgbox FortreeCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_GymStatueCertified::
	msgbox FortreeCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_EventScript_GymStatue::
	msgbox FortreeCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_Text_GymGuideAdvice:
	.string "Yo, apa kabar, calon\n"
	.string "CHAMPION {PLAYER}?\p"
	.string "KETUA GYM FORTREE, WINONA, adalah\n"
	.string "ahli POKéMON tipe FLYING.\p"
	.string "Dia menunggu di belakang GYM ini,\n"
	.string "di balik pintu berputar.\p"
	.string "Dia menunggu penantang baru yang\n"
	.string "mencoba mengepakkan sayap!\p"
	.string "Oke, semangat!$"

FortreeCity_Gym_Text_GymGuidePostVictory:
	.string "Kau berhasil!\n"
	.string "Kau sudah lepas landas!$"

FortreeCity_Gym_Text_JaredIntro:
	.string "Saksikan gaya bertarung elegan\n"
	.string "POKéMON BIRD!$"

FortreeCity_Gym_Text_JaredDefeat:
	.string "Hebat…\n"
	.string "Kuat sekali…$"

FortreeCity_Gym_Text_JaredPostBattle:
	.string "TRAINER harus pintar menghadapi\n"
	.string "kejadian tak terduga.\p"
	.string "Apa kepintaran itu cukup untuk\n"
	.string "mencapai LEADER kami?$"

FortreeCity_Gym_Text_EdwardoIntro:
	.string "Pecinta POKéMON BIRD bercita-cita\n"
	.string "bergabung dengan GYM ini.\p"
	.string "Sebagai anggota FORTREE GYM,\n"
	.string "aku tidak boleh kalah!$"

FortreeCity_Gym_Text_EdwardoDefeat:
	.string "Bebannya terlalu berat untuk\n"
	.string "kutanggung…$"

FortreeCity_Gym_Text_EdwardoPostBattle:
	.string "Dunia ini luas, dan ada banyak\n"
	.string "TRAINER tangguh tak terhitung.\p"
	.string "Aku akan terus berlatih dan\n"
	.string "menjadi lebih kuat lagi.$"

FortreeCity_Gym_Text_FlintIntro:
	.string "WINONA, KETUA GYM kami, tidak\n"
	.string "perlu turun tangan untuk ini!\p"
	.string "Aku saja sudah lebih dari cukup!$"

FortreeCity_Gym_Text_FlintDefeat:
	.string "WINONA, aku…\n"
	.string "Aku kalah!$"

FortreeCity_Gym_Text_FlintPostBattle:
	.string "WINONA imut dan kuat.\n"
	.string "Dia LEADER yang paling hebat!\p"
	.string "Tersipu…$"

FortreeCity_Gym_Text_AshleyIntro:
	.string "WINONA mengajariku secara pribadi!\n"
	.string "Aku tidak mudah dikalahkan!$"

FortreeCity_Gym_Text_AshleyDefeat:
	.string "Aku dikalahkan…$"

FortreeCity_Gym_Text_AshleyPostBattle:
	.string "Berkat WINONA, warga FORTREE bisa\n"
	.string "hidup tanpa rasa takut.$"

FortreeCity_Gym_Text_HumbertoIntro:
	.string "Saat WINONA bertarung, wajahnya\n"
	.string "bersinar dengan tekad yang indah…\p"
	.string "Kesempatan melihat pemandangan\n"
	.string "indah itu tidak akan kuberikan!$"

FortreeCity_Gym_Text_HumbertoDefeat:
	.string "Urk!\n"
	.string "Ternyata tidak bisa kuhentikan.$"

FortreeCity_Gym_Text_HumbertoPostBattle:
	.string "Hati-hati!\n"
	.string "Jangan terdistraksi menatap WINONA\l"
	.string "atau akan jatuh berdebam!$"

FortreeCity_Gym_Text_DariusIntro:
	.string "Perlu diketahui, ada bermacam-macam\n"
	.string "POKéMON tipe FLYING.\p"
	.string "Sudah tahu, kan?$"

FortreeCity_Gym_Text_DariusDefeat:
	.string "Ternyata memang paham!$"

FortreeCity_Gym_Text_DariusPostBattle:
	.string "Memang, aku kalah.\n"
	.string "Tapi hati-hati! POKéMON LEADER\l"
	.string "WINONA kami tidak main-main.$"

FortreeCity_Gym_Text_WinonaIntro:
	.string "Aku WINONA. Aku LEADER\n"
	.string "POKéMON GYM FORTREE.\p"
	.string "Aku telah menyatu dengan POKéMON\n"
	.string "BIRD dan terbang mengarungi langit…\p"
	.string "Sesulit apa pun pertarungannya,\n"
	.string "kami menang dengan anggun…\p"
	.string "Saksikan koreografi elegan\n"
	.string "POKéMON BIRD dan aku!$"

FortreeCity_Gym_Text_WinonaDefeat:
	.string "Belum pernah kulihat TRAINER yang\n"
	.string "memerintah POKéMON lebih anggun\l"
	.string "daripada aku…\p"
	.string "Sebagai pengakuan atas kehebatanmu\n"
	.string "kuberikan LENCANA GYM ini.$"

FortreeCity_Gym_Text_ReceivedFeatherBadge:
	.string "{PLAYER} menerima FEATHER BADGE\n"
	.string "dari WINONA.$"

FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis:
	.string "Dengan FEATHER BADGE, semua POKéMON\n"
	.string "hingga LV 70, termasuk dari\l"
	.string "pertukaran, akan menaati semua\nperintahmu.\p"
	.string "Kau juga bisa memakai jurus HM\n"
	.string "FLY di luar pertarungan.\p"
	.string "Dan ini…\n"
	.string "Ini hadiah dariku.$"

FortreeCity_Gym_Text_ExplainAerialAce:
	.string "TM40 berisi AERIAL ACE.\p"
	.string "Kecepatannya…\n"
	.string "Tidak ada POKéMON yang bisa\nmenghindarinya.\p"
	.string "… … … … … …$"

FortreeCity_Gym_Text_RegisteredWinona:
	.string "KETUA GYM WINONA terdaftar\n"
	.string "di POKéNAV.$"

FortreeCity_Gym_Text_WinonaPostBattle:
	.string "Meski aku kalah dari kau, aku akan\n"
	.string "tetap setia pada POKéMON BIRD.$"

FortreeCity_Gym_Text_GymStatue:
	.string "FORTREE CITY POKéMON GYM$"

FortreeCity_Gym_Text_GymStatueCertified:
	.string "FORTREE CITY POKéMON GYM\p"
	.string "TRAINER BERSERTIFIKAT WINONA:\n"
	.string "{PLAYER}$"

FortreeCity_Gym_Text_WinonaPreRematch:
	.string "WINONA: Kita manusia tidak bisa\n"
	.string "lepas dari tarikan gravitasi bumi.\p"
	.string "Tapi dengan berusaha mencapai\n"
	.string "keunggulan, kita punya kekuatan\nuntuk terbang!\p"
	.string "Kau telah mencapai puncak sebagai\n"
	.string "CHAMPION yang berkuasa.\p"
	.string "Tolong, biarkan aku melihat\n"
	.string "kekuatanmu saat terbang penuh!$"

FortreeCity_Gym_Text_WinonaRematchDefeat:
	.string "Aku gagal mencapai ketinggianmu\nlagi…$"

FortreeCity_Gym_Text_WinonaPostRematch:
	.string "WINONA: Meski aku kalah, sayap\n"
	.string "hatiku tetap tidak patah.\p"
	.string "Aku bisa bangkit dan terbang lagi\n"
	.string "dan lagi.\p"
	.string "Aku yakin akan hal itu!$"

FortreeCity_Gym_Text_WinonaRematchNeedTwoMons:
	.string "WINONA: Kita manusia tidak bisa\n"
	.string "lepas dari tarikan gravitasi bumi.\p"
	.string "Tapi dengan berusaha mencapai\n"
	.string "keunggulan, kita punya kekuatan\nuntuk terbang!\p"
	.string "Kau telah mencapai puncak sebagai\n"
	.string "CHAMPION yang berkuasa.\p"
	.string "Tolong, biarkan aku melihat\n"
	.string "kekuatanmu saat terbang penuh!\p"
	.string "Oh, tidak… Apa kau hanya membawa\n"
	.string "satu POKéMON?\p"
	.string "Tolong kembali dengan setidaknya\n"
	.string "dua POKéMON.$"
