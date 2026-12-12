LilycoveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LilycoveCity_OnLoad
	.byte 0

LilycoveCity_OnTransition:
	setflag FLAG_VISITED_LILYCOVE_CITY
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

LilycoveCity_OnLoad:
	call_if_unset FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_SetWailmerMetatiles
	end

LilycoveCity_EventScript_SetWailmerMetatiles::
	setmetatile 76, 12, METATILE_Lilycove_Wailmer0, TRUE
	setmetatile 77, 12, METATILE_Lilycove_Wailmer1, TRUE
	setmetatile 76, 13, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 13, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 76, 14, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 77, 14, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 76, 15, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 15, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 77, 16, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 78, 16, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 77, 17, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 78, 17, METATILE_Lilycove_Wailmer3, TRUE
	return

LilycoveCity_EventScript_BerryGentleman::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_LILYCOVE_RECEIVED_BERRY, LilycoveCity_EventScript_ReceivedBerry
	msgbox LilycoveCity_Text_BerrySuitsYou, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_CHERI, BERRY_ID_SITRUS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_LILYCOVE_RECEIVED_BERRY
	msgbox LilycoveCity_Text_BecauseYoureTrainer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ReceivedBerry::
	msgbox LilycoveCity_Text_PokeblocksSuitPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man3::
	msgbox LilycoveCity_Text_ContestHallInTown, MSGBOX_NPC
	end

LilycoveCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_GirlAquaGone
	msgbox LilycoveCity_Text_StrangeCaveInCove, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_GirlAquaGone::
	msgbox LilycoveCity_Text_GoingToMoveDeleterForHMs, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_RichBoy::
	msgbox LilycoveCity_Text_ImFromKanto, MSGBOX_NPC
	end

LilycoveCity_EventScript_Sailor2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Sailor2AquaGone
	msgbox LilycoveCity_Text_TeamAquaBeenTrainingWailmer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor2AquaGone::
	msgbox LilycoveCity_Text_SomeonePuntedTeamAquaOut, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Woman2AquaGone
	msgbox LilycoveCity_Text_SomeoneStoleMyPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2AquaGone::
	msgbox LilycoveCity_Text_MissingPokemonCameBack, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man2::
	msgbox LilycoveCity_Text_ImArtDealer, MSGBOX_NPC
	end

LilycoveCity_EventScript_ExpertM1::
	msgbox LilycoveCity_Text_SeaRemainsForeverYoung, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertF::
	msgbox LilycoveCity_Text_SixtyYearsAgoHusbandProposed, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertM2::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_ExpertM2AquaGone
	msgbox LilycoveCity_Text_TeamAquaRenovatedCavern, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ExpertM2AquaGone::
	msgbox LilycoveCity_Text_TeamAquaLotGoneForGood, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor1::
	msgbox LilycoveCity_Text_HeardTowerCalledSkyPillar, MSGBOX_NPC
	end

LilycoveCity_EventScript_FatMan::
	msgbox LilycoveCity_Text_SawTallTowerOnRoute131, MSGBOX_NPC
	end

LilycoveCity_EventScript_Man1::
	lockall
	msgbox LilycoveCity_Text_JustArrivedAndSawRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_MAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_Woman1::
	lockall
	msgbox LilycoveCity_Text_HoneymoonVowToSeeRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_WOMAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_CitySign::
	msgbox LilycoveCity_Text_CitySign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ContestHallSign::
	msgbox LilycoveCity_Text_ContestHallSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MotelSign::
	msgbox LilycoveCity_Text_MotelSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MuseumSign::
	lockall
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 0, LilycoveCity_EventScript_MuseumSignNoPaintings
	msgbox LilycoveCity_Text_MuseumSignPlayersExhibit, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_MuseumSignNoPaintings::
	msgbox LilycoveCity_Text_MuseumSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_HarborSignFerryReady
	msgbox LilycoveCity_Text_HarborSignUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSignFerryReady::
	msgbox LilycoveCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_TrainerFanClubSign::
	msgbox LilycoveCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_DepartmentStoreSign::
	msgbox LilycoveCity_Text_DepartmentStoreSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MoveDeletersHouseSign::
	msgbox LilycoveCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_WailmerTrainerGrunt::
	lockall
	goto_if_set FLAG_MET_WAILMER_TRAINER, LilycoveCity_EventScript_MetWailmerTrainer
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_Text_GetLostMessingUpTraining, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_MET_WAILMER_TRAINER
	releaseall
	end

