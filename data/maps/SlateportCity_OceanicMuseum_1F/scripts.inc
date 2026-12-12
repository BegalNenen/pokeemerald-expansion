SlateportCity_OceanicMuseum_1F_MapScripts::
	.byte 0

SlateportCity_OceanicMuseum_1F_EventScript_EntranceAttendant::
	msgbox SlateportCity_OceanicMuseum_1F_Text_PleaseEnjoyYourself, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeLeft::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee
	end

SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFeeRight::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee
	end

SlateportCity_OceanicMuseum_1F_EventScript_PayEntranceFee::
	showmoneybox 0, 0
	msgbox SlateportCity_OceanicMuseum_1F_Text_WouldYouLikeToEnter, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_OceanicMuseum_1F_EventScript_CheckMoneyForFee
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

SlateportCity_OceanicMuseum_1F_EventScript_CheckMoneyForFee::
	checkmoney 50
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_OceanicMuseum_1F_EventScript_NotEnoughMoney
	playse SE_SHOP
	removemoney 50
	updatemoneybox
	msgbox SlateportCity_OceanicMuseum_1F_Text_PleaseEnjoyYourself, MSGBOX_DEFAULT
	setvar VAR_SLATEPORT_MUSEUM_1F_STATE, 1
	hidemoneybox
	releaseall
	end

SlateportCity_OceanicMuseum_1F_EventScript_NotEnoughMoney::
	goto_if_unset FLAG_DELIVERED_DEVON_GOODS, SlateportCity_OceanicMuseum_1F_EventScript_AllowEntranceAnyway
	msgbox SlateportCity_OceanicMuseum_1F_Text_NotEnoughMoney, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter
	waitmovement 0
	releaseall
	end

SlateportCity_OceanicMuseum_1F_EventScript_AllowEntranceAnyway::
	msgbox SlateportCity_OceanicMuseum_1F_Text_CatchUpWithYourGroup, MSGBOX_DEFAULT
	setvar VAR_SLATEPORT_MUSEUM_1F_STATE, 1
	hidemoneybox
	releaseall
	end

SlateportCity_OceanicMuseum_1F_Movement_PushPlayerBackFromCounter:
	walk_down
	step_end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt1::
	msgbox SlateportCity_OceanicMuseum_1F_Text_AquaExistForGoodOfAll, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt2::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OurBossIsntHere, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt3::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WouldStuffHereMakeMeRich, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt4::
	msgbox SlateportCity_OceanicMuseum_1F_Text_CanLearnForNefariousDeeds, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt5::
	msgbox SlateportCity_OceanicMuseum_1F_Text_RustboroBungled, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumGrunt6::
	msgbox SlateportCity_OceanicMuseum_1F_Text_DidntHaveMoney, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_WhirlpoolExperiment::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WhirlpoolExperiment, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_WaterfallExperiment::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WaterfallExperiment, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanSoilDisplay::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanSoilDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_BeachSandDisplay::
	msgbox SlateportCity_OceanicMuseum_1F_Text_BeachSandDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact1::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact1, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact2::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact2, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_OceanicMinifact3::
	msgbox SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact3, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_FossilDisplay::
	msgbox SlateportCity_OceanicMuseum_1F_Text_FossilDisplay, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_DepthMeasuringMachine::
	msgbox SlateportCity_OceanicMuseum_1F_Text_DepthMeasuringMachine, MSGBOX_SIGN
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron1::
	msgbox SlateportCity_OceanicMuseum_1F_Text_LearnAboutSeaForBattling, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron2::
	msgbox SlateportCity_OceanicMuseum_1F_Text_SternIsRoleModel, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron3::
	msgbox SlateportCity_OceanicMuseum_1F_Text_MustBePokemonWeDontKnow, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_MuseumPatron4::
	msgbox SlateportCity_OceanicMuseum_1F_Text_WantSeaPokemon, MSGBOX_NPC
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGrunt::
	lock
	faceplayer
	delay 8
	playse SE_PIN
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, Common_Movement_Delay48
	waitmovement 0
	msgbox SlateportCity_OceanicMuseum_1F_Text_RememberMeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_THIEF
	goto_if_eq VAR_RESULT, 0, SlateportCity_OceanicMuseum_1F_EventScript_NoRoomForThief
	setflag FLAG_RECEIVED_TM_THIEF
	msgbox SlateportCity_OceanicMuseum_1F_Text_HopeINeverSeeYouAgain, MSGBOX_DEFAULT
	closemessage
	goto_if_eq VAR_FACING, DIR_NORTH, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitNorth
	goto_if_eq VAR_FACING, DIR_SOUTH, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitSouth
	goto_if_eq VAR_FACING, DIR_WEST, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast
	goto_if_eq VAR_FACING, DIR_EAST, SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitNorth::
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitNorth
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExitNorth
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitSouth::
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExitWestEast::
	applymovement LOCALID_PLAYER, SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitWestEast
	applymovement LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT, SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit
	waitmovement 0
	goto SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited
	end

