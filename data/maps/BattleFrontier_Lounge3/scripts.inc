BattleFrontier_Lounge3_MapScripts::
	.byte 0

	.set BET_AMOUNT_5,  5
	.set BET_AMOUNT_10, 10
	.set BET_AMOUNT_15, 15

BattleFrontier_Lounge3_EventScript_Gambler::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_GAMBLER, BattleFrontier_Lounge3_EventScript_AlreadyMetGambler
	call BattleFrontier_Lounge3_EventScript_CountSilverSymbols
	goto_if_le VAR_0x8004, 2, BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols
	setflag FLAG_MET_BATTLE_FRONTIER_GAMBLER
	msgbox BattleFrontier_Lounge3_Text_YouLookToughExplainGambling, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_AskToEnterChallenge::
	special ShowFrontierGamblerLookingMessage
	waitmessage
	waitbuttonpress
	msgbox BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	msgbox BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	special ShowBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_ChooseBetAmount::
	multichoice 20, 4, MULTI_FRONTIER_GAMBLER_BET, FALSE
	copyvar VAR_FRONTIER_GAMBLER_AMOUNT_BET, VAR_RESULT
	switch VAR_RESULT
	case FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_Bet5
	case FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_Bet10
	case FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_Bet15
	case FRONTIER_GAMBLER_BET_CANCEL, BattleFrontier_Lounge3_EventScript_CancelBet
	case MULTI_B_PRESSED, BattleFrontier_Lounge3_EventScript_CancelBet
	end

BattleFrontier_Lounge3_EventScript_Bet5::
	setvar VAR_0x8008, BET_AMOUNT_5
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet10::
	setvar VAR_0x8008, BET_AMOUNT_10
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet15::
	setvar VAR_0x8008, BET_AMOUNT_15
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_TryPlaceBet::
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge3_EventScript_PlaceBet
	msgbox BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints, MSGBOX_DEFAULT
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_PlaceBet::
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_Lounge3_Text_ThanksOffYouGo, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FinishBet
	end

BattleFrontier_Lounge3_EventScript_FinishBet::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	special CloseBattlePointsWindow
	release
	end

BattleFrontier_Lounge3_EventScript_CountSilverSymbols::
	setvar VAR_0x8004, 0
	call_if_set FLAG_SYS_TOWER_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_DOME_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PALACE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_ARENA_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_FACTORY_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PIKE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PYRAMID_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	return

BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount::
	addvar VAR_0x8004, 1
	return

BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols::
	msgbox BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_AlreadyMetGambler::
	msgbox BattleFrontier_Lounge3_Text_Oh, MSGBOX_DEFAULT
	goto_if_ge VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_CheckBetResults
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_CheckBetResults::
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WON, BattleFrontier_Lounge3_EventScript_WonChallenge
	goto BattleFrontier_Lounge3_EventScript_LostChallenge
	end

BattleFrontier_Lounge3_EventScript_WonChallenge::
	msgbox BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints, MSGBOX_DEFAULT
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_RewardBet5
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_RewardBet10
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_RewardBet15
	msgbox BattleFrontier_Lounge3_Text_ObtainedBattlePoints, MSGBOX_GETPOINTS
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_LostChallenge::
	msgbox BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_RewardBet5::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_5 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_5 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet10::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_10 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_10 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet15::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_15 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_15 * 2)
	return

BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge3_EventScript_DeclineChallenge::
	msgbox BattleFrontier_Lounge3_Text_NotInterested, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge3_EventScript_CancelBet::
	special CloseBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_DeclineChallenge
	end

BattleFrontier_Lounge3_EventScript_Man::
	msgbox BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges, MSGBOX_NPC
	end

BattleFrontier_Lounge3_EventScript_Woman::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_BackedWrongTrainer, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FatMan::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_TrainerGoodButRattled, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere::
	.string "…Apa yang kau mau?\p"
	.string "Tidak lihat kami sedang sibuk?\n"
	.string "Urusanmu bisa tunggu nanti?$"

BattleFrontier_Lounge3_Text_YouLookToughExplainGambling::
	.string "…Hah?\n"
	.string "Kau kelihatan TRAINER tangguh.\p"
	.string "Heheh…\n"
	.string "Dengar, aku ada usul.\p"
	.string "Kami punya kelompok kecil di sini,\n"
	.string "dan kami main permainan kecil soal\l"
	.string "yang terjadi di BATTLE FRONTIER.\p"
	.string "Aturannya sangat sederhana.\p"
	.string "Pertama, kami pilih satu fasilitas\n"
	.string "di BATTLE FRONTIER.\p"
	.string "Lalu kami pilih TRAINER berbeda\n"
	.string "yang menantang fasilitas itu,\l"
	.string "dan bertaruh Poin Battle kami.\p"
	.string "Yang bertaruh pada TRAINER dengan\n"
	.string "rekor terbaik mengambil semua Poin\l"
	.string "Battle di kumpulan itu.\p"
	.string "Kedengarannya sederhana, kan?\n"
	.string "Jadi, begini…$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerSingle::
	.string "Aku mencari TRAINER yang akan\n"
	.string "menantang BATTLE TOWER:\l"
	.string "SINGLE BATTLE ROOMS.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerDouble::
	.string "Aku mencari TRAINER yang akan\n"
	.string "menantang BATTLE TOWER:\l"
	.string "DOUBLE BATTLE ROOMS.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerMulti::
	.string "Aku mencari TRAINER yang akan\n"
	.string "menantang BATTLE TOWER:\l"
	.string "MULTI BATTLE ROOMS.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeSingle::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE DOME:\l"
	.string "SINGLE BATTLE Tourney.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeDouble::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE DOME:\l"
	.string "DOUBLE BATTLE Tourney.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactorySingle::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE\l"
	.string "FACTORY: Battle Swap Single\nTourney.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactoryDouble::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE\l"
	.string "FACTORY: Battle Swap Double\nTourney.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceSingle::
	.string "Aku mencari TRAINER yang akan\n"
	.string "menantang BATTLE PALACE:\l"
	.string "SINGLE BATTLE HALLS.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceDouble::
	.string "Aku mencari TRAINER yang akan\n"
	.string "menantang BATTLE PALACE:\l"
	.string "DOUBLE BATTLE HALLS.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattleArena::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE ARENA:\l"
	.string "Set KO Tourney.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePike::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE PIKE:\l"
	.string "Battle Choice.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePyramid::
	.string "Aku mencari TRAINER yang akan\n"
	.string "ikut BATTLE\l"
	.string "PYRAMID: Battle Quest.\p"
	.string "Tapi sejauh ini, aku tidak melihat\n"
	.string "TRAINER yang punya kualitas menang.$"

BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe::
	.string "Aku pastikan kau juga untung.\n"
	.string "Jadi bagaimana?\l"
	.string "Mau ikut acara itu untukku?$"

BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints::
	.string "Baiklah, sempurna.\n"
	.string "Jadi, uh… Mau pinjamkan sebagian\l"
	.string "Poin Battle-mu?\p"
	.string "Percayalah, akan kubalas budimu\n"
	.string "setelahnya.$"

BattleFrontier_Lounge3_Text_HowMuchCanYouSpot::
	.string "Hebat, hebat!\n"
	.string "Jadi, berapa bisa kau pinjamkan?$"

BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints::
	.string "Oh, tidak, tidak, tidak!\n"
	.string "Poin Battle-mu tidak cukup!\p"
	.string "Aku harap kau tidak main-main dan\n"
	.string "membuang waktu semua orang!$"

BattleFrontier_Lounge3_Text_ThanksOffYouGo::
	.string "Heheh! Terima kasih banyak!\n"
	.string "Jadi, pergilah!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerSingle::
	.string "Cepat ke BATTLE TOWER:\n"
	.string "SINGLE BATTLE ROOMS!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerDouble::
	.string "Cepat ke BATTLE TOWER:\n"
	.string "DOUBLE BATTLE ROOMS!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerMulti::
	.string "Cepat ke BATTLE TOWER:\n"
	.string "MULTI BATTLE ROOMS!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeSingle::
	.string "Cepat ke BATTLE DOME:\n"
	.string "SINGLE BATTLE Tourney!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeDouble::
	.string "Cepat ke BATTLE DOME:\n"
	.string "DOUBLE BATTLE Tourney!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleFactorySingle::
	.string "Cepat ke BATTLE FACTORY:\n"
	.string "Battle Swap Single Tourney!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleFactoryDouble::
	.string "Cepat ke BATTLE FACTORY:\n"
	.string "Battle Swap Double Tourney!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceSingle::
	.string "Cepat ke BATTLE PALACE:\n"
	.string "SINGLE BATTLE HALLS!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceDouble::
	.string "Cepat ke BATTLE PALACE:\n"
	.string "DOUBLE BATTLE HALLS!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattleArena::
	.string "Cepat ke BATTLE ARENA:\n"
	.string "Set KO Tourney!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattlePike::
	.string "Cepat ke BATTLE PIKE:\n"
	.string "Battle Choice!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_GetToBattlePyramid::
	.string "Cepat ke BATTLE PYRAMID:\n"
	.string "Battle Quest!\p"
	.string "Ini situasi wajib menang!\n"
	.string "Jangan sia-siakan kesempatanmu!\l"
	.string "Masa depan kita bergantung padamu!$"

BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints::
	.string "Oh, kau rupanya…\n"
	.string "Usaha yang bagus…\p"
	.string "Maaf harus kukatakan, tapi aku tidak\n"
	.string "bisa kembalikan Poin Battle-mu…\p"
	.string "Kita jadikan motivasi untuk berusaha\n"
	.string "lebih keras lain kali!$"

BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints::
	.string "Oh, ya!\n"
	.string "Halo, juara!\p"
	.string "Aku tahu kau bisa!\n"
	.string "Aku tahu kau akan berhasil!\l"
	.string "Kita berdua pemenang besar!\p"
	.string "Aku kembalikan Poin Battle-mu dan,\n"
	.string "tentu saja, sedikit tambahan dariku!$"

BattleFrontier_Lounge3_Text_ObtainedBattlePoints::
	.string "{PLAYER} memperoleh\n"
	.string "{STR_VAR_1} Poin Battle.$"

BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge::
	.string "Kalau kau mau tantangan lain,\n"
	.string "tolong ingat aku!$"

BattleFrontier_Lounge3_Text_NotInterested::
	.string "Tidak tertarik?! Kau tidak boleh\n"
	.string "takut mengambil kesempatan!$"

BattleFrontier_Lounge3_Text_Oh::
	.string "Oh…$"

BattleFrontier_Lounge3_Text_BackedWrongTrainer::
	.string "Aku salah dukung TRAINER lagi!\p"
	.string "Mungkin aku harus bertarung normal\n"
	.string "seperti orang lain…$"

BattleFrontier_Lounge3_Text_TrainerGoodButRattled::
	.string "TRAINER itu…\p"
	.string "Dia bagus, tapi terlalu mudah gugup\n"
	.string "untuk bertahan di BATTLE DOME…$"

BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne::
	.string "Cekikikan!\n"
	.string "Aku tahu pemenang saat melihatnya!$"

BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges::
	.string "TRAINER-TRAINER itu…\n"
	.string "Apa yang mereka lakukan?\l"
	.string "Mereka harusnya ikut tantangan.$"
