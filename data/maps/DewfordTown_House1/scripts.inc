DewfordTown_House1_MapScripts::
	.byte 0

DewfordTown_House1_EventScript_Man::
	msgbox DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Woman::
	msgbox DewfordTown_House1_Text_LifeGoesSlowlyOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox DewfordTown_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland:
	.string "Banyak hal baik tinggal di\n"
	.string "pulau kecil ini dengan rukun\l"
	.string "bersama POKéMON dan keluarga.$"

DewfordTown_House1_Text_LifeGoesSlowlyOnIsland:
	.string "Aku meninggalkan pelabuhan besar\n"
	.string "SLATEPORT CITY saat menikahi\nsuamiku di sini.\p"
	.string "Hidup berjalan lambat di pulau\n"
	.string "kecil ini. Tapi dikelilingi laut\l"
	.string "indah--itu juga kebahagiaan.$"

DewfordTown_House1_Text_Zigzagoon:
	.string "ZIGZAGOON: Guguuh!$"

