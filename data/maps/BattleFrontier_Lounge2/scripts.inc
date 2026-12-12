BattleFrontier_Lounge2_MapScripts::
	.byte 0

@ This NPC gives hints about a random facility or battle mode.
@ For battle modes he gives generic advice
@ For facilities, depending on how far the player has progressed he will say either
@    The name of the Frontier Brain there
@    The type and description of the 3 pokemon they use in their silver battle
@    The type and description of the 3 pokemon they use in their gold battle
BattleFrontier_Lounge2_EventScript_FrontierManiac::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_MANIAC, BattleFrontier_Lounge2_EventScript_AlreadyMetManiac
	setflag FLAG_MET_BATTLE_FRONTIER_MANIAC
	msgbox BattleFrontier_Lounge2_Text_FrontierManiacIntro, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_AlreadyMetManiac::
	msgbox BattleFrontier_Lounge2_Text_SwingByForTheLatestWord, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_GiveAdvice::
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_SINGLES, BattleFrontier_Lounge2_EventScript_BufferSingle
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_DOUBLES, BattleFrontier_Lounge2_EventScript_BufferDouble
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_MULTIS, BattleFrontier_Lounge2_EventScript_BufferMulti
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BufferMultiLink
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_BufferBattleDome
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_FACTORY, BattleFrontier_Lounge2_EventScript_BufferBattleFactory
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PALACE, BattleFrontier_Lounge2_EventScript_BufferBattlePalace
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_ARENA, BattleFrontier_Lounge2_EventScript_BufferBattleArena
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PIKE, BattleFrontier_Lounge2_EventScript_BufferBattlePike
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PYRAMID, BattleFrontier_Lounge2_EventScript_BufferBattlePyramid
@ <= FRONTIER_MANIAC_TOWER_LINK is any Battle Tower mode
	call_if_le VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BattleTowerNews
@ >= FRONTIER_MANIAC_DOME is any facility other than Battle Tower
	call_if_ge VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_FacilityNews
	special ShowFrontierManiacMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge2_EventScript_BattleTowerNews::
	msgbox BattleFrontier_Lounge2_Text_BattleTowerIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_FacilityNews::
	msgbox BattleFrontier_Lounge2_Text_FacilityIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_BufferSingle::
	bufferstdstring STR_VAR_1, STDSTRING_SINGLE
	return

BattleFrontier_Lounge2_EventScript_BufferDouble::
	bufferstdstring STR_VAR_1, STDSTRING_DOUBLE
	return

BattleFrontier_Lounge2_EventScript_BufferMulti::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI
	return

BattleFrontier_Lounge2_EventScript_BufferMultiLink::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI_LINK
	return

BattleFrontier_Lounge2_EventScript_BufferBattleDome::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_DOME
	return

BattleFrontier_Lounge2_EventScript_BufferBattleFactory::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_FACTORY
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePalace::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PALACE
	return

BattleFrontier_Lounge2_EventScript_BufferBattleArena::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_ARENA
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePike::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PIKE
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePyramid::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PYRAMID
	return

BattleFrontier_Lounge2_EventScript_Maniac1::
	lock
	msgbox BattleFrontier_Lounge2_Text_NewsGatheringPower, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowersOfObservation, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac3::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_TriathleteF::
	msgbox BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe, MSGBOX_NPC
	end

BattleFrontier_Lounge2_Text_FrontierManiacIntro::
	.string "Halo! Soal kabar BATTLE FRONTIER,\n"
	.string "akulah nomor 1.\p"
	.string "Anggap saja aku\n"
	.string "FRONTIER MANIAC.\p"
	.string "Sekadar memastikan, kau TRAINER,\n"
	.string "kan?\p"
	.string "Dengan senang hati kubagikan kabar\n"
	.string "terpanas soal BATTLE FRONTIER.$"

BattleFrontier_Lounge2_Text_SwingByForTheLatestWord::
	.string "Halo! Kau datang untuk mengorek\n"
	.string "kabar terbaru dariku? Baiklah!$"

@ Unused
BattleFrontier_Lounge2_Text_MyInformationsBeenUsefulRight::
	.string "Bagaimana? Bagaimana?\p"
	.string "Aku yakin informasiku sangat\n"
	.string "berguna untuk kau, kan?$"

BattleFrontier_Lounge2_Text_FacilityIsHottest::
	.string "Coba lihat…\p"
	.string "Katanya {STR_VAR_1}\n"
	.string "adalah tempat terpanas saat ini.$"

BattleFrontier_Lounge2_Text_BattleTowerIsHottest::
	.string "Coba lihat…\p"
	.string "Katanya BATTLE TOWER\n"
	.string "{STR_VAR_1} yang terpanas.$"

BattleFrontier_Lounge2_Text_SalonMaidenIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER misterius bernama\n"
	.string "SALON MAIDEN yang mengelolanya.$"

