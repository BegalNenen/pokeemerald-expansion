PetalburgWoods_MapScripts::
	.byte 0

PetalburgWoods_EventScript_DevonResearcherLeft::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherLeft
	waitmovement 0
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachPlayer
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement LOCALID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitLeft
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherRight::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherRight
	waitmovement 0
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement LOCALID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitRight
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherIntro::
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherLookAround
	waitmovement 0
	msgbox PetalburgWoods_Text_NotAOneToBeFound, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_DevonResearcherPostBattle::
	msgbox PetalburgWoods_Text_YouveGotSomeNerve, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaRunAway
	waitmovement 0
	removeobject LOCALID_PETALBURG_WOODS_GRUNT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox PetalburgWoods_Text_ThatWasAwfullyClose, MSGBOX_DEFAULT
	giveitem ITEM_GREAT_BALL
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_BagFull
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_BagFull::
	msgbox PetalburgWoods_Text_YoureLoadedWithItems, MSGBOX_DEFAULT
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_DevonResearcherFinish::
	msgbox PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro, MSGBOX_DEFAULT
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherStartExit
	waitmovement 0
	msgbox PetalburgWoods_Text_ICantBeWastingTime, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_RemoveDevonResearcher::
	removeobject LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE
	setvar VAR_PETALBURG_WOODS_STATE, 1
	releaseall
	end

PetalburgWoods_Movement_DevonResearcherLookAround:
	face_up
	delay_16
	delay_4
	face_right
	delay_16
	delay_8
	face_left
	delay_16
	delay_8
	face_down
	delay_16
	face_right
	delay_16
	delay_8
	face_up
	delay_16
	step_end

PetalburgWoods_Movement_DevonResearcherExitLeft:
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft:
	delay_16
	face_player
	walk_down
	walk_down
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerRight:
	delay_16
	face_player
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

PetalburgWoods_Movement_DevonResearcherExitRight:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_WatchResearcherLeave:
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight:
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherStartExit:
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_up
	step_end

PetalburgWoods_Movement_AquaApproachResearcherLeft:
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaBackOff:
	lock_facing_direction
	walk_up
	unlock_facing_direction
	step_end

PetalburgWoods_Movement_AquaRunAway:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachResearcherRight:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaEntrance:
	walk_down
	walk_down
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachPlayer:
	walk_down
	step_end

PetalburgWoods_EventScript_Boy1::
	msgbox PetalburgWoods_Text_StayOutOfTallGrass, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Boy2::
	msgbox PetalburgWoods_Text_HiddenItemsExplanation, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_MIRACLE_SEED, PetalburgWoods_EventScript_ExplainMiracleSeed
	msgbox PetalburgWoods_Text_TryUsingThisItem, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MIRACLE_SEED
	release
	end

PetalburgWoods_EventScript_ExplainMiracleSeed::
	msgbox PetalburgWoods_Text_MiracleSeedExplanation, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_Sign1::
	msgbox PetalburgWoods_Text_TrainerTipsExperience, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Sign2::
	msgbox PetalburgWoods_Text_TrainerTipsPP, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE, PetalburgWoods_Text_GoBugPokemonTeam, PetalburgWoods_Text_ICouldntWin
	msgbox PetalburgWoods_Text_ImOutOfPokeBalls, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_EventScript_James::
	trainerbattle_single TRAINER_JAMES_1, PetalburgWoods_Text_InstantlyPopularWithBugPokemon, PetalburgWoods_Text_CantBePopularIfILose, PetalburgWoods_EventScript_TryRegisterJames
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, PetalburgWoods_EventScript_JamesRematch
	setvar VAR_0x8004, TRAINER_JAMES_1
	specialvar VAR_RESULT, IsTrainerRegistered
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_TryRegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_TryRegisterJames::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames
	release
	end

PetalburgWoods_EventScript_RegisterJames::
	msgbox PetalburgWoods_Text_IWantRematch1, MSGBOX_DEFAULT
	register_matchcall TRAINER_JAMES_1
	release
	end

