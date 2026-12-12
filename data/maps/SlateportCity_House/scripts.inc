SlateportCity_House_MapScripts::
	.byte 0

SlateportCity_House_EventScript_PokefanM::
	msgbox SlateportCity_House_Text_NatureToDoWithStatGains, MSGBOX_NPC
	end

SlateportCity_House_EventScript_Girl::
	msgbox SlateportCity_House_Text_MustBeGoingToBattleTent, MSGBOX_NPC
	end

SlateportCity_House_Text_NatureToDoWithStatGains:
	.string "POKéMON-ku sifatnya HASTY.\p"
	.string "SPEED-nya lebih tinggi dibanding\n"
	.string "POKéMON-ku yang lain.\p"
	.string "Mungkin sifat mereka berhubungan\n"
	.string "dengan kenaikan stat POKéMON.$"

SlateportCity_House_Text_MustBeGoingToBattleTent:
	.string "TRAINER, kan?\p"
	.string "Karena sudah sampai SLATEPORT CITY,\n"
	.string "pasti mau ke BATTLE TENT.$"

