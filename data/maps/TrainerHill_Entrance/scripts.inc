TrainerHill_Entrance_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerHill_Entrance_OnResume
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, TrainerHill_Entrance_OnReturn
	map_script MAP_SCRIPT_ON_TRANSITION, TrainerHill_Entrance_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, TrainerHill_Entrance_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerHill_Entrance_OnFrame
	.byte 0

TrainerHill_Entrance_OnTransition:
	setflag FLAG_LANDMARK_TRAINER_HILL
	getplayerxy VAR_TEMP_D, VAR_RESULT
	end

@ Unused
TrainerHill_Entrance_OnWarp:
	end

TrainerHill_Entrance_OnResume:
	trainerhill_resumetimer
	setvar VAR_TEMP_0, 0
	trainerhill_getusingereader
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_TryFaceAttendant  @ VAR_RESULT always FALSE here
	setobjectxy LOCALID_PLAYER, 9, 6
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	end

TrainerHill_Entrance_EventScript_TryFaceAttendant::
	trainerhill_getwon
	goto_if_eq VAR_RESULT, TRUE, TrainerHill_Entrance_EventScript_PlayerDontFaceAttendant
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	end

TrainerHill_Entrance_EventScript_PlayerDontFaceAttendant::
	end

TrainerHill_Entrance_OnReturn:
	addobject LOCALID_TRAINER_HILL_NURSE
	addobject LOCALID_TRAINER_HILL_ATTENDANT
	addobject LOCALID_TRAINER_HILL_MAN
	addobject LOCALID_TRAINER_HILL_GIRL
	end

TrainerHill_Entrance_OnLoad:
	call_if_eq VAR_TEMP_D, 17, TrainerHill_Entrance_EventScript_OpenCounterDoor
	end

TrainerHill_Entrance_EventScript_OpenCounterDoor::
	setmetatile 17, 10, METATILE_TrainerHill_GreenFloorTile, FALSE
	return

TrainerHill_Entrance_OnFrame:
	map_script_2 VAR_TEMP_0, 0, TrainerHill_Entrance_EventScript_ExitChallenge
	map_script_2 VAR_TEMP_D, 17, TrainerHill_Entrance_EventScript_ExitElevator
	map_script_2 VAR_TEMP_5, 1, TrainerHill_Entrance_EventScript_EntryTrigger
	map_script_2 VAR_TEMP_1, 1, TrainerHill_EventScript_WarpToEntranceCounter
	.2byte 0

TrainerHill_Entrance_EventScript_ExitElevator::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerExitElevator
	waitmovement 0
	setmetatile 17, 10, METATILE_TrainerHill_CounterDoor, TRUE
	special DrawWholeMapView
	playse SE_CLICK
	waitse
	setvar VAR_TEMP_D, 0
	releaseall
	end

TrainerHill_Entrance_EventScript_ExitChallenge::
	setvar VAR_TEMP_0, 1
	trainerhill_getstatus
	switch VAR_RESULT
	case TRAINER_HILL_PLAYER_STATUS_LOST, TrainerHill_Entrance_EventScript_ExitChallengeLost
	case TRAINER_HILL_PLAYER_STATUS_ECARD_SCANNED, TrainerHill_Entrance_EventScript_ExitChallengeECard
	case TRAINER_HILL_PLAYER_STATUS_NORMAL, TrainerHill_Entrance_EventScript_EndExitChallenge

TrainerHill_Entrance_EventScript_ExitChallengeLost::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	msgbox TrainerHill_Entrance_Text_TooBadTremendousEffort, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_PlayerExitChallenge

TrainerHill_Entrance_EventScript_ExitChallengeECard::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	msgbox TrainerHill_Entrance_Text_MovedReceptionHereForSwitch, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_PlayerExitChallenge::
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 0
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	releaseall
TrainerHill_Entrance_EventScript_EndExitChallenge::
	end

TrainerHill_Entrance_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_TRAINER_HILL_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

TrainerHill_Entrance_EventScript_Attendant::
	lock
	faceplayer
	trainerhill_inchallenge
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_ThanksForPlaying
	msgbox TrainerHill_Entrance_Text_HopeYouGiveItYourBest, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AttendantEnd

TrainerHill_Entrance_EventScript_ThanksForPlaying::
	msgbox TrainerHill_Entrance_Text_ThankYouForPlaying, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_AttendantEnd::
	release
	end

