LavaridgeTown_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_Gym_1F_OnTransition
	.byte 0

LavaridgeTown_Gym_1F_OnTransition:
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers
	end

@ Unclear where/if these temp vars are getting checked
LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars::
	setvar VAR_TEMP_B, 0
	setvar VAR_TEMP_C, 0
	setvar VAR_TEMP_D, 0
	setvar VAR_TEMP_E, 0
	setvar VAR_TEMP_F, 0
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar
	setvar VAR_TEMP_B, 1
LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar
	setvar VAR_TEMP_C, 1
LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar
	setvar VAR_TEMP_D, 1
LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars
	setvar VAR_TEMP_E, 1
LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars::
	return

LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers::
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald
	setobjectmovementtype LOCALID_COLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle
	setobjectmovementtype LOCALID_GERALD, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle
	setobjectmovementtype LOCALID_AXLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype LOCALID_DANIELLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers::
	return

LavaridgeTown_Gym_1F_EventScript_Flannery::
	trainerbattle_single TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryIntro, LavaridgeTown_Gym_1F_Text_FlanneryDefeat, LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_Gym_1F_EventScript_FlanneryRematch
	goto_if_unset FLAG_RECEIVED_TM_OVERHEAT, LavaridgeTown_Gym_1F_EventScript_GiveOverheat2
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostBattle, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated::
	message LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_WHITEOUT_TO_LAVARIDGE
	setflag FLAG_DEFEATED_LAVARIDGE_GYM
	setflag FLAG_BADGE04_GET
	addvar VAR_PETALBURG_GYM_STATE, 1
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	setflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	setvar VAR_LAVARIDGE_TOWN_STATE, 1
	call LavaridgeTown_Gym_1F_EventScript_GiveOverheat
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox LavaridgeTown_Gym_1F_Text_RegisteredFlannery, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_FLANNERY_MATCH_CALL
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat2::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	return

LavaridgeTown_Gym_1F_EventScript_FlanneryRematch::
	trainerbattle_rematch_double TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryPreRematch, LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat, LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostRematch, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Cole::
	trainerbattle_lavaridge LOCALID_COLE, TRAINER_COLE, LavaridgeTown_Gym_1F_Text_ColeIntro, LavaridgeTown_Gym_1F_Text_ColeDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	end

LavaridgeTown_Gym_EventScript_CheckTrainerScript::
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	release
	special ShouldTryGetTrainerScript
	goto_if_eq VAR_RESULT, 1, EventScript_GotoTrainerScript
	end

LavaridgeTown_Gym_1F_EventScript_Axle::
	trainerbattle_lavaridge LOCALID_AXLE, TRAINER_AXLE, LavaridgeTown_Gym_1F_Text_AxleIntro, LavaridgeTown_Gym_1F_Text_AxleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Keegan::
	trainerbattle_lavaridge LOCALID_KEEGAN, TRAINER_KEEGAN, LavaridgeTown_Gym_B1F_Text_KeeganIntro, LavaridgeTown_Gym_B1F_Text_KeeganDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_KeeganPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Danielle::
	trainerbattle_lavaridge LOCALID_DANIELLE, TRAINER_DANIELLE, LavaridgeTown_Gym_1F_Text_DanielleIntro, LavaridgeTown_Gym_1F_Text_DanielleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_DaniellePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Gerald::
	trainerbattle_lavaridge LOCALID_GERALD, TRAINER_GERALD, LavaridgeTown_Gym_1F_Text_GeraldIntro, LavaridgeTown_Gym_1F_Text_GeraldDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jace::
	trainerbattle_lavaridge LOCALID_JACE, TRAINER_JACE, LavaridgeTown_Gym_B1F_Text_JaceIntro, LavaridgeTown_Gym_B1F_Text_JaceDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JacePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jeff::
	trainerbattle_lavaridge LOCALID_JEFF, TRAINER_JEFF, LavaridgeTown_Gym_B1F_Text_JeffIntro, LavaridgeTown_Gym_B1F_Text_JeffDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JeffPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Eli::
	trainerbattle_lavaridge LOCALID_ELI, TRAINER_ELI, LavaridgeTown_Gym_B1F_Text_EliIntro, LavaridgeTown_Gym_B1F_Text_EliDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_EliPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory
	msgbox LavaridgeTown_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox LavaridgeTown_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_GymStatueCertified::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_EventScript_GymStatue::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_Text_GymGuideAdvice:
	.string "Hei, bagaimana kabarmu, calon\n"
	.string "CHAMPION {PLAYER}?\p"
	.string "FLANNERY, LEADER GYM LAVARIDGE,\n"
	.string "memakai POKéMON tipe FIRE.\p"
	.string "Hasratnya pada POKéMON lebih kuat\n"
	.string "dan lebih panas dari gunung berapi.\p"
	.string "Jangan dekat-dekat--kau terbakar!\n"
	.string "Siram dia dengan air, lalu\l"
	.string "maju terus!$"

