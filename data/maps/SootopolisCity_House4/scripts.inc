SootopolisCity_House4_MapScripts::
	.byte 0

SootopolisCity_House4_EventScript_Man::
	msgbox SootopolisCity_House4_Text_AncientTreasuresWaitingInSea, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Woman::
	msgbox SootopolisCity_House4_Text_StrollUnderwaterWithPokemon, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SootopolisCity_House4_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House4_Text_AncientTreasuresWaitingInSea:
	.string "Dengar, akan kuceritakan hal\n"
	.string "bagus.\p"
	.string "Konon ada reruntuhan kuno di laut\n"
	.string "sekitar sini.\p"
	.string "Mungkin ada harta karun menunggu\n"
	.string "ditemukan di bawah sana.$"

SootopolisCity_House4_Text_StrollUnderwaterWithPokemon:
	.string "Harta kuno…\p"
	.string "Akan menyenangkan kalau ada, tapi\n"
	.string "meski tak ada, akan sangat indah\l"
	.string "berjalan-jalan di bawah air\l"
	.string "bersama POKéMON-ku.$"

SootopolisCity_House4_Text_Azumarill:
	.string "AZUMARILL: Marurii.$"

