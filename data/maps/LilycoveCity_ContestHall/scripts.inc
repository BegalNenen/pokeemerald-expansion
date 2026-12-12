@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest:
	.string "POKéMON ini pernah menang CONTEST\n"
	.string "CANTIK di sini.\p"
	.string "Tebak apa? Hari ini, kubuat ia\n"
	.string "menang CONTEST CERDAS!\p"
	.string "Kemampuanku menakutkan diriku…$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests:
	.string "Aku ikut banyak CONTEST,\n"
	.string "jadi aku melihat cara kerjanya.\p"
	.string "Kalau ikut CONTEST KEREN,\n"
	.string "jurus keren jadi PESONA bagus.\p"
	.string "Tapi jurus cerdas dan lucu\n"
	.string "tidak berjalan baik, misalnya.$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks:
	.string "Pemuda yang menang tadi punya\n"
	.string "banyak {POKEBLOCK} berbeda.\p"
	.string "Bisa menang kalau punya sebanyak\n"
	.string "itu?$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous:
	.string "Wah, tempat ini besar sekali!\p"
	.string "Ketegangan di udara… Ini tak\n"
	.string "seperti aula CONTEST di desa.$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal:
	.string "MC: Oke, POKéMON CERDAS dan\n"
	.string "TRAINER-nya, sudah siap?!\p"
	.string "Tunjukkan yang terbaik!\n"
	.string "Ayo tampilkan PESONA!$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest:
	.string "JUDGE: Menikmati CONTEST ini?\p"
	.string "Kembali dengan tiga teman, dan\n"
	.string "kalian semua boleh ikut CONTEST!$"

LilycoveCity_ContestHall_Text_EnteredWrongContest:
	.string "Ayayayay…\n"
	.string "Aku salah ikut CONTEST.\p"
	.string "Aku ikutkan POKéMON tangguh ini\n"
	.string "ke CONTEST CERDAS…\p"
	.string "Ayo, buat mereka kagum dengan\n"
	.string "ROCK SMASH yang tampak cerdas.$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart:
	.string "Aku menghabiskan bertahun-tahun,\n"
	.string "dan seluruh kebijaksanaanku,\l"
	.string "merawat POKéMON ini jadi cerdas.\p"
	.string "Ia tidak akan mudah dikalahkan\n"
	.string "POKéMON anak muda.\p"
	.string "Istriku sayang, kau melihat ini?$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext:
	.string "Itu dia!\p"
	.string "Kalau POKéMON-ku pakai jurus\n"
	.string "cerdas berikutnya, semangat\npenonton memuncak!$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife:
	.string "Oh, tidak!\p"
	.string "LEECH LIFE ZUBAT kesayanganku\n"
	.string "lucu sekali, kupakai terus!\p"
	.string "Tapi orang-orang jahat ini tak\n"
	.string "menghargainya sama sekali!$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa:
	.string "Kiyaaah! Kakek cantik sekali!$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves:
	.string "Meski TRAINER ikutkan POKéMON\n"
	.string "sejenis, mereka memakai jurus\l"
	.string "berbeda untuk PESONA.\p"
	.string "Seperti orang punya gaya\n"
	.string "bertarung yang berbeda-beda.$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers:
	.string "Kurasa POKéMON tampak lebih\n"
	.string "cerdas dari TRAINER-nya. Jauh.$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests:
	.string "Pada akhirnya, aku tetap suka\n"
	.string "CONTEST CERDAS.\p"
	.string "Warna hijau intelektual itu…\n"
	.string "Itu begitu… Begitu… Keren.$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest:
	.string "MC: Ikut CONTEST CANTIK juga?\n"
	.string "Semoga beruntung!$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty:
	.string "JUDGE: Ah, setiap POKéMON di sini\n"
	.string "teladan kecantikan murni!\p"
	.string "Aku hampir lupa menilainya!$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty:
	.string "POKéMON secantik ini…\n"
	.string "Tak ada yang seperti ini.\p"
	.string "Semua mata akan terpaku pada\n"
	.string "keindahanku.$"

