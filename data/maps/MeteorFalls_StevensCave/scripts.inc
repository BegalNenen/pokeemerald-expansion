MeteorFalls_StevensCave_MapScripts::
	.byte 0

MeteorFalls_StevensCave_EventScript_Steven::
	lock
	goto_if_set FLAG_DEFEATED_METEOR_FALLS_STEVEN, MeteorFalls_StevensCave_EventScript_Defeated
	waitse
	playse SE_PIN
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_STEVEN, MeteorFalls_StevensCave_Text_StevenDefeat
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_METEOR_FALLS_STEVEN
	release
	end

MeteorFalls_StevensCave_EventScript_Defeated::
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst:
	.string "STEVEN: Oh, wah, {PLAYER}{KUN}.\n"
	.string "Aku kagum kau tahu tempatku.\p"
	.string "Apa kau, eh… menganggap aku\n"
	.string "hanya maniak batu?\p"
	.string "Tidak, itu tidak mungkin benar.\p"
	.string "Kita bertarung berdampingan di\n"
	.string "SOOTOPOLIS SPACE CENTER.\p"
	.string "Kau pasti sudah sangat paham\n"
	.string "seberapa hebat aku.\p"
	.string "Oke, {PLAYER}{KUN}, kalau kau serius\n"
	.string "menantang, bersiaplah yang terburuk!$"

MeteorFalls_StevensCave_Text_StevenDefeat:
	.string "Kau…\n"
	.string "Aku tidak sangka kau sekuat ini…$"

MeteorFalls_StevensCave_Text_MyPredictionCameTrue:
	.string "STEVEN: Kalau dipikir lagi, sejak\n"
	.string "jalan kita bersilangan di GRANITE\l"
	.string "CAVE di DEWFORD, aku merasakannya.\p"
	.string "Aku kira kau pada akhirnya akan\n"
	.string "menjadi CHAMPION.\p"
	.string "Ramalanku biasanya terbukti.\p"
	.string "Lalu kau akan pergi ke mana\ndari sini?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Fufufu, bahkan aku tidak bisa\nmemberitahu kau itu.$"

