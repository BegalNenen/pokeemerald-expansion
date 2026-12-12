BattleFrontier_ReceptionGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition
	.byte 0

BattleFrontier_ReceptionGate_OnTransition:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter
	waitmovement 0
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene
	end

BattleFrontier_ReceptionGate_EventScript_ScottScene::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_Level50::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols
	case 1, BattleFrontier_ReceptionGate_EventScript_RecordBattle
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePoints
	case 3, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	end

BattleFrontier_ReceptionGate_EventScript_Symbols::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RecordBattle::
	msgbox BattleFrontier_ReceptionGate_Text_RecordedBattleInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay:
	.string "Apa ini pertama kali Anda ke sini?\n"
	.string "Silakan lewat sini!$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier:
	.string "Garis depan pertarungan POKéMON!\n"
	.string "Selamat datang di BATTLE FRONTIER!$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass:
	.string "Untuk pengunjung pertama, kami\n"
	.string "menerbitkan FRONTIER PASS.\p"
	.string "Untuk digunakan di semua fasilitas\n"
	.string "di BATTLE FRONTIER.\p"
	.string "Ini untuk Anda!$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass:
	.string "{PLAYER} memperoleh\n"
	.string "FRONTIER PASS.$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass:
	.string "{PLAYER} menaruh TRAINER CARD\n"
	.string "di FRONTIER PASS.$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier:
	.string "Semoga Anda menikmati semua yang\n"
	.string "ditawarkan BATTLE FRONTIER!$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame:
	.string "???: Wah, bukankah ini {PLAYER}{KUN}!\n"
	.string "Kau datang ke sini!$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay:
	.string "GUIDE: Oh! Tuan SCOTT!\n"
	.string "Selamat siang, Tuan!$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere:
	.string "SCOTT: Senang sekali melihat kau\n"
	.string "di sini, sungguh!\p"
	.string "Kuharap kau meluangkan waktu dan\n"
	.string "menjelajahi semuanya.\p"
	.string "Tentu, kuharap kau juga merasakan\n"
	.string "inti murni pertarungan.\p"
	.string "Tempat tinggalku juga di sini, jadi\n"
	.string "mampirlah kalau kau punya waktu.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities:
	.string "Saya pemandu Anda ke berbagai\n"
	.string "fasilitas di BATTLE FRONTIER ini.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2:
	.string "Mana yang ingin Anda ketahui?$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo:
	.string "Menara raksasa yang dianggap\n"
	.string "simbol BATTLE FRONTIER.\p"
	.string "Ada empat jenis BATTLE ROOM\n"
	.string "di menara: SINGLE, DOUBLE, MULTI,\l"
	.string "dan LINK MULTI BATTLE.$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo:
	.string "BATTLE DOME adalah bangunan besar\n"
	.string "berbentuk telur raksasa.\p"
	.string "Acara bernama Battle Tourney\n"
	.string "diadakan di fasilitas ini.\p"
	.string "Battle Tourney ditawarkan dalam\n"
	.string "dua jalur--SINGLE dan DOUBLE\l"
	.string "BATTLE.$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo:
	.string "BATTLE PALACE adalah bangunan merah\n"
	.string "di kanan BATTLE FRONTIER.\p"
	.string "Ada dua jenis BATTLE HALL\n"
	.string "untuk SINGLE dan DOUBLE BATTLE.$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo:
	.string "BATTLE ARENA adalah bangunan mirip\n"
	.string "dojo di tengah-kanan\l"
	.string "BATTLE FRONTIER.\p"
	.string "Acara bernama Set KO Tourney\n"
	.string "diadakan di BATTLE ARENA.$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo:
	.string "BATTLE FACTORY adalah bangunan\n"
	.string "besar yang paling dekat dari kita.\p"
	.string "Acara bernama Battle Swap\n"
	.string "diadakan di sana.\p"
	.string "Acara Battle Swap ditawarkan dalam\n"
	.string "dua jalur SINGLE dan DOUBLE\l"
	.string "BATTLE.$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo:
	.string "BATTLE PIKE adalah bangunan\n"
	.string "berbentuk POKéMON di tengah-kiri\l"
	.string "BATTLE FRONTIER.\p"
	.string "Acara bernama Battle Choice\n"
	.string "diadakan di sana.$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo:
	.string "BATTLE PYRAMID adalah piramida\n"
	.string "yang sangat besar.\p"
	.string "Acara bernama Battle Quest\n"
	.string "diadakan di sana.$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo:
	.string "RANKING HALL terletak dekat\n"
	.string "BATTLE TOWER.\p"
	.string "Di sana, Anda bisa melihat rekor\n"
	.string "paling fantastis dari TRAINER yang\l"
	.string "menghadapi banyak tantangan\l"
	.string "BATTLE FRONTIER.$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo:
	.string "EXCHANGE SERVICE CORNER dekat\n"
	.string "BATTLE TOWER.\p"
	.string "Poin Battle yang Anda peroleh di\n"
	.string "BATTLE FRONTIER bisa ditukar dengan\l"
	.string "hadiah fantastis di sana.$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules:
	.string "Saya pemandu Anda soal aturan\n"
	.string "dasar umum semua tantangan\l"
	.string "fasilitas di BATTLE\l"
	.string "FRONTIER.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat:
	.string "Apa yang ingin Anda ketahui?$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo:
	.string "Semua tantangan di fasilitas\n"
	.string "BATTLE FRONTIER ada dalam dua\l"
	.string "jalur--Level 50 dan Open Level.$"

