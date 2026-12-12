DewfordTown_Hall_MapScripts::
	.byte 0

DewfordTown_Hall_EventScript_Girl::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	special IsTrendyPhraseBoring
	goto_if_eq VAR_RESULT, TRUE, DewfordTown_Hall_EventScript_GirlBoredOfTrend
	msgbox DewfordTown_Hall_Text_CantImagineLifeWithoutTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_GirlBoredOfTrend::
	msgbox DewfordTown_Hall_Text_GettingBoredOfTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Woman::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_TeachingMonAboutTrend, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Man::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	special BufferDeepLinkPhrase
	msgbox DewfordTown_Hall_Text_DeepLinkBetweenXAndY, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, DewfordTown_Hall_EventScript_ConfirmTrendLink
	goto_if_eq VAR_RESULT, NO, DewfordTown_Hall_EventScript_RejectTrendLink
	end

DewfordTown_Hall_EventScript_ConfirmTrendLink::
	msgbox DewfordTown_Hall_Text_MyHunchWasRight, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_RejectTrendLink::
	msgbox DewfordTown_Hall_Text_NotEasyToKeepUp, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_ExpertM::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_TVShowAboutTrend, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEWFORD_HALL_EXPERT_M, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

DewfordTown_Hall_EventScript_Twin::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_IsTrendMorePopularAcrossSea, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEWFORD_HALL_TWIN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

DewfordTown_Hall_EventScript_LittleBoy::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_CollectTrendMerchandise, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_EventScript_Bookshelf::
	lockall
	call Common_EventScript_BufferTrendyPhrase
	msgbox DewfordTown_Hall_Text_BooksAboutTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_Painting::
	lockall
	call Common_EventScript_BufferTrendyPhrase
	special GetDewfordHallPaintingNameIndex
	switch VAR_RESULT
	case 0, DewfordTown_Hall_EventScript_ScreamTitle
	case 4, DewfordTown_Hall_EventScript_ScreamTitle
	case 1, DewfordTown_Hall_EventScript_SmileTitle
	case 5, DewfordTown_Hall_EventScript_ScreamTitle
	case 2, DewfordTown_Hall_EventScript_LastTitle
	case 6, DewfordTown_Hall_EventScript_LastTitle
	case 3, DewfordTown_Hall_EventScript_BirthTitle
	case 7, DewfordTown_Hall_EventScript_LastTitle
	end

DewfordTown_Hall_EventScript_ScreamTitle::
	msgbox DewfordTown_Hall_Text_TrendsScream, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_SmileTitle::
	msgbox DewfordTown_Hall_Text_TrendsSmile, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_LastTitle::
	msgbox DewfordTown_Hall_Text_LastTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_BirthTitle::
	msgbox DewfordTown_Hall_Text_BirthOfTrend, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_SchoolKidM::
	lockall
	setvar VAR_0x8008, 0
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	end

DewfordTown_Hall_EventScript_PsychicM::
	lockall
	setvar VAR_0x8008, 1
	goto DewfordTown_Hall_EventScript_DoTrendDebate
	end

DewfordTown_Hall_EventScript_DoTrendDebate::
	call Common_EventScript_BufferTrendyPhrase
	special GetDewfordHallPaintingNameIndex
	switch VAR_RESULT
	case 0, DewfordTown_Hall_EventScript_TrendDebate1
	case 1, DewfordTown_Hall_EventScript_TrendDebate1
	case 2, DewfordTown_Hall_EventScript_TrendDebate2
	case 3, DewfordTown_Hall_EventScript_TrendDebate2
	case 4, DewfordTown_Hall_EventScript_TrendDebate3
	case 5, DewfordTown_Hall_EventScript_TrendDebate3
	case 6, DewfordTown_Hall_EventScript_TrendDebate4
	case 7, DewfordTown_Hall_EventScript_TrendDebate5
	end

