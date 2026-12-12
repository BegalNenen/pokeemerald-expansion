LilycoveCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_House3_OnTransition
	.byte 0

LilycoveCity_House3_OnTransition:
	random 4
	copyvar VAR_TEMP_1, VAR_RESULT
	end

LilycoveCity_House3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	msgbox LilycoveCity_House3_Text_ExplainPokeblocks, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_DeclinePokeblockLearn::
	msgbox LilycoveCity_House3_Text_OhAreYouSure, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_Man::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_HappyToHaveQuadruplets, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_GameBoyKid1::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid2::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid3::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid4::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_WereDoingMultiBattle::
	msgbox LilycoveCity_House3_Text_GoingToWinMultiBattles, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereMixingRecords::
	msgbox LilycoveCity_House3_Text_LikeMixingAtRecordCorner, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereBlendingBerries::
	msgbox LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereDoingContest::
	msgbox LilycoveCity_House3_Text_GoingToEnterContest, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks:
	.string "Oh, astaga! Kamu jalan sendiri?\n"
	.string "Padahal masih muda! Hebat ya!\p"
	.string "Anak-anakku pasti bisa belajar\n"
	.string "satu-dua hal darimu!\p"
	.string "Aku? Aku master {POKEBLOCK}.\p"
	.string "Kalau aku sedikit serius saja,\n"
	.string "aku bisa membuat {POKEBLOCK} hebat.\p"
	.string "Kamu mau belajar dariku,\n"
	.string "master {POKEBLOCK}?$"

LilycoveCity_House3_Text_OhAreYouSure:
	.string "Oh? Kamu yakin?\p"
	.string "Kamu nggak harus selalu mencoba\n"
	.string "melakukan semuanya sendiri, sayang!$"

LilycoveCity_House3_Text_ExplainPokeblocks:
	.string "Oh, bagus! Kamu anak pintar!\n"
	.string "Ini cukup panjang, dengarkan ya!\p"
	.string "Kamu siap?\p"
	.string "Kalau kamu melihat {POKEBLOCK},\n"
	.string "ada nilai kehalusannya.\p"
	.string "Makin rendah nilai kehalusannya,\n"
	.string "makin bagus. Jangan lupa ya!\p"
	.string "{POKEBLOCK} bagus nilai kehalusannya\n"
	.string "rendah dan levelnya tinggi.\p"
	.string "POKéMON bisa makan lebih banyak\n"
	.string "{POKEBLOCK} bagus daripada biasa.\p"
	.string "Dan ini penting.\p"
	.string "Kalau mau membuat {POKEBLOCK} halus,\n"
	.string "pakai BERRY jenis berbeda.\p"
	.string "Jangan pelit--jenis BERRY\n"
	.string "memengaruhi kehalusan {POKEBLOCK}.\p"
	.string "Dan satu lagi.\p"
	.string "Makin banyak orang memblender BERRY,\n"
	.string "makin halus {POKEBLOCK}-nya.\p"
	.string "Karena itu, ajak orang lain dan\n"
	.string "buat {POKEBLOCK} bersama-sama.\p"
	.string "Itu saja yang perlu kamu tahu\n"
	.string "untuk membuat {POKEBLOCK} bagus.\p"
	.string "Kalau semua punya POKéMON tercinta,\n"
	.string "{POKEBLOCK} halus, keluarga penyayang,\l"
	.string "dunia jadi tempat yang bahagia.\p"
	.string "Jangan menyerah, sayang!$"

LilycoveCity_House3_Text_HappyToHaveQuadruplets:
	.string "Saat istriku lahiran kembar empat,\n"
	.string "tentu saja aku kaget.\p"
	.string "Tapi sekarang, melihat mereka main\n"
	.string "bersama, aku jadi bahagia.$"

LilycoveCity_House3_Text_GoingToWinMultiBattles:
	.string "Kami main MULTI BATTLES, tapi aku\n"
	.string "tahu aku yang akan menang.$"

LilycoveCity_House3_Text_LikeMixingAtRecordCorner:
	.string "Kami suka mencampur sesuatu di\n"
	.string "RECORD CORNER.\p"
	.string "Tapi apa yang tercampur?$"

LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender:
	.string "Kami akan membuat {POKEBLOCK} super\n"
	.string "dengan BERRY BLENDER!$"

LilycoveCity_House3_Text_GoingToEnterContest:
	.string "Aku mau pamer betapa kuatnya\n"
	.string "POKéMON-ku, jadi kami akan ikut\l"
	.string "CONTEST bersama.$"

