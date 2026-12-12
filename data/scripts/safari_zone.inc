SafariZone_EventScript_OutOfBallsMidBattle::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE
	safari_exitnowarp
	end

SafariZone_EventScript_Exit::
	safari_exit
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
	releaseall
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_WouldYouLikeToExit:
	.string "Kamu mau keluar SAFARI ZONE\n"
	.string "sekarang?$"

SafariZone_Text_TimesUp:
	.string "Ding-dong! Waktunya habis!\n"
	.string "Permainan SAFARI-mu selesai.$"

SafariZone_Text_OutOfBalls:
	.string "SAFARI BALL-mu habis.\n"
	.string "Permainan SAFARI-mu selesai.$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "Kamu mau meletakkan {POKEBLOCK}\n"
	.string "di {POKEBLOCK} FEEDER?$"

SafariZone_Text_PokeblockStillHere:
	.string "{STR_VAR_1} yang kamu tinggalkan\n"
	.string "sebelumnya masih di sini.$"

SafariZone_Text_PokeblockWasPlaced:
	.string "{STR_VAR_1} diletakkan\n"
	.string "di {POKEBLOCK} FEEDER.$"

Route121_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "Selamat datang di SAFARI ZONE!\p"
	.string "Di sini dapat disaksikan banyak\n"
	.string "jenis POKéMON yang jarang di HOENN.\p"
	.string "Dan, mereka terlihat dalam keadaan\n"
	.string "liar di habitat alaminya.\p"
	.string "Lebih lagi, gerbangnya dibuka untuk\n"
	.string "TRAINER POKéMON.\p"
	.string "Dianjurkan menangkap POKéMON\n"
	.string "untuk disimpan!\p"
	.string "Masuk dan nikmati SAFARI ZONE!$"

Route121_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "Selamat datang di SAFARI ZONE!\n"
	.string "Ini pertama kalinya ke sini?$"

Route121_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "Masuk dan nikmati SAFARI ZONE!$"

Route121_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "Saat memasuki SAFARI ZONE, bekal\n"
	.string "awal 30 SAFARI BALL untuk\l"
	.string "menangkap POKéMON.\p"
	.string "Permainan SAFARI berakhir saat\n"
	.string "SAFARI BALL habis, atau setelah\l"
	.string "berjalan 500 langkah.\p"
	.string "Masuk dan nikmati SAFARI ZONE!$"

Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "Selamat datang di SAFARI ZONE!\p"
	.string "Tangkap sepuasnya hanya ¥500!\n"
	.string "Mau memainkan Permainan SAFARI?$"

Route121_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "Baik.\n"
	.string "Silakan main lain kali!$"

Route121_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "Uangnya tak cukup.\n"
	.string "Maaf.$"

Route121_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "Biayanya ¥500, silakan.$"

Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "Ini SAFARI BALL-nya.$"

Route121_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "{PLAYER} menerima 30 SAFARI BALL.$"

Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "Kami akan memberi tahu saat\n"
	.string "permainan berakhir.\p"
	.string "Sampai saat itu, silakan nikmati\n"
	.string "petualangan liarnya!$"

Route121_SafariZoneEntrance_Text_PCIsFull:
	.string "Permisi!\n"
	.string "PC BOX-nya penuh.$"

Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "Permisi!\n"
	.string "Sepertinya belum punya {POKEBLOCK} CASE.\p"
	.string "Permainan SAFARI akan lebih\n"
	.string "berhasil jika memakai {POKEBLOCK}.\p"
	.string "Silakan kembali dengan {POKEBLOCK} CASE.\p"
	.string "{POKEBLOCK} CASE bisa didapat dari\n"
	.string "LILYCOVE CONTEST HALL.$"

SafariZone_South_Text_StillHaveTimeExit:
	.string "Masih ada waktu tersisa. Mau\n"
	.string "keluar dari SAFARI ZONE sekarang?$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "Silakan nikmati sisa petualangan\n"
	.string "liarnya!$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "Baik.\p"
	.string "SAFARI BALL yang tersisa akan\n"
	.string "kuambil kembali.\p"
	.string "Terima kasih sudah bermain.\n"
	.string "Semoga kita bertemu lagi.$"

SafariZone_South_Text_GoodLuck:
	.string "Semoga beruntung!\p"
	.string "Jika perlu sesuatu, jangan sungkan\n"
	.string "memberi tahu saya, ya!$"

SafariZone_South_Text_Boy:
	.string "Sudah tahu?\p"
	.string "Jika {POKEBLOCK} ditaruh di kotak\n"
	.string "persegi itu, POKéMON berkumpul.$"

