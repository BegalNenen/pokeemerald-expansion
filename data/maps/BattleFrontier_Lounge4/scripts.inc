BattleFrontier_Lounge4_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles, MSGBOX_NPC
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring:
	.string "Aku penasaran, apa wawancara\n"
	.string "TRAINER tangguh disiarkan hari ini?$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere:
	.string "Kalau aku buka restoran di sini,\n"
	.string "pasti menghasilkan uang.$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles:
	.string "Fiuh…\p"
	.string "Aku perlu istirahat sebentar setelah\n"
	.string "beberapa pertarungan sengit…\p"
	.string "Tapi bahkan sekarang, aku tak pernah\n"
	.string "berhenti atur strategi dan combo.$"

