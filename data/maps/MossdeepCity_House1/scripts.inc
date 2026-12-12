MossdeepCity_House1_MapScripts::
	.byte 0

MossdeepCity_House1_EventScript_BlackBelt::
	lock
	faceplayer
	bufferleadmonspeciesname STR_VAR_1
	msgbox MossdeepCity_House1_Text_HmmYourPokemon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetPokeblockNameByMonNature
	goto_if_eq VAR_RESULT, 0, MossdeepCity_House1_EventScript_NeutralNature
	msgbox MossdeepCity_House1_Text_ItLikesXPokeblocks, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House1_EventScript_NeutralNature::
	msgbox MossdeepCity_House1_Text_DoesntLikeOrDislikePokeblocks, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House1_EventScript_Woman::
	msgbox MossdeepCity_House1_Text_HusbandCanTellPokeblockMonLikes, MSGBOX_NPC
	end

MossdeepCity_House1_Text_HmmYourPokemon:
	.string "Hmm!\n"
	.string "{STR_VAR_1}-mu…$"

MossdeepCity_House1_Text_ItLikesXPokeblocks:
	.string "Dia suka {STR_VAR_1},\n"
	.string "kan?\p"
	.string "Tidak, aku yakin! Dia pasti\n"
	.string "suka {STR_VAR_1}!$"

MossdeepCity_House1_Text_DoesntLikeOrDislikePokeblocks:
	.string "Dia tampaknya tidak suka atau benci\n"
	.string "{POKEBLOCK} apa pun.$"

MossdeepCity_House1_Text_HusbandCanTellPokeblockMonLikes:
	.string "Suamiku bisa tahu jenis\n"
	.string "{POKEBLOCK} kesukaan POKéMON sekilas.$"

