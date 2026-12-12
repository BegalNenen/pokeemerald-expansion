BXPY_Script_CheckErrors::
	setvar VAR_TEMP_0, 0
	callnative BXPY_OverworldRun_ErrorCheck_BringSizeTooLarge
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_2
BXPY_Script_CheckErrors_1:
	callnative BXPY_OverworldRun_ErrorCheck_BringSizeNotEnough
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_5
BXPY_Script_CheckErrors_4:
	callnative BXPY_OverworldRun_ErrorCheck_ClauseSpecies
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_8
BXPY_Script_CheckErrors_7:
	callnative BXPY_OverworldRun_ErrorCheck_ClauseItem
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_11
BXPY_Script_CheckErrors_10:
	callnative BXPY_OverworldRun_ErrorCheck_ClauseSpecialPokemon
	compare VAR_RESULT, 0
	goto_if_ne BXPY_Script_CheckErrors_14
BXPY_Script_CheckErrors_13:
	compare VAR_TEMP_0, 0
	goto_if_gt BXPY_Script_CheckErrors_16
	return

BXPY_Script_CheckErrors_2:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_0, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_1

BXPY_Script_CheckErrors_5:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_1, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_4

BXPY_Script_CheckErrors_8:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_2, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_7

BXPY_Script_CheckErrors_11:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_3, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_10

BXPY_Script_CheckErrors_14:
	addvar VAR_TEMP_0, 1
	msgbox BXPY_Script_CheckErrors_Text_4, MSGBOX_AUTOCLOSE
	closemessage
	goto BXPY_Script_CheckErrors_13

BXPY_Script_CheckErrors_16:
	release
	end


DebugBXPY_Text_0:
	.string "ya$"

BXPY_Script_CheckErrors_Text_0:
	.string "POKéMON dalam tim Anda terlalu\n"
	.string "banyak. Jumlahnya tidak boleh\l"
	.string "lebih dari {STR_VAR_1}.$"

BXPY_Script_CheckErrors_Text_1:
	.string "Anda harus punya {STR_VAR_1} POKéMON\n"
	.string "sehat dalam tim untuk bertarung!$"

BXPY_Script_CheckErrors_Text_2:
	.string "Semua POKéMON dalam tim Anda harus\n"
	.string "berbeda spesies.\l"
	.string "{STR_VAR_1}\l"
	.string "muncul lebih dari sekali.$"

BXPY_Script_CheckErrors_Text_3:
	.string "Semua item bawaan dalam tim Anda\n"
	.string "harus berbeda.\l"
	.string "{STR_VAR_1}\l"
	.string "muncul lebih dari sekali.$"

BXPY_Script_CheckErrors_Text_4:
	.string "Ada POKéMON yang dilarang\n"
	.string "ikut. Anda tidak boleh membawa\l"
	.string "{STR_VAR_1}.$"
