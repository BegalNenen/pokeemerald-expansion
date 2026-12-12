MauvilleCity_BikeShop_MapScripts::
	.byte 0

MauvilleCity_BikeShop_EventScript_Rydel::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, MauvilleCity_BikeShop_EventScript_AskSwitchBikes
	goto_if_set FLAG_DECLINED_BIKE, MauvilleCity_BikeShop_EventScript_SkipGreeting
	msgbox MauvilleCity_BikeShop_Text_RydelGreeting, MSGBOX_DEFAULT
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_SkipGreeting::
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_ChooseBike::
	message MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne
	waitmessage
	multichoice 21, 8, MULTI_BIKE, TRUE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_GetMachBike
	case 1, MauvilleCity_BikeShop_EventScript_GetAcroBike
	end

MauvilleCity_BikeShop_EventScript_NotFar::
	setflag FLAG_DECLINED_BIKE
	msgbox MauvilleCity_BikeShop_Text_GuessYouDontNeedBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_YesFar::
	setflag FLAG_RECEIVED_BIKE
	goto MauvilleCity_BikeShop_EventScript_ChooseBike
	end

MauvilleCity_BikeShop_EventScript_GetMachBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseMachBike, MSGBOX_DEFAULT
	giveitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_GetAcroBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseAcroBike, MSGBOX_DEFAULT
	giveitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes, MSGBOX_DEFAULT
	special SwapRegisteredBike
	release
	end

MauvilleCity_BikeShop_EventScript_AskSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_WantToSwitchBikes, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_SwitchBikes
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_KeepBike
	end

@ If the player does not have a bike on them Rydel assumes its stored in the PC
MauvilleCity_BikeShop_EventScript_SwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_IllSwitchBikes, MSGBOX_DEFAULT
	checkitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchAcroForMach
	checkitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchMachForAcro
	msgbox MauvilleCity_BikeShop_Text_OhYourBikeIsInPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_KeepBike::
	msgbox MauvilleCity_BikeShop_Text_HappyYouLikeIt, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_SwitchAcroForMach::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedAcroForMach, MSGBOX_DEFAULT
	removeitem ITEM_ACRO_BIKE
	giveitem ITEM_MACH_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_SwitchMachForAcro::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedMachForAcro, MSGBOX_DEFAULT
	removeitem ITEM_MACH_BIKE
	giveitem ITEM_ACRO_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_Assistant::
	msgbox MauvilleCity_BikeShop_Text_HandbooksAreInBack, MSGBOX_NPC
	end

MauvilleCity_BikeShop_EventScript_MachBikeHandbook::
	message MauvilleCity_BikeShop_Text_MachHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage::
	multichoice 0, 0, MULTI_MACH_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_HowToRide
	case 1, MauvilleCity_BikeShop_EventScript_HowToTurn
	case 2, MauvilleCity_BikeShop_EventScript_SandySlopes
	case 3, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	end

MauvilleCity_BikeShop_EventScript_HowToRide::
	message MauvilleCity_BikeShop_Text_HowToRideMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_HowToTurn::
	message MauvilleCity_BikeShop_Text_HowToTurnMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_SandySlopes::
	message MauvilleCity_BikeShop_Text_SandySlopes
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitMachHandbook::
	release
	end

MauvilleCity_BikeShop_EventScript_AcroBikeHandbook::
	message MauvilleCity_BikeShop_Text_AcroHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage::
	multichoice 0, 0, MULTI_ACRO_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_Wheelies
	case 1, MauvilleCity_BikeShop_EventScript_BunnyHops
	case 2, MauvilleCity_BikeShop_EventScript_Jumps
	case 3, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	end

MauvilleCity_BikeShop_EventScript_Wheelies::
	message MauvilleCity_BikeShop_Text_Wheelies
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_BunnyHops::
	message MauvilleCity_BikeShop_Text_BunnyHops
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_Jumps::
	message MauvilleCity_BikeShop_Text_Jumps
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitAcroHandbook::
	release
	end

MauvilleCity_BikeShop_Text_RydelGreeting:
	.string "Wah, wah, siapa ini?\n"
	.string "Pelanggan yang sangat bersemangat!\p"
	.string "Aku? Panggil saja aku RYDEL.\n"
	.string "Aku pemilik toko sepeda ini.$"

MauvilleCity_BikeShop_Text_DidYouComeFromFarAway:
	.string "RYDEL: RUNNING SHOES-mu…\n"
	.string "Kotor sekali.\p"
	.string "Apa kau datang dari jauh?$"

MauvilleCity_BikeShop_Text_GuessYouDontNeedBike:
	.string "RYDEL: Begitu ya?\p"
	.string "Kalau begitu, kau tidak perlu\n"
	.string "BIKE dariku.$"

MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne:
	.string "RYDEL: Hm, hm… … … … …\p"
	.string "Kau bilang kau datang jauh-jauh\n"
	.string "dari LITTLEROOT?\p"
	.string "Astaga!\n"
	.string "Itu jauh sekali!\p"
	.string "Kalau kau punya BIKE dariku, kau\n"
	.string "bisa pergi ke mana saja dengan\l"
	.string "nyaman merasakan belaian angin!\p"
	.string "Begini saja!\n"
	.string "Aku beri kau sebuah BIKE!\p"
	.string "Oh, tunggu sebentar!\p"
	.string "Aku lupa bilang kalau ada\n"
	.string "dua jenis BIKE!\p"
	.string "Yaitu MACH BIKE dan\n"
	.string "ACRO BIKE!\p"
	.string "MACH BIKE untuk pesepeda yang ingin\n"
	.string "merasakan angin dengan tubuhnya!\p"
	.string "Dan ACRO BIKE untuk yang\n"
	.string "suka berkendara teknis!\p"
	.string "Aku ini baik hati, jadi kau boleh\n"
	.string "ambil yang mana pun kau suka!\p"
	.string "Mana yang akan kau pilih?$"

