MagmaHideout_3F_2R_MapScripts::
	.byte 0

MagmaHideout_3F_2R_EventScript_Grunt10::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_10, MagmaHideout_3F_2R_Text_Grunt10Intro, MagmaHideout_3F_2R_Text_Grunt10Defeat
	msgbox MagmaHideout_3F_2R_Text_Grunt10PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_2R_Text_Grunt10Intro:
	.string "Aku paham semua kata pemimpin kami.\n"
	.string "Tapi tahu tidak?\p"
	.string "Menggali POKéMON super kuno dan\n"
	.string "merampas METEORITE milik\l"
	.string "seseorang…\p"
	.string "Kurasa kami sudah keterlaluan.\n"
	.string "Bagaimana menurutmu?$"

MagmaHideout_3F_2R_Text_Grunt10Defeat:
	.string "Ya, kurasa kami melakukan sesuatu\n"
	.string "yang salah entah bagaimana.$"

MagmaHideout_3F_2R_Text_Grunt10PostBattle:
	.string "Tahu tidak, kalah darimu membuat\npikiranku jernih.\p"
	.string "Lain kali bertemu pemimpin kami,\n"
	.string "akan kutanya soal yang kami lakukan.$"

