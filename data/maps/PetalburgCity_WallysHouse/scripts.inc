PetalburgCity_WallysHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgCity_WallysHouse_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PetalburgCity_WallysHouse_OnWarp
	.byte 0

PetalburgCity_WallysHouse_OnWarp:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther
	.2byte 0

PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther::
	turnobject LOCALID_PLAYER, DIR_EAST
	turnobject LOCALID_WALLYS_HOUSE_WALLYS_DAD, DIR_WEST
	end

PetalburgCity_WallysHouse_OnFrame:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_GiveHMSurf
	.2byte 0

PetalburgCity_WallysHouse_EventScript_GiveHMSurf::
	lockall
	msgbox PetalburgCity_WallysHouse_Text_PleaseExcuseUs, MSGBOX_DEFAULT
	giveitem ITEM_HM_SURF
	setflag FLAG_RECEIVED_HM_SURF
	msgbox PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces, MSGBOX_DEFAULT
	setvar VAR_PETALBURG_CITY_STATE, 5
	releaseall
	end

PetalburgCity_WallysHouse_EventScript_WallysDad::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf
	goto_if_set FLAG_THANKED_FOR_PLAYING_WITH_WALLY, PetalburgCity_WallysHouse_EventScript_PlayedWithWally
	msgbox PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally, MSGBOX_DEFAULT
	setflag FLAG_THANKED_FOR_PLAYING_WITH_WALLY
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad::
	msgbox PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_PlayedWithWally::
	msgbox PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_WallysMom::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf
	msgbox PetalburgCity_WallysHouse_Text_WallyWasReallyHappy, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally:
	.string "Kamu…\n"
	.string "Ah, kamu pasti {PLAYER}{KUN}, kan?\p"
	.string "Terima kasih sudah bermain dengan\n"
	.string "WALLY tadi.\p"
	.string "Ia lemah dan sering sakit sejak\n"
	.string "masih bayi.\p"
	.string "Kami mengirimnya tinggal sebentar\n"
	.string "bersama kerabat di VERDANTURF TOWN.\p"
	.string "Udara di sana jauh lebih bersih\n"
	.string "daripada di sini.\p"
	.string "Apa? Di mana WALLY?\n"
	.string "Ia sudah pergi, WALLY kami.\p"
	.string "Entah ia sudah sampai di mana\n"
	.string "sekarang?$"

PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing:
	.string "Entah bagaimana kabar WALLY kami?$"

PetalburgCity_WallysHouse_Text_PleaseExcuseUs:
	.string "{PLAYER}{KUN}! Maafkan kami karena\n"
	.string "menyeret kau ke sini seperti ini.\p"
	.string "Tapi WALLY kami jadi sangat sehat\n"
	.string "sejak pergi ke VERDANTURF TOWN.\p"
	.string "Semua berkat kau!\p"
	.string "Saat WALLY pergi, kau membantunya\n"
	.string "menangkap POKéMON, kan?\p"
	.string "Kurasa itu membuat WALLY sangat\n"
	.string "senang.\p"
	.string "Sebenarnya, bukan hanya WALLY.\n"
	.string "Itu membuatku, ayahnya, senang juga.\p"
	.string "Senang ia mendapat teman hebat\n"
	.string "seperti kau.\p"
	.string "Ini bukan suap atau apa pun, tapi\n"
	.string "aku ingin kau menerima ini.$"

PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces:
	.string "Kalau POKéMON-mu bisa SURF, kau\n"
	.string "bisa pergi ke berbagai tempat.$"

PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon:
	.string "WALLY akan segera pulang.\n"
	.string "Aku menantikannya.$"

PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity:
	.string "Oh? Kamu bertemu WALLY di\n"
	.string "EVER GRANDE CITY?\p"
	.string "Oh, {PLAYER}{KUN}, jangan bercanda.\p"
	.string "Ia mungkin sudah sehat, tapi ia\n"
	.string "nggak bisa pergi sejauh itu\l"
	.string "sendirian.$"

PetalburgCity_WallysHouse_Text_WallyWasReallyHappy:
	.string "WALLY sangat senang saat memberi\n"
	.string "tahu kami ia menangkap POKéMON.\p"
	.string "Sudah lama aku nggak melihatnya\n"
	.string "tersenyum seperti itu.$"

PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling:
	.string "Aku ingin kamu merahasiakan ini\n"
	.string "dari suamiku…\p"
	.string "Tapi WALLY kami pergi dari\n"
	.string "VERDANTURF TOWN tanpa memberi tahu.\p"
	.string "Kamu tahu, WALLY lemah, tapi ia\n"
	.string "ternyata berkemauan kuat.\p"
	.string "Aku yakin ia akan pulang dengan\n"
	.string "selamat suatu hari nanti!$"