MauvilleCity_BikeShop_Text_ChoseMachBike:
	.string "{PLAYER} memilih MACH BIKE.$"

MauvilleCity_BikeShop_Text_ChoseAcroBike:
	.string "{PLAYER} memilih ACRO BIKE.$"

MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes:
	.string "RYDEL: Kalau kau ingin berganti\n"
	.string "BIKE, datang saja temui aku!$"

MauvilleCity_BikeShop_Text_WantToSwitchBikes:
	.string "RYDEL: Oh? Apa kau berpikir untuk\n"
	.string "berganti BIKE?$"

MauvilleCity_BikeShop_Text_IllSwitchBikes:
	.string "RYDEL: Oke, tidak masalah!\n"
	.string "Aku akan menukar BIKE untuk kau!$"

MauvilleCity_BikeShop_Text_ExchangedMachForAcro:
	.string "{PLAYER} menukar MACH BIKE\n"
	.string "dengan ACRO BIKE.$"

MauvilleCity_BikeShop_Text_ExchangedAcroForMach:
	.string "{PLAYER} menukar ACRO BIKE\n"
	.string "dengan MACH BIKE.$"

MauvilleCity_BikeShop_Text_HappyYouLikeIt:
	.string "RYDEL: Bagus, bagus!\n"
	.string "Aku senang kau menyukainya!$"

MauvilleCity_BikeShop_Text_OhYourBikeIsInPC:
	.string "Oh? Apa yang terjadi dengan BIKE\n"
	.string "yang aku berikan pada kau?\p"
	.string "Oh, aku paham, kau simpan di PC.\p"
	.string "Keluarkan dari penyimpanan PC,\n"
	.string "dan aku senang menukarnya!\p"
	.string "Semoga angin selalu mendukung kau\n"
	.string "dalam petualanganmu!$"

MauvilleCity_BikeShop_Text_HandbooksAreInBack:
	.string "Aku belajar soal BIKE sambil\n"
	.string "bekerja di sini.\p"
	.string "Kalau perlu saran cara mengendarai\n"
	.string "BIKE, ada beberapa buku panduan di\l"
	.string "belakang.$"

MauvilleCity_BikeShop_Text_MachHandbookWhichPage:
	.string "Ini buku panduan MACH BIKE.\p"
	.string "Halaman mana yang ingin kamu baca?$"

MauvilleCity_BikeShop_Text_HowToRideMachBike:
	.string "BIKE bergerak ke arah\n"
	.string "+ Tombol Arah ditekan.\p"
	.string "Kecepatannya naik setelah melaju.\p"
	.string "Lepas + Tombol Arah untuk berhenti.\n"
	.string "BIKE akan melambat lalu berhenti.\p"
	.string "Mau baca halaman lain?$"

MauvilleCity_BikeShop_Text_HowToTurnMachBike:
	.string "MACH BIKE cepat, tapi tak bisa\n"
	.string "berhenti dengan sangat cepat.\p"
	.string "Sedikit sulit saat melewati\n"
	.string "tikungan.\p"
	.string "Lepas + Tombol Arah sedikit\n"
	.string "sebelum tikungan dan melambatlah.\p"
	.string "Mau baca halaman lain?$"

MauvilleCity_BikeShop_Text_SandySlopes:
	.string "Ada lereng pasir kecil\n"
	.string "di seluruh wilayah HOENN.\p"
	.string "Pasirnya longgar dan rapuh,\n"
	.string "jadi tak bisa didaki seperti biasa.\p"
	.string "Tapi dengan MACH BIKE, kamu bisa\n"
	.string "melesat naik lereng pasir.\p"
	.string "Mau baca halaman lain?$"

MauvilleCity_BikeShop_Text_AcroHandbookWhichPage:
	.string "Ini buku panduan ACRO BIKE.\p"
	.string "Halaman mana yang ingin kamu baca?$"

MauvilleCity_BikeShop_Text_Wheelies:
	.string "Tekan Tombol B saat berkendara,\n"
	.string "roda depan akan terangkat.\p"
	.string "Kamu bisa melesat dengan roda\n"
	.string "depan terangkat dengan\n+ Tombol Arah.\p"
	.string "Teknik ini disebut wheelie.\p"
	.string "Mau baca halaman lain?$"

MauvilleCity_BikeShop_Text_BunnyHops:
	.string "Terus tekan Tombol B,\n"
	.string "BIKE kamu bisa melompat di tempat.\p"
	.string "Teknik ini disebut bunny hop.\p"
	.string "Kamu bisa berkendara sambil\nmelompat.\p"
	.string "Mau baca halaman lain?$"

MauvilleCity_BikeShop_Text_Jumps:
	.string "Tekan Tombol B dan + Tombol\n"
	.string "Arah bersamaan untuk melompat.\p"
	.string "Tekan + Tombol Arah ke samping\n"
	.string "untuk melompat ke samping.\p"
	.string "Tekan ke belakang agar BIKE\n"
	.string "berganti arah saat melompat.\p"
	.string "Mau baca halaman lain?$"

