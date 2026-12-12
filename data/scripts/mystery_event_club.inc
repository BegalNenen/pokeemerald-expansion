.equ GAVE_PROFILE,  VAR_TEMP_1

MysteryEventClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_eq GAVE_PROFILE, TRUE, EventScript_AlreadyGaveProfile
	goto_if_set FLAG_SYS_SET_TRAINER_CARD_PROFILE, EventScript_GivenProfileBefore
	msgbox Text_IdLoveToHearYourProfile
	goto EventScript_AskForProfile
	end

EventScript_AlreadyGaveProfile:
	msgbox Text_TellMoreNextTime
	release
	end

EventScript_AskForProfile:
	message Text_TellMeWhatsYourProfile
	waitmessage
	multichoice 18, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, EventScript_AcceptGiveProfile
	case 1, EventScript_DeclineGiveProfile
	case 2, EventScript_ProfileInfo
	case MULTI_B_PRESSED, EventScript_DeclineGiveProfile
	end

EventScript_ProfileInfo:
	msgbox Text_ExplainProfile
	goto EventScript_AskForProfile
	end

EventScript_AcceptGiveProfile:
	msgbox Text_WhatsYourProfile
	closemessage
	goto EventScript_GiveProfile
	end

EventScript_CancelGiveProfile:
	msgbox Text_DecidedNotTo
	release
	end

EventScript_GaveProfile:
	setvar GAVE_PROFILE, TRUE
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox Text_ProfileSaysSomethingAboutYou
	release
	end

EventScript_DeclineGiveProfile:
	msgbox Text_DontBeLikeThat
	release
	end

EventScript_GivenProfileBefore:
	msgbox Text_HiWeMeetAgain
	goto EventScript_AskForNewProfile
	end

EventScript_AskForNewProfile:
	message Text_ChangeYourProfile
	waitmessage
	multichoice 18, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, EventScript_AcceptGiveNewProfile
	case 1, EventScript_DeclineGiveNewProfile
	case 2, EventScript_ProfileInfo2
	@case MULTI_B_PRESSED, EventScript_DeclineGiveNewProfile
	end

EventScript_ProfileInfo2:
	msgbox Text_ExplainProfile
	goto EventScript_AskForNewProfile
	end

EventScript_AcceptGiveNewProfile:
	msgbox Text_WhatAreYouLikeNow
	closemessage
	goto EventScript_GiveProfile
	end

EventScript_DeclineGiveNewProfile:
	msgbox Text_LikeProfileWayItIs
	release
	end

EventScript_GaveSpecialProfile:
	setvar GAVE_PROFILE, TRUE
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox Text_HeardThatBefore
	release
	end

EventScript_GiveProfile:
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_0x8004, 0, EventScript_GaveSpecialProfile
	goto_if_eq VAR_RESULT, FALSE, EventScript_CancelGiveProfile
	goto_if_eq VAR_RESULT, TRUE, EventScript_GaveProfile
	end

Text_IdLoveToHearYourProfile:
	.string "Hai, senang bertemu!\p"
	.string "…Sikap itu tak ramah.\n"
	.string "Bagaimana kalau membalas sapaan?\p"
	.string "Jadi, ayo, ceritakan tentang\n"
	.string "diri sendiri.\p"
	.string "Aku ingin mendengar profil itu!$"

Text_TellMeWhatsYourProfile:
	.string "Ceritakan hal baik tentang\n"
	.string "diri sendiri. Apa profilnya?$"

Text_ExplainProfile:
	.string "Profil ditulis memakai empat\n"
	.string "kata atau frasa.\p"
	.string "Banyak kata yang bisa dipilih\n"
	.string "untuk profil itu.\p"
	.string "Kata dan frasa itu ditempatkan\n"
	.string "dalam beberapa kelompok praktis.\p"
	.string "Pertama, pilih kelompok, lalu\n"
	.string "pilih kata atau frasa.\p"
	.string "…Tak sesulit kedengarannya.\n"
	.string "Mengapa tak dicoba saja?$"

Text_WhatsYourProfile:
	.string "Apa profilnya?$"

Text_DontBeLikeThat:
	.string "Aww… Jangan begitu.\n"
	.string "Profil itu bisa diceritakan.$"

Text_DecidedNotTo:
	.string "Oh, memutuskan untuk tidak?\n"
	.string "Plin-plan juga, ya?$"

Text_HiWeMeetAgain:
	.string "Hai!\n"
	.string "Kita bertemu lagi!$"

Text_ChangeYourProfile:
	.string "Ingin mengubah\n"
	.string "profil itu?$"

Text_WhatAreYouLikeNow:
	.string "Sekarang seperti apa?\n"
	.string "Aku sungguh ingin tahu.$"

Text_LikeProfileWayItIs:
	.string "Baik, profilnya tetap seperti\n"
	.string "itu saja.\p"
	.string "Menurutku juga begitu.$"

Text_ProfileSaysSomethingAboutYou:
	.string "Hmhm…\p"
	.string "Profil itu sungguh menunjukkan\n"
	.string "siapa diri sebenarnya.\p"
	.string "Sekarang setelah lebih mengenal,\n"
	.string "kita jadi teman yang lebih dekat!$"

Text_HeardThatBefore:
	.string "Oh, aku pernah mendengar itu…\p"
	.string "Sepupuku, yang tinggal jauh,\n"
	.string "dulu selalu berkata begitu, kurasa.$"

Text_TellMoreNextTime:
	.string "Tolong ceritakan lebih banyak\n"
	.string "tentang diri sendiri lain kali!$"
