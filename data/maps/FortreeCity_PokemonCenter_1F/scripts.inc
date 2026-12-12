FortreeCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FortreeCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FORTREE_CITY
	end

FortreeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FORTREE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FortreeCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FortreeCity_PokemonCenter_1F_Text_GoToSafariZone, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Man::
	msgbox FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Boy::
	msgbox FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_Text_GoToSafariZone:
	.string "Dengar, nak, apa kau sedang\n"
	.string "mengerjakan POKéDEX?\p"
	.string "Hmm… Pergilah ke SAFARI ZONE.\n"
	.string "Itu saranku.$"

FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat:
	.string "Sudah mencoba sesuatu di\n"
	.string "RECORD CORNER?\p"
	.string "Itu cukup keren. Rekor para TRAINER\n"
	.string "dicampur dan dicocokkan di sana.\p"
	.string "Cara kerjanya belum kupahami,\n"
	.string "tapi keren. Seru, malah!$"

FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav:
	.string "Oh, wah, kamu punya POKéNAV!\n"
	.string "Dan sama seperti punyaku!\p"
	.string "Apa kamu tahu sistem MATCH CALL\n"
	.string "di POKéNAV?\p"
	.string "Akses itu, dan kamu bisa mengobrol\n"
	.string "dengan TRAINER terdaftar kapan pun.\p"
	.string "Itu juga menunjukkan TRAINER mana\n"
	.string "yang ingin tanding ulang denganmu.\p"
	.string "Itu sangat praktis! Orang-orang\n"
	.string "DEVON memang tahu apa yang\nmereka lakukan!$"

