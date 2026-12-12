BattleFrontier_OutsideWest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideWest_OnTransition
	.byte 0

BattleFrontier_OutsideWest_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	end

BattleFrontier_OutsideWest_EventScript_FerryAttendant::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_MayISeeYourTicket, MSGBOX_DEFAULT
	checkitem ITEM_SS_TICKET
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_OutsideWest_EventScript_NoSSTicket
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination::
	multichoicedefault 18, 6, MULTI_SSTIDAL_BATTLE_FRONTIER, 2, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_OutsideWest_EventScript_FerryToSlateport
	case 1, BattleFrontier_OutsideWest_EventScript_FerryToLilycove
	case 2, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	case MULTI_B_PRESSED, BattleFrontier_OutsideWest_EventScript_CancelFerrySelect
	end

BattleFrontier_OutsideWest_EventScript_NoSSTicket::
	msgbox BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToSlateport::
	msgbox BattleFrontier_OutsideWest_Text_SlateportItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_SLATEPORT_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_FerryToLilycove::
	msgbox BattleFrontier_OutsideWest_Text_LilycoveItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination
	msgbox BattleFrontier_OutsideWest_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	call BattleFrontier_OutsideWest_EventScript_BoardFerry
	warp MAP_LILYCOVE_CITY_HARBOR, 8, 11
	waitstate
	release
	end

BattleFrontier_OutsideWest_EventScript_ChooseNewFerryDestination::
	message BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo
	waitmessage
	goto BattleFrontier_OutsideWest_EventScript_ChooseFerryDestination
	end

BattleFrontier_OutsideWest_EventScript_BoardFerry::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	hideobjectat LOCALID_FRONTIER_FERRY_ATTENDANT, MAP_BATTLE_FRONTIER_OUTSIDE_WEST
	setvar VAR_0x8004, LOCALID_FRONTIER_SS_TIDAL
	call Common_EventScript_FerryDepartIsland
	return

BattleFrontier_OutsideWest_EventScript_CancelFerrySelect::
	msgbox BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_BattleDomeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattleDomeSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattleFactorySign::
	msgbox BattleFrontier_OutsideWest_Text_BattleFactorySign, MSGBOX_SIGN
	end

BattleFrontier_OutsideWest_EventScript_BattlePikeSign::
	msgbox BattleFrontier_OutsideWest_Text_BattlePikeSign, MSGBOX_SIGN
	end

@ Unused. Of note, Battle Tower is in the East section in the final release
BattleFrontier_OutsideWest_EventScript_UnusedNPC1::
	msgbox BattleFrontier_OutsideWest_Text_ThisIsBattleTower, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC2::
	msgbox BattleFrontier_OutsideWest_Text_CantFindBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Boy1::
	msgbox BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Fisherman2::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere
	waitmessage
	applymovement LOCALID_FRONTIER_FISHERMAN_2, Common_Movement_FaceAwayPlayer
	waitmovement 0
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_Man1::
	msgbox BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Maniac1::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_Maniac2::
	lock
	goto BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk
	end

BattleFrontier_OutsideWest_EventScript_FactoryChallengersTalk::
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons, MSGBOX_DEFAULT
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons, MSGBOX_DEFAULT
	closemessage
	delay 25
	applymovement LOCALID_FRONTIER_MANIAC_1, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_MANIAC_2, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_Camper::
	lock
	faceplayer
	delay 20
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_CamperFaceFactory
	msgbox BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_CamperFaceFactory::
	applymovement LOCALID_FRONTIER_CAMPER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_CamperAlreadyFacingFactory::
	return

BattleFrontier_OutsideWest_EventScript_Girl::
	lock
	faceplayer
	message BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper
	waitmessage
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_OutsideWest_EventScript_GirlShudderNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_OutsideWest_EventScript_GirlShudderSouth
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_OutsideWest_EventScript_GirlShudderWest
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_OutsideWest_EventScript_GirlShudderEast
	waitbuttonpress
	release
	end

BattleFrontier_OutsideWest_EventScript_GirlShudderNorth::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderNorth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderSouth::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderSouth
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderWest::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderWest
	waitmovement 0
	return

