MossdeepCity_GameCorner_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_GameCorner_1F_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, MossdeepCity_GameCorner_1F_OnWarp
	map_script MAP_SCRIPT_ON_LOAD, CableClub_OnLoad
	.byte 0

MossdeepCity_GameCorner_1F_OnWarp:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_CheckTurnAttendant
	.2byte 0

MossdeepCity_GameCorner_1F_OnFrame:
	map_script_2 VAR_CABLE_CLUB_STATE, USING_MINIGAME, CableClub_EventScript_ExitMinigameRoom
	.2byte 0

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_InfoMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_InfoMan2
	release
	end

@ Script is redundant, the label in the goto also does lock and faceplayer
MossdeepCity_GameCorner_1F_EventScript_OldMan::
	lock
	faceplayer
	goto MossdeepCity_GameCorner_1F_EventScript_OldMan2
	release
	end


@ Everything below is leftover from RS
@ The house that was here in RS was moved to Sootopolis and replaced by the Game Corner
@ The text below is unused and duplicated in its replacement in Sootopolis City
@ And the BG Door event was moved inaccessibly into a wall

RS_MysteryEventsHouse_EventScript_Door::
	msgbox RS_MysteryEventsHouse_Text_DoorIsLocked, MSGBOX_SIGN
	end

RS_MysteryEventsHouse_Text_OldManGreeting:
	.string "Saat muda, aku berkeliling dunia\n"
	.string "sebagai TRAINER POKéMON.\p"
	.string "Sekarang aku sudah jadi kakek tua,\n"
	.string "satu-satunya hiburanku menonton\l"
	.string "TRAINER muda bertarung.$"

RS_MysteryEventsHouse_Text_DoorIsLocked:
	.string "Pintunya tampaknya terkunci.$"

RS_MysteryEventsHouse_Text_ChallengeVisitingTrainer:
	.string "TRAINER bernama {STR_VAR_1} sedang\n"
	.string "berkunjung ke rumahku.\p"
	.string "Maukah kau menantang\n"
	.string "{STR_VAR_1}?$"

RS_MysteryEventsHouse_Text_YouWontBattle:
	.string "Kau tidak mau bertarung? Aku kecewa\n"
	.string "tidak bisa melihat kau bertarung…$"

RS_MysteryEventsHouse_Text_KeepItToA3On3:
	.string "Oh, bagus, bagus!\p"
	.string "Tapi rumahku tidak begitu kokoh.\p"
	.string "Bisakah kau bertarung cukup\n"
	.string "3 lawan 3 saja?$"

RS_MysteryEventsHouse_Text_SaveYourProgress:
	.string "Sebelum kalian bertarung, sebaiknya\n"
	.string "simpan kemajuanmu.$"

RS_MysteryEventsHouse_Text_HopeToSeeAGoodMatch:
	.string "Aku harap pertarungannya bagus!$"

RS_MysteryEventsHouse_Text_BattleTie:
	.string "Jadi, hasilnya seri.\p"
	.string "Pertarungan hebat di mana kedua\n"
	.string "pihak tidak mundur selangkah pun!$"

RS_MysteryEventsHouse_Text_BattleWon:
	.string "Itu luar biasa!\p"
	.string "Rasanya seperti melihat diriku\n"
	.string "di masa muda lagi!$"

RS_MysteryEventsHouse_Text_BattleLost:
	.string "Ah, sayang sekali untuk kau!\p"
	.string "Tapi pertarungannya bagus.\n"
	.string "Aku harap kau menang lain kali.$"