PetalburgWoods_EventScript_TryRegisterJames2::
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_RegisterJames2::
	msgbox PetalburgWoods_Text_IWantRematch2, MSGBOX_DEFAULT
	register_matchcall TRAINER_JAMES_1
	release
	end

PetalburgWoods_EventScript_JamesRematch::
	trainerbattle_rematch TRAINER_JAMES_1, PetalburgWoods_Text_MyPokemonHaveGrown, PetalburgWoods_Text_CantBePopularIfLose
	msgbox PetalburgWoods_Text_IveBeenTrainingHard, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_Text_NotAOneToBeFound:
	.string "Hmmm…\n"
	.string "Nggak satu pun ditemukan…$"

PetalburgWoods_Text_HaveYouSeenShroomish:
	.string "Halo, apa kamu melihat POKéMON\n"
	.string "bernama SHROOMISH di sekitar sini?\p"
	.string "Aku sangat menyukai POKéMON itu.$"

PetalburgWoods_Text_IWasGoingToAmbushYou:
	.string "Aku mau menyergap kau, tapi\n"
	.string "kau berlama-lama di PETALBURG WOODS\l"
	.string "terus-terusan, ya?\p"
	.string "Aku lelah menunggu, jadi aku datang!$"

PetalburgWoods_Text_HandOverThosePapers:
	.string "Kau! PENELITI DEVON!\p"
	.string "Serahkan kertas-kertas itu!$"

PetalburgWoods_Text_YouHaveToHelpMe:
	.string "Aiyeeeh!\p"
	.string "Kau TRAINER POKéMON, kan?\n"
	.string "Kau harus membantuku, tolong!$"

PetalburgWoods_Text_NoOneCrossesTeamAqua:
	.string "Hah? Apa yang kau lakukan?\n"
	.string "Apa, kau mau melindunginya?\p"
	.string "Tidak ada yang menentang TEAM AQUA\n"
	.string "mendapat ampun, bahkan anak kecil!\p"
	.string "Ayo bertarung denganku!$"

PetalburgWoods_Text_YoureKiddingMe:
	.string "Kau bercanda! Kau tangguh!$"

PetalburgWoods_Text_YouveGotSomeNerve:
	.string "Grrr… Berani sekali kau\n"
	.string "mengganggu TEAM AQUA!\l"
	.string "Ayo bertarung denganku lagi!\p"
	.string "Aku ingin bisa berkata begitu,\n"
	.string "tapi POKéMON-ku habis…\p"
	.string "Dan, hei, kami TEAM AQUA juga\n"
	.string "mengincar sesuatu di RUSTBORO.\p"
	.string "Hari ini kau kubiarkan pergi!$"

PetalburgWoods_Text_ThatWasAwfullyClose:
	.string "Huh…\n"
	.string "Itu nyaris sekali!\p"
	.string "Berkat kau, dia tidak merampas\n"
	.string "kertas-kertas penting ini dariku.\p"
	.string "Aku tahu, akan kuberikan GREAT BALL\n"
	.string "sebagai terima kasihku!$"

PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro:
	.string "Bukankah penjahat TEAM AQUA itu\n"
	.string "bilang mereka juga mengincar\l"
	.string "sesuatu di RUSTBORO?$"

PetalburgWoods_Text_ICantBeWastingTime:
	.string "Gawat! Ini krisis!\n"
	.string "Aku tidak bisa membuang waktu!$"

PetalburgWoods_Text_YoureLoadedWithItems:
	.string "Barangmu penuh. Aku tidak bisa\n"
	.string "memberi kau GREAT BALL ini.$"

PetalburgWoods_Text_GoBugPokemonTeam:
	.string "Aku menangkap banyak POKéMON!\p"
	.string "Ayo, ayo, ayo!\n"
	.string "Tim BUG POKéMON-ku!$"

