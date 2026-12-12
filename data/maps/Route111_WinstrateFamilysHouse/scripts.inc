Route111_WinstrateFamilysHouse_MapScripts::
	.byte 0

Route111_WinstrateFamilysHouse_EventScript_Victor::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICTOR
	msgbox Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Victoria::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICTORIA
	goto_if_set FLAG_RECEIVED_MACHO_BRACE, Route111_WinstrateFamilysHouse_EventScript_ReceivedMachoBrace
	msgbox Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace, MSGBOX_DEFAULT
	giveitem ITEM_MACHO_BRACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MACHO_BRACE
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_ReceivedMachoBrace::
	msgbox Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Vivi::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VIVI
	msgbox Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_Vicky::
	lock
	faceplayer
	setvar VAR_0x8008, LOCALID_WINSTRATE_HOUSE_VICKY
	goto_if_set FLAG_TEMP_4, Route111_WinstrateFamilysHouse_EventScript_AlreadySpokenTo
	msgbox Route111_WinstrateFamilysHouse_Text_GrandsonStrong, MSGBOX_DEFAULT
	setflag FLAG_TEMP_4
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_AlreadySpokenTo::
	msgbox Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort, MSGBOX_DEFAULT
	goto Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection
	end

Route111_WinstrateFamilysHouse_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_0x8008, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou:
	.string "Kamu TRAINER pertama yang kulihat\n"
	.string "memakai POKéMON semahir ini.\p"
	.string "Tapi perlu kukatakan--anakku lebih\n"
	.string "kuat darimu.\p"
	.string "Dia bahkan mengikuti tantangan\n"
	.string "POKéMON LEAGUE, asal kamu tahu.$"

Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace:
	.string "Kami memakai MACHO BRACE ini untuk\n"
	.string "menguatkan POKéMON kami lebih\l"
	.string "efektif saat latihan.\p"
	.string "Karena kau sudah mengalahkan kami,\n"
	.string "aku tidak tahu kau membutuhkannya,\l"
	.string "tapi kami ingin kau memilikinya.$"

Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles:
	.string "Soal battle POKéMON, kami memang\n"
	.string "cenderung sangat bersemangat.$"

Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers:
	.string "Mama lebih kuat dari Papa.\p"
	.string "Aku lebih kuat dari Mama.\p"
	.string "Dan Nenek lebih kuat dariku!\p"
	.string "Tapi kakakku bahkan lebih kuat\n"
	.string "daripada Nenek.$"

Route111_WinstrateFamilysHouse_Text_GrandsonStrong:
	.string "Kamu memang kuat, itu jelas.\p"
	.string "Tapi kalau kamu melawan cucuku,\n"
	.string "kamu akan menangis karena frustrasi.\p"
	.string "Dia jauh lebih kuat dari TRAINER\n"
	.string "mana pun yang keluarga kami kenal.\p"
	.string "Dia pasti sedang menantang CHAMPION\n"
	.string "POKéMON LEAGUE sekarang.\p"
	.string "Mengenal cucuku, dia mungkin sudah\n"
	.string "jadi CHAMPION!$"

Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort:
	.string "Cucuku pasti sedang menantang\n"
	.string "CHAMPION POKéMON LEAGUE sekarang.\p"
	.string "Mengenal cucuku, dia mungkin sudah\n"
	.string "jadi CHAMPION!$"