TrainerHill_Entrance_EventScript_EntryTrigger::
	lockall
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PlayerFaceAttendant
	goto_if_unset FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_Closed
	msgbox TrainerHill_Entrance_Text_WelcomeToTrainerHill, MSGBOX_DEFAULT
	trainerhill_getsaved
	call_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_SaveGame
	trainerhill_allfloorsused
	goto_if_eq VAR_RESULT, TRUE, TrainerHill_Entrance_EventScript_AllFloorsUsed
	msgbox TrainerHill_Entrance_Text_TrainersUpToFloorX, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AskChallengeTrainers

TrainerHill_Entrance_EventScript_AllFloorsUsed::
	msgbox TrainerHill_Entrance_Text_TrainersInEveryRoom, MSGBOX_DEFAULT
TrainerHill_Entrance_EventScript_AskChallengeTrainers::
	message TrainerHill_Entrance_Text_LikeToChallengeTrainers
	waitmessage
	multichoice 15, 6, MULTI_YESNOINFO, FALSE
	switch VAR_RESULT
	case 0, TrainerHill_Entrance_EventScript_ChooseChallenge
	case 1, TrainerHill_Entrance_EventScript_CancelEntry
	case 2, TrainerHill_Entrance_EventScript_Info
	case MULTI_B_PRESSED, TrainerHill_Entrance_EventScript_CancelEntry
	end

TrainerHill_Entrance_EventScript_Info::
	msgbox TrainerHill_Entrance_Text_ExplainTrainerHill, MSGBOX_DEFAULT
	goto TrainerHill_Entrance_EventScript_AskChallengeTrainers
	end

TrainerHill_Entrance_EventScript_ChooseChallenge::
	multichoice 13, 2, MULTI_TAG_MATCH_TYPE, FALSE
	switch VAR_RESULT
	case 4, TrainerHill_Entrance_EventScript_CancelEntry
	case MULTI_B_PRESSED, TrainerHill_Entrance_EventScript_CancelEntry
	trainerhill_setmode VAR_RESULT
	setvar VAR_TRAINER_HILL_IS_ACTIVE, 1
	setvar VAR_TEMP_5, 0
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	msgbox TrainerHill_Entrance_Text_TimeProgessGetSetGo, MSGBOX_DEFAULT
	trainerhill_start
	releaseall
	end

TrainerHill_Entrance_EventScript_CancelEntry::
	setvar VAR_TEMP_5, 0
	msgbox TrainerHill_Entrance_Text_PleaseVisitUsAgain, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

TrainerHill_Entrance_EventScript_SaveGame::
	msgbox TrainerHill_Entrance_Text_SaveGameBeforeEnter, MSGBOX_DEFAULT
	trainerhill_setsaved
	setvar VAR_TEMP_5, 1
	call Common_EventScript_SaveGame
	goto_if_eq VAR_RESULT, FALSE, TrainerHill_Entrance_EventScript_SaveFailed
	trainerhill_setsaved
	return

TrainerHill_Entrance_EventScript_SaveFailed::
	trainerhill_clearsaved
	goto TrainerHill_Entrance_EventScript_CancelEntry
	end

TrainerHill_Entrance_EventScript_Closed::
	msgbox TrainerHill_Entrance_Text_StillGettingReady, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, TrainerHill_Entrance_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

TrainerHill_Entrance_Movement_PlayerFaceAttendant:
	face_right
	step_end

TrainerHill_Entrance_Movement_PushPlayerBackFromCounter:
	walk_down
	step_end

@ Unused
TrainerHill_Entrance_Movement_FaceUp:
	face_up
	step_end

TrainerHill_Entrance_Movement_PlayerExitElevator:
	walk_down
	walk_down
	step_end

TrainerHill_Entrance_EventScript_Records::
	lockall
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 0
	special ShowTrainerHillRecords
	releaseall
	end

TrainerHill_Entrance_EventScript_Man::
	goto_if_unset FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_ManTrainerHillClosed
	msgbox TrainerHill_Entrance_Text_WhatSortOfTrainersAreAhead, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_ManTrainerHillClosed::
	msgbox TrainerHill_Entrance_Text_CantWaitToTestTheWaters, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_Girl::
	goto_if_unset FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_GirlTrainerHillClosed
	msgbox TrainerHill_Entrance_Text_FriendsTryingToReachTimeBoardTop, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_GirlTrainerHillClosed::
	msgbox TrainerHill_Entrance_Text_DoYouKnowWhenTheyOpen, MSGBOX_NPC
	end

