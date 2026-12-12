LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "Aku GAME DESIGNER.\p"
	.string "Oh, begitu?\n"
	.string "Kau mengerjakan POKéDEX?\p"
	.string "Sulit menyelesaikannya,\n"
	.string "tapi jangan menyerah.\p"
	.string "Kalau selesai, datang dan\n"
	.string "tunjukkan padaku.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "Wah! Itu luar biasa!\n"
	.string "Ya, benar-benar luar biasa!\p"
	.string "POKéDEX ini terisi penuh!\n"
	.string "Kau pasti sangat suka POKéMON!\p"
	.string "Aku sangat terkesan!\p"
	.string "Biar kuberikan sesuatu sebagai\n"
	.string "penghargaan atas prestasimu!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "Aku? Kau bicara padaku?\n"
	.string "Aku PROGRAMMER.\p"
	.string "Aku penasaran SLOTS di sini\n"
	.string "seperti apa.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "Aku GRAPHIC ARTIST! POKéMON\n"
	.string "HOENN menarik, kan?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "Gadis TUBER itu lucu, ya?\n"
	.string "Bertarung melawan TUBER lucu…\p"
	.string "Whoop, luar biasa sekali!\p"
	.string "Dan TWINS! Mereka lucu, kan?\n"
	.string "Pertarungan 2 lawan 2 dengan\nTWINS…\p"
	.string "Whoop, seru tak tertahankan!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "Angin laut menggelitik hatiku.\n"
	.string "Rasanya menyenangkan di sini!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "Tak pernah tahu kapan dan di mana\n"
	.string "orang akan menantangmu.\p"
	.string "Karena itu aku tak pernah keluar\n"
	.string "tanpa GAME BOY ADVANCE-ku.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "SCOTT: … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … Hah?!\n"
	.string "Oh, maaf, maaf! Aku tertidur!\p"
	.string "Aku datang melihat CONTEST\n"
	.string "POKéMON ini.\p"
	.string "Harus kuakui, tampak cukup\n"
	.string "menghibur, tapi…\p"
	.string "Anggap aku puris--aku lebih suka\n"
	.string "pertarungan dan TRAINER tangguh.\p"
	.string "Tapi itu hanya aku.\p"
	.string "{PLAYER}{KUN}, kuharap kau menikmati\n"
	.string "semuanya seperti GYM, CONTEST,\l"
	.string "BATTLE TENT, semuanya!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "SCOTT: Kurasa memang perlu\n"
	.string "strategi untuk menang CONTEST.\p"
	.string "Menyusun strategi CONTEST adalah\n"
	.string "satu cara jadi TRAINER lebih\nbaik, menurutku.$"

