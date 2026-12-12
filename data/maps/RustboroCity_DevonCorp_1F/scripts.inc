RustboroCity_DevonCorp_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_1F_OnTransition
	.byte 0

RustboroCity_DevonCorp_1F_OnTransition:
	call_if_unset FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_BlockStairs
	end

RustboroCity_DevonCorp_1F_EventScript_BlockStairs::
	setobjectxyperm LOCALID_DEVON_CORP_STAIR_GUARD, 14, 2
	setobjectmovementtype LOCALID_DEVON_CORP_STAIR_GUARD, MOVEMENT_TYPE_FACE_DOWN
	return

RustboroCity_DevonCorp_1F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright
	msgbox RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RobberWasntBright::
	msgbox RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GoodsRecovered::
	msgbox RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StairGuard::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_GotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_AlwaysWelcome::
	msgbox RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_GotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_Greeter::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	goto_if_set FLAG_DEVON_GOODS_STOLEN, RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_WelcomeToDevonCorp::
	msgbox RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_StaffGotRobbed::
	msgbox RustboroCity_DevonCorp_1F_Text_StaffGotRobbed, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_1F_EventScript_RocksMetalDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_EventScript_ProductsDisplay::
	msgbox RustboroCity_DevonCorp_1F_Text_ProductDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_1F_Text_WelcomeToDevonCorp:
	.string "Halo, selamat datang di DEVON\n"
	.string "CORPORATION.\p"
	.string "Kami bangga membuat item dan\n"
	.string "obat yang meningkatkan hidupmu.$"

RustboroCity_DevonCorp_1F_Text_StaffGotRobbed:
	.string "Salah satu staf riset kami bodohnya\n"
	.string "dirampok paket penting.$"

RustboroCity_DevonCorp_1F_Text_ThoseShoesAreOurProduct:
	.string "Hei, RUNNING SHOES itu!\n"
	.string "Itu salah satu produk kami!\p"
	.string "Aku senang melihat seseorang\n"
	.string "memakai sesuatu buatan kami.$"

RustboroCity_DevonCorp_1F_Text_RobberWasntVeryBright:
	.string "Paket yang dicuri itu…\p"
	.string "Yah, memang penting, tapi itu bukan\n"
	.string "sesuatu yang bisa dipakai siapa pun.\p"
	.string "Menurutku, perampok itu pasti\n"
	.string "nggak terlalu pintar.$"

RustboroCity_DevonCorp_1F_Text_SoundsLikeStolenGoodsRecovered:
	.string "Kudengar DEVON GOODS yang dirampas\n"
	.string "sudah berhasil ditemukan.$"

RustboroCity_DevonCorp_1F_Text_OnlyAuthorizedPeopleEnter:
	.string "Maaf, hanya orang berwenang yang\n"
	.string "boleh masuk ke sini.$"

RustboroCity_DevonCorp_1F_Text_HowCouldWeGetRobbed:
	.string "Ini bodoh sekali.\n"
	.string "Kok kita bisa dirampok?$"

RustboroCity_DevonCorp_1F_Text_YoureAlwaysWelcomeHere:
	.string "Hai!\n"
	.string "Kamu selalu boleh datang ke sini!$"

RustboroCity_DevonCorp_1F_Text_RocksMetalDisplay:
	.string "Contoh batu dan logam dipajang\n"
	.string "di lemari kaca.\p"
	.string "Ada panel dengan tulisan\n"
	.string "di atasnya…\p"
	.string "“DEVON CORPORATION bermula sebagai\n"
	.string "produsen batu dari tambang.\p"
	.string "“Perusahaan ini juga membuat besi\n"
	.string "dari serbuk besi di pasir.\p"
	.string "“Sebagai produsen bahan mentah yang\n"
	.string "sederhana, DEVON lalu berkembang.\p"
	.string "“DEVON kini pembuat berbagai macam\n"
	.string "produk industri.”$"

RustboroCity_DevonCorp_1F_Text_ProductDisplay:
	.string "Prototipe dan produk uji memenuhi\n"
	.string "lemari pajang kaca.\p"
	.string "Ada panel berisi keterangan…\p"
	.string "“Selain produk industri, DEVON kini\n"
	.string "menjual kebutuhan sehari-hari dan\l"
	.string "obat-obatan demi gaya hidup sehat.\p"
	.string "“Baru-baru ini, DEVON mulai menjual\n"
	.string "alat untuk POKéMON TRAINER, termasuk\l"
	.string "POKé BALL dan sistem POKéNAV.”$"