LilycoveCity_EventScript_MetWailmerTrainer::
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_AquaGrunt1::
	msgbox LilycoveCity_Text_MovedLootIntoHideoutToday, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt2::
	msgbox LilycoveCity_Text_ChanceToDoBigThings, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt3::
	msgbox LilycoveCity_Text_DontGoNearCaveInCove, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt4::
	msgbox LilycoveCity_Text_IfWorldBecomesOurs, MSGBOX_NPC
	end

LilycoveCity_EventScript_Rival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LilycoveCity_EventScript_May
	goto_if_eq VAR_RESULT, FEMALE, LilycoveCity_EventScript_Brendan
	end

LilycoveCity_EventScript_May::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineMayBattle
	msgbox LilycoveCity_Text_MayWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleMayTreecko
	case 1, LilycoveCity_EventScript_BattleMayTorchic
	case 2, LilycoveCity_EventScript_BattleMayMudkip
	end

LilycoveCity_EventScript_MayAskToBattleAgain::
	msgbox LilycoveCity_Text_MayBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_MayAskToBattle::
	msgbox LilycoveCity_Text_MayShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineMayBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_MayNotRaisingPokemon, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_Brendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineBrendanBattle
	msgbox LilycoveCity_Text_BrendanWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleBrendanTreecko
	case 1, LilycoveCity_EventScript_BattleBrendanTorchic
	case 2, LilycoveCity_EventScript_BattleBrendanMudkip
	end

LilycoveCity_EventScript_BrendanAskToBattleAgain::
	msgbox LilycoveCity_Text_BrendanBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_BrendanAskToBattle::
	msgbox LilycoveCity_Text_BrendanShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineBrendanBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_BrendanNoConfidence, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TREECKO, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TORCHIC, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_MUDKIP, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TREECKO, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TORCHIC, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_MUDKIP, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_DefeatedMay::
	msgbox LilycoveCity_Text_MayGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_MayCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_MayPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_CheckFinalBadge::
	goto_if_set FLAG_BADGE08_GET, LilycoveCity_EventScript_HasFinalBadge
	return

LilycoveCity_EventScript_HasFinalBadge::
	setvar VAR_RESULT, TRUE
	return

LilycoveCity_EventScript_MayCollectBadges::
	msgbox LilycoveCity_Text_MayYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_MayBattleFrontier
	msgbox LilycoveCity_Text_MayYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayBattleFrontier::
	msgbox LilycoveCity_Text_MayYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DefeatedBrendan::
	msgbox LilycoveCity_Text_BrendanGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_BrendanCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_BrendanPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_BrendanCollectBadges::
	msgbox LilycoveCity_Text_BrendanYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_BrendanBattleFrontier
	msgbox LilycoveCity_Text_BrendanYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanBattleFrontier::
	msgbox LilycoveCity_Text_BrendanYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_RivalFlyAway::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	setflag FLAG_MET_RIVAL_LILYCOVE
	release
	end

LilycoveCity_EventScript_SchoolKidM::
	lock
	faceplayer
	msgbox LilycoveCity_Text_DoYouKnowAboutBerryBlender, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, LilycoveCity_EventScript_KnowAboutBerryBlender
	call_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DontKnowAboutBerryBlender
	release
	end

LilycoveCity_EventScript_KnowAboutBerryBlender::
	msgbox LilycoveCity_Text_FasterSpinBetterPokeblocks, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DontKnowAboutBerryBlender::
	msgbox LilycoveCity_Text_ExplainBerryBlender, MSGBOX_DEFAULT
	return

LilycoveCity_Text_MayShoppingLetsBattle:
	.string "MAY: Oh, hei?\n"
	.string "{PLAYER}{KUN}, kamu belanja juga?\p"
	.string "Aku membeli banyak DOLLS dan\n"
	.string "POSTERS.\p"
	.string "Tentu saja, aku juga menangkap\n"
	.string "banyak POKéMON, dan merawatnya\l"
	.string "dengan baik juga.\p"
	.string "Sebenarnya, aku lebih khawatir\n"
	.string "apa kamu merawat POKéMON-mu\nbaik-baik, {PLAYER}{KUN}.\p"
	.string "Aku akan bertarung denganmu, jadi\n"
	.string "tunjukkan POKéMON-mu, {PLAYER}{KUN}.$"

