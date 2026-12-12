MagmaHideout_3F_1R_MapScripts::
	.byte 0

MagmaHideout_3F_1R_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_9, MagmaHideout_3F_1R_Text_Grunt9Intro, MagmaHideout_3F_1R_Text_Grunt9Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt9PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_16, MagmaHideout_3F_1R_Text_Grunt16Intro, MagmaHideout_3F_1R_Text_Grunt16Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt16PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_Text_Grunt9Intro:
	.string "Apa salahku sampai dapat tugas\n"
	.string "jaga ini?\p"
	.string "Telinga kiriku kepanasan!$"

MagmaHideout_3F_1R_Text_Grunt9Defeat:
	.string "Aku kepanasan sampai lemas…$"

MagmaHideout_3F_1R_Text_Grunt9PostBattle:
	.string "Menurutmu aneh tidak, kami memakai\n"
	.string "kerudung di gunung berapi penuh\nmagma ini?$"

MagmaHideout_3F_1R_Text_Grunt16Intro:
	.string "Kami gabung agar bisa membantu\n"
	.string "pemimpin kami mewujudkan visinya\nyang hebat.\p"
	.string "Aku tidak peduli kau dari TEAM AQUA\n"
	.string "atau cuma anak yang lewat.\p"
	.string "Tidak ada yang mengganggu kami lalu\n"
	.string "lolos begitu saja!$"

MagmaHideout_3F_1R_Text_Grunt16Defeat:
	.string "Oh, tidak!\n"
	.string "Kau tidak bisa dipercaya\nsama sekali!$"

MagmaHideout_3F_1R_Text_Grunt16PostBattle:
	.string "Dengarkan aku.\n"
	.string "TEAM MAGMA benar!\p"
	.string "Jangan dengarkan TEAM AQUA.\n"
	.string "Jangan percaya kebohongan mereka!$"