DewfordTown_Hall_EventScript_TrendDebate1::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_SawTrendCoolestThing, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_AllegedTrendNotAuthentic, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate2::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_ComposedTrendThemeSong, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_WorkOnYourSinging, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate3::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_OrganizeTrendParty, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_BrilliantIndeed, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate4::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_TrendHasBecomePartOfLife, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_TrendWeighsHeavilyOnMind, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_TrendDebate5::
	call DewfordTown_Hall_EventScript_DebateReact1
	msgbox DewfordTown_Hall_Text_IfWeTeamUpWellBeInvincible, MSGBOX_DEFAULT
	call DewfordTown_Hall_EventScript_DebateReact2
	msgbox DewfordTown_Hall_Text_WellBeTrendDuo, MSGBOX_DEFAULT
	releaseall
	end

DewfordTown_Hall_EventScript_DontMovePlayer1::
	return

DewfordTown_Hall_EventScript_DebateReact1::
	applymovement LOCALID_DEWFORD_HALL_PSYCHIC_M, DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft
	waitmovement 0
	goto_if_eq VAR_0x8008, 0, DewfordTown_Hall_EventScript_PlayerReactWest
	goto_if_eq VAR_0x8008, 1, DewfordTown_Hall_EventScript_DontMovePlayer2
	end

DewfordTown_Hall_EventScript_PlayerReactWest::
	goto_if_eq VAR_FACING, DIR_EAST, DewfordTown_Hall_EventScript_DontMovePlayer1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

DewfordTown_Hall_EventScript_DontMovePlayer2::
	return

DewfordTown_Hall_EventScript_DebateReact2::
	applymovement LOCALID_DEWFORD_HALL_SCHOOL_KID_M, DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight
	waitmovement 0
	goto_if_eq VAR_0x8008, 0, DewfordTown_Hall_EventScript_PlayerReactNorthSouth
	goto_if_eq VAR_0x8008, 1, DewfordTown_Hall_EventScript_PlayerReactEast
	end

DewfordTown_Hall_EventScript_PlayerReactNorthSouth::
	call_if_eq VAR_FACING, DIR_NORTH, DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp
	call_if_eq VAR_FACING, DIR_SOUTH, DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown
	return

DewfordTown_Hall_EventScript_PlayerWalkInPlaceUp::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

DewfordTown_Hall_EventScript_PlayerWalkInPlaceDown::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

DewfordTown_Hall_EventScript_PlayerReactEast::
	goto_if_eq VAR_FACING, DIR_WEST, DewfordTown_Hall_EventScript_DontMovePlayer1
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

DewfordTown_Hall_Movement_PsychicWalkInPlaceLeft:
	walk_in_place_left
	step_end

DewfordTown_Hall_Movement_SchoolKidWalkInPlaceRight:
	walk_in_place_right
	step_end

DewfordTown_Hall_EventScript_SludgeBombMan::
	lock
	faceplayer
	call Common_EventScript_BufferTrendyPhrase
	goto_if_set FLAG_RECEIVED_TM_SLUDGE_BOMB, DewfordTown_Hall_EventScript_ReceivedSludgeBomb
	msgbox DewfordTown_Hall_Text_GiveYouSludgeBomb, MSGBOX_DEFAULT
	giveitem ITEM_TM_SLUDGE_BOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SLUDGE_BOMB
	release
	end

DewfordTown_Hall_EventScript_ReceivedSludgeBomb::
	msgbox DewfordTown_Hall_Text_LoveSludgeBombButTrendInToo, MSGBOX_DEFAULT
	release
	end

DewfordTown_Hall_Text_CantImagineLifeWithoutTrend:
	.string "Apa yang sedang ngetren? Tentu\n"
	.string "“{STR_VAR_1}”!\p"
	.string "Aku tak bisa membayangkan hidup\n"
	.string "tanpa “{STR_VAR_1}”!$"

DewfordTown_Hall_Text_GettingBoredOfTrend:
	.string "Apa yang sedang ngetren? Tentu\n"
	.string "“{STR_VAR_1}”!\p"
	.string "Tapi aku mulai bosan dengannya.\p"
	.string "Aku harus cari hal besar berikutnya.$"

