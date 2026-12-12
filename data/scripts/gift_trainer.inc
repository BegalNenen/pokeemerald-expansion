MysteryGiftScript_VisitingTrainer::
	setvaddress MysteryGiftScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryGiftScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerInstructions
	waitmessage
	waitbuttonpress
	release
	end

MysteryGiftScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerArrived
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftVisitingTrainerInstructions:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "Dengan memegang WONDER CARD ini,\n"
	.string "Anda dapat ikut survei di\l"
	.string "POKéMON MART.\p"
	.string "Gunakan survei ini untuk mengundang\n"
	.string "TRAINER ke SOOTOPOLIS CITY.\p"
	.string "…Izinkan saya memberi Anda kata\n"
	.string "sandi rahasia untuk survei:\p"
	.string "“GIVE ME\n"
	.string "AWESOME TRAINER”\p"
	.string "Tuliskan itu pada survei dan\n"
	.string "kirimkan ke WIRELESS\l"
	.string "COMMUNICATION SYSTEM.$"

sText_MysteryGiftVisitingTrainerArrived:
	.string "Terima kasih telah memakai Sistem\n"
	.string "MYSTERY GIFT.\p"
	.string "Seorang TRAINER telah tiba di\n"
	.string "SOOTOPOLIS CITY mencari Anda.\p"
	.string "Kami harap Anda senang\n"
	.string "melawan TRAINER yang berkunjung.\p"
	.string "Anda dapat mengundang TRAINER lain\n"
	.string "dengan memasukkan kata sandi lain.\p"
	.string "Coba cari kata sandi lain yang\n"
	.string "mungkin bisa dipakai.$"