TrainerHill_Entrance_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	goto_if_set FLAG_SYS_GAME_CLEAR, TrainerHill_Entrance_EventScript_ExpandedPokemart
	pokemart TrainerHill_Entrance_Pokemart_Basic
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TrainerHill_Entrance_Pokemart_Basic:
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

TrainerHill_Entrance_EventScript_ExpandedPokemart::
	pokemart TrainerHill_Entrance_Pokemart_Expanded
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
TrainerHill_Entrance_Pokemart_Expanded:
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_SP_ATK
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_GUARD_SPEC
	.2byte ITEM_X_ACCURACY
	pokemartlistend

TrainerHill_Entrance_Text_StillGettingReady:
	.string "Ini TRAINER HILL, tempat kau\n"
	.string "bisa menikmati pertarungan tag\l"
	.string "bersama banyak TRAINER.\p"
	.string "Sayangnya, kami masih menyiapkan\n"
	.string "semuanya. Mohon kembali nanti!$"

TrainerHill_Entrance_Text_WelcomeToTrainerHill:
	.string "Selamat datang!\p"
	.string "Ini TRAINER HILL, tempat kau\n"
	.string "bisa menikmati pertarungan tag\l"
	.string "bersama banyak TRAINER!$"

TrainerHill_Entrance_Text_SaveGameBeforeEnter:
	.string "Apakah ini kunjungan pertamamu?\p"
	.string "Sebelum masuk, silakan simpan\n"
	.string "permainanmu.$"

TrainerHill_Entrance_Text_TrainersUpToFloorX:
	.string "Coba aku lihat…\n"
	.string "TRAINER yang ada sekarang…\p"
	.string "Sampai lantai no. {STR_VAR_1}.$"

TrainerHill_Entrance_Text_TrainersInEveryRoom:
	.string "Coba aku lihat…\n"
	.string "TRAINER yang ada sekarang…\p"
	.string "Sepertinya ada TRAINER berkumpul\n"
	.string "di setiap ruangan.$"

TrainerHill_Entrance_Text_LikeToChallengeTrainers:
	.string "Apakah kau ingin menantang\n"
	.string "TRAINER yang menunggu?$"

TrainerHill_Entrance_Text_TimeProgessGetSetGo:
	.string "Aku akan mencatat waktumu.\n"
	.string "Semoga berhasil!\p"
	.string "Bersiap di posisi…\p"
	.string "Siap…\p"
	.string "Mulai!$"

TrainerHill_Entrance_Text_PleaseVisitUsAgain:
	.string "Silakan berkunjung lagi!$"

TrainerHill_Entrance_Text_TooBadTremendousEffort:
	.string "Sayang sekali.\p"
	.string "Menurutku, usahamu dalam\n"
	.string "pertarungan sangat luar biasa.\p"
	.string "Silakan kembali dan coba lagi!$"

TrainerHill_Entrance_Text_HopeYouGiveItYourBest:
	.string "Kuharap kau memberikan yang\nterbaik.$"

TrainerHill_Entrance_Text_MovedReceptionHereForSwitch:
	.string "Saat para TRAINER berganti tempat,\n"
	.string "pergerakannya bisa kacau.\p"
	.string "Untuk menghindari desakan, meja\n"
	.string "resepsionis dipindahkan ke sini.\p"
	.string "Maaf atas ketidaknyamanannya.$"

TrainerHill_Entrance_Text_ThankYouForPlaying:
	.string "Terima kasih sudah bermain!$"

TrainerHill_Entrance_Text_ExplainTrainerHill:
	.string "Di TRAINER HILL ini, diadakan\n"
	.string "acara bernama Time Attack.\p"
	.string "Ini lomba yang mengukur berapa lama\n"
	.string "waktu untuk mencapai pemilik di\l"
	.string "atap dari meja ini.\p"
	.string "Waktu tercepat dipasang di\n"
	.string "Papan Waktu--cobalah bersaing dengan\l"
	.string "teman-teman.\p"
	.string "Dalam pertarungan TRAINER di jalan,\n"
	.string "Poin Exp. maupun uang tak akan\l"
	.string "diberikan.$"