DewfordTown_Hall_Text_TeachingMonAboutTrend:
	.string "Aku mengajari POKéMON-ku soal\n"
	.string "“{STR_VAR_1},”\l"
	.string "tapi kurang lancar.\p"
	.string "Rasanya terlalu berlebihan.$"

DewfordTown_Hall_Text_DeepLinkBetweenXAndY:
	.string "Aku sedang mempelajari yang\n"
	.string "ngetren “{STR_VAR_1}” sekarang.\p"
	.string "Benarkah ada hubungan erat\n"
	.string "antara “{STR_VAR_1}”\l"
	.string "dan “{STR_VAR_2}”?$"

DewfordTown_Hall_Text_MyHunchWasRight:
	.string "Oh!\n"
	.string "Jadi, dugaanku benar!\p"
	.string "Aku selangkah lebih dekat jadi\n"
	.string "ngetren dan heboh, hore!$"

DewfordTown_Hall_Text_NotEasyToKeepUp:
	.string "Apa?!\n"
	.string "Benarkah?!\p"
	.string "Tidak mudah bagi orang tua\n"
	.string "seperti aku mengikuti tren!$"

DewfordTown_Hall_Text_TVShowAboutTrend:
	.string "Seluruh urusan soal\n"
	.string "“{STR_VAR_1}”…\l"
	.string "Bukankah ada acara TV tentangnya?$"

DewfordTown_Hall_Text_IsTrendMorePopularAcrossSea:
	.string "Di seberang laut…\p"
	.string "Apakah “{STR_VAR_1}”\n"
	.string "bahkan lebih populer?$"

DewfordTown_Hall_Text_CollectTrendMerchandise:
	.string "Aku mengoleksi merchandise resmi\n"
	.string "“{STR_VAR_1}”\l"
	.string "berlisensi.\p"
	.string "Aku punya BONEKA\n"
	.string "“{STR_VAR_1}” resmi…\p"
	.string "Resmi “{STR_VAR_1}”\n"
	.string "pakaian bermerek…\p"
	.string "Dan buku bergambar\n"
	.string "“{STR_VAR_1}”\l"
	.string "berlisensi resmi.\p"
	.string "Heheh, aku punya semua!\n"
	.string "Aku tak akan berbagi apa pun!$"

DewfordTown_Hall_Text_BooksAboutTrend:
	.string "MENGENALI YANG BAIK\n"
	.string "“{STR_VAR_1}” &\l"
	.string "YANG BURUK “{STR_VAR_1}”…\p"
	.string "HUBUNGAN ANTARA\n"
	.string "“{STR_VAR_1}” DAN\l"
	.string "POKéMON…\p"
	.string "YANG BERGUNA\n"
	.string "“{STR_VAR_1}”…\p"
	.string "Penuh sesak dengan buku tentang\n"
	.string "“{STR_VAR_1}.”$"

DewfordTown_Hall_Text_TrendsScream:
	.string "“{STR_VAR_1}'S\n"
	.string "TERIAKAN” adalah judulnya.$"

DewfordTown_Hall_Text_TrendsSmile:
	.string "“{STR_VAR_1}'S\n"
	.string "SENYUM” adalah judulnya.$"

DewfordTown_Hall_Text_LastTrend:
	.string "Judulnya “YANG TERAKHIR\n"
	.string "{STR_VAR_1}”.$"

DewfordTown_Hall_Text_BirthOfTrend:
	.string "Judulnya “KELAHIRAN\n"
	.string "{STR_VAR_1}”.$"

DewfordTown_Hall_Text_SawTrendCoolestThing:
	.string "Aku melihat “{STR_VAR_1}”!\n"
	.string "Keren, kan?\p"
	.string "Itu yang paling keren saat ini!\p"
	.string "Itu luar biasa!\n"
	.string "Itu yang asli, oh ya!$"

