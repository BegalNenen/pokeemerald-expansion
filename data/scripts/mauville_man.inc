MauvilleCity_PokemonCenter_1F_EventScript_MauvilleOldMan::
	special Script_GetCurrentMauvilleMan
	switch VAR_RESULT
	case MAUVILLE_MAN_BARD, MauvilleCity_PokemonCenter_1F_EventScript_Bard
	case MAUVILLE_MAN_HIPSTER, MauvilleCity_PokemonCenter_1F_EventScript_Hipster
	case MAUVILLE_MAN_TRADER, MauvilleCity_PokemonCenter_1F_EventScript_Trader
	case MAUVILLE_MAN_STORYTELLER, MauvilleCity_PokemonCenter_1F_EventScript_Storyteller
	case MAUVILLE_MAN_GIDDY, MauvilleCity_PokemonCenter_1F_EventScript_Giddy
	end

@ Bard
MauvilleCity_PokemonCenter_1F_EventScript_Bard::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_PlaySong
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong
	end

MauvilleCity_PokemonCenter_1F_EventScript_PlaySong::
	setvar VAR_0x8004, FALSE  @ Play his current song
	special PlayBardSong
	delay 60
	special HasBardSongBeenChanged
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	end

MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics::
	setvar VAR_0x8004, EASY_CHAT_TYPE_BARD_SONG
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou, MSGBOX_DEFAULT
	setvar VAR_0x8004, TRUE  @ Play the new song
	special PlayBardSong
	delay 60
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	special SaveBardSongLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2, MSGBOX_DEFAULT
	release
	end

@ Hipster
MauvilleCity_PokemonCenter_1F_EventScript_Hipster::
	lock
	faceplayer
	setflag FLAG_UNLOCKED_TRENDY_SAYINGS
	msgbox MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening, MSGBOX_DEFAULT
	special HasHipsterTaughtWord
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord::
	special HipsterTryTeachWord
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_TeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TeachWord::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord, MSGBOX_DEFAULT
	special SetHipsterTaughtWord
	release
	end

@ Trader
MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor:
	.string "Hai, aku PENUKAR.\n"
	.string "Mau tukar dekorasi denganku?$"

MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues:
	.string "Oh…\n"
	.string "Kau membuatku murung…$"

MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded:
	.string "Tapi kita sudah bertukar dekorasi,\n"
	.string "kau dan aku.$"

MauvilleCity_PokemonCenter_1F_Text_PickADecorItem:
	.string "Kalau ada dekorasiku yang kau\n"
	.string "inginkan, katakan saja.$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything:
	.string "Kau tidak menginginkan apa pun?\n"
	.string "Aku merasa tidak diinginkan…$"

MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt:
	.string "Dekorasi itu dulu milik\n"
	.string "{STR_VAR_1}.\p"
	.string "Kau menginginkannya?$"

MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor:
	.string "Uh… Tunggu. Kau tidak punya\n"
	.string "satu pun dekorasi!$"

MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade:
	.string "Oke, pilih dekorasi yang akan\n"
	.string "kau tukar denganku.$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade:
	.string "Kau tidak mau bertukar denganku?\n"
	.string "Aku merasa tidak diinginkan…$"

MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis:
	.string "Kau sudah punya semua {STR_VAR_2}\n"
	.string "yang bisa disimpan. Tidak ada ruang.$"

MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor:
	.string "Oke, jadi kita tukar {STR_VAR_3}-ku\n"
	.string "dengan {STR_VAR_2}-mu?$"

MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse:
	.string "Dekorasi itu sedang dipakai.\n"
	.string "Kau tidak bisa menukarnya.$"

MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC:
	.string "Kalau begitu, kita bertukar!\n"
	.string "Kukirim dekorasiku ke PC-mu.$"

MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne:
	.string "Ups! Maaf! Itu dekorasi yang\n"
	.string "sangat langka.\l"
	.string "Aku tidak bisa menukarkannya!\p"
	.string "Mau lihat yang lain?$"