LilycoveCity_ContestHall_Text_OverdidGrooming:
	.string "Waaaah!\p"
	.string "Kusikat dan kurawat POKéMON-ku\n"
	.string "hati-hati untuk CONTEST ini…\p"
	.string "Tapi aku berlebihan…\n"
	.string "Bulu POKéMON-ku jadi kusut…\p"
	.string "Apa yang harus kulakukan?$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam:
	.string "AURORA BEAM ini menyilaukan,\n"
	.string "JUDGE tak akan bisa melihatnya.\p"
	.string "Eh, tunggu sebentar…\n"
	.string "Itu jadi tak berarti, dong!$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe:
	.string "POKéMON cantik ini mirip aku\n"
	.string "waktu muda dulu.\p"
	.string "Begitu kubilang itu, suamiku\n"
	.string "menyemburkan kopi yang diminumnya.\p"
	.string "Apa aku bilang hal lucu?$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy:
	.string "Kalau menang CONTEST CANTIK,\n"
	.string "tentu aku senang.\l"
	.string "Lebih dari biasanya.$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon:
	.string "Wahahahah!\p"
	.string "Lihat semua POKéMON cantik\n"
	.string "itu!\l"
	.string "Aku suka kemewahan seperti ini!$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone:
	.string "Tak selalu bisa menang hanya\n"
	.string "dengan kecantikan.\p"
	.string "Harus merawat POKéMON agar\n"
	.string "mengilap seperti punyaku.$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest:
	.string "MC: Uh-oh! Halo!\n"
	.string "Kami sedang di tengah CONTEST!\p"
	.string "Silakan daftar di loket\n"
	.string "pendaftaran lalu keluar, ya?$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals:
	.string "JUDGE: Oh, PESONA yang menawan\n"
	.string "dan lucu!\p"
	.string "Ya ampun! PESONA WATER SPORT\n"
	.string "yang sempurna menggemaskan!$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted:
	.string "Oh, tidak… AZURILL manisku\n"
	.string "teralihkan POKéMON lain.$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest:
	.string "POKéMON-ku tak pernah menang\n"
	.string "bertarung, tapi di CONTEST\nawas saja!$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel:
	.string "PETAL DANCE POKéMON-ku keajaiban\n"
	.string "keanggunan.\p"
	.string "Aku tak akan biarkan siapa pun\n"
	.string "mengganggu penampilannya.$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter:
	.string "POKéMON semua orang lucu sekali.\p"
	.string "Tapi, kalau POKéMON-ku tampil\n"
	.string "dengan PESONA lucu…\p"
	.string "Aku yakin ia akan jauh \n"
	.string "lebih lucu dari yang lain.$"

LilycoveCity_ContestHall_Text_MyChildIsInContest:
	.string "Anakku ikut CONTEST ini.$"

LilycoveCity_ContestHall_Text_ComeOnDear:
	.string "Ayo, sayang. Semangat!\n"
	.string "POKéMON-mu yang terbaik!$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest:
	.string "Kurasa gadis di sana paling\n"
	.string "lucu dari semuanya.\p"
	.string "Apa? Mereka menilai POKéMON\n"
	.string "dari penampilannya?$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn:
	.string "Ohh, melihat POKéMON lucu ini,\n"
	.string "aku jadi ingin punya sendiri!\p"
	.string "Aku akan menangkap beberapa!$"

LilycoveCity_ContestHall_Text_BeautyContestStage:
	.string "PANGGUNG CONTEST CANTIK\n"
	.string "TERPESONALAH OLEH POKéMON CANTIK!$"

LilycoveCity_ContestHall_Text_CuteContestStage:
	.string "PANGGUNG CONTEST LUCU\n"
	.string "TERPIKATLAH OLEH POKéMON LUCU!$"

LilycoveCity_ContestHall_Text_SmartContestStage:
	.string "PANGGUNG CONTEST CERDAS\n"
	.string "KAGUMILAH POKéMON CERDAS!$"