LavaridgeTown_Gym_1F_Text_GymGuidePostVictory:
	.string "Yow! Pertarungan tadi panas sekali!$"

LavaridgeTown_Gym_1F_Text_ColeIntro:
	.string "Owowowowow!\n"
	.string "Aduh, panasnya!$"

LavaridgeTown_Gym_1F_Text_ColeDefeat:
	.string "Mataku silau kena keringat…$"

LavaridgeTown_Gym_1F_Text_ColePostBattle:
	.string "Terkubur pasir panas melancarkan\n"
	.string "peredaran darah.\p"
	.string "Ampuh untuk menyembuhkan nyeri\n"
	.string "di sendi.$"

LavaridgeTown_Gym_1F_Text_AxleIntro:
	.string "Aku sedang menghilangkan stres.\n"
	.string "Jangan datang dan membuatku stres!$"

LavaridgeTown_Gym_1F_Text_AxleDefeat:
	.string "Semoga FLANNERY membakar habis!$"

LavaridgeTown_Gym_1F_Text_AxlePostBattle:
	.string "Haaah… Fiuh…\p"
	.string "Kalau terlalu lama terkubur di\n"
	.string "pasir panas, badan jadi lemas…$"

LavaridgeTown_Gym_B1F_Text_KeeganIntro:
	.string "Pasti sudah lelah sekarang.\n"
	.string "Ingin istirahat di pasir panas,\l"
	.string "kan?\p"
	.string "Tapi ketahuilah, menjaga tekad\n"
	.string "adalah kemampuan penting\l"
	.string "bagi semua TRAINER.$"

LavaridgeTown_Gym_B1F_Text_KeeganDefeat:
	.string "Bermain api, akan terbakar…$"

LavaridgeTown_Gym_B1F_Text_KeeganPostBattle:
	.string "Kemampuan yang nyata…\n"
	.string "Tapi LEADER kami FLANNERY kuat.\p"
	.string "Kalau tak waspada, bisa terbakar\n"
	.string "parah.$"

LavaridgeTown_Gym_1F_Text_GeraldIntro:
	.string "Bisakah POKéMON itu menahan\n"
	.string "panas 392 derajat?$"

LavaridgeTown_Gym_1F_Text_GeraldDefeat:
	.string "Apinya tak cukup membara…$"

LavaridgeTown_Gym_1F_Text_GeraldPostBattle:
	.string "Suhu magma adalah\n"
	.string "392 derajat.\p"
	.string "POKéMON itu mengalahkanku, jadi\n"
	.string "pasti bisa bertahan di magma.$"

LavaridgeTown_Gym_1F_Text_DanielleIntro:
	.string "Um…\n"
	.string "Oke, aku akan bertarung denganmu.$"

LavaridgeTown_Gym_1F_Text_DanielleDefeat:
	.string "Oh, tapi kamu terlalu kuat.$"

LavaridgeTown_Gym_1F_Text_DaniellePostBattle:
	.string "Aku akan jadi TRAINER cantik dan\n"
	.string "kuat seperti FLANNERY.$"

LavaridgeTown_Gym_B1F_Text_JaceIntro:
	.string "Ayo, semangat!\n"
	.string "Ayo sebelum perasaanku mendingin!$"

LavaridgeTown_Gym_B1F_Text_JaceDefeat:
	.string "Panas sekali, tapi hatiku\n"
	.string "dicengkeram es…$"

LavaridgeTown_Gym_B1F_Text_JacePostBattle:
	.string "Dengan semangat membara seperti itu,\n"
	.string "mungkin ada peluang melawan\l"
	.string "LEADER kami.$"

LavaridgeTown_Gym_B1F_Text_JeffIntro:
	.string "Lihat api berkobar liar?\n"
	.string "Menyala menanti kemenanganku!$"

LavaridgeTown_Gym_B1F_Text_JeffDefeat:
	.string "Ada yang tak beres.$"

LavaridgeTown_Gym_B1F_Text_JeffPostBattle:
	.string "Yah, lalu kenapa? Kubilang kenapa?\n"
	.string "Aku bisa jalan di bara api\ntanpa alas kaki!\p"
	.string "…Jangan coba-coba melakukannya!$"

LavaridgeTown_Gym_B1F_Text_EliIntro:
	.string "Sebesar cintaku pada gunung,\n"
	.string "aku terutama cinta gunung berapi.$"

LavaridgeTown_Gym_B1F_Text_EliDefeat:
	.string "Yah, sepertinya aku kalah tanpa\n"
	.string "pernah mengendalikan keadaan.$"

LavaridgeTown_Gym_B1F_Text_EliPostBattle:
	.string "Aku di sini karena jadi penggemar\n"
	.string "kekuatan FLANNERY.\p"
	.string "Hehehehe.$"

