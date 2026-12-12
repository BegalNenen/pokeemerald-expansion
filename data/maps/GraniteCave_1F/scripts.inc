GraniteCave_1F_MapScripts::
	.byte 0

GraniteCave_1F_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, GraniteCave_1F_EventScript_ReceivedFlash
	msgbox GraniteCave_1F_Text_GetsDarkAheadHereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_EventScript_ReceivedFlash::
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_Text_GetsDarkAheadHereYouGo:
	.string "Hei, kau.\n"
	.string "Di depan sangat gelap.\l"
	.string "Akan sulit menjelajah.\p"
	.string "Pria yang datang sebelumnya…\n"
	.string "STEVEN, kurasa namanya.\p"
	.string "Ia tahu cara memakai FLASH, jadi ia\n"
	.string "pasti baik-baik saja, tapi…\p"
	.string "Yah, bagi kami HIKER, membantu\n"
	.string "orang yang kami temui motto kami.\p"
	.string "Ini untuk kau, akan kuserahkan.$"

GraniteCave_1F_Text_ExplainFlash:
	.string "Ajari jurus tersembunyi FLASH itu\n"
	.string "ke POKéMON dan pakailah.\p"
	.string "Itu menerangi bahkan kegelapan\n"
	.string "pekat gua.\p"
	.string "Tapi, untuk memakainya, kau perlu\n"
	.string "LENCANA GYM POKéMON DEWFORD.$"

