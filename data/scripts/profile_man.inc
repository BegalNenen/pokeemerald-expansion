ProfileMan_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_SYS_CHAT_USED, ProfileMan_EventScript_GivenProfileBefore
	msgbox ProfileMan_Text_CollectTrainerProfiles, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_AskToSeeProfile::
	msgbox ProfileMan_Text_MayISeeYourProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateProfile
	case 1, ProfileMan_EventScript_DeclineShowProfile
	case 2, ProfileMan_EventScript_Info
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineShowProfile
	end

ProfileMan_EventScript_Info::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_CreateProfile::
	msgbox ProfileMan_Text_LetsSeeItThen, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_CancelShowProfile::
	msgbox ProfileMan_Text_NotIntoItRightNow, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_ShowProfile::
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox ProfileMan_Text_FantasticProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_DeclineShowProfile::
	msgbox ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_GivenProfileBefore::
	msgbox ProfileMan_Text_YouHaveWonderfulSmile, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_AskToSeeNewProfile::
	msgbox ProfileMan_Text_MayISeeYourNewProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateNewProfile
	case 1, ProfileMan_EventScript_DeclineNewProfile
	case 2, ProfileMan_EventScript_InfoNewProfile
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineNewProfile
	end

ProfileMan_EventScript_InfoNewProfile::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_CreateNewProfile::
	msgbox ProfileMan_Text_EvenBetterThanLastProfile, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_DeclineNewProfile::
	msgbox ProfileMan_Text_LikeProfileWayItIs, MSGBOX_DEFAULT
	release
	end

@ Unused
ProfileMan_EventScript_Ret::
	return

ProfileMan_Text_CollectTrainerProfiles:
	.string "Halo, TRAINER!\n"
	.string "Senyummu sungguh menawan.\p"
	.string "Aku punya hobi--mengumpulkan\n"
	.string "profil para TRAINER POKéMON.$"

ProfileMan_Text_MayISeeYourProfile:
	.string "Jadi, bagaimana?\n"
	.string "Bolehkah aku melihat profilmu?$"

ProfileMan_Text_EasyChatExplanation:
	.string "Kau membuat profil sendiri dari\n"
	.string "empat kata atau frasa.\p"
	.string "Ini, akan kutunjukkan contoh\n"
	.string "profil memakai empat potong teks.\p"
	.string "Kau bisa menukar empat potong itu\n"
	.string "dengan potong teks lain sesukamu\l"
	.string "untuk membuat profilmu sendiri.\p"
	.string "Ada banyak potong teks yang\n"
	.string "bisa kau pakai.\p"
	.string "Diatur dalam kelompok seperti\n"
	.string "POKéMON, gaya hidup, dan hobi\l"
	.string "agar mudah dicari.\p"
	.string "Jadi, pertama pilih kelompoknya\n"
	.string "untuk menampilkan daftar pilihan.\p"
	.string "Lalu, pilih yang kau inginkan.\p"
	.string "Ulangi untuk pilihan teks sisanya,\n"
	.string "dan jadilah profilmu sendiri.$"

ProfileMan_Text_LetsSeeItThen:
	.string "Ya! Terima kasih!\n"
	.string "Jadi, ayo kita lihat.$"

ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile:
	.string "Oh, tidak, sungguh?\p"
	.string "Kubayangkan orang sepertimu punya\n"
	.string "profil yang menawan…$"

ProfileMan_Text_NotIntoItRightNow:
	.string "Oh? Kau sedang tidak berminat?\p"
	.string "Yah, kapan pun boleh bagiku!$"

ProfileMan_Text_YouHaveWonderfulSmile:
	.string "Halo, TRAINER!\n"
	.string "Senyummu sungguh menawan.$"

ProfileMan_Text_MayISeeYourNewProfile:
	.string "Bolehkah aku melihat profil barumu?$"

ProfileMan_Text_EvenBetterThanLastProfile:
	.string "Ya! Terima kasih!\p"
	.string "Kuharap lebih baik dari profil\n"
	.string "yang kau tunjukkan sebelumnya.$"

ProfileMan_Text_LikeProfileWayItIs:
	.string "Oh, kau suka profilmu seperti itu.\p"
	.string "Aku tidak menyalahkanmu--profil itu\n"
	.string "menawan seperti sekarang.$"

ProfileMan_Text_FantasticProfile:
	.string "L-luar biasa!\p"
	.string "Profilmu, sungguh menawan!\n"
	.string "Itu sungguh menunjukkan dirimu.\p"
	.string "Siapa pun yang mendengar profil ini\n"
	.string "akan terpikat olehmu!\p"
	.string "Terima kasih!$"

@ Unused
ProfileMan_Text_YouKnowSecretSaying:
	.string "Oh?\n"
	.string "Kau tahu ucapan rahasianya!\p"
	.string "Itu berarti sekarang kau sesama\n"
	.string "anggota MYSTERY EVENT CLUB!$"