BattleFrontier_OutsideWest_EventScript_GirlShudderEast::
	applymovement LOCALID_FRONTIER_GIRL, BattleFrontier_OutsideWest_Movement_GirlShudderEast
	waitmovement 0
	return

BattleFrontier_OutsideWest_Movement_GirlShudderNorth:
	walk_in_place_faster_down
	walk_in_place_faster_down
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderSouth:
	walk_in_place_faster_up
	walk_in_place_faster_up
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderWest:
	walk_in_place_faster_right
	walk_in_place_faster_right
	step_end

BattleFrontier_OutsideWest_Movement_GirlShudderEast:
	walk_in_place_faster_left
	walk_in_place_faster_left
	step_end

BattleFrontier_OutsideWest_EventScript_Woman2::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors, MSGBOX_DEFAULT
	random 2
	goto_if_eq VAR_RESULT, 1, BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors
	goto BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors
	end

BattleFrontier_OutsideWest_EventScript_WomanWonRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_WomanLostRockPaperScissors::
	msgbox BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Fisherman1::
	msgbox BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling, MSGBOX_NPC
	end

@ Unused
BattleFrontier_OutsideWest_EventScript_UnusedNPC3::
	msgbox BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Lass::
	msgbox BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_ExpertM::
	msgbox BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man2::
	msgbox BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman1::
	msgbox BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan1::
	msgbox BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_FatMan2::
	msgbox BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_Boy2::
	lock
	msgbox BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideWest_EventScript_OldMan::
	msgbox BattleFrontier_OutsideWest_Text_DomeAceIsMine, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_EventScript_Man4::
	lock
	faceplayer
	msgbox BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_MAN_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_OutsideWest_EventScript_PokefanF::
	msgbox BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideWest_Text_BattleDomeSign:
	.string "Ini BATTLE DOME!\n"
	.string "Jalan ke superstar tak terkalahkan!$"

BattleFrontier_OutsideWest_Text_BattleFactorySign:
	.string "Ini BATTLE FACTORY!\n"
	.string "Carilah POKéMON terkuat!$"

BattleFrontier_OutsideWest_Text_BattlePikeSign:
	.string "Ini BATTLE PIKE!\n"
	.string "Pilih satu dari tiga jalan!$"

BattleFrontier_OutsideWest_Text_ThisIsBattleTower:
	.string "Ini BATTLE TOWER.\p"
	.string "TRAINER membawa POKéMON terlatih\n"
	.string "terbaik untuk laga eliminasi.$"

BattleFrontier_OutsideWest_Text_MayISeeYourTicket:
	.string "Halo, kau naik feri?\n"
	.string "Boleh aku lihat TICKET-mu?$"

BattleFrontier_OutsideWest_Text_MustHaveTicketToBoard:
	.string "{PLAYER} tak punya TICKET…\p"
	.string "Aku mohon maaf.\p"
	.string "Kau harus punya TICKET untuk naik\n"
	.string "feri.$"

BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo:
	.string "{PLAYER} menunjukkan TICKET.\p"
	.string "Sempurna! Itu saja cukup!\p"
	.string "Lalu, kau mau pergi ke mana?$"

BattleFrontier_OutsideWest_Text_SlateportItIs:
	.string "SLATEPORT CITY, ya!$"

BattleFrontier_OutsideWest_Text_LilycoveItIs:
	.string "LILYCOVE CITY, ya!$"

BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime:
	.string "Silakan naik lagi lain kali!$"

BattleFrontier_OutsideWest_Text_PleaseBoardFerry:
	.string "Silakan naik feri dan tunggu\n"
	.string "keberangkatan.$"

BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo:
	.string "Lalu, kau mau pergi ke mana?$"

BattleFrontier_OutsideWest_Text_BestOutOfAllMyFriends:
	.string "Aku terbaik di antara teman-temanku.\n"
	.string "Tapi di sini…\l"
	.string "Aku tak berguna!$"

