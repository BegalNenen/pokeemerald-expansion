BattleFrontier_OutsideEast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition
	.byte 0

BattleFrontier_OutsideEast_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FRONTIER_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign:
	.string "Ini BATTLE TOWER!\n"
	.string "Pertahankan rentetan menang sebagai\l"
	.string "TRAINER terkuat!$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign:
	.string "Ini BATTLE PALACE!\n"
	.string "Perhatikan pertarungan POKéMON!$"

BattleFrontier_OutsideEast_Text_BattleArenaSign:
	.string "Ini BATTLE ARENA!\n"
	.string "Biar tim terkuat berkumpul!$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign:
	.string "Ini BATTLE PYRAMID!\n"
	.string "Majulah dalam Battle Quest!$"

BattleFrontier_OutsideEast_Text_RankingHallSign:
	.string "BATTLE FRONTIER RANKING HALL\n"
	.string "Bidik rekor-rekor baru!$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign:
	.string "BATTLE POINT EXCHANGE SERVICE CORNER\n"
	.string "Tukarkan Poin Battle!$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial:
	.string "Wah!\n"
	.string "Besarnya!\p"
	.string "BATTLE TOWER terasa istimewa.\n"
	.string "Beda dari yang lain.$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier:
	.string "Ambisi besarku menaklukkan\n"
	.string "BATTLE FRONTIER dan POKéMON\l"
	.string "LEAGUE.\p"
	.string "Dan kalau mimpiku jadi nyata…\p"
	.string "Aku… akan mengajak MIMI sebelah\n"
	.string "berteman denganku!$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh:
	.string "BATTLE PYRAMID terlalu keras!\n"
	.string "Aku tak bisa sampai ke puncak!\p"
	.string "Karena kehabisan cara, mungkin aku\n"
	.string "bisa memanjat luarnya…$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness:
	.string "Aku berjaya dalam kegelapan…\n"
	.string "Ya… Apa yang pantas untukku?\l"
	.string "Tidak lain BATTLE PYRAMID…\p"
	.string "Bagaimana menurut kau, mengembara\n"
	.string "di gelap dan keputusasaan total?$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam:
	.string "Seminggu aku tak tidur, tapi lalu\n"
	.string "kubuat tim pamungkas!\p"
	.string "Sungguh, aku tak bisa kalah.\n"
	.string "Kami menyerbu BATTLE ARENA!$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere:
	.string "SCOTT juga yang mengantar ke sini?\n"
	.string "Ada apa dengan orang itu?\p"
	.string "Katanya dia memang tahu cara\n"
	.string "menemukan TRAINER berbakat, tapi…\p"
	.string "Aku belum pernah melihatnya\n"
	.string "bertarung langsung.$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy:
	.string "ZIGG!\n"
	.string "Aku percaya, kawan kecilku!\p"
	.string "Akan kubuatkan camilan lezat\n"
	.string "kesukaan ZIGG kecil kalau menang!$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant:
	.string "ZIGZAGOON tampak melamun…$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody:
	.string "Orang bilang aku suka ikut campur,\n"
	.string "tapi aku tak bisa menahan diri.\p"
	.string "Topimu miring!\n"
	.string "Oh tidak, sampah di tanah!\l"
	.string "Ups, hampir waktunya makan malam!\p"
	.string "Entah aku sanggup hanya menonton\n"
	.string "di BATTLE PALACE…$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader:
	.string "Aku mungkin tak tampak hebat kini,\n"
	.string "tapi dulu kukalahkan KETUA GYM.\p"
	.string "Siapa tahu, mungkin aku coba lagi\n"
	.string "meraih kejayaan.$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles:
	.string "Aku cepat naik SEPEDA, begitu juga\n"
	.string "caraku bertarung.\p"
	.string "Aku menang dalam sekejap\n"
	.string "mata!$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon:
	.string "Aku lebih jago dari Ayah\n"
	.string "soal POKéMON.$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy:
	.string "Ayo, sayangku!\n"
	.string "Kumpulkan kemenangan untuk Ayah!\p"
	.string "Kau persis seperti ibumu,\n"
	.string "jadi kau akan mendominasi!$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena:
	.string "Tidak mudah sampai ke sini,\n"
	.string "tapi kudengar ada gadis cantik\l"
	.string "yang memukau di BATTLE ARENA.\p"
	.string "Alih-alih dia, tahu apa yang\n"
	.string "kutemukan?\p"
	.string "Gerombolan seniman bela diri\n"
	.string "berkeringat, bau, dan primitif!$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere:
	.string "Kadang kulihat kakek yang tampak\n"
	.string "sangat penting masuk ke sana.\p"
	.string "POKéMON-nya hebat-hebat.\n"
	.string "Tapi dia tampak baik sekali.$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid:
	.string "Kau tahu?\n"
	.string "Legenda BATTLE PYRAMID?\p"
	.string "Saat TRAINER percaya diri datang\n"
	.string "meraih puncak emas,\l"
	.string "muncullah pria sejati.\p"
	.string "Tidak tahu legenda itu?\n"
	.string "Ya, tentu saja tidak!\l"
	.string "Aku baru mengarangnya!\p"
	.string "Apa maksudnya?\n"
	.string "Itu, temanku, tidak bisa kubilang!$"

