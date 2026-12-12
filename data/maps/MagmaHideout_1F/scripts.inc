MagmaHideout_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MagmaHideout_1F_OnTransition
	.byte 0

MagmaHideout_1F_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 0
	end

MagmaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_1, MagmaHideout_1F_Text_Grunt1Intro, MagmaHideout_1F_Text_Grunt1Defeat
	msgbox MagmaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_2, MagmaHideout_1F_Text_Grunt2Intro, MagmaHideout_1F_Text_Grunt2Defeat
	msgbox MagmaHideout_1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_Text_Grunt1Intro:
	.string "Saat TEAM MAGMA apel, kami dapat\n"
	.string "tugas jaga penting sesuai urutan\l"
	.string "kami berbaris.\p"
	.string "Makanya aku terjebak di pojok ini.\n"
	.string "Aku selalu terlambat apel!$"

MagmaHideout_1F_Text_Grunt1Defeat:
	.string "Aku selalu terlambat latihan,\n"
	.string "juga!\p"
	.string "Berat mengatakannya, tapi aku lemah…$"

MagmaHideout_1F_Text_Grunt1PostBattle:
	.string "Baik, akan kucoba lebih berusaha\n"
	.string "mulai sekarang…$"

MagmaHideout_1F_Text_Grunt2Intro:
	.string "Pemimpin kami menyuruh kami menggali\n"
	.string "MT. CHIMNEY, jadi kami\nmenggali terus.\p"
	.string "Dan saat menggali, kami menemukan\n"
	.string "sesuatu yang membuat kami\ntercengang!\p"
	.string "Apa yang kami temukan?\p"
	.string "Fuhahaha!\n"
	.string "Akan kuberitahu kalau kau\nmengalahkanku!$"

MagmaHideout_1F_Text_Grunt2Defeat:
	.string "Arrgh!\n"
	.string "Dikalahkan!$"

MagmaHideout_1F_Text_Grunt2PostBattle:
	.string "Aku tidak jadi memberitahumu.\n"
	.string "Kau akan tahu saat sampai di sana!\p"
	.string "Lebih baik simpan kejutan untuk\n"
	.string "akhir, bukan begitu?$"