MauvilleCity_PokemonCenter_1F_EventScript_Trader::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade
	special GetTraderTradedFlag
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade::
	msgbox MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive::
	special TraderMenuGetDecoration
	goto_if_eq VAR_0x8004, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor
	goto_if_eq VAR_0x8004, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor
	special DoesPlayerHaveNoDecorations
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor::
	message MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor::
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive::
	msgbox MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade, MSGBOX_DEFAULT
	special TraderShowDecorationMenu
	goto_if_eq VAR_0x8006, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor
	goto_if_eq VAR_0x8006, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse
	special IsDecorationCategoryFull
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	special TraderDoDecorationTrade
	msgbox MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse::
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis, MSGBOX_DEFAULT
	release
	end

@ Storyteller
MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale:
	.string "Aku PENDONGENG.\n"
	.string "Akan kuceritakan kisah TRAINER\l"
	.string "legendaris.\p"
	.string "Mau dengar kisahku?$"

MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues:
	.string "Oh…\n"
	.string "Kau membuatku murung…$"

MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell:
	.string "Aku tahu legenda-legenda ini.\n"
	.string "Kisah mana yang mau kau dengar?$"

MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales:
	.string "Tapi aku tidak tahu TRAINER\n"
	.string "legendaris. Jadi, tidak ada kisah.\p"
	.string "Di mana bisa kutemukan TRAINER\n"
	.string "yang layak jadi legenda?$"

MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes:
	.string "Apa?!\n"
	.string "Kau… Kau…\p"
	.string "{STR_VAR_2}\n"
	.string "{STR_VAR_1} kali?!\p"
	.string "Itu sungguh luar biasa!\n"
	.string "Ini lahirnya legenda baru!$"

MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends:
	.string "Aku jadi berpikir, mungkinkah ada\n"
	.string "TRAINER lain dengan legenda lebih\l"
	.string "mengagumkan yang belum ditemukan?$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales:
	.string "Apakah kau TRAINER?\p"
	.string "Kalau begitu, ceritakan, adakah\n"
	.string "kisahmu yang mendekati legenda?$"

@ Unused
MauvilleCity_PokemonCenter_1F_Text_HearAnotherLegendaryTale:
	.string "Ngomong-ngomong… Mau dengar\n"
	.string "kisah legendaris lain?$"

MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend:
	.string "Hmm…\n"
	.string "Aku tidak puas…\p"
	.string "Kuharap kau membawakan kabar\n"
	.string "yang layak disebut legenda.$"

MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested:
	.string "Kuharap lebih banyak orang mau\n"
	.string "mendengar kisah epik TRAINER\l"
	.string "legendaris dariku.$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameTitle::
	.string "TRAINER Rajin Menyimpan$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameAction::
	.string "Menyimpan permainan$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menyimpan permainan\n"
	.string "{STR_VAR_1} kali!\p"
	.string "TRAINER yang lebih hati-hati dari\n"
	.string "{STR_VAR_3} tidak akan pernah ada!$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTitle::
	.string "TRAINER Penentu Tren$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedAction::
	.string "Memulai tren$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memulai tren baru\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} menentukan tren untuk\n"
	.string "seluruh wilayah HOENN!$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTitle::
	.string "TRAINER Penanam BERRY$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedAction::
	.string "Menanam BERRY$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menanam BERRY\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pecinta legendaris\n"
	.string "BERRY!$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesTitle::
	.string "TRAINER Pecinta BIKE$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesAction::
	.string "Menukar BIKE$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menukar BIKE\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti sangat mencintai\n"
	.string "BIKE dengan sepenuh hati!$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsTitle::
	.string "TRAINER yang Diwawancarai$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsAction::
	.string "Diwawancarai$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini diwawancarai\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER yang\n"
	.string "menarik banyak perhatian!$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTitle::
	.string "TRAINER Rajin Bertarung$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesAction::
	.string "Bertarung$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini bertarung {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER yang tidak\n"
	.string "pernah menolak kesempatan bertarung!$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTitle::
	.string "TRAINER Penangkap POKéMON$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtAction::
	.string "Menangkap POKéMON$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menangkap\n"
	.string "{STR_VAR_1} POKéMON!\p"
	.string "{STR_VAR_3} penangkap legendaris\n"
	.string "POKéMON liar!$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTitle::
	.string "TRAINER Pemancing$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtAction::
	.string "Menangkap POKéMON dengan ROD$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menangkap\n"
	.string "{STR_VAR_1} POKéMON saat memancing!\p"
	.string "{STR_VAR_3} ahli memancing\n"
	.string "legendaris!$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTitle::
	.string "TRAINER Penghangat EGG$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedAction::
	.string "Menetaskan EGG$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menetaskan {STR_VAR_1}\n"
	.string "POKéMON dari EGG!\p"
	.string "{STR_VAR_3} penghangat legendaris\n"
	.string "EGG!$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTitle::
	.string "TRAINER Pengevolusi$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedAction::
	.string "Mengevolusikan POKéMON$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini membuat {STR_VAR_1}\n"
	.string "POKéMON berevolusi!\p"
	.string "{STR_VAR_3} pengevolusi terhebat\n"
	.string "POKéMON!$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTitle::
	.string "TRAINER Pecinta POKéMON CENTER$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterAction::
	.string "Memakai POKéMON CENTER$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menyembuhkan POKéMON\n"
	.string "{STR_VAR_1} kali di POKéMON CENTER!\p"
	.string "Tidak ada pecinta POKéMON CENTER\n"
	.string "yang lebih besar dari {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTitle::
	.string "TRAINER Rumahan$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeAction::
	.string "Mengistirahatkan POKéMON di rumah$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menyembuhkan POKéMON\n"
	.string "{STR_VAR_1} kali di rumah!\p"
	.string "Tidak ada yang lebih rumahan\n"
	.string "daripada {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesTitle::
	.string "TRAINER Pecinta SAFARI$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesAction::
	.string "Masuk SAFARI ZONE$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini masuk SAFARI ZONE\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} TRAINER yang sisi liarnya\n"
	.string "pasti muncul di SAFARI ZONE!$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutTitle::
	.string "TRAINER Penggila CUT$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutAction::
	.string "Memakai CUT$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memakai CUT\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} TRAINER yang pasti\n"
	.string "sangat suka CUT!$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTitle::
	.string "TRAINER Penghancur Batu$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashAction::
	.string "Menghancurkan batu$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memakai ROCK SMASH\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER yang tidak\n"
	.string "bisa membiarkan batu utuh!$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesTitle::
	.string "TRAINER Pecinta Pindah$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesAction::
	.string "Memindahkan MARKAS RAHASIA$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memindahkan\n"
	.string "MARKAS RAHASIA {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} TRAINER yang suka\n"
	.string "sering pindah rumah!$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashTitle::
	.string "TRAINER Rajin SPLASH$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashAction::
	.string "Memakai SPLASH$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memakai SPLASH\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} TRAINER yang pasti suka\n"
	.string "bermain SPLASH!$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTitle::
	.string "TRAINER Gigih$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleAction::
	.string "Terpaksa memakai STRUGGLE$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini terpaksa memakai\n"
	.string "STRUGGLE {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} TRAINER gigih yang\n"
	.string "tak pernah menyerah pada kesulitan!$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitle::
	.string "Juara SLOT$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsAction::
	.string "Memenangkan jackpot SLOT$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memenangkan jackpot\n"
	.string "SLOT {STR_VAR_1} kali.\p"
	.string "{STR_VAR_3} TRAINER yang beruntung\n"
	.string "di SLOT!$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitle::
	.string "Juara ROULETTE$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsAction::
	.string "Menang ROULETTE beruntun sebanyak$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menang ROULETTE\n"
	.string "{STR_VAR_1} kali beruntun.\p"
	.string "{STR_VAR_3} beruntung saat bola\n"
	.string "memantul di ROULETTE!$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesTitle::
	.string "Penakluk BATTLE TOWER$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesAction::
	.string "Mengikuti tantangan BATTLE TOWER$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini mengikuti tantangan\n"
	.string "BATTLE TOWER {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} TRAINER yang mengejar\n"
	.string "keunggulan di BATTLE TOWER!$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTitle::
	.string "TRAINER Pecinta Meracik$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksAction::
	.string "Membuat {POKEBLOCK}$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini membuat {POKEBLOCK}\n"
	.string "{STR_VAR_1} kali!\p"
	.string "Tidak ada yang lebih pandai memakai\n"
	.string "BERRY BLENDER daripada {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTitle::
	.string "TRAINER Pecinta CONTEST$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsAction::
	.string "Mengikuti CONTEST$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini mengikuti CONTEST\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti suka memamerkan\n"
	.string "POKéMON kepada orang lain!$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsTitle::
	.string "Master CONTEST$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsAction::
	.string "Memenangkan CONTEST$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memenangkan CONTEST\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti master CONTEST\n"
	.string "yang luar biasa!$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTitle::
	.string "Pembeli Gembira$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedAction::
	.string "Berbelanja$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini membeli item di toko\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti salah satu orang\n"
	.string "yang lahir untuk berbelanja.$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTitle::
	.string "TRAINER Penemu Item$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderAction::
	.string "Memakai ITEMFINDER$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memakai ITEMFINDER\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti suka menyisir\n"
	.string "tanah mencari item tersembunyi!$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedTitle::
	.string "TRAINER Kehujanan$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedAction::
	.string "Kehujanan$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini basah kehujanan\n"
	.string "{STR_VAR_1} kali!\p"
	.string "Karisma {STR_VAR_3} pasti bahkan\n"
	.string "menarik hujan!$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTitle::
	.string "Pembaca POKéDEX Rajin$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexAction::
	.string "Memeriksa POKéDEX$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memeriksa POKéDEX\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti suka memeriksa\n"
	.string "POKéMON di POKéDEX!$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTitle::
	.string "Pengumpul RIBBON$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsAction::
	.string "Menerima RIBBON$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menerima RIBBON\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER yang\n"
	.string "suka mengumpulkan RIBBON!$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTitle::
	.string "TRAINER Pelompat Tebing$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedAction::
	.string "Melompat turun tebing$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini melompat turun tebing\n"
	.string "{STR_VAR_1} kali!\p"
	.string "Kalau ada tebing untuk dilompati,\n"
	.string "{STR_VAR_3} tidak bisa mengabaikannya!$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedTitle::
	.string "Penonton TV Legendaris$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedAction::
	.string "Menonton TV$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menonton TV\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti suka menonton TV!$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockTitle::
	.string "TRAINER Sadar Waktu$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockAction::
	.string "Memeriksa waktu$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memeriksa waktu\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER tepat waktu\n"
	.string "yang sadar akan waktu.$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryTitle::
	.string "Penyihir POKéMON LOTTERY$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryAction::
	.string "Memenangkan POKéMON LOTTERY$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini memenangkan\n"
	.string "POKéMON LOTTERY {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti punya banyak teman\n"
	.string "untuk bertukar POKéMON!$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTitle::
	.string "TRAINER Pengguna DAY CARE$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareAction::
	.string "Menitipkan POKéMON di DAY CARE$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini menitipkan POKéMON\n"
	.string "di DAY CARE {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti sangat bersemangat\n"
	.string "membesarkan POKéMON dengan gigih!$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTitle::
	.string "TRAINER Pecinta CABLE CAR$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarAction::
	.string "Naik CABLE CAR$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini naik CABLE CAR\n"
	.string "{STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER sibuk yang\n"
	.string "terus naik turun sepanjang waktu!$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsTitle::
	.string "TRAINER Pecinta Pemandian Air Panas$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsAction::
	.string "Berendam di pemandian air panas$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsStory::
	.string "Ini kisah TRAINER\n"
	.string "bernama {STR_VAR_3}.\p"
	.string "TRAINER ini berendam di pemandian\n"
	.string "air panas {STR_VAR_1} kali!\p"
	.string "{STR_VAR_3} pasti TRAINER berkulit\n"
	.string "selembut kulit bayi!$"