SlateportCity_OceanicMuseum_1F_EventScript_FamiliarGruntExited::
	setflag FLAG_HIDE_SLATEPORT_CITY_OCEANIC_MUSEUM_FAMILIAR_AQUA_GRUNT
	playse SE_EXIT
	removeobject LOCALID_OCEANIC_MUSEUM_FAMILIAR_GRUNT
	release
	end

SlateportCity_OceanicMuseum_1F_EventScript_NoRoomForThief::
	msgbox SlateportCity_OceanicMuseum_1F_Text_YouHaveToTakeThis, MSGBOX_DEFAULT
	release
	end

SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitNorth:
	delay_16
	delay_8
	delay_4
	walk_in_place_faster_down
	step_end

SlateportCity_OceanicMuseum_1F_Movement_PlayerWatchGruntExitWestEast:
	delay_16
	walk_in_place_faster_down
	step_end

SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExit:
	face_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end

SlateportCity_OceanicMuseum_1F_Movement_FamiliarGruntExitNorth:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	delay_8
	step_end

SlateportCity_OceanicMuseum_1F_Text_WouldYouLikeToEnter:
	.string "Selamat datang di OCEANIC MUSEUM.\p"
	.string "Biaya masuknya ¥50.\n"
	.string "Apakah kau ingin masuk?$"

SlateportCity_OceanicMuseum_1F_Text_PleaseEnjoyYourself:
	.string "Silakan menikmati kunjunganmu.$"

SlateportCity_OceanicMuseum_1F_Text_NotEnoughMoney:
	.string "Oh? Maaf, sepertinya uangmu\n"
	.string "tidak cukup.$"

SlateportCity_OceanicMuseum_1F_Text_CatchUpWithYourGroup:
	.string "Oh? Kau bersama rombongan yang\n"
	.string "masuk tadi?\p"
	.string "Hanya kau yang terlambat.\n"
	.string "Sebaiknya kau segera menyusul!$"

SlateportCity_OceanicMuseum_1F_Text_AquaExistForGoodOfAll:
	.string "Kami, TEAM AQUA, ada demi kebaikan\n"
	.string "semua orang!$"

SlateportCity_OceanicMuseum_1F_Text_OurBossIsntHere:
	.string "Kami disuruh berkumpul di sini,\n"
	.string "jadi kami datang, tapi…\p"
	.string "BOSS kami, sang pemimpin, tidak ada.$"

SlateportCity_OceanicMuseum_1F_Text_WouldStuffHereMakeMeRich:
	.string "Kalau aku mencuri barang di sini,\n"
	.string "apa aku akan jadi kaya?$"

SlateportCity_OceanicMuseum_1F_Text_CanLearnForNefariousDeeds:
	.string "Yang kupelajari di sini bisa kupakai\n"
	.string "untuk perbuatan jahat…$"

SlateportCity_OceanicMuseum_1F_Text_RustboroBungled:
	.string "Jika anak buah kami tidak gagal\n"
	.string "di RUSTBORO, kami tidak\nakan di sini!$"

SlateportCity_OceanicMuseum_1F_Text_DidntHaveMoney:
	.string "Aku tidak punya ¥50, jadi lama\n"
	.string "melewati resepsionisnya.$"

SlateportCity_OceanicMuseum_1F_Text_LearnAboutSeaForBattling:
	.string "Aku ingin belajar tentang laut dan\n"
	.string "memakai ilmu itu untuk bertarung.$"

SlateportCity_OceanicMuseum_1F_Text_SternIsRoleModel:
	.string "Aku jadi girang dan lemas setiap\n"
	.string "melihat laut!\p"
	.string "Bagiku, CAPT. STERN adalah panutan\n"
	.string "nomor satu!$"

SlateportCity_OceanicMuseum_1F_Text_MustBePokemonWeDontKnow:
	.string "Laut sangat luas tanpa akhir, dan\n"
	.string "sangat dalam…\p"
	.string "Pasti ada banyak POKéMON yang\n"
	.string "belum kita ketahui.$"

SlateportCity_OceanicMuseum_1F_Text_WantSeaPokemon:
	.string "Aku ingin POKéMON laut.\p"
	.string "Rasanya pasti sejuk dan enak\n"
	.string "untuk dipeluk.$"

