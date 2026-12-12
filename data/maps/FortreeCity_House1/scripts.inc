FortreeCity_House1_MapScripts::
	.byte 0

FortreeCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_FORTREE_NPC_TRADE_COMPLETED, FortreeCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_PLUSLE, FortreeCity_House1_Text_YouWillTradeWontYou, FortreeCity_House1_EventScript_DeclineTrade, FortreeCity_House1_EventScript_NotRequestedMon, FortreeCity_House1_Text_MonYouTakeCare
	setflag FLAG_FORTREE_NPC_TRADE_COMPLETED
	release
	end

FortreeCity_House1_EventScript_DeclineTrade::
	msgbox FortreeCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox FortreeCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_TradeCompleted::
	msgbox FortreeCity_House1_Text_GoingToMakeVolbeatStrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_ExpertF::
	msgbox FortreeCity_House1_Text_TradingMemoriesWithOthers, MSGBOX_NPC
	end

FortreeCity_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House1_Text_YouWillTradeWontYou:
	.string "Wrooooaaar! Aku membutuhkannya!\n"
	.string "Aku harus mendapatkan {STR_VAR_1}!\l"
	.string "Aku akan melakukan apa pun!\p"
	.string "…Eh… Apa terdengar?\n"
	.string "Teriakanku dari lubuk hati?\p"
	.string "Setelah mendengarnya, maukah\n"
	.string "menukar {STR_VAR_1} dengan {STR_VAR_2}-ku,\l"
	.string "ya?$"

FortreeCity_House1_Text_MonYouTakeCare:
	.string "Oh, ya, mantap!\p"
	.string "{STR_VAR_1}, selamat datang!\n"
	.string "{STR_VAR_2}, jaga dirimu!$"

FortreeCity_House1_Text_ThisIsntAMon:
	.string "Eh, tidak, sepertinya bukan.\n"
	.string "Itu bukan {STR_VAR_1}.$"

FortreeCity_House1_Text_YouWontTradeMe:
	.string "Tidak? Tidak mau menukar denganku?\n"
	.string "Padahal hatiku sudah kubuka?$"

FortreeCity_House1_Text_GoingToMakeVolbeatStrong:
	.string "Aku akan membuat VOLBEAT sangat\n"
	.string "kuat mulai sekarang!\p"
	.string "Semoga PLUSLE juga jadi kuat!$"

FortreeCity_House1_Text_TradingMemoriesWithOthers:
	.string "Menukar POKéMON dengan orang lain…\p"
	.string "Rasanya seperti menukar kenangan\n"
	.string "sendiri dengan orang lain.$"

FortreeCity_House1_Text_Zigzagoon:
	.string "ZIGZAGOON: Gumomoh?$"