LilycoveCity_Text_MayNotRaisingPokemon:
	.string "MAY: Oh, kenapa? {PLAYER}{KUN},\n"
	.string "kamu nggak merawat POKéMON-mu?\p"
	.string "Itu bukan penampilan yang bagus\n"
	.string "sebagai TRAINER…$"

LilycoveCity_Text_MayBattleMe:
	.string "MAY: Ayo, bertarung denganku, biar\n"
	.string "aku bisa melihat POKéMON-mu!$"

LilycoveCity_Text_MayWontBeBeaten:
	.string "MAY: POKéMON yang kurawat nggak\n"
	.string "akan kalah dari POKéMON-mu,\n{PLAYER}{KUN}!$"

LilycoveCity_Text_MayDefeat:
	.string "… … … … … … … …\p"
	.string "Aku ingat pertarungan kita di\n"
	.string "ROUTE 103, {PLAYER}{KUN}.\p"
	.string "Pertarungan itu membuatmu sekuat\n"
	.string "ini, {PLAYER}{KUN}, kan?$"

LilycoveCity_Text_MayGoingBackToLittleroot:
	.string "MAY: Aku berencana pulang ke\n"
	.string "LITTLEROOT sebentar lagi.\p"
	.string "Aku menangkap cukup banyak\n"
	.string "POKéMON, dan POKéDEX-ku lumayan,\l"
	.string "jadi aku pulang untuk\nmenunjukkannya ke ayahku.$"

LilycoveCity_Text_MayYouGoingToCollectBadges:
	.string "{PLAYER}{KUN}, kamu akan apa?\p"
	.string "Mengumpulkan semua LENCANA GYM\n"
	.string "dan menantang POKéMON LEAGUE?\p"
	.string "Selagi kamu mengumpulkan LENCANA,\n"
	.string "{PLAYER}{KUN}, aku akan mengerjakan\l"
	.string "POKéDEX-ku. Aku selesaikan\nduluan darimu!\p"
	.string "Sampai jumpa!$"

LilycoveCity_Text_MayYouGoingToPokemonLeague:
	.string "{PLAYER}{KUN}, kamu akan apa?\p"
	.string "Kamu akan menantang\n"
	.string "POKéMON LEAGUE?\p"
	.string "Atau, kamu akan menyelesaikan\n"
	.string "POKéDEX-mu?\p"
	.string "Aku mungkin kalah bertarung\n"
	.string "darimu, tapi POKéDEX-ku selesai\nduluan!\p"
	.string "Sampai jumpa!$"

LilycoveCity_Text_MayYouGoingToBattleFrontier:
	.string "{PLAYER}{KUN}, kamu akan apa?\p"
	.string "Kamu akan menantang\n"
	.string "BATTLE FRONTIER?\p"
	.string "Atau, kamu akan menyelesaikan\n"
	.string "POKéDEX-mu?\p"
	.string "Aku mungkin kalah bertarung\n"
	.string "darimu, tapi POKéDEX-ku selesai\nduluan!\p"
	.string "Sampai jumpa!$"

LilycoveCity_Text_BrendanShoppingLetsBattle:
	.string "BRENDAN: Oh, hei, {PLAYER}.\p"
	.string "Aku disuruh ayahku belanja.\n"
	.string "Nggak, aku nggak beli DOLLS.\p"
	.string "Ngomong-ngomong, sudah lama ya.\p"
	.string "Mau bertarung untuk melihat siapa\n"
	.string "yang merawat POKéMON lebih baik?$"

LilycoveCity_Text_BrendanNoConfidence:
	.string "BRENDAN: Oh, ada apa?\n"
	.string "Kamu nggak percaya diri?$"

LilycoveCity_Text_BrendanBattleMe:
	.string "BRENDAN: Mau bertarung untuk\n"
	.string "melihat siapa yang merawat\nPOKéMON lebih baik?$"