@ Unused
TrainerHill_Entrance_Text_NeedAtLeastTwoPokemon:
	.string "Oh, maaf, tetapi sepertinya kau\n"
	.string "hanya membawa satu POKéMON.\p"
	.string "Kau memerlukan setidaknya dua\n"
	.string "POKéMON untuk mengikuti acara ini.$"

TrainerHill_Roof_Text_YouFinallyCameBravo:
	.string "Hm! Hm!\p"
	.string "Kau akhirnya datang!\n"
	.string "Ya, kau sudah tiba!\p"
	.string "Tunggu! Jangan katakan!\n"
	.string "Aku tahu kenapa kau jauh-jauh datang\l"
	.string "ke sini sendirian!\p"
	.string "Kau ingin menemuiku, pemilik\n"
	.string "TRAINER HILL, karena…\p"
	.string "Kau ingin jadi tim tag denganku!\n"
	.string "Wa-hoo!\p"
	.string "…Eh?\n"
	.string "Bukan itu?\p"
	.string "Pokoknya, aku mengawasi kau\lsaat naik.\n"
	.string "Pertarungan luar biasa! Bravo!$"

TrainerHill_Roof_Text_HaveTheMostMarvelousGift:
	.string "Untuk orang luar biasa seperti kau,\n"
	.string "aku punya hadiah paling luar biasa!$"

TrainerHill_Roof_Text_FullUpBeBackLaterForThis:
	.string "Oh, tidak, barangmu sudah penuh!\n"
	.string "Kau akan kembali lagi untuk ini!$"

TrainerHill_Roof_Text_GotHereMarvelouslyQuickly:
	.string "Oh, tunggu dulu! Apa kau sampai di\n"
	.string "sini dengan sangat cepat?\p"
	.string "Sungguh hebat! Kau tidak perlu\n"
	.string "terburu-buru menemuiku!\p"
	.string "Itu sangat menyenangkan. Aku akan\n"
	.string "memperbarui Papan Waktu di resepsi!$"

TrainerHill_Roof_Text_YouWerentVeryQuick:
	.string "Tapi, oh…\n"
	.string "Kau tidak terlalu cepat sampai sini.$"

TrainerHill_Roof_Text_ArriveZippierNextTime:
	.string "Aku mungkin lebih senang jika kau\n"
	.string "tiba lebih cepat lain kali.\p"
	.string "Lalu, aku akan senang membentuk\n"
	.string "tim tag denganmu!\p"
	.string "Sampai jumpa lagi, amigo!$"

@ Unused
TrainerHill_Roof_Text_BuiltTrainerHillToFindPartner:
	.string "Aku membangun TRAINER HILL hanya\n"
	.string "karena satu alasan saja!\p"
	.string "Untuk menemukan pasangan terbaik\n"
	.string "untuk membentuk tim tag bersamaku!$"

TrainerHill_Entrance_Text_ChallengeTime:
	.string "{STR_VAR_1} mnt. {STR_VAR_2}.{STR_VAR_3} dtk.$"

TrainerHill_Entrance_Text_WhatSortOfTrainersAreAhead:
	.string "Siapa tahu kombinasi TRAINER dan\n"
	.string "POKéMON macam apa yang menanti?\p"
	.string "Yang kutahu, aku akan menyingkirkan\n"
	.string "siapa pun yang menghalangi jalanku!$"

TrainerHill_Entrance_Text_CantWaitToTestTheWaters:
	.string "Kudengar TRAINER tangguh datang ke\n"
	.string "TRAINER HILL ini dari mana-mana.\p"
	.string "Aku tak sabar menguji kemampuan!\p"
	.string "Aku akan menyingkirkan siapa pun\n"
	.string "yang menghalangi jalanku!$"

TrainerHill_Entrance_Text_FriendsTryingToReachTimeBoardTop:
	.string "Lihat Papan Waktu di sana?\p"
	.string "Aku dan teman-temanku berlomba siapa\n"
	.string "yang paling cepat mencapai puncak.$"

TrainerHill_Entrance_Text_DoYouKnowWhenTheyOpen:
	.string "Tahu kapan tempat ini akan\n"
	.string "dibuka?\p"
	.string "Aku menunggu di sini untuk jadi\n"
	.string "penantang pertama!$"

TrainerHill_Elevator_Text_ReturnToReception:
	.string "Kembali ke\n"
	.string "meja resepsionis?$"