BattleFrontier_OutsideWest_Text_CantFindBattleTower:
	.string "Aku ingin ke BATTLE TOWER, tapi tak\n"
	.string "bisa menemukannya walau punya peta\l"
	.string "BATTLE FRONTIER.\p"
	.string "Tempat ini terlalu besar!$"

BattleFrontier_OutsideWest_Text_GotSeasickOnWayHere:
	.string "Aku ingin ikut tantangan segera\n"
	.string "setelah tiba di sini.\p"
	.string "Tapi di perjalanan, aku mabuk laut…\n"
	.string "Urrrrp…$"

BattleFrontier_OutsideWest_Text_OnlyToughTrainersBroughtHere:
	.string "Bukan sembarang orang bisa datang\n"
	.string "ke sini, tahu?\p"
	.string "Hanya TRAINER yang diakui tangguh\n"
	.string "yang dibawa ke sini.\p"
	.string "Karena itu banyak TRAINER bahkan\n"
	.string "tak tahu soal BATTLE FRONTIER.$"

BattleFrontier_OutsideWest_Text_SureWeCanChallengeWithNoMons:
	.string "Hei, Kak…\p"
	.string "Apa kita benar bisa ikut tantangan\n"
	.string "walau nggak punya POKéMON?$"

BattleFrontier_OutsideWest_Text_BigGuySaidIllLendYouMons:
	.string "Uh…\n"
	.string "Pasti nggak apa-apa.\p"
	.string "Kurasa…\p"
	.string "Tapi ingat pria besar seram itu?\n"
	.string "Dia bilang, “Aku pinjamkan POKéMON!”$"

BattleFrontier_OutsideWest_Text_WhosRaisingThoseRentalMons:
	.string "Itu BATTLE FACTORY.\n"
	.string "Di sana bisa sewa POKéMON kuat.\p"
	.string "Tapi aku jadi bertanya-tanya.\n"
	.string "Siapa yang merawat POKéMON sewaan?$"

BattleFrontier_OutsideWest_Text_ScaredOfPikeBecauseSeviper:
	.string "Aku takut masuk ke BATTLE\n"
	.string "PIKE karena SEVIPER…\p"
	.string "T-tapi aku sudah jauh-jauh ke sini,\n"
	.string "jadi kucoba taklukkan semuanya!\l"
	.string "…Menggigil…$"

BattleFrontier_OutsideWest_Text_LetsPlayRockPaperScissors:
	.string "Ayo main batu, gunting, kertas!\n"
	.string "Satu, dua, tiga!\p"
	.string "… … … … … …$"

BattleFrontier_OutsideWest_Text_WonIllTakePikeChallenge:
	.string "Hore! Aku menang!\n"
	.string "Aku ikut tantangan BATTLE PIKE!$"

BattleFrontier_OutsideWest_Text_LostIllPutOffPikeChallenge:
	.string "Oh, nggak…\n"
	.string "Aku kalah.\p"
	.string "Hari ini aku kurang beruntung.\n"
	.string "Tantangan BATTLE PIKE-ku kutunda\l"
	.string "sampai besok.$"

BattleFrontier_OutsideWest_Text_ChooseFishingOverBattling:
	.string "Kurasa cuma aku di sini yang entah\n"
	.string "kenapa, lebih memilih memancing\l"
	.string "daripada bertarung.\p"
	.string "Hah? Tak bisa menangkap apa pun?\n"
	.string "Mengecewakan…$"

BattleFrontier_OutsideWest_Text_KeepBattlingUntilIGetSymbol:
	.string "Hari ini aku terus bertarung,\n"
	.string "apa pun, sampai dapat Simbol.$"

BattleFrontier_OutsideWest_Text_YoureOffToChallengeDome:
	.string "Oh? Mau menantang\n"
	.string "BATTLE DOME?\p"
	.string "Kudoakan semoga beruntung.\n"
	.string "Mari sama-sama menang dan bertemu\l"
	.string "di tantangan.$"

BattleFrontier_OutsideWest_Text_DomeIsHereGrandpa:
	.string "Kakek, di sini!\n"
	.string "BATTLE DOME-nya di sini!\l"
	.string "Ayo, Kakek!$"

