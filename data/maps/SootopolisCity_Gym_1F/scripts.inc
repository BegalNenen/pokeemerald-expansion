SootopolisCity_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_Gym_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_Gym_1F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_Gym_1F_OnTransition
	.byte 0

SootopolisCity_Gym_1F_OnTransition:
	setvar VAR_ICE_STEP_COUNT, 1
	end

SootopolisCity_Gym_1F_OnResume:
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	end

SootopolisCity_Gym_1F_OnLoad:
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special SetSootopolisGymCrackedIceMetatiles
	end

SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles::
	goto_if_lt VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs  @ All stairs ice
	goto_if_lt VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	goto_if_lt VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 8, 4, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 5, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs::
	setmetatile 8, 10, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 11, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs::
	setmetatile 8, 15, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 16, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs::
	return

SootopolisCity_Gym_1F_OnFrame:
	map_script_2 VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	map_script_2 VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	map_script_2 VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	map_script_2 VAR_ICE_STEP_COUNT, 0, SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0

SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_FallThroughIce::
	lockall
	delay 20
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_FallThroughIce
	waitmovement 0
	playse SE_FALL
	delay 60
	warphole MAP_SOOTOPOLIS_CITY_GYM_B1F
	waitstate
	end

SootopolisCity_Gym_1F_Movement_FallThroughIce:
	set_invisible
	step_end

SootopolisCity_Gym_1F_EventScript_Juan::
	trainerbattle_single TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	goto_if_unset FLAG_BADGE06_GET, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	msgbox SootopolisCity_Gym_1F_Text_JuanPostBattle, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanDefeated::
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_SOOTOPOLIS_GYM
	setflag FLAG_BADGE08_GET
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE
	setvar VAR_SOOTOPOLIS_CITY_STATE, 6
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SootopolisCity_Gym_1F_Text_RegisteredJuan, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_JUAN_MATCH_CALL
	release
	end

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	return

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	release
	end

SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge::
	msgbox SootopolisCity_Gym_1F_Text_GoGetFortreeBadge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanRematch::
	trainerbattle_rematch_double TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	msgbox SootopolisCity_Gym_1F_Text_JuanPostRematch, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SOOTOPOLIS_GYM, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	msgbox SootopolisCity_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox SootopolisCity_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_GymStatueCertified::
	msgbox SootopolisCity_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_EventScript_GymStatue::
	msgbox SootopolisCity_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_Text_GymGuideAdvice:
	.string "Yo! Bagaimana, calon CHAMPION-\n"
	.string "{PLAYER}?\p"
	.string "KETUA GYM SOOTOPOLIS, JUAN,\n"
	.string "ahli POKéMON tipe WATER.\p"
	.string "Dan untuk sampai ke JUAN, lantai\nes\l"
	.string "akan menghambat langkahmu…\p"
	.string "Dengar, maaf, tapi hanya itu\n"
	.string "saran yang aku punya untuk kau.\p"
	.string "Sisanya, kau harus berusaha\n"
	.string "sendiri!$"

SootopolisCity_Gym_1F_Text_GymGuidePostVictory:
	.string "Wah! Kau bahkan mengalahkan JUAN,\n"
	.string "yang konon terbaik di HOENN!\p"
	.string "Oke! Periksa TRAINER CARD-mu.\p"
	.string "Kalau kau sudah dapat semua BADGE,\n"
	.string "kau siap menantang POKéMON LEAGUE!$"

SootopolisCity_Gym_1F_Text_JuanIntro:
	.string "Izinkan aku bertanya.\n"
	.string "Apa kau tahu?\l"
	.string "Ah, aku tidak perlu malu-malu.\p"
	.string "Sayalah yang mengajari WALLACE\n"
	.string "semua soal POKéMON.\p"
	.string "Dulu aku sempat melepas posisi\n"
	.string "KETUA GYM.\p"
	.string "Sebagai pengganti, aku percayakan\n"
	.string "GYM ini kepada WALLACE.\p"
	.string "Namun, ada alasan kuat bagiku\n"
	.string "untuk kembali.\p"
	.string "Ah, cukup bicaranya.\n"
	.string "Mari mulai pertandingan kita?\p"
	.string "Silakan, kau akan menyaksikan\n"
	.string "keahlian kami.\p"
	.string "Ilusi air megah yang dipahat oleh\n"
	.string "POKéMON dan aku!$"

