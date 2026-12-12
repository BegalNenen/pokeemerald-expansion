BattleFrontier_Lounge1_MapScripts::
	.byte 0

@ NPC that rates pokemon based on their IVs
BattleFrontier_Lounge1_EventScript_Breeder::
	lock
	faceplayer
	call_if_unset FLAG_MET_BATTLE_FRONTIER_BREEDER, BattleFrontier_Lounge1_EventScript_BreederIntro
	call_if_set FLAG_MET_BATTLE_FRONTIER_BREEDER, BattleFrontier_Lounge1_EventScript_AlreadyMetBreeder
	setflag FLAG_MET_BATTLE_FRONTIER_BREEDER
	goto BattleFrontier_Lounge1_EventScript_ChooseMonToShowBreeder
	end

BattleFrontier_Lounge1_EventScript_ChooseMonToShowBreeder::
	chooseboxmon
	waitstate
	goto_if_ne VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge1_EventScript_ShowMonToBreeder
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge1_EventScript_CancelMonSelect
	end

BattleFrontier_Lounge1_EventScript_BreederIntro::
	msgbox BattleFrontier_Lounge1_Text_PokemonBreederIntro, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge1_EventScript_AlreadyMetBreeder::
	msgbox BattleFrontier_Lounge1_Text_LetsLookAtYourPokemon, MSGBOX_DEFAULT
	return

@ BufferVarsForIVRater buffers the following values
@ VAR_0x8005: Sum of the mons IVs
@ VAR_0x8006: Stat id of highest IV stat
@ VAR_0x8007: IV of the highest IV stat
BattleFrontier_Lounge1_EventScript_ShowMonToBreeder::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge1_EventScript_ShowEggToBreeder
	special BufferVarsForIVRater
	goto_if_le VAR_0x8005, 90, BattleFrontier_Lounge1_EventScript_AverageTotalIVs       @ Average of 15
	goto_if_le VAR_0x8005, 120, BattleFrontier_Lounge1_EventScript_AboveAverageTotalIVs @ Average of 20
	goto_if_le VAR_0x8005, 150, BattleFrontier_Lounge1_EventScript_HighTotalIVs         @ Average of 25
	goto_if_ge VAR_0x8005, 151, BattleFrontier_Lounge1_EventScript_VeryHighTotalIVs     @ Average of > 25
	end

BattleFrontier_Lounge1_EventScript_ShowEggToBreeder::
	msgbox BattleFrontier_Lounge1_Text_EvenICantTell, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_ChooseMonToShowBreeder
	end

@ Comment on the highest IV stat
BattleFrontier_Lounge1_EventScript_HighestIVStat::
	goto_if_eq VAR_0x8006, STAT_HP, BattleFrontier_Lounge1_EventScript_HighestIVHP
	goto_if_eq VAR_0x8006, STAT_ATK, BattleFrontier_Lounge1_EventScript_HighestIVAtk
	goto_if_eq VAR_0x8006, STAT_DEF, BattleFrontier_Lounge1_EventScript_HighestIVDef
	goto_if_eq VAR_0x8006, STAT_SPEED, BattleFrontier_Lounge1_EventScript_HighestIVSpeed
	goto_if_eq VAR_0x8006, STAT_SPATK, BattleFrontier_Lounge1_EventScript_HighestIVSpAtk
	goto_if_eq VAR_0x8006, STAT_SPDEF, BattleFrontier_Lounge1_EventScript_HighestIVSpDef
	end

@ Comment on the highest IV value
BattleFrontier_Lounge1_EventScript_HighestIVValue::
	goto_if_le VAR_0x8007, 15, BattleFrontier_Lounge1_EventScript_HighestIVLow
	goto_if_le VAR_0x8007, 25, BattleFrontier_Lounge1_EventScript_HighestIVMid
	goto_if_le VAR_0x8007, 30, BattleFrontier_Lounge1_EventScript_HighestIVHigh
	goto_if_ge VAR_0x8007, 31, BattleFrontier_Lounge1_EventScript_HighestIVMax
	end

BattleFrontier_Lounge1_EventScript_EndBreederComments::
	release
	end

BattleFrontier_Lounge1_EventScript_AverageTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_AverageAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_AboveAverageTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_BetterThanAverageAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_HighTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_ImpressiveAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_VeryHighTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_OutstandingAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_HighestIVHP::
	msgbox BattleFrontier_Lounge1_Text_BestAspectHP, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVAtk::
	msgbox BattleFrontier_Lounge1_Text_BestAspectAtk, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVDef::
	msgbox BattleFrontier_Lounge1_Text_BestAspectDef, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVSpeed::
	msgbox BattleFrontier_Lounge1_Text_BestAspectSpeed, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVSpAtk::
	msgbox BattleFrontier_Lounge1_Text_BestAspectSpAtk, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVSpDef::
	msgbox BattleFrontier_Lounge1_Text_BestAspectSpDef, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVLow::
	msgbox BattleFrontier_Lounge1_Text_StatRelativelyGood, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_HighestIVMid::
	msgbox BattleFrontier_Lounge1_Text_StatImpressive, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_HighestIVHigh::
	msgbox BattleFrontier_Lounge1_Text_StatOutstanding, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_HighestIVMax::
	msgbox BattleFrontier_Lounge1_Text_StatFlawless, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_CancelMonSelect::
	msgbox BattleFrontier_Lounge1_Text_NoTimeForMyAdvice, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge1_EventScript_Boy1::
	msgbox BattleFrontier_Lounge1_Text_SaidMyMonIsOutstanding, MSGBOX_NPC
	end

