MysteryGiftScript_AlteringCave::
	setvaddress MysteryGiftScript_AlteringCave
	addvar VAR_ALTERING_CAVE_WILD_SET, 1
	vgoto_if_ne VAR_ALTERING_CAVE_WILD_SET, (NUM_ALTERING_CAVE_TABLES + 1), MysteryGiftScript_AlteringCave_
	setvar VAR_ALTERING_CAVE_WILD_SET, 0
MysteryGiftScript_AlteringCave_:
	lock
	faceplayer
	vmessage sText_MysteryGiftAlteringCave
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftAlteringCave:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "Tampaknya ada rumor tentang\n"
	.string "penampakan POKéMON langka.\p"
	.string "Penampakan itu kabarnya berasal\n"
	.string "dari ALTERING CAVE di ROUTE 103.\p"
	.string "Mungkin ada baiknya Anda\n"
	.string "menyelidiki rumor ini.$"
