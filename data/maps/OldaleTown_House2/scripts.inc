OldaleTown_House2_MapScripts::
	.byte 0

OldaleTown_House2_EventScript_Woman::
	msgbox OldaleTown_House2_Text_PokemonLevelUp, MSGBOX_NPC
	end

OldaleTown_House2_EventScript_Man::
	msgbox OldaleTown_House2_Text_YoullGoFurtherWithStrongPokemon, MSGBOX_NPC
	end

OldaleTown_House2_Text_PokemonLevelUp:
	.string "Saat POKéMON bertarung, mereka\n"
	.string "akhirnya naik level dan makin kuat.$"

OldaleTown_House2_Text_YoullGoFurtherWithStrongPokemon:
	.string "Kalau POKéMON yang bersamamu\n"
	.string "makin kuat, kamu bisa pergi lebih\l"
	.string "jauh dari sini.$"

