VerdanturfTown_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VerdanturfTown_BattleTentCorridor_OnFrame
	.byte 0

VerdanturfTown_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor::
	lockall
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	setvar VAR_0x8006, 0
	warp MAP_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM, 6, 5
	waitstate
	releaseall
	end

VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor:
	walk_up
VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end


@ Leftover text from when this was a Contest Hall in R/S
@ Unused
VerdanturfTown_ContestHall_Text_WhichContestYouEntering:
	.string "CONTEST mana yang akan diikuti?\n"
	.string "Mau dengar saran?\p"
	.string "Di CONTEST apa pun, misalnya\n"
	.string "CONTEST LUCU, kurasa penilaian\l"
	.string "bukan cuma soal kelucuan di awal.\p"
	.string "Perlu dicari cara membesarkan\n"
	.string "POKéMON dengan lebih baik.$"

@ Unused
VerdanturfTown_ContestHall_Text_RaisedMonToBeCute:
	.string "Kubesarkan POKéMON-ku jadi lucu.\p"
	.string "Ternyata POKéMON bisa diikutkan\n"
	.string "CONTEST kelucuan!\p"
	.string "Senang sekali kubesarkan POKéMON-ku\n"
	.string "dengan penuh kasih…$"

@ Unused
VerdanturfTown_ContestHall_Text_MyMonRules:
	.string "POKéMON-ku hebat!\p"
	.string "KEREN, TANGGUH, tapi juga CANTIK,\n"
	.string "LUCU, dan CERDAS. Lengkap!\p"
	.string "Mungkin sekalian saja kumenangi\n"
	.string "semua CONTEST.$"

@ Unused
VerdanturfTown_ContestHall_Text_NormalRankStage:
	.string "POKéMON CONTEST\n"
	.string "PANGGUNG NORMAL RANK!$"

