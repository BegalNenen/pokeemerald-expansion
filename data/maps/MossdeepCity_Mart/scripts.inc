MossdeepCity_Mart_MapScripts::
	.byte 0

MossdeepCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MossdeepCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MossdeepCity_Mart_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	pokemartlistend

MossdeepCity_Mart_EventScript_Woman::
	msgbox MossdeepCity_Mart_Text_ReviveIsFantastic, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Boy::
	msgbox MossdeepCity_Mart_Text_MaxRepelLastsLongest, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Sailor::
	msgbox MossdeepCity_Mart_Text_NetAndDiveBallsRare, MSGBOX_NPC
	end

MossdeepCity_Mart_Text_ReviveIsFantastic:
	.string "REVIVE itu fantastis!\p"
	.string "Berikan ke POKéMON yang pingsan,\n"
	.string "dan POKéMON itu akan bangkit.\p"
	.string "Tapi hati-hati, REVIVE tak\n"
	.string "memulihkan PP jurus yang habis.$"

MossdeepCity_Mart_Text_MaxRepelLastsLongest:
	.string "MAX REPEL menjauhkan POKéMON lemah.\p"
	.string "Dari semua semprotan REPEL, ini\n"
	.string "yang paling lama bertahan.$"

MossdeepCity_Mart_Text_NetAndDiveBallsRare:
	.string "NET BALL dan DIVE BALL adalah POKé\n"
	.string "BALL langka buatan MOSSDEEP saja.\p"
	.string "NET BALL efektif melawan POKéMON\n"
	.string "tipe BUG dan tipe WATER.\p"
	.string "DIVE BALL paling bagus untuk POKéMON\n"
	.string "di dasar laut.$"

