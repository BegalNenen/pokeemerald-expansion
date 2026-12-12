Route119_House_MapScripts::
	.byte 0

Route119_House_EventScript_Woman::
	msgbox Route119_House_Text_RumorAboutCaveOfOrigin, MSGBOX_NPC
	end

Route119_House_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Route119_House_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route119_House_Text_RumorAboutCaveOfOrigin:
	.string "Kudengar ada gua bernama CAVE\n"
	.string "OF ORIGIN.\p"
	.string "Orang-orang bilang roh POKéMON\n"
	.string "dihidupkan kembali di sana. Bisakah\l"
	.string "hal begitu benar-benar terjadi?$"

Route119_House_Text_Wingull:
	.string "WINGULL: Pihyoh!$"

