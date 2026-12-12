RustboroCity_PokemonSchool_MapScripts::
	.byte 0

RustboroCity_PokemonSchool_EventScript_Blackboard::
	lockall
	msgbox RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic::
	message RustboroCity_PokemonSchool_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 8, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, RustboroCity_PokemonSchool_EventScript_Poison
	case 1, RustboroCity_PokemonSchool_EventScript_Paralysis
	case 2, RustboroCity_PokemonSchool_EventScript_Sleep
	case 3, RustboroCity_PokemonSchool_EventScript_Burn
	case 4, RustboroCity_PokemonSchool_EventScript_Freeze
	case 5, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	case MULTI_B_PRESSED, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	end

RustboroCity_PokemonSchool_EventScript_Poison::
	msgbox RustboroCity_PokemonSchool_Text_ExplainPoison, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Paralysis::
	msgbox RustboroCity_PokemonSchool_Text_ExplainParalysis, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Sleep::
	msgbox RustboroCity_PokemonSchool_Text_ExplainSleep, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Burn::
	msgbox RustboroCity_PokemonSchool_Text_ExplainBurn, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Freeze::
	msgbox RustboroCity_PokemonSchool_Text_ExplainFreeze, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ExitTopicSelect::
	releaseall
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid1::
	msgbox RustboroCity_PokemonSchool_Text_TradingRightNow, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid2::
	msgbox RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_RichBoy::
	msgbox RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_Lass::
	msgbox RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_SchoolKidM::
	msgbox RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_StudentNotebook::
	msgbox RustboroCity_PokemonSchool_Text_StudentsNotes, MSGBOX_SIGN
	end

RustboroCity_PokemonSchool_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_QUICK_CLAW, RustboroCity_PokemonSchool_EventScript_GaveQuickClaw
	call_if_eq VAR_FACING, DIR_EAST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast
	call_if_eq VAR_FACING, DIR_WEST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest
	msgbox RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw, MSGBOX_DEFAULT
	giveitem ITEM_QUICK_CLAW
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	setflag FLAG_RECEIVED_QUICK_CLAW
	release
	end

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_GaveQuickClaw::
	msgbox RustboroCity_PokemonSchool_Text_ExplainQuickClaw, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	release
	end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest:
	walk_left
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_right
	step_end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast:
	walk_right
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_right
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

RustboroCity_PokemonSchool_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE, RustboroCity_PokemonSchool_EventScript_ScottWatchStudents
	goto_if_set FLAG_MET_SCOTT_RUSTBORO, RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_RUSTBORO
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready::
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge::
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottWatchStudents::
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges:
	.string "Di papan tulis ada perubahan status\n"
	.string "yang menimpa POKéMON saat battle.$"

RustboroCity_PokemonSchool_Text_ReadWhichTopic:
	.string "Topik mana yang mau kamu baca?$"

RustboroCity_PokemonSchool_Text_ExplainPoison:
	.string "Kalau POKéMON keracunan, HP-nya akan\n"
	.string "terus berkurang.\p"
	.string "Efek racun tetap ada setelah\n"
	.string "battle selesai.\p"
	.string "HP POKéMON yang keracunan akan turun\n"
	.string "selama ia berjalan.\p"
	.string "Sembuhkan keracunan dengan ANTIDOTE.$"

RustboroCity_PokemonSchool_Text_ExplainParalysis:
	.string "Kalau POKéMON lumpuh,\n"
	.string "SPEED-nya turun.\p"
	.string "Ia juga mungkin nggak bisa bergerak\n"
	.string "selama battle.\p"
	.string "Kelumpuhan tetap ada setelah battle.\n"
	.string "Sembuhkan dengan PARLYZ HEAL.$"

RustboroCity_PokemonSchool_Text_ExplainSleep:
	.string "Kalau POKéMON tertidur,\nia nggak akan\n"
	.string "bisa menyerang.\p"
	.string "POKéMON bisa bangun sendiri,\n"
	.string "tapi kalau battle selesai saat ia\l"
	.string "tidur, ia akan tetap tertidur.\p"
	.string "Bangunkan dengan AWAKENING.$"

RustboroCity_PokemonSchool_Text_ExplainBurn:
	.string "Luka bakar mengurangi ATTACK,\n"
	.string "dan terus mengurangi HP korbannya.\p"
	.string "Luka bakar tetap ada setelah battle.\n"
	.string "Sembuhkan dengan BURN HEAL.$"

RustboroCity_PokemonSchool_Text_ExplainFreeze:
	.string "Kalau POKéMON membeku, ia jadi\n"
	.string "benar-benar nggak berdaya.\p"
	.string "Ia tetap membeku setelah battle.\n"
	.string "Cairkan dengan ICE HEAL.$"

RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw:
	.string "Murid yang nggak belajar akan\n"
	.string "merasakan sedikit QUICK CLAW-ku.\p"
	.string "Baik tidaknya kamu jadi murid \n"
	.string "akan terlihat dari caramu memakai\l"
	.string "item ini.$"

RustboroCity_PokemonSchool_Text_ExplainQuickClaw:
	.string "POKéMON yang memegang QUICK CLAW\n"
	.string "kadang jadi lebih cepat dan bergerak\l"
	.string "sebelum lawannya.\p"
	.string "Ada banyak item lain yang memang\n"
	.string "untuk dipegang POKéMON.\p"
	.string "Itu saja sudah memberimu banyak\n"
	.string "topik untuk dipelajari!$"

RustboroCity_PokemonSchool_Text_TradingRightNow:
	.string "Aku sedang menukar POKéMON dengan\n"
	.string "temanku sekarang.$"

RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot:
	.string "Aku selalu ingin SEEDOT, dan\n"
	.string "akhirnya aku akan mendapatkannya!$"

RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems:
	.string "POKéMON bisa memegang item, tapi\n"
	.string "nggak tahu gunanya item buatan\l"
	.string "manusia seperti POTION dan ANTIDOTE.$"

RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself:
	.string "Kamu tahu beberapa jurus bisa\n"
	.string "membuat POKéMON bingung?\p"
	.string "POKéMON yang bingung kadang akan\n"
	.string "menyerang dirinya tanpa sadar.\p"
	.string "Tapi begitu keluar battle, ia akan\n"
	.string "kembali normal.$"

RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry:
	.string "POKéMON yang memegang BERRY akan\n"
	.string "menyembuhkan dirinya…\p"
	.string "Ada banyak jenis item yang bisa\n"
	.string "dipegang POKéMON…\p"
	.string "Wah, mencatat memang susah…\n"
	.string "sekali…$"

RustboroCity_PokemonSchool_Text_StudentsNotes:
	.string "Ini buku catatan murid ini…\p"
	.string "POKéMON ditangkap memakai\n"
	.string "POKé BALL.\p"
	.string "Hingga enam POKéMON bisa menemani\n"
	.string "seorang TRAINER.\p"
	.string "TRAINER adalah orang yang menangkap\n"
	.string "POKéMON, membesarkannya, dan battle\l"
	.string "bersama mereka.\p"
	.string "Misi TRAINER adalah mengalahkan\n"
	.string "TRAINER kuat yang menunggu penantang\l"
	.string "di POKéMON GYM.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut:
	.string "Halo? Bukankah kita pernah bertemu?\n"
	.string "Kurasa dulu di PETALBURG CITY.\p"
	.string "Perkenalkan.\n"
	.string "Namaku SCOTT.\p"
	.string "Aku berkeliling ke mana-mana mencari\n"
	.string "TRAINER yang luar biasa.\p"
	.string "Lebih tepatnya, aku mencari ahli\n"
	.string "battle POKéMON.\p"
	.string "Jadi, apa yang membawa kau ke SCHOOL\n"
	.string "ini? Apa kau juga TRAINER?\p"
	.string "Hal pertama yang harus kau lakukan\n"
	.string "adalah mengajari POKéMON jurus CUT.\p"
	.string "Kalau aku ingat benar, seseorang di\n"
	.string "kota ini punya CUT.$"

RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown:
	.string "SCOTT: Hmm…\p"
	.string "Tingkat bakat murid-murid di sini\n"
	.string "belum diketahui. Potensinya ada.$"

RustboroCity_PokemonSchool_Text_ScottStoneBadge:
	.string "SCOTT: Oh, apa itu?\p"
	.string "Itu STONE BADGE, kan?\n"
	.string "Itu cukup mengesankan, menurutku.\p"
	.string "Tapi, aku ingin sekali melihat kau\n"
	.string "dalam battle.\p"
	.string "Sulit menilai kau sebagai\n"
	.string "TRAINER hanya dari LEAGUE BADGE.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge:
	.string "Halo? Bukankah kita pernah bertemu?\n"
	.string "Kurasa dulu di PETALBURG CITY.\p"
	.string "Perkenalkan.\n"
	.string "Namaku SCOTT.\p"
	.string "Aku berkeliling ke mana-mana mencari\n"
	.string "TRAINER yang luar biasa.\p"
	.string "Lebih tepatnya, aku mencari ahli\n"
	.string "battle POKéMON.\p"
	.string "Oh, apa itu?\n"
	.string "Itu STONE BADGE, kan?\p"
	.string "Itu mengesankan, menurutku, untuk\n"
	.string "TRAINER pemula seperti kau.\p"
	.string "Tapi, aku ingin sekali melihat kau\n"
	.string "dalam battle.\p"
	.string "Sulit menilai kau sebagai\n"
	.string "TRAINER hanya dari LEAGUE BADGE.$"

