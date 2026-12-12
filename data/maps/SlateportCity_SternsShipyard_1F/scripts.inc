SlateportCity_SternsShipyard_1F_MapScripts::
	.byte 0

SlateportCity_SternsShipyard_1F_EventScript_Dock::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_SternsShipyard_1F_EventScript_FerryReady
	goto_if_set FLAG_BADGE07_GET, SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_GoFindStern
	msgbox SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails, MSGBOX_DEFAULT
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_DOCK_REJECTED_DEVON_GOODS
	setflag FLAG_HIDE_SLATEPORT_CITY_TEAM_AQUA
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_FerryReady::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_FerryIsReady, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_GoFindStern::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist1::
	msgbox SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist2::
	msgbox SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Briney::
	msgbox SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails:
	.string "Hmm… Kalau ini di sini, dan itu\n"
	.string "di sebelah sana…\p"
	.string "Lalu benda ini di mana?\n"
	.string "Dan alat itu bagaimana?\p"
	.string "Aaargh! Aku tidak bisa memahami\n"
	.string "ini sama sekali!$"

SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern:
	.string "Hm?\n"
	.string "Hai, aku DOCK.\p"
	.string "CAPT. STERN memintaku merancang\n"
	.string "sebuah kapal feri.\p"
	.string "Oh! Yang itu…\n"
	.string "Apa itu DEVON GOODS?\p"
	.string "Tapi, hmm…\n"
	.string "Ini tidak akan berhasil…\p"
	.string "CAPT. STERN pergi ke suatu tempat.\n"
	.string "Katanya ia ada pekerjaan.\p"
	.string "Bisakah kau mencari CAPT. STERN\n"
	.string "dan mengantarkan itu padanya?$"

SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern:
	.string "DOCK: Ke mana CAPT. STERN\n"
	.string "pergi?\p"
	.string "Bisakah kau mencari CAPT. STERN dan\n"
	.string "mengantarkan paket itu padanya?$"

SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran:
	.string "DOCK: Membuat kapal adalah seni.\p"
	.string "Banyak hal tidak bisa dipahami\n"
	.string "hanya dengan perhitungan.\p"
	.string "Aku butuh saran dari veteran\n"
	.string "yang mengenal lautan…$"

SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs:
	.string "DOCK: Hai! MR. BRINEY bergabung\n"
	.string "untuk membantu kami.\p"
	.string "Berkat pelaut veteran itu,\n"
	.string "kapal feri makin terbentuk.$"

SlateportCity_SternsShipyard_1F_Text_FerryIsReady:
	.string "DOCK: Kapal feri akhirnya siap!\p"
	.string "S.S. TIDAL baru sungguh keajaiban\n"
	.string "teknologi!\p"
	.string "Tapi, aku merasa kita bisa membuat\n"
	.string "sesuatu yang lebih baik lagi.\p"
	.string "Kau tahu, kemajuan teknologi\n"
	.string "tidak pernah berhenti.$"

SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock:
	.string "MR. BRINEY: Ah, {PLAYER}{KUN}!\n"
	.string "Sudah lama tidak bertemu!\p"
	.string "Sejak bertemu kau, pelaut tua ini\n"
	.string "merasa bersemangat!\p"
	.string "Jadi aku memutuskan membantu DOCK\n"
	.string "membuat kapal feri.\p"
	.string "Ya, bagaimanapun, kapal feri bisa\n"
	.string "membawa banyak orang.\p"
	.string "Tapi, kau tahu, DOCK itu benar-benar\n"
	.string "istimewa.\p"
	.string "Dengan keahlian teknologinya dan\n"
	.string "pengalamanku, aku yakin kami bisa\l"
	.string "membuat kapal yang hebat, ya!$"

SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing:
	.string "Musim, cuaca, posisi bulan\n"
	.string "di langit…\p"
	.string "Kondisi-kondisi ini dan lainnya\n"
	.string "membuat ekspresi laut berubah.\p"
	.string "Benar!\n"
	.string "Laut itu seperti makhluk hidup!$"

SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily:
	.string "Aku sangat mudah mabuk laut.\n"
	.string "Jadi aku membantu di sini saja.$"

