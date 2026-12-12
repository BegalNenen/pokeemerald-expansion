RustboroCity_CuttersHouse_MapScripts::
	.byte 0

RustboroCity_CuttersHouse_EventScript_Cutter::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_CUT, RustboroCity_CuttersHouse_EventScript_ExplainCut
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
	giveitem ITEM_HM_CUT
	setflag FLAG_RECEIVED_HM_CUT
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_ExplainCut::
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_Lass::
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
	end

RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
	.string "Ekspresi tekad itu…\n"
	.string "Gerakanmu yang lentur…\l"
	.string "Dan POKéMON-mu yang terlatih…\p"
	.string "Kau jelas TRAINER yang mahir!\p"
	.string "Tidak usah, tunggu, jangan bicara.\n"
	.string "Aku tahu hanya dengan melihat kau.\p"
	.string "Aku yakin kau bisa memanfaatkan\n"
	.string "HIDDEN MACHINE ini dengan baik.\p"
	.string "Tidak perlu rendah hati atau malu.\n"
	.string "Ayo, ambil saja!$"

RustboroCity_CuttersHouse_Text_ExplainCut:
	.string "HIDDEN MACHINE itu, atau HM\n"
	.string "singkatnya, adalah CUT.\p"
	.string "Jurus HM bisa dipakai POKéMON\n"
	.string "di luar pertarungan.\p"
	.string "POKéMON yang belajar CUT bisa\n"
	.string "menebang pohon tipis kalau TRAINER\l"
	.string "sudah dapat STONE BADGE.\p"
	.string "Dan, tidak seperti TM, HM bisa\n"
	.string "dipakai lebih dari sekali.$"

RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
	.string "Saat mereka memperluas kota\n"
	.string "RUSTBORO, ayahku ikut membantu.\p"
	.string "Ia menyuruh POKéMON-nya memakai CUT\n"
	.string "untuk membersihkan lahan dari pohon.$"