SafariZone_South_Text_Man:
	.string "Aku ingin terus lebih dalam, tapi\n"
	.string "lupa membawa BIKE.\p"
	.string "Rasanya POKéMON langka tinggal\n"
	.string "di area pinggiran.$"

SafariZone_Southwest_Text_Woman:
	.string "Kadang, saat kulempar {POKEBLOCK} ke\n"
	.string "POKéMON, itu diabaikan.\p"
	.string "Apa POKéMON punya kesukaan dan\n"
	.string "ketidaksukaan soal makanan?$"

SafariZone_Northwest_Text_Man:
	.string "Hah… Hah…\n"
	.string "Aku…sampai di sini…tapi…\p"
	.string "Aku kelelahan… Aku tak punya\n"
	.string "tenaga untuk menangkap POKéMON…$"

SafariZone_North_Text_Fisherman:
	.string "Misiku mencari POKéMON tipe\n"
	.string "WATER yang tak terlihat di HOENN.\p"
	.string "Ada yang tahu di mana danaunya?$"

SafariZone_North_Text_Man:
	.string "Aku akan menangkap banyak POKéMON\n"
	.string "langka di sini untuk ditukar teman!$"

SafariZone_South_Text_Youngster:
	.string "Aku menaruh {POKEBLOCK} di {POKEBLOCK} FEEDER.\n"
	.string "Tapi sepertinya hilang.\p"
	.string "Mungkin POKéMON memakannya tanpa\n"
	.string "kusadari.$"

Route121_SafariZoneEntrance_Text_TrainerTip:
	.string "TIPS TRAINER SAFARI ZONE!\p"
	.string "Lempar {POKEBLOCK} ke POKéMON liar agar\n"
	.string "mereka tak mudah kabur.$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "“Istirahatkan kaki yang lelah.”\n"
	.string "REST HOUSE$"

SafariZone_RestHouse_Text_Youngster:
	.string "Aku tak punya {POKEBLOCK}, tapi sudah\n"
	.string "menangkap cukup banyak POKéMON.\p"
	.string "Peluang menangkap bisa ditingkatkan\n"
	.string "dengan mendekati mereka sebelum\l"
	.string "melempar SAFARI BALL.$"

SafariZone_RestHouse_Text_PsychicM:
	.string "Jika memakai {POKEBLOCK}, POKéMON liar\n"
	.string "tak akan cepat kabur.\p"
	.string "Tak banyak gunanya memberi {POKEBLOCK}\n"
	.string "ke POKéMON yang tak mudah kabur.$"

SafariZone_RestHouse_Text_FatMan:
	.string "Jika {POKEBLOCK} ditaruh di FEEDER,\n"
	.string "POKéMON akan tertarik padanya.\p"
	.string "Kurasa POKéMON dengan sifat serupa\n"
	.string "tertarik pada {POKEBLOCK} tertentu.$"

SafariZone_South_Text_AreaOffLimits1:
	.string "Area ini masih dalam pembangunan.\n"
	.string "Dilarang masuk, maaf!$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "Proyek perluasan SAFARI ZONE\n"
	.string "sudah selesai sekarang.\p"
	.string "Semoga area barunya menyenangkan.$"

SafariZone_South_Text_AreaOffLimits2:
	.string "Area ini masih dalam pembangunan.\n"
	.string "Dilarang masuk, maaf!$"

SafariZone_Southeast_Text_LittleGirl:
	.string "Wah! Hore! Aku belum pernah melihat\n"
	.string "POKéMON-POKéMON ini sebelumnya!$"

SafariZone_Southeast_Text_FatMan:
	.string "POKéMON di area ini semuanya\n"
	.string "baru bagiku.\p"
	.string "Dan aku boleh menangkap POKéMON\n"
	.string "langka ini! Keren sekali!$"

SafariZone_Southeast_Text_RichBoy:
	.string "POKéMON di sekitar sini sepertinya\n"
	.string "berasal dari luar HOENN.$"

SafariZone_Northeast_Text_Boy:
	.string "SAFARI BALL-ku tinggal beberapa.\p"
	.string "Aku kesulitan memutuskan apa yang\n"
	.string "harus kutangkap.$"

SafariZone_Northeast_Text_Woman:
	.string "Kudengar ada PIKACHU di sini.\n"
	.string "Di mana kira-kira?$"

SafariZone_Northeast_Text_Girl:
	.string "Yah, huh!\n"
	.string "Aku tak bisa menangkap apa pun!\p"
	.string "Biaya masuknya akan terbuang jika\n"
	.string "aku tak menangkap sesuatu!$"
