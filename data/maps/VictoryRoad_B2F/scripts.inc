VictoryRoad_B2F_MapScripts::
	.byte 0

VictoryRoad_B2F_EventScript_Vito::
	trainerbattle_single TRAINER_VITO, VictoryRoad_B2F_Text_VitoIntro, VictoryRoad_B2F_Text_VitoDefeat
	msgbox VictoryRoad_B2F_Text_VitoPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN, VictoryRoad_B2F_Text_OwenIntro, VictoryRoad_B2F_Text_OwenDefeat
	msgbox VictoryRoad_B2F_Text_OwenPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Caroline::
	trainerbattle_single TRAINER_CAROLINE, VictoryRoad_B2F_Text_CarolineIntro, VictoryRoad_B2F_Text_CarolineDefeat
	msgbox VictoryRoad_B2F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Julie::
	trainerbattle_single TRAINER_JULIE, VictoryRoad_B2F_Text_JulieIntro, VictoryRoad_B2F_Text_JulieDefeat
	msgbox VictoryRoad_B2F_Text_JuliePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Felix::
	trainerbattle_single TRAINER_FELIX, VictoryRoad_B2F_Text_FelixIntro, VictoryRoad_B2F_Text_FelixDefeat
	msgbox VictoryRoad_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Dianne::
	trainerbattle_single TRAINER_DIANNE, VictoryRoad_B2F_Text_DianneIntro, VictoryRoad_B2F_Text_DianneDefeat
	msgbox VictoryRoad_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_Text_VitoIntro:
	.string "Aku berlatih bersama seluruh\n"
	.string "keluarga, kami semua!\l"
	.string "Aku tak akan kalah dari siapa pun!$"

VictoryRoad_B2F_Text_VitoDefeat:
	.string "Lebih baik dari keluarga aku?!\n"
	.string "Apa itu mungkin?!$"

VictoryRoad_B2F_Text_VitoPostBattle:
	.string "Aku yang terbaik di keluarga aku.\n"
	.string "Aku tak pernah kalah sebelumnya…\p"
	.string "Aku kehilangan kepercayaan diri…\n"
	.string "Mungkin aku pulang saja…$"

VictoryRoad_B2F_Text_OwenIntro:
	.string "Kudengar ada anak kecil tangguh di\n"
	.string "sekitar sini. Apa itu yang di sini?$"

VictoryRoad_B2F_Text_OwenDefeat:
	.string "Anak kecil itu tangguh!$"

VictoryRoad_B2F_Text_OwenPostBattle:
	.string "Rumor yang kudengar, anak tangguh\n"
	.string "itu berasal dari PETALBURG CITY.$"

VictoryRoad_B2F_Text_CarolineIntro:
	.string "Sepertinya mulai lelah.$"

VictoryRoad_B2F_Text_CarolineDefeat:
	.string "Tak terlihat lelah sama sekali!$"

VictoryRoad_B2F_Text_CarolinePostBattle:
	.string "VICTORY ROAD dan POKéMON LEAGUE\n"
	.string "tantangan panjang dan melelahkan.\l"
	.string "Waspadai kelelahan!$"

VictoryRoad_B2F_Text_JulieIntro:
	.string "Jangan berpuas diri hanya karena\n"
	.string "punya banyak LENCANA GYM.\p"
	.string "Selalu ada seseorang yang lebih\n"
	.string "baik dari kita!$"

VictoryRoad_B2F_Text_JulieDefeat:
	.string "Ternyata lebih baik dariku!$"

VictoryRoad_B2F_Text_JuliePostBattle:
	.string "Pandangi LENCANA yang terkumpul dan\n"
	.string "ingat TRAINER yang pernah dihadapi.$"

VictoryRoad_B2F_Text_FelixIntro:
	.string "Aku sampai sejauh ini, tapi tegang\n"
	.string "membuat perutku sakit sekali…$"

VictoryRoad_B2F_Text_FelixDefeat:
	.string "Aduh…\n"
	.string "Sakit…$"

VictoryRoad_B2F_Text_FelixPostBattle:
	.string "Aku pasti tegang karena tahu\n"
	.string "sudah dekat POKéMON LEAGUE.\p"
	.string "Aku hanya bisa pura-pura tenang.$"

VictoryRoad_B2F_Text_DianneIntro:
	.string "Para elite dari yang terelite\n"
	.string "berkumpul di gua ini.\p"
	.string "Bagaimana rasanya?$"

VictoryRoad_B2F_Text_DianneDefeat:
	.string "Tak goyah sedikit pun!$"

VictoryRoad_B2F_Text_DiannePostBattle:
	.string "Punya nyali! Aku suka itu!\n"
	.string "Terus lanjutkan!$"