BattleFrontier_Lounge1_EventScript_Boy2::
	msgbox BattleFrontier_Lounge1_Text_DidntDoAnythingSpecialRaisingIt, MSGBOX_NPC
	end

BattleFrontier_Lounge1_Text_PokemonBreederIntro:
	.string "70 tahun aku memelihara POKéMON!\n"
	.string "Akulah pria yang dihormati sebagai\l"
	.string "POKéMON BREEDER legendaris teratas!\p"
	.string "Kalau kau sudah seberpengalaman\n"
	.string "aku, kemampuan POKéMON akan\l"
	.string "terlihat sekilas saja.\p"
	.string "Kau TRAINER. Tidak tertarik\n"
	.string "mengetahui kemampuan POKéMON-mu\l"
	.string "sendiri?\p"
	.string "Ini!\n"
	.string "Ayo lihat POKéMON-mu!$"

BattleFrontier_Lounge1_Text_AverageAbility:
	.string "…Hmm…\p"
	.string "Yang ini, secara keseluruhan,\n"
	.string "kemampuannya rata-rata.$"

BattleFrontier_Lounge1_Text_BetterThanAverageAbility:
	.string "…Hmm…\p"
	.string "Yang ini, secara keseluruhan,\n"
	.string "kemampuannya di atas rata-rata.$"

BattleFrontier_Lounge1_Text_ImpressiveAbility:
	.string "…Hmm…\p"
	.string "Yang ini, secara keseluruhan,\n"
	.string "kemampuannya cukup mengesankan!$"

BattleFrontier_Lounge1_Text_OutstandingAbility:
	.string "…Hmm…\p"
	.string "Yang ini, secara keseluruhan,\n"
	.string "kemampuannya luar biasa hebat!$"

BattleFrontier_Lounge1_Text_BestAspectHP:
	.string "Ngomong-ngomong, aspek terbaiknya,\n"
	.string "menurutku, HP-nya…$"

BattleFrontier_Lounge1_Text_BestAspectAtk:
	.string "Ngomong-ngomong, aspek terbaiknya,\n"
	.string "menurutku, ATTACK-nya…$"

BattleFrontier_Lounge1_Text_BestAspectDef:
	.string "Ngomong-ngomong, aspek terbaiknya,\n"
	.string "menurutku, DEFENSE-nya…$"

BattleFrontier_Lounge1_Text_BestAspectSpAtk:
	.string "Ngomong-ngomong, aspek terbaiknya,\n"
	.string "menurutku, SPECIAL ATTACK-nya…$"

BattleFrontier_Lounge1_Text_BestAspectSpDef:
	.string "Ngomong-ngomong, aspek terbaiknya,\n"
	.string "menurutku, SPECIAL DEFENSE-nya…$"

BattleFrontier_Lounge1_Text_BestAspectSpeed:
	.string "Ngomong-ngomong, aspek terbaiknya,\n"
	.string "menurutku, SPEED-nya…$"

BattleFrontier_Lounge1_Text_StatRelativelyGood:
	.string "Stat itu relatif bagus.\n"
	.string "…Hm… Begitu penilaianku.$"

BattleFrontier_Lounge1_Text_StatImpressive:
	.string "Stat itu cukup mengesankan.\n"
	.string "…Hm… Begitu penilaianku.$"

BattleFrontier_Lounge1_Text_StatOutstanding:
	.string "Stat itu luar biasa!\n"
	.string "…Hm… Begitu penilaianku.$"

BattleFrontier_Lounge1_Text_StatFlawless:
	.string "Sempurna! Benar-benar sempurna!\n"
	.string "…Hm… Begitu penilaianku.$"

BattleFrontier_Lounge1_Text_NoTimeForMyAdvice:
	.string "Apa?\n"
	.string "Kau tidak punya waktu dengar\p"
	.string "nasihatku? Kau harus selalu mau\n"
	.string "belajar dari pengalaman orang tua!$"

@ Unused
BattleFrontier_Lounge1_Text_HaveBusinessNeedsTending:
	.string "Ya, ada apa sekarang?\p"
	.string "Aku ada urusan yang harus diurus!\n"
	.string "Simpan untuk lain kali!$"

BattleFrontier_Lounge1_Text_LetsLookAtYourPokemon:
	.string "Ah, anak muda! Apa kemampuan\n"
	.string "POKéMON-mu membuat kau penasaran?\p"
	.string "Sini, sini!\n"
	.string "Ayo lihat POKéMON-mu!$"

BattleFrontier_Lounge1_Text_EvenICantTell:
	.string "Aku ahli, tapi aku pun tidak bisa\n"
	.string "menilai POKéMON yang belum menetas!\p"
	.string "Tunjukkan POKéMON!\n"
	.string "POKéMON yang perlu kulihat!$"

BattleFrontier_Lounge1_Text_SaidMyMonIsOutstanding:
	.string "Katanya POKéMON-ku luar biasa!\n"
	.string "Aku senang memeliharanya baik-baik!$"

BattleFrontier_Lounge1_Text_DidntDoAnythingSpecialRaisingIt:
	.string "Katanya POKéMON-ku luar biasa!\n"
	.string "Tapi aku tak melakukan hal khusus\l"
	.string "saat memeliharanya…$"