BattleFrontier_OutsideWest_Text_WontLetGentlemenBeatMe:
	.string "Ah, jadi ini BATTLE DOME?\n"
	.string "Aku tidak kalah dari GENTLEMAN!\p"
	.string "Tapi di mana pintu masuknya?$"

BattleFrontier_OutsideWest_Text_NothingHereNotLongAgo:
	.string "Dulu tak ada apa-apa di sini,\n"
	.string "belum lama ini.\p"
	.string "Tapi lihat sekarang! Hebat!\n"
	.string "Akan kuajak ibu melihat ini.$"

BattleFrontier_OutsideWest_Text_FinallyArrivedAtFrontier:
	.string "Akhirnya aku tiba di BATTLE\n"
	.string "FRONTIER!\p"
	.string "Pasti aku menarik perhatian dengan\n"
	.string "penampilan dan kemampuanku!$"

BattleFrontier_OutsideWest_Text_SquareFilledWithToughPeople:
	.string "Kunyah, kunyah…\p"
	.string "Sepertinya alun-alun ini penuh\n"
	.string "orang tangguh.\p"
	.string "Kunyah, kunyah…$"

BattleFrontier_OutsideWest_Text_MetOlderGirlAtPike:
	.string "Krenyes, kunyah…\p"
	.string "Dulu aku bertemu kakak perempuan\n"
	.string "di BATTLE PIKE.\p"
	.string "Matanya menakutkan dengan cara\n"
	.string "yang sangat galak.\p"
	.string "Krenyes, kunyah…\p"
	.string "Dia marah besar: “Berhenti makan!”\n"
	.string "Lalu dia menghajarku.\p"
	.string "Itu pengalaman menakutkan yang\n"
	.string "membuat bulu kuduk berdiri.\p"
	.string "Krenyes, kunyah…$"

BattleFrontier_OutsideWest_Text_LastTimeOurEyesMet:
	.string "Hah? Kamu dengar omonganmu sendiri?\n"
	.string "Itu bukan apa-apa!\p"
	.string "Terakhir kali aku menyemangatinya,\n"
	.string "mata kami bertemu dan ada percikan!$"

BattleFrontier_OutsideWest_Text_DomeAceLookedBecauseOfMyCheering:
	.string "Apaaaa?!\n"
	.string "Pfft!\p"
	.string "Itu cuma terjadi karena aku\n"
	.string "kebetulan duduk di sebelah kamu!\p"
	.string "DOME ACE hanya melihat ke arah kami\n"
	.string "karena sorakanku sangat keras!$"

BattleFrontier_OutsideWest_Text_DomeAceIsMine:
	.string "Oh, diam!\n"
	.string "Kecilkan keributan itu!\p"
	.string "Penggemar musiman harusnya\n"
	.string "menyemangati KETUA GYM saja!\p"
	.string "DOME ACE itu milikku!\n"
	.string "Satu-satunya idola untukku!$"

BattleFrontier_OutsideWest_Text_FansOverThereUsedToBeTrainers:
	.string "Orang yang bertengkar di sana…\p"
	.string "Sulit dipercaya, tapi dulu mereka\n"
	.string "TRAINER, dan yang hebat pula.\p"
	.string "Dulu mereka sangat tangguh,\n"
	.string "dan terkenal juga.\p"
	.string "Tapi mereka dihancurkan TRAINER\n"
	.string "tertentu di turnamen.\p"
	.string "Mereka begitu telak dikalahkan,\n"
	.string "sampai jatuh hati pada TRAINER itu.\p"
	.string "Kini mereka cuma penggemar TRAINER.\n"
	.string "Mereka menyemangati idolanya di\l"
	.string "BATTLE DOME setiap hari sekarang.$"

BattleFrontier_OutsideWest_Text_MonWithLongTailInFrontier:
	.string "Kudengar rumor ada yang melihat\n"
	.string "POKéMON berekor sangat panjang di\l"
	.string "suatu tempat di BATTLE FRONTIER.\p"
	.string "Pasti menggemaskan. Aku yakin…\p"
	.string "Oh, tantangan bisa menunggu. Aku\n"
	.string "ingin menemukan makhluk lucu itu!$"

