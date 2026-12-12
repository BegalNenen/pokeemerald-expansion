BattleFrontier_BattleTowerMultiPartnerRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattleTowerMultiPartnerRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame
	.byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_OnResume:
	pyramid_resetparty
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition:
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2
	tower_loadpartners
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_2, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_4, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_5, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_6, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_7, OBJ_EVENT_GFX_BOY_1
	setvar VAR_TEMP_1, 1
	setvar VAR_TEMP_3, 1
	setobjectxyperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, 10, 2
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp:
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom::
	lockall
	setvar VAR_TEMP_3, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom
	waitmovement 0
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit
	waitmovement 0
	copyobjectxytoperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner, MSGBOX_DEFAULT
	special HealPlayerParty
	setvar VAR_TEMP_1, 1
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom:
	walk_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit:
	walk_left
	walk_in_place_faster_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Attendant::
	lock
	faceplayer
	message BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge::
	frontier_set FRONTIER_DATA_RECORD_DISABLED, TRUE
	goto BattleFrontier_BattleTower_EventScript_WarpToLobbyLost
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator::
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 10, 1
	waitdooranim
	call BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator
	closedoor 10, 1
	waitdooranim
	warp MAP_BATTLE_FRONTIER_BATTLE_TOWER_ELEVATOR, 1, 6
	waitstate
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator::
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorEast:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorWest:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator:
	walk_up
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast:
	walk_right
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest:
	walk_left
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator:
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner1::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner::
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_INTRO
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON1
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON2_ASK
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	case MULTI_B_PRESSED, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_ACCEPT
	waitmessage
	waitbuttonpress
	closemessage
	call_if_ne VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth
	removeobject VAR_LAST_TALKED
	setflag FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_TOWER_MULTI_PARTNER_ROOM, 10, 3
	waitstate
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner::
	tower_dopartnermsg PARTNER_MSGID_REJECT
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner2::
	lock
	faceplayer
	setvar VAR_TEMP_2, 1
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner3::
	lock
	faceplayer
	setvar VAR_TEMP_2, 2
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner4::
	lock
	faceplayer
	setvar VAR_TEMP_2, 3
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner5::
	lock
	faceplayer
	setvar VAR_TEMP_2, 4
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner6::
	lock
	faceplayer
	setvar VAR_TEMP_2, 5
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner7::
	lock
	faceplayer
	setvar VAR_TEMP_2, 6
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner8::
	lock
	faceplayer
	setvar VAR_TEMP_2, 7
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner:
	.string "Silakan cari partner dari\n"
	.string "para TRAINER yang berkumpul di sini.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner:
	.string "{PLAYER}, Anda belum menemukan partner\n"
	.string "untuk tim tag Anda.\p"
	.string "Anda ingin berhenti mencari dan\n"
	.string "kembali ke loket pendaftaran?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2:
	.string "Kalau begitu, silakan cari partner\n"
	.string "dari TRAINER yang berkumpul di sini.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner::
	.string "Terima kasih sudah memilih partner.\p"
	.string "Saya akan mengantar Anda ke\n"
	.string "MULTI BATTLE ROOM.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Intro::
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}.\n"
	.string "Panggil saja aku {STR_VAR_3}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon1::
	.string "Atas saran {STR_VAR_1}, aku membawa\n"
	.string "satu {STR_VAR_3} dengan {STR_VAR_2} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Tolong, izinkan aku bergabung\nsebagai partner tim tag.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Accept::
	.string "Terima kasih!\n"
	.string "Aku akan mendaftar sekarang.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Reject::
	.string "Aku sungguh ingin membentuk tim tag\n"
	.string "bersama {PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Intro::
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}.\n"
	.string "Namaku {STR_VAR_3}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon1::
	.string "Aku dapat saran dari {STR_VAR_1} dan memilih\n"
	.string "satu {STR_VAR_3} dengan {STR_VAR_2} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Tolong, mari bentuk tim tag!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Accept::
	.string "Terima kasih banyak!\n"
	.string "Aku akan cepat selesai mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Reject::
	.string "{PLAYER}, aku berharap bisa\n"
	.string "jadi partner bersama…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Intro::
	.string "Um, namaku {STR_VAR_3}, dan aku\n"
	.string "murid no. {STR_VAR_2} dari {STR_VAR_1}.\p"
	.string "Hiks…\p"
	.string "Maaf!\n"
	.string "Ketegangan ini membuatku menangis…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon1::
	.string "{STR_VAR_3} menasihatiku, jadi aku punya\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Hiks…\n"
	.string "Tolong, tolong jadi satu tim\ndenganku!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Accept::
	.string "Oh, benarkah? Mau?\n"
	.string "Luar biasa! Keren! Awoooh!\p"
	.string "Oh… Maaf…\n"
	.string "Aku sangat senang sampai menangis…\p"
	.string "Aku akan segera mendaftar.\n"
	.string "Tolong jangan pergi!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Reject::
	.string "Oh, t-tapi…\n"
	.string "Huhuhu… Waaaaah!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Intro::
	.string "Hai! Aku {STR_VAR_3}!\n"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon1::
	.string "{STR_VAR_3} merekomendasikan timku.\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1},\n"
	.string "itulah yang kupunya! Keren, kan?\p"
	.string "Jadi, ayolah!\n"
	.string "Mari bentuk tim tag!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Accept::
	.string "Hore! Hebat!\n"
	.string "Oke, aku akan mendaftar, ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Reject::
	.string "Yah, kenapa?\n"
	.string "Aku ingin satu tim, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Intro::
	.string "Aku {STR_VAR_3}, murid no. {STR_VAR_2}\n"
	.string "dari {STR_VAR_1} yang terkenal!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon1::
	.string "Aku minta saran pada {STR_VAR_3}.\n"
	.string "Satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon2Ask::
	.string "dan satu {STR_VAR_2} dengan {STR_VAR_1},\n"
	.string "itulah pasanganku.\p"
	.string "Tolong, maukah bergabung dalam\n"
	.string "satu tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Accept::
	.string "Terima kasih!\n"
	.string "Aku akan segera mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Reject::
	.string "{PLAYER}, aku berharap bisa bergabung\n"
	.string "dalam satu tim tag…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Intro::
	.string "Um… Aku sungguh senang ada waktu\n"
	.string "untuk bicara denganku.\p"
	.string "Aku {STR_VAR_3}.\n"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon1::
	.string "{STR_VAR_3} memberiku saran.\n"
	.string "Aku sangat berterima kasih.\p"
	.string "Aku punya tim berisi satu {STR_VAR_2}\n"
	.string "dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\n"
	.string "Aku tahu permintaanku besar…\p"
	.string "Aku rasa takkan bersedia,\n"
	.string "tapi bolehkah aku jadi partner?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Accept::
	.string "Benarkah? Aku tak percaya!\n"
	.string "Aku tak percaya boleh bergabung!\l"
	.string "Aku… Aku takkan mengecewakan!\p"
	.string "Um… Kalau memang boleh, aku daftar\n"
	.string "sekarang juga!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Reject::
	.string "Oh…\n"
	.string "Aku rasa aku memang tak cukup baik…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Intro::
	.string "Hai, aku {STR_VAR_3}.\n"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon1::
	.string "{STR_VAR_3} bilang tim ini akan\n"
	.string "bagus untuk dibentuk:\l"
	.string "satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon2Ask::
	.string "dan satu {STR_VAR_2} yang tahu cara\n"
	.string "memakai {STR_VAR_1}.\p"
	.string "Lumayan, kan?\n"
	.string "Mau satu tim denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Accept::
	.string "Oke, senang bisa bergabung!\n"
	.string "Semoga tak mengacaukan rencanaku!\l"
	.string "Aku akan mendaftar sekarang.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Reject::
	.string "Hah? Kenapa aku ditolak?\n"
	.string "Penilaian karakternya buruk!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Intro::
	.string "Aku {STR_VAR_3} dan aku TRIATHLETE.\n"
	.string "Aku sibuk tiap hari dengan jogging,\l"
	.string "latihan, dan rap.\p"
	.string "Aku juga murid dari {STR_VAR_1}\n"
	.string "no. {STR_VAR_2}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon1::
	.string "Inilah yang {STR_VAR_3} rekomendasikan.\n"
	.string "Satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon2Ask::
	.string "dan satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2}.\p"
	.string "Aku berusaha keras membesarkan\n"
	.string "mereka, meski aku sibuk.\p"
	.string "Mari bentuk tim tag\n"
	.string "dan mencobanya!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Accept::
	.string "Makasih, itu baru semangat!\n"
	.string "Tunggu selagi aku mendaftar, ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Reject::
	.string "Aku meluangkan waktu dari jadwal\n"
	.string "sibukku untuk ke sini! Ayolah!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Intro::
	.string "Hai!\n"
	.string "Apa kabar?\p"
	.string "Aku {STR_VAR_3}, murid dari {STR_VAR_1}\n"
	.string "no. {STR_VAR_2}. Senang bertemu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon1::
	.string "Dengar, dengar! Harus dengar soal\n"
	.string "POKéMON rekomendasi {STR_VAR_3}.\l"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\n"
	.string "Tentu saja kubesarkan dengan hebat!\p"
	.string "Jadi, mau satu tim?\n"
	.string "Aku yakin akan jadi kombinasi hebat!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Accept::
	.string "Hore, ini pasti menyenangkan!\n"
	.string "Aku akan mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Reject::
	.string "Oh, jahat sekali!\n"
	.string "Aku datang dengan rekomendasi, tahu.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Intro::
	.string "Izinkan aku memperkenalkan diri.\n"
	.string "Aku {STR_VAR_3}.\p"
	.string "Aku bertugas sebagai murid dari {STR_VAR_1}\n"
	.string "no. {STR_VAR_2}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon1::
	.string "Aku mencari nasihat bijak dari\n"
	.string "{STR_VAR_3} dan membesarkan timku\l"
	.string "berisi satu {STR_VAR_2} dengan {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon2Ask::
	.string "dan satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Tolong setujui tim tag denganku!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Accept::
	.string "Oh… Aku gembira!\n"
	.string "Aku janji akan berusaha sebaiknya!\p"
	.string "Tentu aku akan mendaftarkan kita!\n"
	.string "Tolong tunggu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Reject::
	.string "Aku berharap bisa bergabung,\n"
	.string "{PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Intro::
	.string "Kyaa! Ada yang bicara denganku!\n"
	.string "Aku… Aku sangat gembira!\p"
	.string "Aku {STR_VAR_3}! Aku murid dari {STR_VAR_1}\n"
	.string "no. {STR_VAR_2}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon1::
	.string "Atas saran {STR_VAR_3}, kulatih\n"
	.string "satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon2Ask::
	.string "dan satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2}.\p"
	.string "Tolong, kabulkan permintaanku?\n"
	.string "Aku ingin jadi partner tim tag!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Accept::
	.string "Kyaa! Aku… Aku merasa melayang!\n"
	.string "Terima kasih banyak!\l"
	.string "Aku akan segera mendaftarkan kita!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Reject::
	.string "Waaah! Tak ada rasa kasihan?\n"
	.string "Tapi itu membuatnya makin keren…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Intro::
	.string "Yeehaw! Aku murid dari {STR_VAR_1}\n"
	.string "no. {STR_VAR_2}!\p"
	.string "Namaku {STR_VAR_3}, halo, halo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon1::
	.string "Mentorku {STR_VAR_3} merekomendasikan\n"
	.string "satu {STR_VAR_2} ahli {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon2Ask::
	.string "dan satu ahli {STR_VAR_1}\n"
	.string "{STR_VAR_2}.\p"
	.string "Bagus, kan?\n"
	.string "Mau jadi partnerku, kan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Accept::
	.string "Oke, luar biasa!\n"
	.string "Aku akan cepat menyelesaikan\npendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Reject::
	.string "Gwaaah!\n"
	.string "Penuh perhitungan sekali, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Intro::
	.string "Hei! Ada masalah besar! Ini\n"
	.string "hari terakhir BATTLE TOWER!\p"
	.string "… … … … … …\n"
	.string "Aku hanya bercanda!\p"
	.string "Orang memanggilku {STR_VAR_3}, aku juga!\n"
	.string "Aku murid ke-1.000 dari {STR_VAR_1}!\l"
	.string "Sebenarnya, aku no. {STR_VAR_2}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon1::
	.string "{STR_VAR_3} memberiku saran.\n"
	.string "{STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon2Ask::
	.string "{STR_VAR_2} dengan {STR_VAR_1}.\n"
	.string "Aku punya sepuluh tiap jenis!\l"
	.string "Sebenarnya, cuma satu tiap jenis!\p"
	.string "Bagaimana?\n"
	.string "Mau coba pertarungan tag denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Accept::
	.string "Yippee!\n"
	.string "Aku akan beri POKéMON sebagai\nterima kasih!\p"
	.string "Bercanda! Tapi aku sungguh akan\n"
	.string "melakukan pendaftaran, ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Reject::
	.string "Oh, dingin sekali! Aku harus\n"
	.string "menghancurkan BATTLE TOWER\nkarenanya!\p"
	.string "Tentu saja takkan!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Intro::
	.string "Hei, aku bergoyang dan berguling!\n"
	.string "POKéMON, akulah pengendalinya!\p"
	.string "Aku {STR_VAR_3}, SAILOR perap.\n"
	.string "Jangan kira aku paus pemburu!\p"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}.\n"
	.string "Aku, jangan cepat diremehkan!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon1::
	.string "Dengan saran {STR_VAR_3} aku\n"
	.string "patuh, menyusun tim kebanggaanku!\l"
	.string "Satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon2Ask::
	.string "dan satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2}!\p"
	.string "Pertemuan kita patut dirayakan,\n"
	.string "dengan kemenangan tim tag!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Accept::
	.string "Hei, hei, aku suka gayanya!\n"
	.string "Pendaftaran kita, aku yang urus!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Reject::
	.string "Oh, hei, {PLAYER}, itu dingin sekali!\n"
	.string "Kalau boleh kubilang begitu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Intro::
	.string "Yippee-yahoo!\n"
	.string "Oh, jangan lari! Aku cuma\nbersenang-senang!\p"
	.string "Halo! Aku {STR_VAR_3}!\n"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon1::
	.string "{STR_VAR_3} memberitahuku harus apa.\n"
	.string "Jadi satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon2Ask::
	.string "dan satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2}, itulah pilihanku.\p"
	.string "Jadi, bagaimana?\n"
	.string "Ayolah, buat hariku bahagia!\p"
	.string "Tolong, aku memohon!\n"
	.string "Izinkan aku bergabung, jangan\nbuat sedih!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Accept::
	.string "Yeahah! Keberuntungan bersamaku!\n"
	.string "Itu sungguh membuatku senang!\p"
	.string "Sebelum kita ikut bertarung,\n"
	.string "aku akan segera mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Reject::
	.string "Menolakku?\n"
	.string "{PLAYER}, itu membuatku cemberut!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Intro::
	.string "Uhuk!\p"
	.string "Oh, maaf, aku sedang flu.\n"
	.string "POKéMON-ku baik-baik saja, kok.\p"
	.string "Namaku {STR_VAR_3}, murid dari {STR_VAR_1}\n"
	.string "no. {STR_VAR_2}. Uhuk!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon1::
	.string "Aku meresapi saran {STR_VAR_3}\n"
	.string "dan menyusun timku berisi\l"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Aku melatih mereka setiap hari,\n"
	.string "bahkan saat angin dan hujan.\p"
	.string "Karena itulah aku flu,\n"
	.string "kurasa.\p"
	.string "Begitulah aku.\n"
	.string "Mau jadi partner tag-ku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Accept::
	.string "Makasih, aku menghargainya!\n"
	.string "Uhuk, uhuk!\l"
	.string "Tunggu selagi aku mendaftar.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Reject::
	.string "Oh, tak mau?\n"
	.string "{PLAYER}, kita akan jadi pasangan bagus.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Intro::
	.string "Oh, halo!\n"
	.string "Ini membuatku tegang.\p"
	.string "Aku {STR_VAR_3}.\n"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon1::
	.string "{STR_VAR_3} bilang tim ini akan bagus--\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Aku merasa malu soal ini,\n"
	.string "tapi bolehkah aku bergabung?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Accept::
	.string "Oh, terima kasih!\n"
	.string "Aku malu, tapi akan berusaha\nsebaiknya!\p"
	.string "Aku akan menyelesaikan pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Reject::
	.string "Oh, tolong jangan menolak!\n"
	.string "Aku sudah cukup merasa malu…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Intro::
	.string "Aku {STR_VAR_3}, dan itu bukan bohong.\n"
	.string "Aku murid no. {STR_VAR_2} dari {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon1::
	.string "{STR_VAR_3} merekomendasikan timku.\p"
	.string "Karena sarannya terdengar tulus,\n"
	.string "aku memutuskan membawa\l"
	.string "{STR_VAR_2} pengguna {STR_VAR_1}-ku dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon2Ask::
	.string "{STR_VAR_2} pengguna {STR_VAR_1}-ku.\p"
	.string "Kalau bisa, aku ingin diterima\n"
	.string "sebagai partner tim tag.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Accept::
	.string "Benarkah akan menerimaku?\n"
	.string "Kalau ditolak, itu sangat buruk.\p"
	.string "Tapi karena sudah setuju, ini baik.\n"
	.string "Aku akan mendaftarkan kita berdua.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Reject::
	.string "Hm? Kenapa menolak?\n"
	.string "Apakah ini semacam lelucon?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassIntro::
	.string "Aku {STR_VAR_1}, dan aku LASS!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon1::
	.string "Yang kupunya satu {STR_VAR_2}\n"
	.string "yang memakai {STR_VAR_1} dan satu$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon2Ask::
	.string "{STR_VAR_2} yang memakai {STR_VAR_1}.\n"
	.string "Itulah yang kubawa.\p"
	.string "Kamu mau jadi partnerku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassAccept::
	.string "Terima kasih!\n"
	.string "Aku akan melakukan pendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassReject::
	.string "Kamu nggak mau jadi partnerku?\n"
	.string "Kamu akan menyesal nanti!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterIntro::
	.string "Halo!\p"
	.string "Aku YOUNGSTER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon1::
	.string "Mau tahu yang kupunya?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Kamu akan jadi partner tim tag-ku,\n"
	.string "kan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterAccept::
	.string "Hore!\n"
	.string "Aku akan mendaftar, ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterReject::
	.string "Yah! Kalau kamu membentuk tim tag\n"
	.string "dengan POKéMON-ku, kita\ntak terkalahkan!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerIntro::
	.string "Yahoo!\n"
	.string "Aku HIKER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon1::
	.string "Tahu yang kubawa?\n"
	.string "{STR_VAR_2} pengguna {STR_VAR_1}-ku dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon2Ask::
	.string "{STR_VAR_2} pengguna {STR_VAR_1}-ku!\p"
	.string "Kedengarannya bagus, eh?\n"
	.string "Kau mau membentuk tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerAccept::
	.string "Yahoo!\n"
	.string "Aku akan mendaftar kalau begitu.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerReject::
	.string "Aku ingin bertarung dengan kau\n"
	.string "di sisiku.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyIntro::
	.string "Halo!\n"
	.string "Aku {STR_VAR_1}, dan aku BEAUTY!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon1::
	.string "Kamu tahu yang kubesarkan?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Bagaimana menurutmu?\n"
	.string "Mau membuat tim tag bersama?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyAccept::
	.string "Luar biasa!\n"
	.string "Aku akan menyelesaikan pendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyReject::
	.string "Mengecewakan sekali!\p"
	.string "Kita berdua--kita akan jadi\n"
	.string "yang terbaik!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanIntro::
	.string "Yo!\p"
	.string "Kau tahu siapa aku?\n"
	.string "Aku {STR_VAR_1} sang FISHERMAN!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon1::
	.string "Aku membawa tim berisi satu\n"
	.string "{STR_VAR_2} pengguna {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon2Ask::
	.string "satu {STR_VAR_2} pengguna {STR_VAR_1}.\p"
	.string "Jadi, bagaimana?\n"
	.string "Kau mau bertarung di sisiku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanAccept::
	.string "Bagus, bagus!\n"
	.string "Serahkan padaku!\p"
	.string "Aku akan mendaftarkan kita sekarang.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanReject::
	.string "Padahal kita cocok sekali…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyIntro::
	.string "Senang berkenalan denganmu.\n"
	.string "Aku {STR_VAR_1}, seorang LADY.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon1::
	.string "Aku ditemani tim berisi\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Semoga aku memenuhi harapanmu.\n"
	.string "Karena aku ingin kamu jadi\npartnerku.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyAccept::
	.string "Aku berterima kasih dengan tulus.\n"
	.string "Aku akan mengurus pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyReject::
	.string "Aku yakin kamu akan menyesal nggak\n"
	.string "menjadikanku partner.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFIntro::
	.string "Aku TRIATHLETE {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon1::
	.string "Yang kupunya…\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\n"
	.string "Itulah pasanganku!\p"
	.string "Tolong?\n"
	.string "Maukah membentuk tim tag denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFAccept::
	.string "Wah, makasih!\n"
	.string "Aku akan mendaftar di loket.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFReject::
	.string "Kita berdua, kita pasti akan\n"
	.string "tangguh!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherIntro::
	.string "Hai!\n"
	.string "Aku BUG CATCHER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon1::
	.string "Lihat yang kupunya!\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Jadi, dengar!\n"
	.string "Kamu mau membentuk tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherAccept::
	.string "Siap!\p"
	.string "Aku akan mengurus pendaftaran\n"
	.string "di loket.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherReject::
	.string "Yah, POKéMON-ku hebat.\n"
	.string "Semoga kamu nggak menyesal!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMIntro::
	.string "Selamat siang!\n"
	.string "Aku SCHOOL KID {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon1::
	.string "Yang kubesarkan adalah satu\n"
	.string "{STR_VAR_2} yang memakai {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon2Ask::
	.string "dan satu {STR_VAR_2} yang memakai\n"
	.string "{STR_VAR_1}.\p"
	.string "Lumayan, kan menurutmu?\n"
	.string "Kamu mau membentuk tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMAccept::
	.string "Terima kasih banyak!\n"
	.string "Aku akan menyelesaikan pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMReject::
	.string "Sayang sekali…\p"
	.string "Aku berharap bisa belajar\n"
	.string "darimu sebagai partner…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyIntro::
	.string "Yo! Biar kuberi tahu siapa aku!\n"
	.string "Aku RICH BOY {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon1::
	.string "Tebak yang kupunya!\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Aku bersedia memberimu kesempatan\n"
	.string "berada di tim tag denganku.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyAccept::
	.string "Langkah cerdas!\p"
	.string "Aku akan menyelesaikan proses\n"
	.string "pendaftaran dengan cepat!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyReject::
	.string "Kamu menolakku, dari semua orang?\n"
	.string "Kamu pasti menyesali keputusan itu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltIntro::
	.string "Hiyah!\n"
	.string "Aku BLACK BELT {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon1::
	.string "Sebagai temanku, aku punya\n"
	.string "satu {STR_VAR_2} memakai {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon2Ask::
	.string "dan satu {STR_VAR_2} memakai\n"
	.string "{STR_VAR_1}.\p"
	.string "Tolong, kabulkan permintaanku!\n"
	.string "Izinkan aku jadi partner tag-mu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltAccept::
	.string "Hiyah!\n"
	.string "Aku akan segera mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltReject::
	.string "Begitu… Semoga ada kesempatan\n"
	.string "saat kita bertemu lagi…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFIntro::
	.string "Hai!\n"
	.string "Aku {STR_VAR_1}, dan aku TUBER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon1::
	.string "Akan kuberitahu yang kupunya.\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\n"
	.string "Bolehkah aku masuk tim tag-mu?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFAccept::
	.string "Terima kasih!\n"
	.string "Aku akan mendaftarkan kita sekarang!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFReject::
	.string "Kalau kita jadi partner, kita bisa\n"
	.string "jadi sangat kuat!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacIntro::
	.string "Salam…\n"
	.string "Aku HEX MANIAC {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon1::
	.string "Aku membawa satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2} bersama satu$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon2Ask::
	.string "{STR_VAR_2} pengguna {STR_VAR_1}…\p"
	.string "Aku memohon padamu…\n"
	.string "Bergabunglah dalam tim tag denganku…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacAccept::
	.string "Aku berterima kasih padamu…\n"
	.string "Aku akan mendaftarkan kita…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacReject::
	.string "Aku sangat ingin bergabung denganmu…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMIntro::
	.string "Apa kabar? Aku {STR_VAR_1},\n"
	.string "dan aku POKéMON BREEDER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon1::
	.string "Aku membesarkan beberapa yang bagus!\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Bagaimana?\n"
	.string "Mau membuat tim tag denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMAccept::
	.string "Terima kasih banyak!\p"
	.string "Aku akan mengurus pendaftaran,\n"
	.string "jadi tunggu di sini!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMReject::
	.string "Aku menantikan jadi\n"
	.string "partner…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFIntro::
	.string "Wah, halo!\n"
	.string "Aku TRIATHLETE {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon1::
	.string "Mau tahu yang berlari bersamaku?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Bagaimana?\n"
	.string "Mau berada di tim tag denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFAccept::
	.string "Bagus sekali!\p"
	.string "Aku akan cepat menyelesaikan\n"
	.string "pendaftarannya!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFReject::
	.string "Kita berdua, kita akan jadi\nyang teratas.\n"
	.string "Sayang sekali…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMIntro::
	.string "Hei! Namaku {STR_VAR_1}!\n"
	.string "Aku TRIATHLETE!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon1::
	.string "Aku berlari dengan tim\ntahan bantingku--\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Lumayan, kan?\n"
	.string "Kita harus satu tim tag bersama!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMAccept::
	.string "Baiklah!\n"
	.string "Aku akan mendaftar dalam sekejap!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMReject::
	.string "Aku sungguh ingin bertarung sebagai\n"
	.string "partner tim tag…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlIntro::
	.string "Aku BATTLE GIRL {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon1::
	.string "Aku melatih satu\n"
	.string "{STR_VAR_2} pengguna {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon2Ask::
	.string "satu {STR_VAR_2} pengguna {STR_VAR_1}!\p"
	.string "Kamu suka kombinasi itu?\n"
	.string "Bagaimana kalau kita bergabung?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlAccept::
	.string "Wah, makasih!\p"
	.string "Aku akan menyelesaikan pendaftaran\n"
	.string "sekarang juga!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlReject::
	.string "Denganmu, kupikir kita bisa\nmembentuk\n"
	.string "tim tag terhebat…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMIntro::
	.string "Aku TRIATHLETE {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon1::
	.string "Aku berlari dengan satu {STR_VAR_2}\n"
	.string "yang tahu cara memakai {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon2Ask::
	.string "dan satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Kita bisa berada di tim tag.\n"
	.string "Bukankah itu hebat?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMAccept::
	.string "Terima kasih!\p"
	.string "Aku akan mendaftarkan kita, dan itu\n"
	.string "sekarang juga!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMReject::
	.string "Yah, sayang sekali. Kita akan jadi\n"
	.string "tim tag tertangguh!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMIntro::
	.string "Aku?\n"
	.string "Aku TUBER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon1::
	.string "Apa yang kubawa?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Hei?\n"
	.string "Kamu akan satu tim denganku, kan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMAccept::
	.string "Oke!\p"
	.string "Aku akan mendaftar!\n"
	.string "Mari jadi hebat bersama!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMReject::
	.string "POKéMON-ku pasti tangguh…\n"
	.string "Sayang kamu nggak mau satu tim.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristIntro::
	.string "Hore-hei!\n"
	.string "Panggil aku GUITARIST {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon1::
	.string "Lihat rombonganku!\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Hore-hei! Cukup liar, kan?\n"
	.string "Kita harus duet dalam tim tag!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristAccept::
	.string "Hore-hei! Tepat sekali!\n"
	.string "Aku akan urus pendaftaran sekarang!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristReject::
	.string "POKéMON-ku keras membatu!\n"
	.string "Kau akan menyesal, kubilang!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanIntro::
	.string "Senang bertemu dengan kau.\n"
	.string "Aku {STR_VAR_1}, seorang GENTLEMAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon1::
	.string "Aku ditemani yang tepercaya\n"
	.string "{STR_VAR_2} pengguna {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon2Ask::
	.string "satu {STR_VAR_2} pengguna {STR_VAR_1}.\p"
	.string "Bolehkah kuminta kau bergabung dalam\n"
	.string "kemitraan tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanAccept::
	.string "Ah, terima kasih atas\nkepercayaanmu.\n"
	.string "Aku akan menyelesaikan pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanReject::
	.string "Itu sangat disayangkan…\p"
	.string "Aku akan menantikan kesempatan\n"
	.string "berikutnya…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMIntro::
	.string "Halo, aku {STR_VAR_1},\n"
	.string "dan aku POKéFAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon1::
	.string "Aku membawa satu {STR_VAR_2}\n"
	.string "yang tahu jurus {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Suka yang terlihat?\n"
	.string "Kenapa tak jadi partner tag-ku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMAccept::
	.string "Terima kasih!\n"
	.string "Aku akan mengurus pendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMReject::
	.string "POKéMON-ku kelas atas…\n"
	.string "Sayang tak bisa menghargainya.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMIntro::
	.string "Hm!\n"
	.string "Aku {STR_VAR_1}, dan EXPERT-lah aku!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon1::
	.string "POKéMON yang kulatih adalah\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Bagaimana soal tim tag denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMAccept::
	.string "Hm!\n"
	.string "Aku akan segera mendaftarkan kita!\l"
	.string "Mari kita berdua berusaha sebaiknya!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMReject::
	.string "Aku berharap pilihan yang diambil\n"
	.string "memang benar…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFIntro::
	.string "Halo, halo.\n"
	.string "Aku {STR_VAR_1}, dan aku EXPERT.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon1::
	.string "Aku membesarkan POKéMON-ku\ndengan tuntas.\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}--\n"
	.string "itulah yang kupunya.\p"
	.string "Tak maukah satu tim denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFAccept::
	.string "Bagus, bagus.\n"
	.string "Aku akan segera mengurus\npendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFReject::
	.string "Mungkin kita bisa membentuk tim lain\n"
	.string "kali saat bertemu.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerIntro::
	.string "Aku DRAGON TAMER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon1::
	.string "Tim yang kulatih adalah\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Bagaimana?\n"
	.string "Kau mau jadi partnerku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerAccept::
	.string "Oke, aku akan berusaha sebaiknya!\n"
	.string "Aku akan mendaftar sekarang, ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerReject::
	.string "Kau tidak akan menemukan banyak\n"
	.string "partner yang lebih tangguh dariku!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperIntro::
	.string "Aku BIRD KEEPER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon1::
	.string "POKéMON apa yang kupunya?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Tidakkah kau pikir kita akan jadi\n"
	.string "tim tag yang lumayan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperAccept::
	.string "Hebat, makasih!\n"
	.string "Aku akan mengurus pendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperReject::
	.string "POKéMON-ku dan aku kuat.\n"
	.string "Mengecewakan sekali.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyIntro::
	.string "Aku NINJA BOY {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon1::
	.string "Tim POKéMON-ku terdiri dari satu\n"
	.string "{STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Mari berada di tim tag bersama!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyAccept::
	.string "Hore!\n"
	.string "Biar aku mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyReject::
	.string "Kamu akan menyesal nggak punya\n"
	.string "POKéMON tangguhku di sisimu!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyIntro::
	.string "Halo!\n"
	.string "Aku PARASOL LADY {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon1::
	.string "Yang mengawalku sekarang {STR_VAR_2}-ku\n"
	.string "yang memakai {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon2Ask::
	.string "satu {STR_VAR_2} yang memakai\n"
	.string "{STR_VAR_1}.\p"
	.string "Bagus, kan mereka?\n"
	.string "Mau bergabung dalam tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyAccept::
	.string "Makasih banyak!\p"
	.string "Aku akan mendaftar di loket.\n"
	.string "Mari jangan saling mengecewakan!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyReject::
	.string "POKéMON-ku sangat kuat.\n"
	.string "Mengecewakan sekali…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacIntro::
	.string "Halo.\n"
	.string "Aku {STR_VAR_1}, dan aku BUG MANIAC!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon1::
	.string "Aku sudah menemukan POKéMON-ku, ya.\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}--\n"
	.string "itulah yang kutemukan.\p"
	.string "Bisakah kubuat kau tertarik\nmembentuk\n"
	.string "satu tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacAccept::
	.string "Oke!\n"
	.string "Dimengerti!\p"
	.string "Aku tidak akan lama mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacReject::
	.string "Dengan POKéMON yang kutemukan, kita\n"
	.string "tidak akan kalah…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorIntro::
	.string "Ahoy!\n"
	.string "Aku SAILOR {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon1::
	.string "Biar kutunjukkan kebanggaan dan\nkegembiraanku!\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Tentu kau tidak akan menolakku.\n"
	.string "Kita akan satu tim, kan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorAccept::
	.string "Aku tidak mengharapkan yang kurang!\n"
	.string "Aku akan mendaftar sekarang.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorReject::
	.string "Kita akan menerjang lawan!\n"
	.string "Sayang sekali!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorIntro::
	.string "Hai, aku {STR_VAR_1}.\n"
	.string "Aku COLLECTOR.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon1::
	.string "Permata dalam koleksiku adalah\n"
	.string "{STR_VAR_2}-ku dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Keren, kan?\n"
	.string "Kita harus satu tim bersama.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorAccept::
	.string "Oh, ya!\p"
	.string "Nah, jangan buang waktu.\n"
	.string "Aku akan mendaftarkan kita berdua.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorReject::
	.string "Nah, itu menyebalkan.\n"
	.string "POKéMON-ku tak dihargai.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMIntro::
	.string "Halo, aku {STR_VAR_1}.\n"
	.string "Aku POKéMON RANGER.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon1::
	.string "Yang menemaniku adalah satu\n"
	.string "{STR_VAR_2} pengguna {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Tak terpikir kita akan jadi tim tag\n"
	.string "yang mengesankan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMAccept::
	.string "Itu hebat!\n"
	.string "Aku akan urus pendaftaran sekarang.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMReject::
	.string "Lain kali, pilih POKéMON-ku,\n"
	.string "ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFIntro::
	.string "Namaku {STR_VAR_1}.\n"
	.string "Aku POKéMON RANGER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon1::
	.string "Biar kuceritakan timku. Aku punya\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Bagaimana kalau membentuk tim tag\n"
	.string "dengan kelompok kecilku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFAccept::
	.string "Kita akan tampil sebaiknya!\n"
	.string "Aku akan cepat menyelesaikan\npendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFReject::
	.string "Semoga POKéMON-ku dipilih\n"
	.string "lain kali.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyIntro::
	.string "Senang bertemu. Aku {STR_VAR_1}.\n"
	.string "Aku menganggap diriku AROMA LADY.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon1::
	.string "Aku bepergian dengan satu {STR_VAR_2}\n"
	.string "yang memakai {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon2Ask::
	.string "satu {STR_VAR_2} yang memakai\n"
	.string "{STR_VAR_1}.\p"
	.string "Semoga mereka menarik perhatianmu.\n"
	.string "Kamu mau jadi partnerku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyAccept::
	.string "Aku terhormat kamu menerimaku.\n"
	.string "Aku akan mendaftar saat ini juga.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyReject::
	.string "Alangkah indahnya kalau kita bisa\n"
	.string "membentuk tim tag lain kali bertemu.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacIntro::
	.string "Mau tahu siapa aku?\n"
	.string "Aku {STR_VAR_1}, sang RUIN MANIAC!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon1::
	.string "POKéMON yang kubawa adalah\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Menarik, eh?\n"
	.string "Bagaimana kalau kita jadi partner?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacAccept::
	.string "Itu keputusan yang tepat!\n"
	.string "Aku akan mengurus berkas\npendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacReject::
	.string "Hmm…\n"
	.string "Kupikir POKéMON-ku tangguh…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMIntro::
	.string "Aku COOLTRAINER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon1::
	.string "POKéMON yang kupunya sekarang satu\n"
	.string "{STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\n"
	.string "Keren, kan?\p"
	.string "Tak terpikir akan cukup keren\n"
	.string "kalau kita membuat tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMAccept::
	.string "Keren!\n"
	.string "Aku akan mendaftar dalam sekejap!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMReject::
	.string "Kupikir kita akan jadi tim\n"
	.string "terhebat yang pernah ada.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFIntro::
	.string "Aku COOLTRAINER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon1::
	.string "Tim yang kubesarkan punya satu\n"
	.string "{STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Kedengarannya oke?\n"
	.string "Bagaimana kalau jadi partner tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFAccept::
	.string "Kedengarannya oke!\n"
	.string "Sebaiknya aku melakukan pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFReject::
	.string "Aku berpikir kita akan jadi\n"
	.string "satu tim yang tangguh…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacIntro::
	.string "Heyo!\n"
	.string "Aku {STR_VAR_1}, sang POKéMANIAC!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon1::
	.string "Apa yang dimiliki orang sepertiku?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1},\n"
	.string "itulah dia!\p"
	.string "Mari lakukan!\n"
	.string "Kita akan menginjak-injak\nsebagai tim tag!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacAccept::
	.string "Pilihan bagus!\n"
	.string "Aku akan mendaftarkan kita berdua!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacReject::
	.string "POKéMON-ku brutal!\n"
	.string "Bukan salahku kalau kau menyesal!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerIntro::
	.string "Yo!\n"
	.string "Aku KINDLER {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon1::
	.string "Kau tahu hasil latihanku?\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Nah, bagaimana menurut kau?\n"
	.string "Kau mau membentuk tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerAccept::
	.string "Baiklah!\n"
	.string "Aku akan melanjutkan pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerReject::
	.string "Janji kau akan jadi partnerku\n"
	.string "lain kali kita bertemu.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperIntro::
	.string "Aku {STR_VAR_1}, dan aku CAMPER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon1::
	.string "Aku membesarkan satu pengguna {STR_VAR_1}-\n"
	.string "{STR_VAR_2} dan satu$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon2Ask::
	.string "{STR_VAR_2} pengguna {STR_VAR_1}.\p"
	.string "Menurutmu seru nggak satu tim?\n"
	.string "Aku yakin seru!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperAccept::
	.string "Ya!\n"
	.string "Aku pergi mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperReject::
	.string "Lain kali, ya?\n"
	.string "Aku ingin berada di timmu.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerIntro::
	.string "Halo!\n"
	.string "Aku {STR_VAR_1}, dan aku PICNICKER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon1::
	.string "POKéMON yang kubawa adalah\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Kamu tertarik bergabung denganku\n"
	.string "dalam tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerAccept::
	.string "Wah, terima kasih!\n"
	.string "Aku akan melakukan pendaftaran\nsekarang.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerReject::
	.string "Senang kalau aku bisa bergabung\n"
	.string "denganmu lain kali.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMIntro::
	.string "Aku PSYCHIC {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon1::
	.string "Duo yang kubesarkan adalah\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Maukah membentuk tim tag\n"
	.string "denganku?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMAccept::
	.string "Tentu saja!\n"
	.string "Aku akan mengurus pendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMReject::
	.string "Kalau bertemu lagi, saat itulah aku\n"
	.string "ingin satu tim…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFIntro::
	.string "Aku {STR_VAR_1}.\n"
	.string "Aku PSYCHIC.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon1::
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}--\n"
	.string "mereka muridku.\p"
	.string "Tak tertarikkah dengan gagasan\n"
	.string "kemitraan tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFAccept::
	.string "Terima kasih.\n"
	.string "Aku akan mengurus pendaftaran.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFReject::
	.string "Semoga ada kesempatan lain\n"
	.string "untuk menjalin aliansi.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFIntro::
	.string "Aku SCHOOL KID {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon1::
	.string "Satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon2Ask::
	.string "dan satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2} adalah pasangan POKéMON-ku.\p"
	.string "Bolehkah aku jadi partnermu dalam\n"
	.string "satu tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFAccept::
	.string "Ooh, terima kasih!\n"
	.string "Aku akan segera mendaftar di loket!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFReject::
	.string "Tolong?\n"
	.string "Bolehkah aku bergabung lain kali?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFIntro::
	.string "Hai! Namaku {STR_VAR_1}!\n"
	.string "Aku POKéMON BREEDER!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon1::
	.string "POKéMON yang kubesarkan adalah satu\n"
	.string "{STR_VAR_2} pengguna {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon2Ask::
	.string "satu {STR_VAR_2} pengguna {STR_VAR_1}.\p"
	.string "Kedengarannya menarik?\n"
	.string "Bagaimana kalau kita\nmembentuk tim tag?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFAccept::
	.string "Baiklah!\n"
	.string "Serahkan pendaftaran padaku!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFReject::
	.string "Lain kali harus satu tim denganku,\n"
	.string "ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFIntro::
	.string "Aku {STR_VAR_1}, dan aku bangga bilang\n"
	.string "bahwa aku POKéFAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon1::
	.string "POKéMON tersayang yang kubesarkan\n"
	.string "satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}.\p"
	.string "Mereka paling lucu, kan?\n"
	.string "Kita harus membentuk tim!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFAccept::
	.string "Terima kasih, sayang!\n"
	.string "Aku akan pergi mendaftar!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFReject::
	.string "POKéMON tersayangku yang terbaik,\n"
	.string "asal tahu saja. Menyebalkan sekali!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFIntro::
	.string "Hai, aku PERENANG {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon1::
	.string "Satu {STR_VAR_2} pengguna {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon2Ask::
	.string "dan satu pengguna {STR_VAR_1}\n"
	.string "{STR_VAR_2} adalah yang kulatih.\p"
	.string "Kita berdua, mari buat tim tag.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFAccept::
	.string "Itu keren!\n"
	.string "Aku akan mendaftarkan kita berdua.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFReject::
	.string "Kalau bertemu lagi, utang satu\n"
	.string "tim tag padaku!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMIntro::
	.string "Apa yang terjadi?\n"
	.string "Aku {STR_VAR_1}, dan aku TRIATHLETE.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon1::
	.string "Aku punya beberapa POKéMON lumayan.\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Seru kalau kita membuat tim tag\n"
	.string "bersama, jadi bagaimana?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMAccept::
	.string "Tepat sekali!\n"
	.string "Tunggu selagi aku mendaftar, ya?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMReject::
	.string "Aku berharap boleh bergabung\n"
	.string "lain kali, bagaimana?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFIntro::
	.string "Aku TRIATHLETE {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon1::
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon2Ask::
	.string "satu {STR_VAR_2} lain yang tahu cara\n"
	.string "memakai {STR_VAR_1}. Itulah pasanganku.\p"
	.string "Bagaimana?\n"
	.string "Kita akan jadi tim bagus, kurasa.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFAccept::
	.string "Aku suka jawaban itu!\n"
	.string "Aku akan cepat menyelesaikan\npendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFReject::
	.string "Akan ada kesempatan lain membentuk\n"
	.string "kemitraan, kan?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMIntro::
	.string "Hai! Halo!\n"
	.string "Aku {STR_VAR_1}, dan aku PERENANG!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon1::
	.string "Lihat yang kubesarkan!\n"
	.string "Satu {STR_VAR_2} dengan {STR_VAR_1} dan$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon2Ask::
	.string "satu {STR_VAR_2} dengan {STR_VAR_1}!\p"
	.string "Manis, kan?\n"
	.string "Membentuk tim juga akan manis!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMAccept::
	.string "Terima kasih banyak!\n"
	.string "Aku akan menyelesaikan urusan\npendaftaran!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMReject::
	.string "Kalau bertemu lagi, harus satu tim\n"
	.string "denganku. Akan dilakukan, kan?$"

