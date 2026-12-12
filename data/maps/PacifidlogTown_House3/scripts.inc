PacifidlogTown_House3_MapScripts::
	.byte 0

PacifidlogTown_House3_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED, PacifidlogTown_House3_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_HORSEA, PacifidlogTown_House3_Text_WillingToTradeIt, PacifidlogTown_House3_EventScript_DeclineTrade, PacifidlogTown_House3_EventScript_NotRequestedMon, PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou
	setflag FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED
	release
	end

PacifidlogTown_House3_EventScript_DeclineTrade::
	msgbox PacifidlogTown_House3_Text_NotDesperateOrAnything, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_TradeCompleted::
	msgbox PacifidlogTown_House3_Text_ReallyWantedToGetBagon, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House3_EventScript_Girl::
	msgbox PacifidlogTown_House3_Text_IsThatAPokedex, MSGBOX_NPC
	end

PacifidlogTown_House3_Text_WillingToTradeIt:
	.string "Lihat {STR_VAR_2} ini!\p"
	.string "Ini {STR_VAR_2} yang kutangkap kemarin\n"
	.string "untuk merayakan ulang tahunku!\p"
	.string "Oh, jelas sekali menginginkannya!\n"
	.string "Lagi pula, ini tak ternilai!\p"
	.string "Aku beri tahu, ya. Mungkin aku mau\n"
	.string "menukarnya dengan {STR_VAR_1}.$"

PacifidlogTown_House3_Text_ItsSubtlyDifferentThankYou:
	.string "Oh, jadi ini {STR_VAR_1}?\p"
	.string "Mirip {STR_VAR_2},\n"
	.string "tapi ada beda halusnya.\p"
	.string "Terima kasih!$"

PacifidlogTown_House3_Text_WontAcceptAnyLessThanRealMon:
	.string "Tidak, tidak, tidak! Aku tidak\n"
	.string "mau kurang dari {STR_VAR_1} asli!$"

PacifidlogTown_House3_Text_NotDesperateOrAnything:
	.string "Oh, jadi tidak jadi menukar\n"
	.string "ini?\p"
	.string "Santai saja. Aku tak terlalu ingin\n"
	.string "menukar, kok.$"

PacifidlogTown_House3_Text_ReallyWantedToGetBagon:
	.string "Aku bisa saja mencarinya sendiri,\n"
	.string "tapi…\p"
	.string "Tapi aku sangat ingin BAGON yang\n"
	.string "ditangkap TRAINER lain…$"

PacifidlogTown_House3_Text_IsThatAPokedex:
	.string "Itu POKéDEX?\p"
	.string "Apa kamu sudah bertemu banyak\n"
	.string "POKéMON berbeda?\p"
	.string "Aku ingin seperti kamu.$"