PetalburgWoods_Text_ICouldntWin:
	.string "Aku punya banyak POKéMON ini,\n"
	.string "tapi aku nggak bisa menang…$"

PetalburgWoods_Text_ImOutOfPokeBalls:
	.string "Aku menangkap banyak POKéMON.\n"
	.string "Sekarang POKé BALL-ku habis.$"

PetalburgWoods_Text_InstantlyPopularWithBugPokemon:
	.string "Kalau bawa BUG POKéMON ke sekolah,\n"
	.string "kamu langsung jadi populer!$"

PetalburgWoods_Text_CantBePopularIfILose:
	.string "Aku nggak bisa populer kalau kalah.$"

PetalburgWoods_Text_PeopleRespectYou:
	.string "Kalau punya BUG POKéMON besar,\n"
	.string "orang akan menghormatimu.$"

PetalburgWoods_Text_IWantRematch1:
	.string "Aku mau tanding ulang saat BUG\n"
	.string "POKéMON-ku sudah besar!\p"
	.string "Aku mendaftarkanmu di POKéNAV-ku!$"

PetalburgWoods_Text_IWantRematch2:
	.string "Aku mau tanding ulang saat BUG\n"
	.string "POKéMON-ku sudah besar!\p"
	.string "Aku mendaftarkanmu di POKéNAV-ku!$"

PetalburgWoods_Text_MyPokemonHaveGrown:
	.string "BUG POKéMON-ku sudah besar.\n"
	.string "Aku akan populer lagi.$"

PetalburgWoods_Text_CantBePopularIfLose:
	.string "Aku nggak bisa populer kalau kalah.$"

PetalburgWoods_Text_IveBeenTrainingHard:
	.string "Kamu bisa populer kalau punya\n"
	.string "POKéMON kuat, kan?\l"
	.string "Jadi, aku berlatih keras.$"

PetalburgWoods_Text_StayOutOfTallGrass:
	.string "Yo, hei!\n"
	.string "POKéMON-mu baik-baik saja?\p"
	.string "Kalau POKéMON-mu lemah dan mau\n"
	.string "menghindari pertarungan, jauhi\l"
	.string "rumput tinggi.$"

PetalburgWoods_Text_HiddenItemsExplanation:
	.string "Kadang, ada benda di tanah meski\n"
	.string "nggak terlihat olehmu.\p"
	.string "Karena itu aku selalu memeriksa\n"
	.string "tempatku berjalan.$"

PetalburgWoods_Text_TryUsingThisItem:
	.string "Oh, keren!\n"
	.string "Itu LENCANA dari RUSTBORO GYM!\p"
	.string "Kamu pasti TRAINER.\n"
	.string "Kamu harus mencoba item ini.$"

PetalburgWoods_Text_MiracleSeedExplanation:
	.string "Ini MIRACLE SEED.\n"
	.string "Kalau POKéMON memegang item itu,\l"
	.string "jurus tipe GRASS-nya jadi kuat.\p"
	.string "Selain MIRACLE SEED, kurasa ada\n"
	.string "item lain yang berguna untuk\l"
	.string "dipegang POKéMON.$"

PetalburgWoods_Text_TrainerTipsExperience:
	.string "TIPS TRAINER\p"
	.string "POKéMON apa pun yang muncul sekali\n"
	.string "dalam pertarungan dapat Poin Exp.\p"
	.string "Untuk membesarkan POKéMON lemah,\n"
	.string "taruh di kiri daftar tim.\p"
	.string "Begitu pertarungan mulai, ganti\n"
	.string "dia. Ia dapat Poin Exp. tanpa\l"
	.string "terkena bahaya apa pun.$"

PetalburgWoods_Text_TrainerTipsPP:
	.string "TIPS TRAINER\p"
	.string "Selain Hit Points (HP), POKéMON\n"
	.string "punya Power Points (PP) untuk\l"
	.string "memakai jurus saat bertarung.\p"
	.string "Kalau PP POKéMON habis, ia harus\n"
	.string "dibawa ke POKéMON CENTER.$"