MauvilleCity_PokemonCenter_1F_EventScript_Storyteller::
	lock
	faceplayer
	setvar VAR_0x8008, 0
	setvar VAR_0x8009, 0
	setvar VAR_0x800A, 0
	setvar VAR_0x800B, 0
	msgbox MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, StorytellerGetFreeStorySlot
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales
	message MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
	waitmessage
	special StorytellerStoryListMenu
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection
	setvar VAR_0x8008, 1
	special Script_StorytellerDisplayStory
	waitmessage
	waitbuttonpress
	specialvar VAR_RESULT, StorytellerUpdateStat
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales
	goto MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale

MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection::
	goto MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	end

MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends, MSGBOX_DEFAULT
	specialvar VAR_RESULT, HasStorytellerAlreadyRecorded
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd
	goto MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales

MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales, MSGBOX_DEFAULT
MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, Script_StorytellerInitializeRandomStat
	goto_if_eq VAR_RESULT, 1, MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale
	msgbox MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller::
	msgbox MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

@ Unused
MauvilleCity_PokemonCenter_1F_EventScript_WaitingForRecordMix::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd::
	release
	end

@ Giddy
MauvilleCity_PokemonCenter_1F_Text_HearMyStory:
	.string "Aku GIDDY!\n"
	.string "Aku punya cerita seru untukmu!\p"
	.string "Mau dengar ceritaku?$"

MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues:
	.string "Oh…\n"
	.string "Kau membuatku murung…$"

MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking:
	.string "Juga, aku berpikir…$"

MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain:
	.string "Kurasa itu saja…\p"
	.string "Kita harus ngobrol lagi!\n"
	.string "Dadah!$"

MauvilleCity_PokemonCenter_1F_EventScript_Giddy::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_HearMyStory, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	end

@ Giddy will continue to tell stories regardless of whether yes or no is selected below.
@ Each story there is a 10% chance it will be his last. Otherwise he will stop at 10 stories.
MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale::
	special GenerateGiddyLine
	special ShowFieldMessageStringVar4
	waitmessage
	yesnobox 20, 8
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy::
	msgbox MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong:
	.string "Hai, aku PENYANYI.\n"
	.string "Mau dengar laguku?$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1:
	.string "Oh…\n"
	.string "Kau membuatku murung…$"

MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers:
	.string "Oh, lagu yang mengharukan…\n"
	.string "Kuharap bisa kumainkan untuk\norang lain…$"

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics:
	.string "Bagaimana?\n"
	.string "Kau suka laguku?\p"
	.string "Tapi aku tidak begitu senang\n"
	.string "dengan liriknya.\p"
	.string "Maukah kau menuliskan lirik\n"
	.string "baru untukku?$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2:
	.string "Oh…\n"
	.string "Kau membuatku murung…$"

MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou:
	.string "Terima kasih banyak!\n"
	.string "Biar kunyanyikan untukmu.$"

MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo:
	.string "Apakah lagumu sudah seperti\n"
	.string "yang kau inginkan?$"

MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile:
	.string "Oke! Kalau begitu, selesai.\n"
	.string "Akan kunyanyikan lagu ini sebentar.$"

MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening:
	.string "Hei! Mereka memanggilku HIPSTER.\n"
	.string "Akan kuajarkan yang sedang tren.$"

MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou:
	.string "Tapi, hei, sudah kuajarkan yang\n"
	.string "sedang tren padamu.\p"
	.string "Aku ingin menyebarkan kabar baik\n"
	.string "ke orang lain.$"

MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach:
	.string "Tapi, hei, kau sudah tahu banyak\n"
	.string "soal yang sedang tren.\p"
	.string "Aku tidak punya hal baru untukmu!$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord:
	.string "Hei, sudah dengar soal\n"
	.string "“{STR_VAR_1}”?\p"
	.string "Artinya? Yah…\n"
	.string "Tanya ayah atau ibumu, oke?$"
