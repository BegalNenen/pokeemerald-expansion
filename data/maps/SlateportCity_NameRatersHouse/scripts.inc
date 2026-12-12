SlateportCity_NameRatersHouse_MapScripts::
	.byte 0

SlateportCity_NameRatersHouse_EventScript_NameRater::
	lock
	faceplayer
	msgbox SlateportCity_NameRatersHouse_Text_PleasedToRateMonNickname, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_NameRatersHouse_EventScript_ChooseMonToRate
	goto_if_eq VAR_RESULT, NO, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end

SlateportCity_NameRatersHouse_EventScript_ChooseMonToRate::
	msgbox SlateportCity_NameRatersHouse_Text_CritiqueWhichMonNickname, MSGBOX_DEFAULT
	chooseboxmon
	waitstate
	goto_if_ne VAR_0x8004, PARTY_SLOT_CANCEL, SlateportCity_NameRatersHouse_EventScript_RateMonNickname
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end

SlateportCity_NameRatersHouse_EventScript_DeclineNameRate::
	msgbox SlateportCity_NameRatersHouse_Text_DoVisitAgain, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_RateMonNickname::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, SlateportCity_NameRatersHouse_EventScript_CantRateEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT
	msgbox SlateportCity_NameRatersHouse_Text_FineNameSuggestBetterOne, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_NameRatersHouse_EventScript_ChangeNickname
	goto_if_eq VAR_RESULT, NO, SlateportCity_NameRatersHouse_EventScript_DeclineNameRate
	end

SlateportCity_NameRatersHouse_EventScript_CantRateEgg::
	msgbox SlateportCity_NameRatersHouse_Text_ThatIsMerelyAnEgg, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_PlayerNotMonsOT::
	msgbox SlateportCity_NameRatersHouse_Text_MagnificentName, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_ChangeNickname::
	msgbox SlateportCity_NameRatersHouse_Text_WhatShallNewNameBe, MSGBOX_DEFAULT
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_NameRatersHouse_EventScript_NewNameDifferent
	msgbox SlateportCity_NameRatersHouse_Text_NameNoDifferentYetSuperior, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_EventScript_NewNameDifferent::
	msgbox SlateportCity_NameRatersHouse_Text_MonShallBeKnownAsName, MSGBOX_DEFAULT
	release
	end

SlateportCity_NameRatersHouse_Text_PleasedToRateMonNickname:
	.string "Hai, hai! Aku NAME RATER!\n"
	.string "Aku peramal nama!\p"
	.string "Aku senang menilai nama panggilan\n"
	.string "POKéMON-mu.$"

SlateportCity_NameRatersHouse_Text_CritiqueWhichMonNickname:
	.string "Nama panggilan POKéMON mana yang\n"
	.string "harus kunilai?$"

SlateportCity_NameRatersHouse_Text_FineNameSuggestBetterOne:
	.string "Hmmm… {STR_VAR_1}, ya? Itu nama\n"
	.string "yang cukup bagus kau berikan.\p"
	.string "Tapi! Bagaimana kalau kuusulkan\n"
	.string "nama yang sedikit lebih baik?$"

SlateportCity_NameRatersHouse_Text_WhatShallNewNameBe:
	.string "Ah, bagus. Jadi, nama panggilan\n"
	.string "barunya apa?$"

SlateportCity_NameRatersHouse_Text_MonShallBeKnownAsName:
	.string "Selesai! Mulai sekarang, POKéMON\n"
	.string "ini dikenal sebagai {STR_VAR_1}!\p"
	.string "Namanya lebih baik dari sebelumnya!\n"
	.string "Beruntung sekali kau!$"

SlateportCity_NameRatersHouse_Text_DoVisitAgain:
	.string "Begitu, ya.\n"
	.string "Datang lagi, ya.$"

SlateportCity_NameRatersHouse_Text_NameNoDifferentYetSuperior:
	.string "Selesai! Mulai sekarang, POKéMON\n"
	.string "ini dikenal sebagai {STR_VAR_1}!\p"
	.string "Kelihatannya tidak berbeda dari\n"
	.string "sebelumnya, tapi jauh lebih unggul!\p"
	.string "Beruntung sekali kau!$"

SlateportCity_NameRatersHouse_Text_MagnificentName:
	.string "Hmmm… {STR_VAR_1}, ya!\p"
	.string "Ini nama panggilan yang luar biasa!\n"
	.string "Sempurna, tidak ada cela!\p"
	.string "Kau harus menyayangi\n"
	.string "{STR_VAR_1} sekarang dan seterusnya.$"

SlateportCity_NameRatersHouse_Text_ThatIsMerelyAnEgg:
	.string "Tunggu, tunggu.\n"
	.string "Itu cuma EGG!$"