BattleFrontier_Lounge2_Text_SalonMaidenSilverMons::
	.string "Sudah melawan SALON MAIDEN?\p"
	.string "Saat menilai lawannya, dia\n"
	.string "tampaknya memakai POKéMON ini:\p"
	.string "POKéMON PSI tipe PSYCHIC,\n"
	.string "POKéMON VOLCANO tipe FIRE,\l"
	.string "dan POKéMON SLEEPING tipe NORMAL.$"

BattleFrontier_Lounge2_Text_SalonMaidenGoldMons::
	.string "Sudah melawan SALON MAIDEN\n"
	.string "saat dia serius?\p"
	.string "Saat bertarung habis-habisan, dia\n"
	.string "tampaknya memakai POKéMON ini:\p"
	.string "POKéMON EON DRAGON & PSYCHIC,\n"
	.string "POKéMON THUNDER tipe ELECTRIC,\l"
	.string "dan POKéMON SLEEPING tipe NORMAL.$"

BattleFrontier_Lounge2_Text_DomeAceIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER mencolok bernama\n"
	.string "DOME ACE yang mengelolanya.$"

BattleFrontier_Lounge2_Text_DomeAceSilverMons::
	.string "Sudah melawan DOME ACE?\p"
	.string "Saat meremehkan lawannya, dia\n"
	.string "memakai tiga POKéMON ini:\p"
	.string "POKéMON DRAGON tipe DRAGON & FLYING,\n"
	.string "MUD FISH tipe WATER & GROUND,\l"
	.string "dan FLAME tipe FIRE & FLYING.$"

BattleFrontier_Lounge2_Text_DomeAceGoldMons::
	.string "Sudah melawan DOME ACE\n"
	.string "saat dia serius?\p"
	.string "Saat menunjukkan strateginya, dia\n"
	.string "memakai tiga POKéMON ini:\p"
	.string "POKéMON EON tipe DRAGON & FLYING,\n"
	.string "MUD FISH tipe WATER & GROUND,\l"
	.string "dan IRON LEG STEEL & PSYCHIC\l"
	.string "POKéMON.$"

BattleFrontier_Lounge2_Text_FactoryHeadIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER aneh bernama\n"
	.string "FACTORY HEAD yang mengelolanya.$"

BattleFrontier_Lounge2_Text_FactoryHeadSilverMons::
	.string "Sudah melawan FACTORY HEAD\n"
	.string "sebelumnya?\p"
	.string "Coba kuingat… Saat bertarung, dia\n"
	.string "hanya dapat tiga POKéMON sewaan.\p"
	.string "Dia bertarung dengan kondisi yang\n"
	.string "kurang lebih sama dengan kau.$"

BattleFrontier_Lounge2_Text_FactoryHeadGoldMons::
	.string "Sudah melawan FACTORY HEAD\n"
	.string "saat dia serius?\p"
	.string "Saat bertarung serius, dia tetap\n"
	.string "dapat tiga POKéMON sewaan.\p"
	.string "Dia bertarung dengan kondisi yang\n"
	.string "hampir sama dengan kau.$"

BattleFrontier_Lounge2_Text_PikeQueenIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER menakutkan bernama\n"
	.string "PIKE QUEEN yang mengelolanya.$"

BattleFrontier_Lounge2_Text_PikeQueenSilverMons::
	.string "Sudah melawan PIKE QUEEN\n"
	.string "sebelumnya?\p"
	.string "Saat suasana hatinya baik, katanya\n"
	.string "dia memakai tiga POKéMON ini:\p"
	.string "POKéMON FANG SNAKE tipe POISON,\n"
	.string "MOLD tipe BUG & ROCK,\l"
	.string "dan TENDER tipe WATER.$"

BattleFrontier_Lounge2_Text_PikeQueenGoldMons::
	.string "Sudah melawan PIKE QUEEN\n"
	.string "saat dia serius?\p"
	.string "Saat dia sangat kesal, katanya\n"
	.string "dia memakai tiga POKéMON ini:\p"
	.string "POKéMON FANG SNAKE tipe POISON,\n"
	.string "IRON SNAKE tipe STEEL & GROUND,\l"
	.string "dan ATROCIOUS WATER & FLYING\l"
	.string "POKéMON.$"

BattleFrontier_Lounge2_Text_ArenaTycoonIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER imut bernama\n"
	.string "ARENA TYCOON yang mengelolanya.$"

BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons::
	.string "Sudah melawan ARENA TYCOON\n"
	.string "sebelumnya?\p"
	.string "Saat menilai kemampuan lawan, dia\n"
	.string "konon memakai POKéMON ini:\p"
	.string "SINGLE HORN tipe BUG & FIGHTING,\n"
	.string "MOONLIGHT tipe DARK,\l"
	.string "dan SHED tipe BUG & GHOST.$"

BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons::
	.string "Sudah melawan ARENA TYCOON\n"
	.string "saat dia serius?\p"
	.string "Saat bertarung sungguhan, dia\n"
	.string "konon memakai POKéMON ini:\p"
	.string "MOONLIGHT tipe DARK,\n"
	.string "SHADOW GHOST & POISON,\l"
	.string "dan MUSHROOM GRASS & FIGHTING\l"
	.string "POKéMON.$"

BattleFrontier_Lounge2_Text_PalaceMavenIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER menyeramkan bernama\n"
	.string "PALACE MAVEN yang mengelolanya.$"

BattleFrontier_Lounge2_Text_PalaceMavenSilverMons::
	.string "Sudah melawan PALACE MAVEN\n"
	.string "sebelumnya?\p"
	.string "Saat menguji semangat lawan, dia\n"
	.string "konon memakai POKéMON ini:\p"
	.string "BAT tipe POISON & FLYING,\n"
	.string "LAZY tipe NORMAL, dan\l"
	.string "TRANSPORT tipe WATER & ICE.$"

BattleFrontier_Lounge2_Text_PalaceMavenGoldMons::
	.string "Sudah melawan PALACE MAVEN\n"
	.string "saat dia serius?\p"
	.string "Saat mengerahkan seluruh kekuatan,\n"
	.string "dia konon memakai POKéMON ini:\p"
	.string "POKéMON LEGENDARY tipe FIRE,\n"
	.string "LAZY tipe NORMAL,\l"
	.string "dan AURORA tipe WATER.$"

BattleFrontier_Lounge2_Text_PyramidKingIsThere::
	.string "Pasti kau tidak tahu ini!\p"
	.string "Salah satu TRAINER top yang SCOTT\n"
	.string "sebut FRONTIER BRAINS ada di sana.\p"
	.string "TRAINER berapi-api bernama\n"
	.string "PYRAMID KING yang mengelolanya.$"

BattleFrontier_Lounge2_Text_PyramidKingSilverMons::
	.string "Sudah melawan PYRAMID KING\n"
	.string "sebelumnya?\p"
	.string "Saat memeriksa kekuatan lawan, dia\n"
	.string "tampaknya memakai POKéMON ini:\p"
	.string "ROCK PEAK tipe ROCK,\n"
	.string "ICEBERG tipe ICE,\l"
	.string "dan IRON tipe STEEL.$"

BattleFrontier_Lounge2_Text_PyramidKingGoldMons::
	.string "Sudah melawan PYRAMID KING\n"
	.string "saat dia serius?\p"
	.string "Saat bersemangat dengan kekuatan\n"
	.string "panas, dia memakai POKéMON ini:\p"
	.string "POKéMON FREEZE ICE & FLYING,\n"
	.string "ELECTRIC ELECTRIC & FLYING, dan\l"
	.string "FLAME tipe FIRE & FLYING\l"
	.string "POKéMON.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice1::
	.string "Tentu, ada beberapa tempat untuk\n"
	.string "ikut DOUBLE BATTLES.\p"
	.string "Tapi DOUBLE BATTLE ROOMS di\n"
	.string "BATTLE TOWER itu dasar sekali!\p"
	.string "Di sanalah kau belajar cara\n"
	.string "DOUBLE BATTLES dimainkan di sini\l"
	.string "di BATTLE FRONTIER.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice2::
	.string "Hati-hati bertarung di sini.\p"
	.string "Kudengar ada TRAINER yang punya\n"
	.string "strategi khusus hanya untuk\l"
	.string "DOUBLE BATTLES.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice3::
	.string "Kalau kau sudah percaya diri dan\n"
	.string "nyaman DOUBLE BATTLES di sini,\l"
	.string "pikirkan untuk menantang tempat lain\l"
	.string "yang menawarkan DOUBLE BATTLES.$"

BattleFrontier_Lounge2_Text_MultiBattleAdvice::
	.string "Berbagai TRAINER berkumpul di\n"
	.string "BATTLE SALON.\p"
	.string "Bayangkan--kau bisa bertemu\n"
	.string "teman atau pengikutmu!\l"
	.string "Lihatlah baik-baik!$"

BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice::
	.string "Kalau bersama teman, pergilah ke\n"
	.string "LINK MULTI BATTLE ROOM.\p"
	.string "Kalau bermain dengan teman kuat,\n"
	.string "kau bisa menghadapi lawan tangguh!$"

BattleFrontier_Lounge2_Text_NewsGatheringPower::
	.string "Hebatnya kemampuan mengumpulkan\n"
	.string "kabar! Mentorku tiada duanya!$"

BattleFrontier_Lounge2_Text_AmazingPowersOfObservation::
	.string "Hebatnya kemampuan mengamati!\n"
	.string "Mentorku tiada duanya!$"

BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion::
	.string "Hebatnya kemampuan membujuk!\n"
	.string "Mentorku tiada duanya!$"

BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe::
	.string "…Tempat apa ini?\n"
	.string "Aku takut…$"