SlateportCity_OceanicMuseum_1F_Text_RememberMeTakeThis:
	.string "Aiyeeeh!\n"
	.string "Apa yang kau lakukan di sini?\p"
	.string "Aku? Aku anggota TEAM AQUA yang\n"
	.string "pernah kau hajar, ingat?\l"
	.string "Di RUSTURF TUNNEL dulu?\p"
	.string "Ini, ambillah!\n"
	.string "Kau harus memaafkan aku!$"

SlateportCity_OceanicMuseum_1F_Text_HopeINeverSeeYouAgain:
	.string "TM itu, lebih cocok untuk kau\n"
	.string "daripada aku.\p"
	.string "Semoga aku tidak bertemu kau lagi!\n"
	.string "Wahahaha!$"

SlateportCity_OceanicMuseum_1F_Text_YouHaveToTakeThis:
	.string "Awww, ayolah!\n"
	.string "Kau harus ambil ini, lepaskan aku!$"

SlateportCity_OceanicMuseum_1F_Text_WhirlpoolExperiment:
	.string "Cairan biru berputar di dalam\n"
	.string "wadah kaca.\p"
	.string "“Ini percobaan untuk membuat\n"
	.string "WHIRLPOOL buatan memakai angin.”$"

SlateportCity_OceanicMuseum_1F_Text_WaterfallExperiment:
	.string "Bola merah naik turun di dalam\n"
	.string "wadah kaca.\p"
	.string "“Ini percobaan yang meniru\n"
	.string "WATERFALL memakai daya apung bola.”$"

SlateportCity_OceanicMuseum_1F_Text_OceanSoilDisplay:
	.string "Ini sampel tanah dari dasar\n"
	.string "laut.\p"
	.string "“Selama bertahun-tahun, sisa\n"
	.string "makhluk hidup mengendap di dasar\l"
	.string "laut, membentuk lapisan sedimen.\p"
	.string "“Dengan menganalisis lapisan ini,\n"
	.string "masa lalu kuno terungkap.”$"

SlateportCity_OceanicMuseum_1F_Text_BeachSandDisplay:
	.string "Ini sampel pasir pantai.\p"
	.string "“Batu dari gunung terbawa turun\n"
	.string "oleh sungai, di sana batu itu\l"
	.string "terpecah dan terkikis.\p"
	.string "“Batu itu menjadi butiran dan\n"
	.string "berakhir sebagai pasir di pantai.”$"

SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact1:
	.string "“MINIFAKTA OSEANIK 1\n"
	.string "Mengapa air laut biru?\p"
	.string "“Cahaya terdiri dari banyak warna.\p"
	.string "“Saat cahaya melewati air,\n"
	.string "kebanyakan cahaya kehilangan warna.\p"
	.string "“Namun, cahaya biru tetap\n"
	.string "berwarna, membuat laut tampak biru.”$"

SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact2:
	.string "“MINIFAKTA OSEANIK 2\n"
	.string "Mengapa laut asin?\p"
	.string "“Air laut mengandung garam terlarut\n"
	.string "berupa ion natrium dan klorin.\p"
	.string "“Ion-ion ini keluar dari batu\n"
	.string "dan terbawa ke laut oleh hujan.\p"
	.string "“Konsentrasi garam terlarut itu\n"
	.string "membuat laut menjadi asin.”$"

SlateportCity_OceanicMuseum_1F_Text_OceanicMinifact3:
	.string "“MINIFAKTA OSEANIK 3\n"
	.string "Mana lebih besar, laut atau darat?\p"
	.string "“Laut menutupi sekitar 70%\n"
	.string "planet ini, sisanya adalah daratan.\p"
	.string "“Jadi, laut lebih dari dua kali\n"
	.string "ukuran daratan.”$"

SlateportCity_OceanicMuseum_1F_Text_FossilDisplay:
	.string "Ini fosil dengan tonjolan\nbergelombang.\p"
	.string "“Tanah di dasar laut terkikis\n"
	.string "oleh pasang surut.\p"
	.string "“Air laut yang mengalir menandai\n"
	.string "tanah dengan tonjolan dan\nlembah kecil.\p"
	.string "“Jika tanah ini menjadi fosil,\n"
	.string "disebut tanda riak.”$"

SlateportCity_OceanicMuseum_1F_Text_DepthMeasuringMachine:
	.string "Mesin aneh berputar di bawah\n"
	.string "kubah kaca.\p"
	.string "Mungkin untuk mengukur kedalaman\n"
	.string "sesuatu…$"

