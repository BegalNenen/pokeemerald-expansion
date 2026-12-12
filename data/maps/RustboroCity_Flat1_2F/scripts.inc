RustboroCity_Flat1_2F_MapScripts::
	.byte 0

RustboroCity_Flat1_2F_EventScript_WaldasDad::
	lock
	faceplayer
	specialvar VAR_RESULT, TryBufferWaldaPhrase
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_Flat1_2F_EventScript_WaldasDadFirstPhrase
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Flat1_2F_EventScript_WaldasDadNewPhrase

RustboroCity_Flat1_2F_EventScript_GivePhrase::
	special DoWaldaNamingScreen
	goto_if_eq VAR_0x8004, 1, RustboroCity_Flat1_2F_EventScript_CancelGivePhrase
	goto_if_eq VAR_0x8004, 2, RustboroCity_Flat1_2F_EventScript_CancelGiveFirstPhrase
	specialvar VAR_RESULT, TryGetWallpaperWithWaldaPhrase
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Flat1_2F_EventScript_WaldaLikesPhrase
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_Flat1_2F_EventScript_WaldaDoesntLikePhrase
	end

RustboroCity_Flat1_2F_EventScript_WaldasDadFirstPhrase::
	msgbox RustboroCity_Flat1_2F_Text_HelloDoYouKnowFunnyPhrase, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase
	msgbox RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion, MSGBOX_DEFAULT
	goto RustboroCity_Flat1_2F_EventScript_GivePhrase

RustboroCity_Flat1_2F_EventScript_WaldasDadNewPhrase::
	msgbox RustboroCity_Flat1_2F_Text_BeenSayingXDoYouKnowBetterPhrase, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase
	msgbox RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion, MSGBOX_DEFAULT
	goto RustboroCity_Flat1_2F_EventScript_GivePhrase

RustboroCity_Flat1_2F_EventScript_DeclineGivePhrase::
	msgbox RustboroCity_Flat1_2F_Text_OhIsThatRight, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_CancelGivePhrase::
	msgbox RustboroCity_Flat1_2F_Text_OhYouDontKnowAny, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_CancelGiveFirstPhrase::
	msgbox RustboroCity_Flat1_2F_Text_ThinkOfMyOwnPhrase, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll2, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldaLikesPhrase::
	msgbox RustboroCity_Flat1_2F_Text_LetsGiveItATry2, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_OhShesLaughing, MSGBOX_DEFAULT
	applymovement LOCALID_WALDAS_DAD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox RustboroCity_Flat1_2F_Text_ThankYouIllGiveYouWallpaper, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldaDoesntLikePhrase::
	msgbox RustboroCity_Flat1_2F_Text_LetsGiveItATry, MSGBOX_DEFAULT
	call RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda
	msgbox RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll, MSGBOX_DEFAULT
	release
	end

RustboroCity_Flat1_2F_EventScript_WaldasDadFaceWalda::
	turnobject LOCALID_WALDAS_DAD, DIR_EAST
	return

RustboroCity_Flat1_2F_EventScript_WaldasMom::
	msgbox RustboroCity_Flat1_2F_Text_ComingUpWithMealsIsHard, MSGBOX_NPC
	end

RustboroCity_Flat1_2F_EventScript_PokeDoll::
	msgbox RustboroCity_Flat1_2F_Text_ItsAPokemonPlushDoll, MSGBOX_SIGN
	end

RustboroCity_Flat1_2F_Text_ComingUpWithMealsIsHard:
	.string "Oh, setiap hari rasanya berat…\p"
	.string "Apa yang berat?\n"
	.string "Masih perlu bertanya?\p"
	.string "Memikirkan mau masak apa\n"
	.string "setiap hari.\p"
	.string "Memang nggak mudah menentukan menu\n"
	.string "setiap hari.$"

