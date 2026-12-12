MauvilleCity_House1_MapScripts::
	.byte 0

MauvilleCity_House1_EventScript_RockSmashDude::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_ROCK_SMASH, MauvilleCity_House1_EventScript_ReceivedRockSmash
	msgbox MauvilleCity_House1_Text_ImRockSmashDudeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_SMASH
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
	setflag FLAG_HIDE_ROUTE_111_ROCK_SMASH_TIP_GUY
	msgbox MauvilleCity_House1_Text_ExplainRockSmash, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_EventScript_ReceivedRockSmash::
	msgbox MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_Text_ImRockSmashDudeTakeThis:
	.string "Woohoo!\p"
	.string "Kudengar orang memanggilku ROCK\n"
	.string "SMASH GUY, tapi itu merendahkan.\p"
	.string "Kurasa aku pantas lebih dihormati,\n"
	.string "misalnya ROCK SMASH DUDE.\p"
	.string "Woohoo!\p"
	.string "Ngomong-ngomong, POKéMON-mu\n"
	.string "terlihat cukup kuat.\p"
	.string "Aku suka itu!\n"
	.string "Ini, ambil HIDDEN MACHINE ini!$"

MauvilleCity_House1_Text_ExplainRockSmash:
	.string "HM itu berisi ROCK SMASH.\p"
	.string "Kalau kau menemukan batu besar\n"
	.string "yang menghalangi jalanmu…\p"
	.string "Gunakan jurus HM itu dan hancurkan\n"
	.string "batu itu dari jalanmu!\p"
	.string "Ya! Hancurkan batu, kataku!\n"
	.string "Woohoo!$"

MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock:
	.string "Oh, ya, kalau kau hancurkan batu,\n"
	.string "POKéMON bisa melompat keluar\ndari persembunyian.\p"
	.string "Woohoo!$"

