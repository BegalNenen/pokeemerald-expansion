BattleFrontier_Lounge6_MapScripts::
	.byte 0

BattleFrontier_Lounge6_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_BATTLE_FRONTIER_TRADE_DONE, BattleFrontier_Lounge6_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_MEOWTH, BattleFrontier_Lounge6_Text_WouldYouLikeToTrade, BattleFrontier_Lounge6_EventScript_DeclineTrade, BattleFrontier_Lounge6_EventScript_NotRequestedMon, BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt
	setflag FLAG_BATTLE_FRONTIER_TRADE_DONE
	release
	end

BattleFrontier_Lounge6_EventScript_DeclineTrade::
	msgbox BattleFrontier_Lounge6_Text_WellThatsFineToo, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_EventScript_TradeCompleted::
	msgbox BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge6_Text_WouldYouLikeToTrade:
	.string "POKéMON aku adalah {STR_VAR_2}.\n"
	.string "Kamu tahu?\l"
	.string "Dia cukup imut dan lumayan baik.\p"
	.string "Yang kecil ini, bisa kutukar dengan\n"
	.string "bangga!\p"
	.string "Mau tukar {STR_VAR_1} kamu\n"
	.string "dengan {STR_VAR_2} aku?$"

BattleFrontier_Lounge6_Text_PromiseIllBeGoodToIt:
	.string "Oh, menggemaskan!\n"
	.string "Terima kasih!\l"
	.string "Aku janji akan baik padanya!\p"
	.string "Oh! Semoga kamu juga baik pada\n"
	.string "{STR_VAR_2} aku!$"

BattleFrontier_Lounge6_Text_DontTradeForAnythingButMon:
	.string "Oh, maaf!\n"
	.string "Aku nggak berniat menukar selain\l"
	.string "dengan {STR_VAR_1}.$"

BattleFrontier_Lounge6_Text_WellThatsFineToo:
	.string "Oh, kamu nggak mau?\n"
	.string "Yah, itu juga nggak apa-apa.\l"
	.string "Silakan kunjungi kami lagi.$"

BattleFrontier_Lounge6_Text_SkittySoMuchCuterThanImagined:
	.string "Cekikikan!\n"
	.string "SKITTY jauh lebih imut daripada yang\l"
	.string "kubayangkan. Aku senang sekali!$"
