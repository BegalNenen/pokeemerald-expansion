VerdanturfTown_WandasHouse_MapScripts::
	.byte 0

VerdanturfTown_WandasHouse_EventScript_Wally::
	lock
	faceplayer
	goto_if_set FLAG_WALLY_SPEECH, VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeech, MSGBOX_DEFAULT
	setflag FLAG_WALLY_SPEECH
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech::
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeechShort, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff
	msgbox VerdanturfTown_WandasHouse_Text_WallysNextDoor, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff::
	msgbox VerdanturfTown_WandasHouse_Text_WallySlippedOff, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyGoneThatFar, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend::
	msgbox VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay, MSGBOX_NPC
	end

VerdanturfTown_WandasHouse_EventScript_Wanda::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WandaDontWorry
	goto_if_set FLAG_DEFEATED_WALLY_MAUVILLE, VerdanturfTown_WandasHouse_EventScript_MeetWanda
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_MeetWanda::
	msgbox VerdanturfTown_WandasHouse_Text_MeetWanda, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandaDontWorry::
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAunt::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen::
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened::
	msgbox VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_Text_StrongerSpeech:
	.string "WALLY: Aku kalah dari kau, {PLAYER},\n"
	.string "tapi aku tidak murung lagi.\p"
	.string "Karena aku punya tujuan hidup baru.\n"
	.string "Bersama RALTS-ku, aku akan\l"
	.string "menantang GYM POKéMON dan menjadi\l"
	.string "TRAINER hebat.\p"
	.string "Tolong lihat aku, {PLAYER}.\n"
	.string "Aku akan jadi lebih kuat dari kau.\p"
	.string "Saat itu, aku akan menantang kau\n"
	.string "bertarung lagi.$"

VerdanturfTown_WandasHouse_Text_StrongerSpeechShort:
	.string "WALLY: Tolong lihat aku, {PLAYER}.\n"
	.string "Aku akan jadi lebih kuat dari kau.\p"
	.string "Saat itu, aku akan menantang kau\n"
	.string "bertarung lagi.$"

VerdanturfTown_WandasHouse_Text_WallysNextDoor:
	.string "PAMAN: Oh! {PLAYER}{KUN}!\n"
	.string "WALLY ada di sebelah.\p"
	.string "Tapi, wah, ada yang harus\n"
	.string "kusampaikan pada kau.\p"
	.string "Lingkungan alami ini sangat baik\n"
	.string "untuk kesehatan WALLY.\p"
	.string "Mungkin bukan cuma lingkungannya.\n"
	.string "Mungkin POKéMON yang memberi\l"
	.string "harapan pada anak itu.$"

VerdanturfTown_WandasHouse_Text_WallySlippedOff:
	.string "WALLY pergi…\n"
	.string "Ia menyelinap pergi sendiri…$"

VerdanturfTown_WandasHouse_Text_WallyGoneThatFar:
	.string "PAMAN: Benarkah?\n"
	.string "WALLY pergi sejauh itu\l"
	.string "sendirian…\p"
	.string "Yah, harus kuakui kehebatannya—\n"
	.string "ia anak adik laki-lakiku.$"

VerdanturfTown_WandasHouse_Text_MeetWanda:
	.string "WANDA: Kamu?\n"
	.string "Oh, iya, aku paham!\p"
	.string "Kamu {PLAYER} yang diceritakan\n"
	.string "WALLY padaku.\p"
	.string "Aku sepupu WALLY.\n"
	.string "Senang bertemu denganmu!\p"
	.string "Kurasa WALLY jadi jauh lebih ceria\n"
	.string "dan sehat sejak datang ke sini.$"

VerdanturfTown_WandasHouse_Text_DontWorryAboutWally:
	.string "WANDA: Jangan khawatir soal WALLY.\n"
	.string "Ia akan baik-baik saja.\p"
	.string "Aku kenal sepupu kecilku, dan ia\n"
	.string "juga bersama POKéMON.$"

VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay:
	.string "Berkat kau, aku bisa bertemu\n"
	.string "pacarku setiap hari.\l"
	.string "Senang? Tentu saja!$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven:
	.string "Pacar putriku orang yang sangat\n"
	.string "bersemangat dan gigih.\p"
	.string "Ia menggali terowongan tanpa henti\n"
	.string "hanya agar bisa bertemu putriku.\p"
	.string "Putriku sedikit khawatir,\n"
	.string "jadi ia sering pergi ke terowongan.$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging:
	.string "Luar biasa. Pacar putriku\n"
	.string "menggali terowongan dengan tangan!\p"
	.string "Sungguh luar biasa!$"

VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally:
	.string "Kalau terjadi apa-apa pada WALLY,\n"
	.string "aku nggak akan berani menatap mata\l"
	.string "orang tuanya di PETALBURG…$"

VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande:
	.string "WALLY ada di EVER GRANDE?\p"
	.string "Orang tuanya di PETALBURG pasti\n"
	.string "terkejut mendengarnya!$"

