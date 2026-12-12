Route111_Text_MakingRoomUseTMToMakeYourOwn:
	.string "Apa itu?\n"
	.string "Apa yang sedang kulakukan?\p"
	.string "Aku berpikir membuat kamarku sendiri\n"
	.string "di sini memakai jurus POKéMON.\p"
	.string "Aku tahu! Akan kuberikan TM ini.\n"
	.string "Pakailah untuk membuat kamarmu\nsendiri?$"

Route111_Text_ExplainSecretPower:
	.string "Cari pohon besar yang tampaknya\n"
	.string "akan menjatuhkan sulur.\p"
	.string "Pakai SECRET POWER di depan pohon.\n"
	.string "Sulurnya akan lepas dan turun,\l"
	.string "jadi kau bisa memanjat pohonnya.\p"
	.string "Kau akan menemukan banyak ruang\n"
	.string "untuk barang kesukaanmu.\p"
	.string "Itu akan jadi kamar rahasiamu…\n"
	.string "Sebuah MARKAS RAHASIA!\p"
	.string "Kau juga harus membuat satu.\p"
	.string "Satu lagi, kau tidak selalu harus\n"
	.string "membuat MARKAS RAHASIA-mu di pohon.\p"
	.string "Coba SECRET POWER pada dinding\n"
	.string "batu yang punya lekukan kecil.\p"
	.string "Aku akan mencari tempat lain juga.\n"
	.string "Baik, sampai jumpa!$"

Route111_Text_DontWantThis:
	.string "Oh, kau tidak mau ini?\n"
	.string "Kalau berubah pikiran, kabari aku?$"

Route111_Text_DontHaveAnyRoom:
	.string "Oh, ruangmu tidak cukup untuk ini.\p"
	.string "Akan kusimpan, jadi kembalilah\n"
	.string "lain waktu, ya?$"

Route111_EventScript_SecretPowerMan::
	lock
	faceplayer
	msgbox Route111_Text_MakingRoomUseTMToMakeYourOwn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route111_EventScript_GiveSecretPower
	msgbox Route111_Text_DontWantThis, MSGBOX_DEFAULT
	release
	end

Route111_EventScript_GiveSecretPower::
	giveitem ITEM_TM_SECRET_POWER
	goto_if_eq VAR_RESULT, FALSE, Route111_EventScript_NoRoomForSecretPower
	msgbox Route111_Text_ExplainSecretPower, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_RECEIVED_SECRET_POWER
	clearflag FLAG_HIDE_SLATEPORT_CITY_TM_SALESMAN
	call_if_eq VAR_FACING, DIR_WEST, Route111_EventScript_SecretPowerManExit
	call_if_eq VAR_FACING, DIR_EAST, Route111_EventScript_SecretPowerManExit
	call_if_eq VAR_FACING, DIR_NORTH, Route111_EventScript_SecretPowerManExitNorth
	removeobject VAR_LAST_TALKED
	release
	end

Route111_EventScript_SecretPowerManExit::
	applymovement VAR_LAST_TALKED, Route111_Movement_SecretPowerManExit
	waitmovement 0
	return

Route111_EventScript_SecretPowerManExitNorth::
	applymovement VAR_LAST_TALKED, Route111_Movement_SecretPowerManExitNorth
	waitmovement 0
	return

Route111_EventScript_NoRoomForSecretPower::
	msgbox Route111_Text_DontHaveAnyRoom, MSGBOX_DEFAULT
	release
	end

Route111_Movement_SecretPowerManExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

Route111_Movement_SecretPowerManExitNorth:
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end