LilycoveCity_Text_BrendanWontBeBeaten:
	.string "BRENDAN: Aww, tapi kamu tahu aku\n"
	.string "nggak akan kalah dari {PLAYER}.$"

LilycoveCity_Text_BrendanDefeat:
	.string "Hmph…\n"
	.string "Kamu sudah banyak merawatnya.\p"
	.string "Itu menyakitkan--aku mulai duluan\n"
	.string "sebagai TRAINER…$"

LilycoveCity_Text_BrendanGoingBackToLittleroot:
	.string "BRENDAN: Aku…\n"
	.string "Aku berencana pulang ke LITTLEROOT.\p"
	.string "Kamu tahu aku membantu ayahku\n"
	.string "dengan POKéDEX-nya. Sudah cukup\l"
	.string "lengkap, jadi aku harus\nmenunjukkannya.$"

LilycoveCity_Text_BrendanYouGoingToCollectBadges:
	.string "{PLAYER}, kamu akan apa?\p"
	.string "Mengumpulkan semua LENCANA GYM\n"
	.string "dan menantang POKéMON LEAGUE?\p"
	.string "Mungkin aku juga akan begitu…\p"
	.string "Pokoknya, semangat ya!$"

LilycoveCity_Text_BrendanYouGoingToPokemonLeague:
	.string "{PLAYER}, kamu akan apa?\p"
	.string "Karena kamu sekuat itu, apa kamu\n"
	.string "menantang POKéMON LEAGUE?\p"
	.string "Heh, aku pun--kalau kulatih\n"
	.string "POKéMON-ku sedikit lagi, aku\l"
	.string "pasti lebih kuat darimu, {PLAYER}.\p"
	.string "Pokoknya, semangat ya!$"

LilycoveCity_Text_BrendanYouGoingToBattleFrontier:
	.string "{PLAYER}, kamu akan apa?\p"
	.string "Kamu akan menantang\n"
	.string "BATTLE FRONTIER?\p"
	.string "Atau, kamu akan menyelesaikan\n"
	.string "POKéDEX-mu?\p"
	.string "Karena kamu sekuat itu, kamu harus\n"
	.string "mempertimbangkan BATTLE FRONTIER.\p"
	.string "Heh, kalau kulatih POKéMON-ku\n"
	.string "sedikit lagi, aku lebih kuat\ndarimu, {PLAYER}.\p"
	.string "Mungkin aku harus ke BATTLE\n"
	.string "FRONTIER.\p"
	.string "Pokoknya, semangat ya!$"

LilycoveCity_Text_MovedLootIntoHideoutToday:
	.string "Fufufu…\p"
	.string "Kami memindahkan lebih banyak\n"
	.string "hasil curian ke HIDEOUT rahasia\nkami hari ini…\p"
	.string "Si-siapa kau?!\n"
	.string "Aku hanya bicara sendiri!$"

LilycoveCity_Text_ChanceToDoBigThings:
	.string "Aku hanya kroco, jadi aku tidak\n"
	.string "tahu pikiran BOSS…\p"
	.string "Tapi di TEAM AQUA, aku tahu aku\n"
	.string "akan dapat kesempatan melakukan\nhal besar!\p"
	.string "Si-siapa kau?!\n"
	.string "Aku hanya bicara sendiri!$"

LilycoveCity_Text_DontGoNearCaveInCove:
	.string "Hei, kau!\p"
	.string "Jangan dekati gua di teluk itu!\p"
	.string "Kenapa? Kau tidak perlu alasan!\n"
	.string "Aku orang dewasa, jadi dengarkan\naku saja!$"

LilycoveCity_Text_IfWorldBecomesOurs:
	.string "Kalau dunia luas ini jadi milik\n"
	.string "kami, TEAM AQUA, dunia akan\l"
	.string "lebih bahagia untuk POKéMON juga.$"

LilycoveCity_Text_WailmerLeapOutOfWater:
	.string "Itu dia! WAILMER!\n"
	.string "Lompat keluar air sekarang!$"

LilycoveCity_Text_GetLostMessingUpTraining:
	.string "Hah? Mau apa kau?\p"
	.string "Kau mengganggu latihan kami,\n"
	.string "jadi bisa pergi saja?$"

