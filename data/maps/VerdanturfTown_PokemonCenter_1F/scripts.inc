VerdanturfTown_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

VerdanturfTown_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_VERDANTURF_TOWN
	call Common_EventScript_UpdateBrineyLocation
	end

VerdanturfTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_VERDANTURF_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

VerdanturfTown_PokemonCenter_1F_EventScript_Gentleman::
	msgbox VerdanturfTown_PokemonCenter_1F_Text_FaithInYourPokemon, MSGBOX_NPC
	end

VerdanturfTown_PokemonCenter_1F_EventScript_ExpertM::
	msgbox VerdanturfTown_PokemonCenter_1F_Text_VisitForBattleTent, MSGBOX_NPC
	end

VerdanturfTown_PokemonCenter_1F_Text_FaithInYourPokemon:
	.string "Seseorang belum bisa disebut\n"
	.string "TRAINER sejati kalau tak percaya\l"
	.string "pada POKéMON-nya.\p"
	.string "Hanya orang yang bisa percaya pada\n"
	.string "POKéMON yang bertarung bersamanya\l"
	.string "yang bisa menang sampai akhir.$"

VerdanturfTown_PokemonCenter_1F_Text_VisitForBattleTent:
	.string "Alasan orang mengunjungi\n"
	.string "VERDANTURF…\p"
	.string "Itu BATTLE TENT. Tak perlu\n"
	.string "dikatakan lagi.\p"
	.string "Atau ada seseorang di sini yang\n"
	.string "ingin ditemui?$"

