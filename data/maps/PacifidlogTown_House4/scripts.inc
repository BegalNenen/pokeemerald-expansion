PacifidlogTown_House4_MapScripts::
	.byte 0

PacifidlogTown_House4_EventScript_LittleGirl::
	msgbox PacifidlogTown_House4_Text_SkyPokemon, MSGBOX_NPC
	end

PacifidlogTown_House4_EventScript_Woman::
	msgbox PacifidlogTown_House4_Text_PeopleSawHighFlyingPokemon, MSGBOX_NPC
	end

PacifidlogTown_House4_EventScript_Boy::
	lock
	faceplayer
	msgbox PacifidlogTown_House4_Text_WhereDidYouComeFrom, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PacifidlogTown_House4_EventScript_Yes
	goto_if_eq VAR_RESULT, NO, PacifidlogTown_House4_EventScript_No
	end

PacifidlogTown_House4_EventScript_Yes::
	msgbox PacifidlogTown_House4_Text_YesTown, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House4_EventScript_No::
	msgbox PacifidlogTown_House4_Text_YouHaveToComeFromSomewhere, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House4_Text_PeopleSawHighFlyingPokemon:
	.string "Orang-orang bilang ada POKéMON\n"
	.string "terbang tinggi di atas HOENN.\p"
	.string "Apa ia terbang terus?\n"
	.string "Apa ia tak perlu istirahat di suatu\ntempat?$"

PacifidlogTown_House4_Text_SkyPokemon:
	.string "POKéMON langit!\n"
	.string "POKéMON langit!$"

PacifidlogTown_House4_Text_WhereDidYouComeFrom:
	.string "Berasal dari mana?$"

PacifidlogTown_House4_Text_YesTown:
	.string "Ya?\n"
	.string "YES TOWN?\p"
	.string "Aku belum pernah dengar tempat\nseperti itu.$"

PacifidlogTown_House4_Text_YouHaveToComeFromSomewhere:
	.string "Tidak? Itu tak masuk akal.\n"
	.string "Pasti berasal dari suatu tempat.\p"
	.string "Oh! Tunggu! Jangan bilang lahir di\n"
	.string "dasar laut?$"