LilycoveCity_Text_ContestHallInTown:
	.string "Ada POKéMON CONTEST HALL\n"
	.string "tepat di kota ini. \p"
	.string "Artinya POKéMON yang terawat baik\n"
	.string "akan datang dari seluruh negeri.\p"
	.string "Hatiku berdebar kegirangan!$"

LilycoveCity_Text_StrangeCaveInCove:
	.string "Sudah lihat gua aneh di teluk\n"
	.string "di tepi kota itu?$"

LilycoveCity_Text_GoingToMoveDeleterForHMs:
	.string "Aku akan ajari POKéMON-ku jurus\n"
	.string "baru untuk ikut CONTEST.\p"
	.string "Jadi, aku akan ke MOVE DELETER\n"
	.string "dan membuatnya lupa jurus HM.$"

LilycoveCity_Text_ImFromKanto:
	.string "Aku datang dari KANTO.\p"
	.string "Wilayah HOENN indah dengan\n"
	.string "semua air dan alam hijaunya.\p"
	.string "Hah? Tunggu sebentar…\p"
	.string "Mungkinkah ada POKéMON langka\n"
	.string "yang hanya hidup di daerah ini?$"

LilycoveCity_Text_TeamAquaBeenTrainingWailmer:
	.string "TEAM AQUA melatih WAILMER\n"
	.string "mereka di teluk.\p"
	.string "Kami para SAILOR tidak bisa\n"
	.string "membawa kapal ke laut karena\nmereka menghalangi!$"

LilycoveCity_Text_SomeonePuntedTeamAquaOut:
	.string "Ahoy, tahu tidak?\p"
	.string "Seseorang mengusir TEAM AQUA\n"
	.string "untuk kami!\p"
	.string "WAILMER pun pergi dari teluk,\n"
	.string "jadi kami bisa berlayar lagi.$"

LilycoveCity_Text_SomeoneStoleMyPokemon:
	.string "Aku tidur nyenyak di penginapan\n"
	.string "tepi laut ditemani suara ombak…\p"
	.string "Lalu seseorang mencuri POKéMON-ku!\p"
	.string "Siapa penculiknya?\n"
	.string "TEAM AQUA? Apa TEAM AQUA?$"

LilycoveCity_Text_MissingPokemonCameBack:
	.string "POKéMON-ku yang hilang…\n"
	.string "Ia kembali tanpa kusadari!$"

LilycoveCity_Text_ImArtDealer:
	.string "Aku seorang ART DEALER.\p"
	.string "Aku pembeli dan penjual seni rupa,\n"
	.string "terutama lukisan.\p"
	.string "Kudengar MUSEUM di sini memamerkan\n"
	.string "karya-karya megah…$"

LilycoveCity_Text_SeaRemainsForeverYoung:
	.string "Meski kita menua dan keriput,\n"
	.string "laut tetap muda selamanya dengan\l"
	.string "kilau kehidupan yang hidup…\p"
	.string "Fwohoho fwohohohoho…$"

LilycoveCity_Text_SixtyYearsAgoHusbandProposed:
	.string "Enam puluh tahun lalu suamiku\n"
	.string "melamarku di sini.\l"
	.string "Laut tetap seindah dulu.\p"
	.string "Mufufufu mufufufufufu…$"

LilycoveCity_Text_TeamAquaRenovatedCavern:
	.string "Hm, kau tahu gua aneh\n"
	.string "di teluk ini?\p"
	.string "Dulu itu formasi alami,\n"
	.string "tapi lalu TEAM AQUA datang dan\l"
	.string "merenovasinya.\p"
	.string "Mereka menyebut diri mereka\n"
	.string "“TEAM AQUA pencinta alam”!\p"
	.string "Tapi perbuatan dan ucapan mereka\n"
	.string "tidak cocok sama sekali!$"

LilycoveCity_Text_TeamAquaLotGoneForGood:
	.string "Gua di teluk itu…\p"
	.string "Aku tidak langsung menyadarinya,\n"
	.string "tapi sekarang benar-benar kosong.\p"
	.string "TEAM AQUA itu, mereka pasti\n"
	.string "sudah pergi untuk selamanya.$"

