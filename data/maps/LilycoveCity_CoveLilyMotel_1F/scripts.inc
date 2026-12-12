LilycoveCity_CoveLilyMotel_1F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_1F_EventScript_MotelOwner::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_CoveLilyMotel_1F_EventScript_GameClear
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_CoveLilyMotel_1F_EventScript_AquaHideoutBusted
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_GuestsDoubledByMascot, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_NoGuestsWithTeamAqua, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_AquaHideoutBusted::
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_MonFoundLostItem, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_HeardAquaHideoutBusted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_GameClear::
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_HouseSittingMonCaughtBurglar, MSGBOX_DEFAULT
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_BetterGetWorkingOnGuestsDinner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

LilycoveCity_CoveLilyMotel_1F_EventScript_BlockingTV::
	lockall
	playse SE_PIN
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MOTEL_OWNER, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox LilycoveCity_CoveLilyMotel_1F_Text_CantSeeTheTV, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, LilycoveCity_CoveLilyMotel_1F_Movement_PlayerPushFromTV
	applymovement LOCALID_MOTEL_OWNER, LilycoveCity_CoveLilyMotel_1F_Movement_OwnerPushPlayer
	waitmovement 0
	applymovement LOCALID_MOTEL_OWNER, LilycoveCity_CoveLilyMotel_1F_Movement_OwnerReturn
	waitmovement 0
	release
	end

LilycoveCity_CoveLilyMotel_1F_Movement_PlayerPushFromTV:
	face_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

LilycoveCity_CoveLilyMotel_1F_Movement_OwnerPushPlayer:
	walk_up
	step_end

LilycoveCity_CoveLilyMotel_1F_Movement_OwnerReturn:
	face_down
	walk_down
	face_up
	step_end

LilycoveCity_CoveLilyMotel_1F_Text_GuestsDoubledByMascot:
	.string "Hm, jadi tamu mereka berlipat\n"
	.string "dengan POKéMON sebagai atraksi?\p"
	.string "Hm, mungkin harus kujadikan\n"
	.string "POKéMON lucu maskot penginapan\nkami.\p"
	.string "Apa itu akan menarik lebih banyak\n"
	.string "tamu menginap bersama kami?$"

LilycoveCity_CoveLilyMotel_1F_Text_NoGuestsWithTeamAqua:
	.string "Oh, maaf, maaf!\n"
	.string "Aku terlalu asyik menonton TV!\p"
	.string "Sejak TEAM AQUA datang ke kota,\n"
	.string "turis menjauh.$"

LilycoveCity_CoveLilyMotel_1F_Text_CantSeeTheTV:
	.string "Hei, minggir di depan!\n"
	.string "Aku tidak bisa melihat TV!$"

LilycoveCity_CoveLilyMotel_1F_Text_MonFoundLostItem:
	.string "Luar biasa! POKéMON menemukan\n"
	.string "barang hilang seseorang?\p"
	.string "Itu hebat. Kalau kami punya\n"
	.string "POKéMON cerdas seperti itu…\p"
	.string "Kami bisa menemukan apa pun yang\n"
	.string "hilang dari tamu kami…$"

LilycoveCity_CoveLilyMotel_1F_Text_HeardAquaHideoutBusted:
	.string "Oh, maaf, maaf!\n"
	.string "Aku terlalu asyik menonton TV!\p"
	.string "Kudengar seseorang membobol\n"
	.string "HIDEOUT TEAM AQUA.\p"
	.string "Berkat itu, kami baru menerima\n"
	.string "reservasi dari rombongan besar.\p"
	.string "Perusahaannya bernama… Eh…\n"
	.string "GAME sesuatu…$"

LilycoveCity_CoveLilyMotel_1F_Text_HouseSittingMonCaughtBurglar:
	.string "Luar biasa! POKéMON penjaga\n"
	.string "rumah menangkap pencuri?\p"
	.string "Itu hebat. Kalau kami punya\n"
	.string "POKéMON tangguh sebagai satpam…\p"
	.string "Kami bisa memberi tamu kami\n"
	.string "keamanan yang lebih besar.$"

LilycoveCity_CoveLilyMotel_1F_Text_BetterGetWorkingOnGuestsDinner:
	.string "Oh, maaf, maaf!\n"
	.string "Aku terlalu asyik menonton TV.\p"
	.string "Oh, ya. Rombongan tamu besar\n"
	.string "tiba beberapa waktu lalu.\p"
	.string "Mereka mendaftar sebagai\n"
	.string "GAME FREAK, jadi kurasa mereka\nmembuat game.\p"
	.string "Uh-oh, sebaiknya aku mulai\n"
	.string "menyiapkan makan malam mereka!$"