RustboroCity_Flat1_2F_Text_HelloDoYouKnowFunnyPhrase:
	.string "Oh, halo!\n"
	.string "Selamat datang di keluarga PEPPER.\p"
	.string "Aku punya pertanyaan untuk kau.\n"
	.string "Pernah mengasuh bayi?\p"
	.string "Begini, aku ayah baru, jadi\n"
	.string "membesarkan anak hal baru bagiku.\p"
	.string "Dan aku punya masalah. Putriku\n"
	.string "WALDA kurang tertawa.\p"
	.string "Kurasa dia akan tertawa kalau aku\n"
	.string "mengatakan sesuatu yang lucu.\p"
	.string "Kau tahu kata atau frasa lucu yang\n"
	.string "bisa kau beritahukan padaku?$"

RustboroCity_Flat1_2F_Text_BeenSayingXDoYouKnowBetterPhrase:
	.string "Akhir-akhir ini aku bilang “{STR_VAR_1}”\n"
	.string "untuk menghiburnya.\p"
	.string "Kau tahu kata atau frasa yang lebih\n"
	.string "bagus yang mungkin berhasil?$"

RustboroCity_Flat1_2F_Text_WonderfulLetsHearSuggestion:
	.string "Oh, itu bagus sekali.\n"
	.string "Jadi, ayo dengar saranmu.$"

RustboroCity_Flat1_2F_Text_OhIsThatRight:
	.string "Oh, begitu ya?\p"
	.string "Nah, kalau kau punya saran bagus,\n"
	.string "aku siap mendengarkan.$"

RustboroCity_Flat1_2F_Text_LetsGiveItATry2:
	.string "Ah, begitu.\n"
	.string "Nah, ayo kita coba, ya?$"

RustboroCity_Flat1_2F_Text_OhShesLaughing:
	.string "{STR_VAR_1}.\n"
	.string "{STR_VAR_1}.\p"
	.string "Oh, ya! Dia tertawa!\n"
	.string "Oh, aku sama senangnya dengannya!$"

RustboroCity_Flat1_2F_Text_LetsGiveItATry:
	.string "Ah, begitu.\n"
	.string "Nah, ayo kita coba, ya?$"

RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll:
	.string "{STR_VAR_1}.\n"
	.string "{STR_VAR_1}.\p"
	.string "Hmmm… Dia tidak tersenyum\nsama sekali.\n"
	.string "Mungkin WALDA memang anak serius…$"

RustboroCity_Flat1_2F_Text_ThinkOfMyOwnPhrase:
	.string "Oh, jadi kau tidak tahu kata bagus.\n"
	.string "Kalau begitu kupikir sendiri saja.\p"
	.string "Hmm…\n"
	.string "Bagaimana dengan “{STR_VAR_1}”?\l"
	.string "Ayo lihat apakah itu berhasil.$"

RustboroCity_Flat1_2F_Text_ShesNotSmilingAtAll2:
	.string "{STR_VAR_1}.\n"
	.string "{STR_VAR_1}.\p"
	.string "Hmmm… Dia tidak tersenyum\nsama sekali.\n"
	.string "Mungkin WALDA memang anak serius…$"

RustboroCity_Flat1_2F_Text_OhYouDontKnowAny:
	.string "Oh, jadi kau tidak tahu kata bagus.\n"
	.string "Kurasa aku akan menghiburnya\l"
	.string "dengan ucapan yang kupakai dulu.\p"
	.string "Pokoknya, kalau ada saran bagus,\n"
	.string "jangan ragu memberitahuku, ya?$"

RustboroCity_Flat1_2F_Text_ThankYouIllGiveYouWallpaper:
	.string "Terima kasih!\p"
	.string "Berkat kau, WALDA kesayanganku\n"
	.string "tertawa untukku!\p"
	.string "Sebenarnya, aku mungkin\ntidak terlihat\n"
	.string "istimewa, tapi aku peneliti terbaik\l"
	.string "terbaik DEVON CORPORATION.\p"
	.string "Jadi, bagaimana kalau aku membalas\n"
	.string "budimu?\p"
	.string "Aku tahu, kutambah pola wallpaper\n"
	.string "baru untuk BOX di PC\l"
	.string "POKéMON Storage System.\p"
	.string "Di menu pola wallpaper,\n"
	.string "pilih “FRIENDS.”\p"
	.string "Itu memberi kau akses ke pola\n"
	.string "wallpaper baru.$"

RustboroCity_Flat1_2F_Text_ItsAPokemonPlushDoll:
	.string "Ini DOLL boneka POKéMON!$"

