SootopolisCity_House3_MapScripts::
	.byte 0

SootopolisCity_House3_EventScript_Woman::
	lock
	faceplayer
	msgbox SootopolisCity_House3_Text_JuanHasManyFansDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SootopolisCity_House3_EventScript_HaveFans
	msgbox SootopolisCity_House3_Text_LonesomeTryWorkingHarder, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_HaveFans::
	msgbox SootopolisCity_House3_Text_YouMustBePrettyStrong, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_Girl::
	msgbox SootopolisCity_House3_Text_TrainerFanClubWasWild, MSGBOX_NPC
	end

SootopolisCity_House3_Text_JuanHasManyFansDoYou:
	.string "TRAINER POKéMON, ya?\p"
	.string "JUAN dari SOOTOPOLIS punya banyak\n"
	.string "penggemar, melebihi muridnya\nWALLACE!\p"
	.string "Punya penggemar?$"

SootopolisCity_House3_Text_YouMustBePrettyStrong:
	.string "Oh, berarti cukup kuat.$"

SootopolisCity_House3_Text_LonesomeTryWorkingHarder:
	.string "Oh, astaga…\n"
	.string "Itu terasa sepi.\p"
	.string "Coba berusaha lebih keras supaya\n"
	.string "punya banyak penggemar.$"

SootopolisCity_House3_Text_TrainerFanClubWasWild:
	.string "Penggemar setia datang bahkan dari\n"
	.string "luar HOENN.\p"
	.string "Benar-benar ramai saat aku ke\n"
	.string "TRAINER FAN CLUB di LILYCOVE.$"

