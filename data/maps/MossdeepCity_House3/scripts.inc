MossdeepCity_House3_MapScripts::
	.byte 0

MossdeepCity_House3_EventScript_SuperRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SUPER_ROD, MossdeepCity_House3_EventScript_ReceivedSuperRod
	msgbox MossdeepCity_House3_Text_YouWantSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_House3_EventScript_DeclineSuperRod
	msgbox MossdeepCity_House3_Text_SuperRodIsSuper, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SUPER_ROD
	msgbox MossdeepCity_House3_Text_TryDroppingRodInWater, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_ReceivedSuperRod::
	msgbox MossdeepCity_House3_Text_GoAfterSeafloorPokemon, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_DeclineSuperRod::
	msgbox MossdeepCity_House3_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_Text_YouWantSuperRod:
	.string "Hei, TRAINER!\n"
	.string "SUPER ROD memang super!\p"
	.string "Bilang apa pun, alat ini bisa\n"
	.string "menangkap POKéMON di dasar laut!\p"
	.string "Bagaimana menurut kau?\n"
	.string "Kau mau, kan?$"

MossdeepCity_House3_Text_SuperRodIsSuper:
	.string "Tentu, tentu!\n"
	.string "SUPER ROD memang benar-benar super!$"

MossdeepCity_House3_Text_TryDroppingRodInWater:
	.string "Kalau ada air, coba turunkan\n"
	.string "ROD-mu dan lihat yang menyambar!$"

MossdeepCity_House3_Text_DontYouLikeToFish:
	.string "Hah?\n"
	.string "Kau tidak suka memancing?$"

MossdeepCity_House3_Text_GoAfterSeafloorPokemon:
	.string "Kejar POKéMON dasar laut dengan\n"
	.string "SUPER ROD-mu.$"

