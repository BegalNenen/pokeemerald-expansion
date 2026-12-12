AbandonedShip_Rooms2_1F_MapScripts::
	.byte 0

AbandonedShip_Rooms2_1F_EventScript_Dan::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanIntro, AbandonedShip_Rooms2_1F_Text_DanDefeat, AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterDan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_DanRematch
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterDan::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT  @ Kira speaks for both when registering KiraAndDan
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_DanRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanRematchIntro, AbandonedShip_Rooms2_1F_Text_DanRematchDefeat, AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Kira::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraIntro, AbandonedShip_Rooms2_1F_Text_KiraDefeat, AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterKira
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_KiraRematch
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterKira::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_KiraRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraRematchIntro, AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat, AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Jani::
	trainerbattle_single TRAINER_JANI, AbandonedShip_Rooms2_1F_Text_JaniIntro, AbandonedShip_Rooms2_1F_Text_JaniDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_JaniPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Garrison::
	trainerbattle_single TRAINER_GARRISON, AbandonedShip_Rooms2_1F_Text_GarrisonIntro, AbandonedShip_Rooms2_1F_Text_GarrisonDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_Text_DanIntro:
	.string "DAN: Sambil mencari harta karun,\n"
	.string "kami menemukan TRAINER!$"

AbandonedShip_Rooms2_1F_Text_DanDefeat:
	.string "DAN: Kami tidak bisa menang meski\n"
	.string "sudah bekerja sama…$"

AbandonedShip_Rooms2_1F_Text_DanPostBattle:
	.string "DAN: Kami tidak menemukan harta…\n"
	.string "Apa seseorang sudah mengambilnya?$"

AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons:
	.string "DAN: Kau bahkan tidak punya dua\n"
	.string "POKéMON. Kau tidak bisa menang\nmelawan kami begitu saja.$"

AbandonedShip_Rooms2_1F_Text_KiraIntro:
	.string "KIRA: Oh?\n"
	.string "Kami sedang mencari harta karun.\l"
	.string "Tapi kami malah menemukan TRAINER!$"

AbandonedShip_Rooms2_1F_Text_KiraDefeat:
	.string "KIRA: Ooh, kuat sekali!$"

AbandonedShip_Rooms2_1F_Text_KiraPostBattle:
	.string "KIRA: Di mana harta karunnya?\p"
	.string "Aku sudah memutuskan mau beli apa\n"
	.string "kalau kami menemukan hartanya!$"

AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons:
	.string "KIRA: Oh, kamu nggak punya dua\n"
	.string "POKéMON?\nKita bertarung lain kali saja!$"

AbandonedShip_Rooms2_1F_Text_KiraRegister:
	.string "KIRA: Oh, kamu membuatku kesal!\n"
	.string "Aku akan mendaftarkanmu karena itu!$"

AbandonedShip_Rooms2_1F_Text_DanRematchIntro:
	.string "DAN: Kami sudah mencari harta\n"
	.string "selama ini.\p"
	.string "POKéMON kami juga makin kuat.\n"
	.string "Biar kami tunjukkan, ya?$"

AbandonedShip_Rooms2_1F_Text_DanRematchDefeat:
	.string "DAN: Kau kuat seperti biasa!$"

AbandonedShip_Rooms2_1F_Text_DanPostRematch:
	.string "DAN: Kami tidak menemukan harta,\n"
	.string "kami kalah di POKéMON…\p"
	.string "Aku ingin pulang… Tapi kalau\n"
	.string "kubilang, dia akan marah padaku…$"

AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons:
	.string "DAN: Kau bahkan tidak punya dua\n"
	.string "POKéMON. Kau tidak bisa menang\nmelawan kami begitu saja.$"

AbandonedShip_Rooms2_1F_Text_KiraRematchIntro:
	.string "KIRA: Oh? Kita bertemu lagi!\p"
	.string "Sama seperti kami, kamu masih\n"
	.string "belum menyerah mencari harta, kan?\p"
	.string "Mau yang kalah harus berhenti\n"
	.string "mencari?$"

AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat:
	.string "KIRA: Oh, kami kalah lagi…$"

AbandonedShip_Rooms2_1F_Text_KiraPostRematch:
	.string "KIRA: Kami nggak akan pergi sampai\n"
	.string "POKéMON kami lebih kuat dan kami\l"
	.string "menemukan harta di sini!$"

AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons:
	.string "KIRA: Oh, kamu nggak punya dua\n"
	.string "POKéMON?\nKita bertarung lain kali saja!$"

AbandonedShip_Rooms2_1F_Text_JaniIntro:
	.string "Aku tak pandai berenang,\n"
	.string "tapi aku pandai bertarung!$"

AbandonedShip_Rooms2_1F_Text_JaniDefeat:
	.string "Ups.\n"
	.string "Itu tak berjalan baik.$"

AbandonedShip_Rooms2_1F_Text_JaniPostBattle:
	.string "Jalan tanpa alas kaki di kapal ini\n"
	.string "rasanya menjijikkan.$"

AbandonedShip_Rooms2_1F_Text_GarrisonIntro:
	.string "Kekuatan dan kasih sayang…\n"
	.string "Itulah harta TRAINER!$"

AbandonedShip_Rooms2_1F_Text_GarrisonDefeat:
	.string "Ah, ada sesuatu yang berkilau\n"
	.string "pada sosok di hadapanku.$"

AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle:
	.string "Di kabin entah di mana di kapal ini,\n"
	.string "aku melihat sesuatu berkilau.$"