BattleFrontier_OutsideEast_Text_GotWipedOut:
	.string "Astaga! Astaga!\n"
	.string "Aku tidak pernah kalah sebelumnya!\p"
	.string "Tapi aku dihajar habis tanpa\n"
	.string "ampun sama sekali!\p"
	.string "Lalu katanya aku tidak\n"
	.string "berbakat?! Astaga!$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower:
	.string "Orang ini bertemu TRAINER yang\n"
	.string "sangat kuat saat tantangan BATTLE\l"
	.string "TOWER.\p"
	.string "Sekarang lihat dia…\p"
	.string "Harus hati-hati kalau mau\n"
	.string "pergi ke BATTLE TOWER.$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll:
	.string "Ya!\n"
	.string "Akhirnya Poin Battle-ku cukup!\p"
	.string "Mungkin kutukar dengan DOLL\n"
	.string "boneka raksasa lagi!$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere:
	.string "Oh, ya, oke!\n"
	.string "Jadi ini RANKING HALL!\p"
	.string "Aku ingin tercatat dalam sejarah\n"
	.string "sebagai juara hebat dan namaku\l"
	.string "diabadikan di sini.$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou:
	.string "Denganmu, aku bisa apa saja.$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome:
	.string "Oh, sayang, kamu luar biasa!\p"
	.string "Oh, aku nggak sabar lagi!\p"
	.string "Ayo ke MULTI BATTLE ROOM\n"
	.string "sekarang juga!\p"
	.string "Kalau kita bersama di BATTLE SALON,\n"
	.string "kekuatan cinta kita akan\l"
	.string "mengalahkan semua lawan.\p"
	.string "Di hadapan kita, sayang, semua\n"
	.string "akan roboh seperti domino!$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers:
	.string "BATTLE FRONTIER tidak hanya\n"
	.string "untuk TRAINER kuat.\p"
	.string "Banyak orang berkemampuan khusus\n"
	.string "tampaknya diundang ke sini.\p"
	.string "Pria bernama SCOTT itu…\p"
	.string "Mungkin dia membangun tempat ini\n"
	.string "demi tujuan yang lebih besar…$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle:
	.string "Permisi, Nak.\n"
	.string "Apa penglihatanmu bagus?\p"
	.string "Ada pohon aneh di depan sana, dan\n"
	.string "di mata lelahku tampak bergoyang.$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere:
	.string "Permisi, Nak.\n"
	.string "Apa ingatanmu bagus?\p"
	.string "Aku merasa dulu ada pohon aneh\n"
	.string "di depan sana.$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail:
	.string "Aku…\n"
	.string "Aku melihatnya!\p"
	.string "Ada POKéMON lengket berekor\n"
	.string "panjang di depan sana!\p"
	.string "Dia bersembunyi di bawah batu dan\n"
	.string "terus menatapku!$"
