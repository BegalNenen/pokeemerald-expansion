CaveOfOrigin_B1F_MapScripts::
	.byte 0

CaveOfOrigin_B1F_EventScript_Wallace::
	lock
	faceplayer
	msgbox CaveOfOrigin_B1F_Text_WallaceStory, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	playse SE_PIN
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_FacePlayer
	waitmovement 0
	message CaveOfOrigin_B1F_Text_WhereIsRayquaza
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_WheresRayquaza::
	multichoice 0, 0, MULTI_WHERES_RAYQUAZA, FALSE
	switch VAR_RESULT
	case 0, CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin
	case 1, CaveOfOrigin_B1F_EventScript_AtMtPyre
	case 2, CaveOfOrigin_B1F_EventScript_AtSkyPillar
	case 3, CaveOfOrigin_B1F_EventScript_DontRemember
	goto CaveOfOrigin_B1F_EventScript_DontRemember
	end

CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin::
	message CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtMtPyre::
	message CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_DontRemember::
	message CaveOfOrigin_B1F_Text_CantYouRememberSomehow
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtSkyPillar::
	msgbox CaveOfOrigin_B1F_Text_WellHeadToSkyPillar, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	fadescreenspeed FADE_TO_BLACK, 4
	setflag FLAG_WALLACE_GOES_TO_SKY_PILLAR
	setvar VAR_SOOTOPOLIS_CITY_STATE, 3
	removeobject LOCALID_CAVE_OF_ORIGIN_WALLACE
	clearflag FLAG_HIDE_SKY_PILLAR_WALLACE
	fadescreen FADE_FROM_BLACK
	release
	end

CaveOfOrigin_B1F_Text_WallaceStory:
	.string "Ah, jadi kau {PLAYER}{KUN}?\n"
	.string "Aku dengar kisah kehebatanmu.\p"
	.string "Namaku WALLACE.\p"
	.string "Dulu aku KETUA GYM\n"
	.string "SOOTOPOLIS, tapi ada urusan.\p"
	.string "Jadi sekarang, urusan GYM\n"
	.string "kuserahkan pada guruku, JUAN.\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "GROUDON dan KYOGRE, dua POKéMON\n"
	.string "yang mengamuk di sini, dianggap\l"
	.string "POKéMON super kuno.\p"
	.string "Tapi POKéMON super kuno\n"
	.string "tidak hanya dua.\p"
	.string "Masih ada satu lagi di suatu tempat.\p"
	.string "Di suatu tempat, ada POKéMON\n"
	.string "super kuno bernama RAYQUAZA.\p"
	.string "Konon, RAYQUAZA-lah yang\n"
	.string "menenangkan kedua petarung itu\l"
	.string "di masa lampau.\p"
	.string "Tapi aku pun tidak tahu di mana\n"
	.string "keberadaan RAYQUAZA…$"

CaveOfOrigin_B1F_Text_WhereIsRayquaza:
	.string "WALLACE: {PLAYER}{KUN}, apa kau tahu\n"
	.string "di mana RAYQUAZA sekarang?\p"
	.string "Kalau tahu, tolong beritahu aku.$"

CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin:
	.string "WALLACE: CAVE OF ORIGIN?\p"
	.string "Tapi itu tepat di sini!\n"
	.string "Aku butuh jawaban lebih baik!\p"
	.string "Tolong, pikirkan baik-baik di mana\n"
	.string "RAYQUAZA mungkin berada sekarang.$"

CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat:
	.string "WALLACE: MT. PYRE?\p"
	.string "Tapi waktu bertemu nenek tua\n"
	.string "di sana, dia tidak menyebutnya.\p"
	.string "Aku sangat ragu nenek itu\n"
	.string "mau menyembunyikan sesuatu dariku…\p"
	.string "{PLAYER}{KUN}, bisakah kau pikirkan\n"
	.string "ini lebih hati-hati untukku?$"

CaveOfOrigin_B1F_Text_CantYouRememberSomehow:
	.string "WALLACE: Hah? Kau tidak ingat?\n"
	.string "Hmm… Ini masalah…\p"
	.string "Tidak bisakah kau mengingatnya?$"

CaveOfOrigin_B1F_Text_WellHeadToSkyPillar:
	.string "WALLACE: SKY PILLAR?\p"
	.string "Itu dia!\n"
	.string "Pasti SKY PILLAR!\p"
	.string "{PLAYER}{KUN}, tidak ada waktu lagi!\n"
	.string "Kita segera ke SKY PILLAR!$"

