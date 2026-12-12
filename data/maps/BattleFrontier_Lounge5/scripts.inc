BattleFrontier_Lounge5_MapScripts::
	.byte 0

BattleFrontier_Lounge5_EventScript_NatureGirl::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge5_Text_NatureGirlGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	chooseboxmon
	waitstate
	lock
	faceplayer
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge5_EventScript_NatureGirlEgg
	special ShowNatureGirlMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlEgg::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlEgg, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlNoneShown, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_BlackBelt::
	msgbox BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_LittleBoy::
	msgbox BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot, MSGBOX_NPC
	end

BattleFrontier_Lounge5_Text_NatureGirlGreeting::
	.string "Ehehe!\n"
	.string "Aku bisa tahu pikiran POKéMON!\p"
	.string "Tolong!\n"
	.string "Boleh aku lihat POKéMON kamu?$"

BattleFrontier_Lounge5_Text_NatureGirlNoneShown::
	.string "Huuh!\n"
	.string "Pelit!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia suka bertarung!\n"
	.string "Dia bertarung meski banyak\l"
	.string "yang sakit!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia suka bertarung!\n"
	.string "Tapi kalau yang sakit cukup banyak,\l"
	.string "dia akan khawatir soal dirinya!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia suka bertarung!\n"
	.string "Tapi kalau yang sakit cukup banyak,\l"
	.string "dia akan jadi licik!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia jaga dirinya!\n"
	.string "Tapi kalau yang sakit cukup banyak,\l"
	.string "dia akan balas memukul!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia jaga dirinya!\n"
	.string "Katanya dia khawatir soal dirinya\l"
	.string "meski banyak yang sakit atau nggak!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia jaga dirinya!\n"
	.string "Tapi kalau yang sakit cukup banyak,\l"
	.string "dia akan jadi licik!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia suka jadi licik!\n"
	.string "Tapi kalau yang sakit cukup banyak,\l"
	.string "dia akan balas memukul!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia suka jadi licik!\n"
	.string "Tapi kalau yang sakit cukup banyak,\l"
	.string "dia akan khawatir soal dirinya!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow::
	.string "Hmhm…\p"
	.string "Yang ini bilang dia suka jadi licik!\n"
	.string "Katanya dia tetap suka jadi licik\l"
	.string "meski banyak yang sakit!$"

BattleFrontier_Lounge5_Text_NatureGirlEgg::
	.string "Itu konyol! EGG sedang tidur!\n"
	.string "Aku nggak bisa bicara dengannya!$"

BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon::
	.string "Menawan sekali!\n"
	.string "Nona kecil itu mengaku bisa\l"
	.string "memahami POKéMON!$"

BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound::
	.string "Aku merasa gadis kecil itu\n"
	.string "mengatakan sesuatu yang mendalam.$"

BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot::
	.string "Aku tahu sesuatu!\p"
	.string "Gadis kecil itu sering main di rumah\n"
	.string "merah!$"