LavaridgeTown_Gym_1F_Text_FlanneryIntro:
	.string "Selamat datang… Eh, tunggu.\p"
	.string "TRAINER kecil, senang melihat kau\n"
	.string "berhasil sampai di sini!\p"
	.string "Aku dipercayakan dengan…\n"
	.string "Eh, tunggu.\p"
	.string "Aku FLANNERY, dan aku LEADER\n"
	.string "GYM di sini!\p"
	.string "Uh…\n"
	.string "Jangan remehkan aku, meski aku\l"
	.string "baru sebentar jadi LEADER!\p"
	.string "Dengan keahlian warisan kakekku,\n"
	.string "aku akan, uh… menunjukkan jurus\l"
	.string "panas yang kami asah di tanah ini!$"

LavaridgeTown_Gym_1F_Text_FlanneryDefeat:
	.string "Oh…\n"
	.string "Kurasa aku terlalu berusaha…\p"
	.string "Aku… aku baru saja menjadi\n"
	.string "KETUA GYM.\p"
	.string "Aku berusaha terlalu keras jadi\n"
	.string "bukan diriku.\p"
	.string "Aku harus jadi diriku sendiri. Kalau\n"
	.string "tidak, POKéMON-ku akan bingung.\p"
	.string "Terima kasih, kau mengajariku.\n"
	.string "Untuk itu, kau pantas mendapat ini.$"

LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge:
	.string "{PLAYER} menerima HEAT BADGE\n"
	.string "dari FLANNERY.$"

LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis:
	.string "Kalau kau punya HEAT BADGE, semua\n"
	.string "POKéMON sampai Level 50, bahkan\l"
	.string "yang kau dapat dari tukar-menukar,\l"
	.string "akan mematuhi kau sepenuhnya.\p"
	.string "Dan, POKéMON bisa memakai jurus\n"
	.string "HM STRENGTH di luar pertarungan.\p"
	.string "Ini tanda terima kasihku.\n"
	.string "Jangan malu mengambilnya!$"

LavaridgeTown_Gym_1F_Text_ExplainOverheat:
	.string "TM50 itu berisi OVERHEAT.\p"
	.string "Jurus itu memberi kerusakan besar\n"
	.string "pada lawan.\p"
	.string "Tapi juga menurunkan tajam SP. ATK\n"
	.string "POKéMON pemakainya. Mungkin tidak\l"
	.string "cocok untuk pertarungan panjang.$"

LavaridgeTown_Gym_1F_Text_RegisteredFlannery:
	.string "KETUA GYM FLANNERY terdaftar\n"
	.string "di POKéNAV.$"

LavaridgeTown_Gym_1F_Text_FlanneryPostBattle:
	.string "Kekuatanmu mengingatkanku\npada seseorang…\p"
	.string "Oh! Aku tahu! Kau bertarung seperti\n"
	.string "NORMAN, KETUA GYM PETALBURG.$"

LavaridgeTown_Gym_1F_Text_GymStatue:
	.string "LAVARIDGE TOWN POKéMON GYM$"

LavaridgeTown_Gym_1F_Text_GymStatueCertified:
	.string "LAVARIDGE TOWN POKéMON GYM\p"
	.string "TRAINER BERSERTIFIKAT FLANNERY:\n"
	.string "{PLAYER}$"

LavaridgeTown_Gym_1F_Text_FlanneryPreRematch:
	.string "FLANNERY: Kalah bertarung tidak akan\n"
	.string "membuatku lesu.\p"
	.string "Aku cinta POKéMON.\n"
	.string "Aku cinta bertarung.\l"
	.string "Dan… aku cinta GYM ini!\p"
	.string "Ayo bertukar jurus superpanas\n"
	.string "dalam pertarungan lain!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat:
	.string "Fiuh!\n"
	.string "Hampir meletus!$"

LavaridgeTown_Gym_1F_Text_FlanneryPostRematch:
	.string "FLANNERY: Aku kalah pertandingan,\n"
	.string "tapi aku benar-benar puas.\p"
	.string "Jarang aku bisa menikmati\n"
	.string "pertarungan sepanas ini.\p"
	.string "Ayo lakukan lagi seperti ini\n"
	.string "lain kali!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons:
	.string "FLANNERY: Kalah bertarung tidak akan\n"
	.string "membuatku lesu.\p"
	.string "Aku cinta POKéMON.\n"
	.string "Aku cinta bertarung.\l"
	.string "Dan… aku cinta GYM ini!\p"
	.string "Ayo bertukar jurus superpanas\n"
	.string "dalam pertarungan lain!\p"
	.string "Oh, tunggu. Kau hanya punya satu\n"
	.string "POKéMON yang bisa bertarung?\p"
	.string "Aku tidak suka mengatakannya, tapi\n"
	.string "kalau datang, bawa minimal\ndua POKéMON.$"
