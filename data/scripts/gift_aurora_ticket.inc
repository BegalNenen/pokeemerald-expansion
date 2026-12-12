MysteryGiftScript_AuroraTicket::
	setvaddress MysteryGiftScript_AuroraTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_AURORA_TICKET, AuroraTicket_Obtained
	vgoto_if_set FLAG_BATTLED_DEOXYS, AuroraTicket_Obtained
	checkitem ITEM_AURORA_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, AuroraTicket_Obtained
	vmessage sText_AuroraTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_AURORA_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, AuroraTicket_NoBagSpace
	giveitem ITEM_AURORA_TICKET
	setflag FLAG_ENABLE_SHIP_BIRTH_ISLAND
	setflag FLAG_RECEIVED_AURORA_TICKET
	vmessage sText_AuroraTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_NoBagSpace:
	vmessage sText_AuroraTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_Obtained:
	vmessage sText_AuroraTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_AuroraTicketForYou:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "Anda pasti {PLAYER}.\n"
	.string "Ada tiket untuk Anda di sini.$"

sText_AuroraTicketUseAtPort:
	.string "Tampaknya tiket ini untuk dipakai\n"
	.string "di pelabuhan LILYCOVE CITY.\p"
	.string "Mengapa tidak Anda coba dan lihat\n"
	.string "untuk apa tiket ini?$"

sText_AuroraTicketThankYou:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.$"

sText_AuroraTicketBagFull:
	.string "Oh, maafkan saya, {PLAYER}.\n"
	.string "POCKET KEY ITEMS TAS Anda penuh.\p"
	.string "Silakan simpan sesuatu di PC Anda,\n"
	.string "lalu kembalilah untuk ini.$"