@ NOTE: This defeat text actually causes a buffer overflow. It's about 50 bytes too long for
@ the gDisplayedStringBattle buffer that it's put into, and it stomps all over the gBattleTextBuffs
@ after, as well as the otherwise unused array after that. One wonders if that's the reason for
@ the existence of that unused array of ints.
SootopolisCity_Gym_1F_Text_JuanDefeat:
	.string "Ahahaha, luar biasa!\n"
	.string "Baiklah, kau pemenangnya.\p"
	.string "Dari kau, aku merasakan kilau\n"
	.string "keahlian yang akan mengatasi semua.\p"
	.string "Namun, dibanding aku atau bahkan\n"
	.string "WALLACE, kau kurang elegan.\p"
	.string "Mungkin aku pinjamkan pakaian\n"
	.string "aku kepada kau?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Hahaha, aku hanya bercanda!\p"
	.string "Daripada pakaianku, aku beri\n"
	.string "Kau ini, RAIN BADGE!$"

SootopolisCity_Gym_1F_Text_ReceivedRainBadge:
	.string "{PLAYER} menerima RAIN BADGE\n"
	.string "dari JUAN.$"

SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis:
	.string "Memiliki RAIN BADGE akan menjamin\n"
	.string "semua POKéMON-mu patuh penuh\l"
	.string "pada setiap perintahmu.\p"
	.string "RAIN BADGE juga memungkinkan\n"
	.string "jurus HM WATERFALL untuk memanjat\l"
	.string "dinding air terjun.\p"
	.string "Dan agar kau tidak melupakan\n"
	.string "pertarungan kita, ambillah ini…$"

SootopolisCity_Gym_1F_Text_ExplainWaterPulse:
	.string "TECHNICAL MACHINE yang aku beri\n"
	.string "berisi WATER PULSE.\p"
	.string "Saat dipakai, kadang membingungkan\n"
	.string "target dengan gelombang ultrasonik.\p"
	.string "… … … … … …$"

SootopolisCity_Gym_1F_Text_RegisteredJuan:
	.string "KETUA GYM JUAN terdaftar\n"
	.string "di POKéNAV.$"

SootopolisCity_Gym_1F_Text_JuanPostBattle:
	.string "TRAINER yang mengumpulkan semua\n"
	.string "GYM BADGE HOENN harus menuju\l"
	.string "tujuan tertinggi.\p"
	.string "POKéMON LEAGUE.\p"
	.string "Pergilah ke ujung timur HOENN,\n"
	.string "ke pulau EVER GRANDE.\p"
	.string "Di sana, kau akan menemukan\n"
	.string "POKéMON LEAGUE.$"

SootopolisCity_Gym_1F_Text_GoGetFortreeBadge:
	.string "Masih ada satu BADGE lagi untuk\n"
	.string "didapat di HOENN.\p"
	.string "Kalau kau ingin menantang\n"
	.string "POKéMON LEAGUE, kau harus dapat\l"
	.string "BADGE terakhir dari GYM FORTREE.$"

SootopolisCity_Gym_1F_Text_GymStatue:
	.string "SOOTOPOLIS CITY POKéMON GYM$"

SootopolisCity_Gym_1F_Text_GymStatueCertified:
	.string "SOOTOPOLIS CITY POKéMON GYM\p"
	.string "TRAINER BERSERTIFIKAT JUAN:\n"
	.string "{PLAYER}$"

SootopolisCity_Gym_1F_Text_JuanPreRematch:
	.string "JUAN: Ah, GYM ini sudah kembali\n"
	.string "tenang seperti biasa…\p"
	.string "Tapi topan muda kita kembali\n"
	.string "untuk menguji kami lagi!\p"
	.string "Baik, temanku, tentu saja!\p"
	.string "Aku senang berdansa dengan kau\n"
	.string "sesering yang kau mau!$"

SootopolisCity_Gym_1F_Text_JuanRematchDefeat:
	.string "Ahahaha, kau pemenangnya!\n"
	.string "Kau mengalahkan aku lagi!$"

SootopolisCity_Gym_1F_Text_JuanPostRematch:
	.string "JUAN: Kalau aku suruh kau jadi\n"
	.string "muridku, kau pasti menolak.\p"
	.string "Aku ingin menghadiahkan mantel\n"
	.string "aku kepada kau.\p"
	.string "Tapi lagi-lagi kau akan menolak.\n"
	.string "Aku rasa begitu.\p"
	.string "Dan itu, temanku, tanda pasti\n"
	.string "kebangsawanan!$"

SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons:
	.string "JUAN: Ah, GYM ini sudah kembali\n"
	.string "tenang seperti biasa…\p"
	.string "Tapi topan muda kita kembali\n"
	.string "untuk menguji kami lagi!\p"
	.string "Baik, temanku, tentu saja!\n"
	.string "Aku senang berdansa dengan kau…\p"
	.string "Ah, tidak, tidak, tidak.\n"
	.string "Kau hanya membawa satu POKéMON.\p"
	.string "Aku harap kau kembali dengan\n"
	.string "dua POKéMON, atau lebih, silakan.$"