DewfordTown_Hall_Text_AllegedTrendNotAuthentic:
	.string "Oh, bukan, bukan, bukan.\p"
	.string "Yang diklaim itu\n"
	.string "“{STR_VAR_1}”\l"
	.string "yang diklaim terlihat--bukan itu.\p"
	.string "Yang asli jauh lebih…\n"
	.string "Bagaimana mengatakannya?\l"
	.string "Lebih tajam, tapi lebih lembut!\p"
	.string "Ah, sudahlah. Itu menakjubkan!$"

DewfordTown_Hall_Text_ComposedTrendThemeSong:
	.string "Hei, dengar, aku membuat lagu tema\n"
	.string "untuk “{STR_VAR_1}.”\p"
	.string "“{STR_VAR_1}”\n"
	.string "sangat populer sekarang.\p"
	.string "Oke, dengarkan!\n"
	.string "… …\p"
	.string "Oh!\n"
	.string "{STR_VAR_1}!\p"
	.string "Indah\n"
	.string "{STR_VAR_1}!$"

DewfordTown_Hall_Text_WorkOnYourSinging:
	.string "… …\p"
	.string "Kuberani bilang, kawan, kau harus\n"
	.string "melatih nyanyianmu sebelum kau\l"
	.string "menyusahkan diri dengan\l"
	.string "“{STR_VAR_1}.”$"

DewfordTown_Hall_Text_OrganizeTrendParty:
	.string "Ngomong-ngomong, seperti kataku,\n"
	.string "kita harus berkumpul dan membuat\l"
	.string "pesta “{STR_VAR_1}”\l"
	.string "di pulau ini.$"

DewfordTown_Hall_Text_BrilliantIndeed:
	.string "Oh, ide yang cemerlang!\p"
	.string "Itu akan menentukan sekali untuk\n"
	.string "selamanya siapa yang terbaik soal\l"
	.string "“{STR_VAR_1}.”\l"
	.string "Brilian, memang!\p"
	.string "Mulai hari ini, hidup kita akan\n"
	.string "berputar di sekitar “{STR_VAR_1}”!$"

DewfordTown_Hall_Text_TrendHasBecomePartOfLife:
	.string "Aku berpikir, tapi…\p"
	.string "Tidakkah kau setuju bahwa\n"
	.string "“{STR_VAR_1}” telah\l"
	.string "berkembang dari tren menjadi\l"
	.string "bagian hidup kita sehari-hari?$"

DewfordTown_Hall_Text_TrendWeighsHeavilyOnMind:
	.string "Maaf?\n"
	.string "Sebanyak itu, apa?\p"
	.string "Namun, benar bahwa\n"
	.string "“{STR_VAR_1}”\l"
	.string "membebani pikiranmu, saat kau\l"
	.string "terjaga atau tertidur.\p"
	.string "Tentu, kau adalah\n"
	.string "“{STR_VAR_1}”\l"
	.string "PROFESSOR, kawan lama!$"

DewfordTown_Hall_Text_IfWeTeamUpWellBeInvincible:
	.string "Kalau kau dan aku berpasangan,\n"
	.string "kita tidak terkalahkan dalam\l"
	.string "hal “{STR_VAR_1}”!$"

DewfordTown_Hall_Text_WellBeTrendDuo:
	.string "Tepat sekali, temanku!\p"
	.string "Kita akan menjadi\n"
	.string "DUO “{STR_VAR_1}”!\p"
	.string "Bukankah itu gambaran yang pas?\n"
	.string "Hahahah!$"

DewfordTown_Hall_Text_GiveYouSludgeBomb:
	.string "Bagiku, SLUDGE BOMB di puncak\n"
	.string "popularitas. Itu yang terbaik.\p"
	.string "Hah? Kau bilang kau tidak\n"
	.string "tahu soal SLUDGE BOMB?\p"
	.string "Itu sungguh menyedihkan.\n"
	.string "Akan kuberi kau satu.$"

DewfordTown_Hall_Text_LoveSludgeBombButTrendInToo:
	.string "Aku suka SLUDGE BOMB.\p"
	.string "Tapi POKéMON dengan jurus\n"
	.string "“{STR_VAR_1}”\l"
	.string "juga sedang ngetren.$"

