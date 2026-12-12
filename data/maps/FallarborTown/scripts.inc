FallarborTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FallarborTown_OnTransition
	.byte 0

FallarborTown_OnTransition:
	setflag FLAG_VISITED_FALLARBOR_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	clearflag FLAG_CONTEST_SKETCH_CREATED
	end

FallarborTown_EventScript_ExpertM::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_EventScript_ExpertMNormal
	msgbox FallarborTown_Text_ShadyCharactersCozmosHome, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_ExpertMNormal::
	msgbox FallarborTown_Text_RegionKnownForMeteors, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_Girl::
	msgbox FallarborTown_Text_MyPreciousAzurill, MSGBOX_NPC
	end

FallarborTown_EventScript_Gentleman::
	msgbox FallarborTown_Text_HaveYouChallengedFlannery, MSGBOX_NPC
	end

FallarborTown_EventScript_Azurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox FallarborTown_Text_Azurill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FallarborTown_EventScript_BattleTentSign::
	msgbox FallarborTown_Text_BattleTentSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_TownSign::
	msgbox FallarborTown_Text_TownSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_MoveTutorSign::
	msgbox FallarborTown_Text_MoveTutorSign, MSGBOX_SIGN
	end

FallarborTown_Text_ShadyCharactersCozmosHome:
	.string "Ada sesuatu yang terjadi,\n"
	.string "dan ini membuatku cemas!\p"
	.string "Kulihat orang-orang mencurigakan\n"
	.string "keluar masuk rumah PROF. COZMO…$"

FallarborTown_Text_RegionKnownForMeteors:
	.string "Daerah ini terkenal dengan meteor\n"
	.string "sejak zaman dahulu.\p"
	.string "Katanya METEOR FALLS terbentuk oleh\n"
	.string "meteorit yang jatuh lama sekali.$"

FallarborTown_Text_MyPreciousAzurill:
	.string "Lihat! Coba lihat!\n"
	.string "Ini AZURILL kesayanganku!\p"
	.string "Licin, halus, dan empuk juga!$"

FallarborTown_Text_Azurill:
	.string "AZURILL: Rooreelooo.$"

FallarborTown_Text_HaveYouChallengedFlannery:
	.string "Sudah menantang FLANNERY,\n"
	.string "LEADER LAVARIDGE GYM?\p"
	.string "Kakek gadis itu terkenal.\n"
	.string "Dulu dia salah satu ELITE FOUR di\l"
	.string "POKéMON LEAGUE.\p"
	.string "Tidak heran kalau FLANNERY kelak\n"
	.string "menjadi TRAINER hebat dengan\l"
	.string "kemampuannya sendiri.$"

FallarborTown_Text_BattleTentSign:
	.string "BATTLE TENT FALLARBOR SITE\n"
	.string "“Semoga Tim Terhebat Berkumpul!”$"

FallarborTown_Text_TownSign:
	.string "FALLARBOR TOWN\n"
	.string "“Komunitas tani berkebun kecil.”$"

FallarborTown_Text_MoveTutorSign:
	.string "MOVE TUTOR'S HOUSE\n"
	.string "“Jurus baru diajarkan ke POKéMON.”$"

