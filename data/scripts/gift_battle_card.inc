MysteryGiftScript_BattleCard::
	setvaddress MysteryGiftScript_BattleCard
	vgoto_if_set FLAG_MYSTERY_GIFT_DONE, MysteryGiftScript_BattleCardInfo
	setorcopyvar VAR_RESULT, GET_CARD_BATTLES_WON
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	vgoto_if_ne VAR_0x8008, REQUIRED_CARD_BATTLES, MysteryGiftScript_BattleCardInfo
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard_WonPrize
	waitmessage
	waitbuttonpress
	giveitem ITEM_POTION
	release
	setflag FLAG_MYSTERY_GIFT_DONE
	end

MysteryGiftScript_BattleCardInfo:
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftBattleCountCard:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "BATTLE COUNT CARD Anda mencatat\n"
	.string "rekor pertarungan Anda melawan\l"
	.string "TRAINER dengan CARD yang sama.\p"
	.string "Carilah dan lawan TRAINER yang\n"
	.string "memiliki CARD sama dengan Anda.\p"
	.string "Anda dapat melihat peringkat\n"
	.string "keseluruhan dengan membaca NEWS.\p"
	.string "Silakan dicoba!$"

sText_MysteryGiftBattleCountCard_WonPrize:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "Selamat!\p"
	.string "Anda memenangkan hadiah karena\n"
	.string "menang tiga pertarungan!\p"
	.string "Kami harap Anda terpacu untuk\n"
	.string "bertarung lebih banyak lagi.$"
