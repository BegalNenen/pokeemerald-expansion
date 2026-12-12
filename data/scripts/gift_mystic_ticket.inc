MysteryGiftScript_MysticTicket::
	setvaddress MysteryGiftScript_MysticTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_MYSTIC_TICKET, MysticTicket_Obtained
	vgoto_if_set FLAG_CAUGHT_LUGIA, MysticTicket_Obtained
	vgoto_if_set FLAG_CAUGHT_HO_OH, MysticTicket_Obtained
	checkitem ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, MysticTicket_Obtained
	vmessage sText_MysticTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, MysticTicket_NoBagSpace
	giveitem ITEM_MYSTIC_TICKET
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	setflag FLAG_RECEIVED_MYSTIC_TICKET
	vmessage sText_MysticTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_NoBagSpace:
	vmessage sText_MysticTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_Obtained:
	vmessage sText_MysticTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysticTicketForYou:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "Anda pasti {PLAYER}.\n"
	.string "Ada tiket untuk Anda di sini.$"

sText_MysticTicketUseAtPort:
	.string "Tampaknya tiket ini untuk dipakai\n"
	.string "di pelabuhan LILYCOVE CITY.\p"
	.string "Mengapa tidak Anda coba dan lihat\n"
	.string "untuk apa tiket ini?$"

sText_MysticTicketThankYou:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.$"

sText_MysticTicketBagFull:
	.string "Oh, maafkan saya, {PLAYER}.\n"
	.string "POCKET KEY ITEMS TAS Anda penuh.\p"
	.string "Silakan simpan sesuatu di PC Anda,\n"
	.string "lalu kembalilah untuk ini.$"
