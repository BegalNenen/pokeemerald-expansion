RustboroCity_House3_MapScripts::
	.byte 0

RustboroCity_House3_EventScript_OldMan::
	msgbox RustboroCity_House3_Text_IGivePerfectlySuitedNicknames, MSGBOX_NPC
	end

RustboroCity_House3_EventScript_OldWoman::
	msgbox RustboroCity_House3_Text_NamingPikachuPekachu, MSGBOX_NPC
	end

@ Misspelling on purpose, see nickname
RustboroCity_House3_EventScript_Pekachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox RustboroCity_House3_Text_Pekachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RustboroCity_House3_Text_IGivePerfectlySuitedNicknames:
	.string "Untuk POKéMON-ku, aku memberi mereka\n"
	.string "nama panggilan yang sangat pas!\p"
	.string "Itu ungkapan, uh…\n"
	.string "orisinalitasku, ya, itu dia!$"

RustboroCity_House3_Text_NamingPikachuPekachu:
	.string "Tapi memberi nama PEKACHU pada\n"
	.string "PIKACHU? Rasanya nggak ada gunanya.\p"
	.string "Kurasa memang bagus memakai nama\n"
	.string "yang mudah dimengerti, tapi…$"

RustboroCity_House3_Text_Pekachu:
	.string "PEKACHU: Peka!$"