LilycoveCity_Text_CitySign:
	.string "LILYCOVE CITY\p"
	.string "“Tempat daratan berakhir dan\n"
	.string "laut dimulai.”$"

LilycoveCity_Text_ContestHallSign:
	.string "POKéMON CONTEST HALL\n"
	.string "“Tempat berkumpul para TRAINER!”$"

LilycoveCity_Text_MotelSign:
	.string "COVE LILY MOTEL\p"
	.string "“Ingat kami sebagai COVE LILY\n"
	.string "dari LILYCOVE.”$"

LilycoveCity_Text_MuseumSign:
	.string "LILYCOVE MUSEUM\p"
	.string "“Koleksi Mahakarya POKéMON\n"
	.string "sedang dipamerkan!”$"

LilycoveCity_Text_MuseumSignPlayersExhibit:
	.string "LILYCOVE MUSEUM\p"
	.string "“Koleksi POKéMON {PLAYER}\n"
	.string "sedang dipamerkan!”$"

LilycoveCity_Text_HarborSignUnderConstruction:
	.string "LILYCOVE CITY HARBOR\p"
	.string "“Feri S.S. TIDAL sedang dibangun\n"
	.string "di SLATEPORT CITY.\p"
	.string "“Layanan dijadwalkan mulai\n"
	.string "segera.”$"

LilycoveCity_Text_HarborSign:
	.string "LILYCOVE CITY HARBOR\p"
	.string "“Nikmati pelayaran menyenangkan\n"
	.string "dengan feri S.S. TIDAL.”$"

LilycoveCity_Text_TrainerFanClubSign:
	.string "POKéMON TRAINER FAN CLUB\p"
	.string "Nama-nama TRAINER dicoret-coret\n"
	.string "di seluruh papan…$"

LilycoveCity_Text_DepartmentStoreSign:
	.string "LILYCOVE DEPARTMENT STORE\p"
	.string "“Penuh barang dagangan hebat\n"
	.string "dan kegembiraan!\p"
	.string "“Tempat tepat menemukan yang\n"
	.string "dibutuhkan!”$"

LilycoveCity_Text_MoveDeletersHouseSign:
	.string "MOVE DELETER'S HOUSE\p"
	.string "“Jurus POKéMON yang tak diinginkan\ndihapus.”$"

LilycoveCity_Text_DoYouKnowAboutBerryBlender:
	.string "Tahu mesin BERRY BLENDER\n"
	.string "tidak?$"

LilycoveCity_Text_FasterSpinBetterPokeblocks:
	.string "Orang harus bekerja sama agar\n"
	.string "berputar lebih cepat.\p"
	.string "Semakin cepat berputar, semakin\n"
	.string "baik {POKEBLOCK} yang didapat,\nkudengar.$"

LilycoveCity_Text_ExplainBerryBlender:
	.string "Mesin itu untuk membuat permen\n"
	.string "bernama {POKEBLOCK}.\p"
	.string "Kalau {POKEBLOCK} bagus diberikan\n"
	.string "ke POKéMON, kondisinya membaik\njauh.$"

LilycoveCity_Text_HeardTowerCalledSkyPillar:
	.string "Kudengar ada menara di suatu\n"
	.string "tempat di rute laut.\p"
	.string "Namanya SKY PILLAR, kudengar.$"

LilycoveCity_Text_SawTallTowerOnRoute131:
	.string "Aku melihat menara tinggi di\n"
	.string "sekitar ROUTE 131.\p"
	.string "Mungkinkah itu…?$"

LilycoveCity_Text_JustArrivedAndSawRarePokemon:
	.string "Kami baru tiba di sini untuk\n"
	.string "liburan bulan madu.\p"
	.string "Kami kebetulan melihat POKéMON\n"
	.string "tipe DRAGON terbang tinggi di\nlangit.\p"
	.string "Apa POKéMON keren seperti itu\n"
	.string "hidup di wilayah HOENN?$"

LilycoveCity_Text_HoneymoonVowToSeeRarePokemon:
	.string "Di bulan madu, kami berjanji\n"
	.string "melihat POKéMON langka sebanyak\nmungkin.\p"
	.string "Jadi kami senang sekali melihat\n"
	.string "POKéMON langka begitu tiba.\p"
	.string "Maksudku, kami benar-benar\nbahagia!$"