BattleFrontier_ReceptionGate_Text_Level50Info:
	.string "Jalur Level 50 terbuka untuk\n"
	.string "POKéMON sampai Level 50.\p"
	.string "Tapi ingat, tidak ada TRAINER yang\n"
	.string "Anda hadapi punya POKéMON di\l"
	.string "bawah Level 50.\p"
	.string "Jalur ini tingkat awal untuk\n"
	.string "pertarungan di BATTLE FRONTIER.\p"
	.string "Untuk memulai, kami harap Anda\n"
	.string "menantang jalur ini.$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo:
	.string "Jalur Open Level tidak membatasi\n"
	.string "level POKéMON yang masuk\l"
	.string "tantangan.\p"
	.string "Level lawan Anda akan\n"
	.string "disesuaikan dengan level\l"
	.string "POKéMON Anda.\p"
	.string "Namun, TRAINER yang Anda hadapi\n"
	.string "tidak punya yang di bawah Level 60.$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo:
	.string "Hampir semua jenis POKéMON bisa\n"
	.string "ikut tantangan di semua fasilitas.\p"
	.string "EGG dan jenis POKéMON tertentu,\n"
	.string "namun, tidak diperbolehkan.\p"
	.string "Jumlah POKéMON untuk tantangan\n"
	.string "akan tergantung fasilitasnya.\p"
	.string "Di semua fasilitas, namun, dua atau\n"
	.string "lebih POKéMON sejenis tidak\l"
	.string "diperbolehkan.$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo:
	.string "Saat tantangan di fasilitas BATTLE\n"
	.string "FRONTIER, POKéMON tidak boleh\l"
	.string "memegang item sejenis.\p"
	.string "Pastikan semua POKéMON yang\n"
	.string "masuk tantangan memegang item\l"
	.string "yang berbeda.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass:
	.string "Saya pemandu soal FRONTIER PASS.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1:
	.string "Mana yang ingin Anda ketahui?$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo:
	.string "Ada tujuh fasilitas di\n"
	.string "BATTLE FRONTIER.\p"
	.string "TRAINER yang diakui kemampuannya\n"
	.string "bisa mendapat Simbol dari tiap\l"
	.string "fasilitas.\p"
	.string "Untuk meraih Simbol, TRAINER bisa\n"
	.string "perlu mengalahkan TRAINER lain\l"
	.string "beruntun dan menang berulang.\p"
	.string "Meraih Simbol tentu tidak mudah.\n"
	.string "Semoga Anda beruntung!$"

BattleFrontier_ReceptionGate_Text_RecordedBattleInfo:
	.string "Satu pertarungan bisa direkam\n"
	.string "di FRONTIER PASS Anda.\p"
	.string "Anda bisa merekam pertarungan\n"
	.string "dengan teman atau teman-teman.\p"
	.string "Atau merekam pertarungan di\n"
	.string "BATTLE FRONTIER kecuali laga\l"
	.string "di BATTLE PIKE atau\l"
	.string "BATTLE PYRAMID.\p"
	.string "Anda bisa memilih merekam laga\n"
	.string "di akhir pertarungan.$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo:
	.string "Poin Battle adalah hadiah untuk\n"
	.string "TRAINER yang bertarung luar biasa\l"
	.string "di BATTLE FRONTIER.\p"
	.string "Anda bisa menukar Poin Battle\n"
	.string "dengan hadiah di EXCHANGE SERVICE\l"
	.string "CORNER.$"

