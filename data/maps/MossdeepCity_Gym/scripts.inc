MossdeepCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MossdeepCity_Gym_OnLoad
	.byte 0

@ NOTE: Mossdeep Gym was redesigned between R/S and E. Leftover (and now functionally unused) scripts are commented below

MossdeepCity_Gym_OnTransition:
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower since it can collide with moving statues
	end

@ All the below checks are leftover from RS. FLAG_MOSSDEEP_GYM_SWITCH_X is never set
MossdeepCity_Gym_OnLoad:
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_SetSwitch1Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_CheckSwitch2::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_SetSwitch2Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_CheckSwitch3::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_SetSwitch3Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_CheckSwitch4::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_SetSwitch4Metatiles
	end

@ All the below set metatile scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_SetSwitch1Metatiles::
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_SetSwitch2Metatiles::
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_SetSwitch3Metatiles::
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_SetSwitch4Metatiles::
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	end

MossdeepCity_Gym_EventScript_TateAndLiza::
	trainerbattle_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaIntro, MossdeepCity_Gym_Text_TateAndLizaDefeat, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, MossdeepCity_Gym_EventScript_TateAndLizaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_Gym_EventScript_TateAndLizaRematch
	goto_if_unset FLAG_RECEIVED_TM_CALM_MIND, MossdeepCity_Gym_EventScript_GiveCalmMind2
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostBattle, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_TateAndLizaDefeated::
	message MossdeepCity_Gym_Text_ReceivedMindBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_MOSSDEEP_GYM
	setflag FLAG_BADGE07_GET
	setflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	clearflag FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY
	clearflag FLAG_UNKNOWN_0x393
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS
	clearflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN
	setvar VAR_MOSSDEEP_CITY_STATE, 1
	setflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN
	setvar VAR_MOSSDEEP_SPACE_CENTER_STATE, 1
	call MossdeepCity_Gym_EventScript_GiveCalmMind
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MossdeepCity_Gym_Text_RegisteredTateAndLiza, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind2::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	return

MossdeepCity_Gym_EventScript_TateAndLizaRematch::
	trainerbattle_rematch_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaPreRematch, MossdeepCity_Gym_Text_TateAndLizaRematchDefeat, MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostRematch, MSGBOX_AUTOCLOSE
	end

@ All the below switch scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_ClearSwitch1
	setflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed::
	special DrawWholeMapView
	playse SE_CLICK
	releaseall
	end

MossdeepCity_Gym_EventScript_ClearSwitch1::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_ClearSwitch2
	setflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch2::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Down, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_ClearSwitch3
	setflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch3::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_ClearSwitch4
	setflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch4::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_WarpToEntrance::
	lockall
	warpmossdeepgym MAP_MOSSDEEP_CITY_GYM, 7, 30
	waitstate
	releaseall
	end

MossdeepCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PRESTON, MossdeepCity_Gym_Text_PrestonIntro, MossdeepCity_Gym_Text_PrestonDefeat
	msgbox MossdeepCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Virgil::
	trainerbattle_single TRAINER_VIRGIL, MossdeepCity_Gym_Text_VirgilIntro, MossdeepCity_Gym_Text_VirgilDefeat
	msgbox MossdeepCity_Gym_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE, MossdeepCity_Gym_Text_BlakeIntro, MossdeepCity_Gym_Text_BlakeDefeat
	msgbox MossdeepCity_Gym_Text_BlakePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Hannah::
	trainerbattle_single TRAINER_HANNAH, MossdeepCity_Gym_Text_HannahIntro, MossdeepCity_Gym_Text_HannahDefeat
	msgbox MossdeepCity_Gym_Text_HannahPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, MossdeepCity_Gym_Text_SamanthaIntro, MossdeepCity_Gym_Text_SamanthaDefeat
	msgbox MossdeepCity_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Maura::
	trainerbattle_single TRAINER_MAURA, MossdeepCity_Gym_Text_MauraIntro, MossdeepCity_Gym_Text_MauraDefeat
	msgbox MossdeepCity_Gym_Text_MauraPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Sylvia::
	trainerbattle_single TRAINER_SYLVIA, MossdeepCity_Gym_Text_SylviaIntro, MossdeepCity_Gym_Text_SylviaDefeat
	msgbox MossdeepCity_Gym_Text_SylviaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_NATE, MossdeepCity_Gym_Text_NateIntro, MossdeepCity_Gym_Text_NateDefeat
	msgbox MossdeepCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Macey::
	trainerbattle_single TRAINER_MACEY, MossdeepCity_Gym_Text_MaceyIntro, MossdeepCity_Gym_Text_MaceyDefeat
	msgbox MossdeepCity_Gym_Text_MaceyPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Clifford::
	trainerbattle_single TRAINER_CLIFFORD, MossdeepCity_Gym_Text_CliffordIntro, MossdeepCity_Gym_Text_CliffordDefeat
	msgbox MossdeepCity_Gym_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nicholas::
	trainerbattle_single TRAINER_NICHOLAS, MossdeepCity_Gym_Text_NicholasIntro, MossdeepCity_Gym_Text_NicholasDefeat
	msgbox MossdeepCity_Gym_Text_NicholasPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Kathleen::
	trainerbattle_single TRAINER_KATHLEEN, MossdeepCity_Gym_Text_KathleenIntro, MossdeepCity_Gym_Text_KathleenDefeat
	msgbox MossdeepCity_Gym_Text_KathleenPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MOSSDEEP_GYM, MossdeepCity_Gym_EventScript_GymGuidePostVictory
	msgbox MossdeepCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_GymGuidePostVictory::
	msgbox MossdeepCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

@ Leftover from RS, functionally unused
MossdeepCity_Gym_Movement_WaitAfterSwitchUse:
	delay_16
	delay_16
	step_end

MossdeepCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_GymStatueCertified::
	msgbox MossdeepCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_GymStatue::
	msgbox MossdeepCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_YellowFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 0
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_BlueFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 1
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_GreenFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 2
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_PurpleFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 3
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_RedFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 4
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_Text_GymGuideAdvice:
	.string "Yo, bagaimana kabarnya, calon\n"
	.string "CHAMPION {PLAYER}?\p"
	.string "KETUA GYM di sini memakai\n"
	.string "POKéMON tipe PSYCHIC.\p"
	.string "Kalau kau melawan mereka dengan\n"
	.string "POKéMON tipe FIGHTING atau POISON,\l"
	.string "mereka akan memberi kerusakan parah!\p"
	.string "Selain itu, mereka menyerang dengan\n"
	.string "serangan kombinasi yang luar biasa.\p"
	.string "Kalau kau mau menang, tunjukkan\n"
	.string "betapa erat hubunganmu dengan\l"
	.string "POKéMON-mu. Ayo semangat!$"

MossdeepCity_Gym_Text_GymGuidePostVictory:
	.string "Wow, kau luar biasa!\n"
	.string "Kau TRAINER yang hebat!$"

MossdeepCity_Gym_Text_PrestonIntro:
	.string "Pertarungan bergantung pada kekuatan\n"
	.string "semangat! Yang lemah takkan menang!$"

MossdeepCity_Gym_Text_PrestonDefeat:
	.string "Aku kalah!\n"
	.string "Aku harus melatih semangatku lagi!$"

MossdeepCity_Gym_Text_PrestonPostBattle:
	.string "Yang ragu-ragu akan kalah.\n"
	.string "Itu peringatanku untuk kau.$"

MossdeepCity_Gym_Text_VirgilIntro:
	.string "Perlihatkan bakatmu!$"

MossdeepCity_Gym_Text_VirgilDefeat:
	.string "Bakatmu luar biasa!$"

MossdeepCity_Gym_Text_VirgilPostBattle:
	.string "Kalau ada anak ajaib di dunia,\n"
	.string "maka KETUA GYM kami itulah mereka!\p"
	.string "Namun, kau mungkin lebih berbakat\n"
	.string "daripada mereka…$"

MossdeepCity_Gym_Text_BlakeIntro:
	.string "Fufufufu… Lihat aku melayangkan\n"
	.string "POKé BALL dengan telekinesis!\p"
	.string "Wrooooooooaaaar!\n"
	.string "… … … … … … …\p"
	.string "Kadang, aku tak sinkron…$"

MossdeepCity_Gym_Text_BlakeDefeat:
	.string "Kemampuan bertarung POKéMON-ku\n"
	.string "juga tak sinkron!$"

MossdeepCity_Gym_Text_BlakePostBattle:
	.string "POKé BALL terlalu berat diangkat\n"
	.string "dengan psikis. Tapi debu ini…\p"
	.string "Whoooooooooooooooh!\n"
	.string "… … … … … …\p"
	.string "Tidak, aku tak curang!\n"
	.string "Aku tak meniupnya! Sungguh!$"

MossdeepCity_Gym_Text_HannahIntro:
	.string "Saat kalah dariku, jangan terlalu\n"
	.string "keras pada diri sendiri.\p"
	.string "Bukan kau yang lemah--aku saja\n"
	.string "yang terlalu kuat!$"

MossdeepCity_Gym_Text_HannahDefeat:
	.string "Kau memang terlalu kuat!$"

MossdeepCity_Gym_Text_HannahPostBattle:
	.string "Aku takkan sedih karena kalah.\n"
	.string "Aku perlu berlatih lebih keras.\p"
	.string "Berpikir positif--itulah\n"
	.string "kelebihanku!$"

MossdeepCity_Gym_Text_SamanthaIntro:
	.string "Aku melihatnya…\n"
	.string "Aku melihat masa depanmu…\p"
	.string "Kalau kau bisa mengalahkanku,\n"
	.string "akan kuberitahu masa depanmu!$"

MossdeepCity_Gym_Text_SamanthaDefeat:
	.string "Aku menyerah!$"

MossdeepCity_Gym_Text_SamanthaPostBattle:
	.string "Kau akan bertarung sangat sengit\n"
	.string "melawan KETUA GYM kami…\p"
	.string "Hasilnya…\n"
	.string "Takkan kuberitahu!$"

MossdeepCity_Gym_Text_MauraIntro:
	.string "Jalan yang telah kau lalui…\n"
	.string "Apa yang telah kau alami…\p"
	.string "Hadapi aku dengan semua yang\n"
	.string "telah kau pelajari!$"

MossdeepCity_Gym_Text_MauraDefeat:
	.string "Kau telah menempuh jalan hebat!$"

MossdeepCity_Gym_Text_MauraPostBattle:
	.string "Masa depan cerah menanti mereka\n"
	.string "yang bekerja tekun.\p"
	.string "Bagi yang bermalas-malasan, hanya\n"
	.string "ada keputusasaan di akhir.\p"
	.string "Apa yang ditanam, itu dituai…$"

MossdeepCity_Gym_Text_SylviaIntro:
	.string "Meski nyawa taruhannya, aku akan\n"
	.string "memenangkan pertarungan ini!$"

MossdeepCity_Gym_Text_SylviaDefeat:
	.string "Apa yang kau lakukan…\n"
	.string "Itu membuatku ngeri…$"

MossdeepCity_Gym_Text_SylviaPostBattle:
	.string "Berani-beraninya kau mengalahkanku…\p"
	.string "Bukan salahku kalau hal mengerikan\n"
	.string "menimpa kau…$"

MossdeepCity_Gym_Text_NateIntro:
	.string "Hohoho.\p"
	.string "Kau perlu kuperlihatkan betapa\n"
	.string "uletnya tipe PSYCHIC.$"

MossdeepCity_Gym_Text_NateDefeat:
	.string "Oh! Astaga!\n"
	.string "Gaya bertarungmu fantastis!$"

MossdeepCity_Gym_Text_NatePostBattle:
	.string "Aku… Aku tak goyah karena kalah,\n"
	.string "seburuk apa pun.$"

MossdeepCity_Gym_Text_KathleenIntro:
	.string "Biar kuperlihatkan waktu yang\n"
	.string "sangat buruk dan mengerikan!$"

MossdeepCity_Gym_Text_KathleenDefeat:
	.string "T-tidaaaak!$"

MossdeepCity_Gym_Text_KathleenPostBattle:
	.string "Semangatmu menular!\n"
	.string "Menjauhlah dariku cepat!$"

MossdeepCity_Gym_Text_CliffordIntro:
	.string "Aku mungkin sudah lewat masa jaya,\n"
	.string "tapi jangan remehkan aku.$"

MossdeepCity_Gym_Text_CliffordDefeat:
	.string "Ah, kau meluap dengan kekuatan\n"
	.string "masa muda!$"

MossdeepCity_Gym_Text_CliffordPostBattle:
	.string "Tampaknya aku tak bisa mengatasi\n"
	.string "energi mudamu.$"

MossdeepCity_Gym_Text_MaceyIntro:
	.string "Kau takkan sampai ke akhir!\n"
	.string "Tidak kalau aku bisa mencegahnya!$"

MossdeepCity_Gym_Text_MaceyDefeat:
	.string "Bagaimana kau bisa begitu\n"
	.string "kuat luar biasa?$"

MossdeepCity_Gym_Text_MaceyPostBattle:
	.string "Hmph! Kau mungkin kuat, tapi kau\n"
	.string "tak cocok untuk tipe PSYCHIC!\p"
	.string "Cara bertarungmu kasar sekali!$"

MossdeepCity_Gym_Text_NicholasIntro:
	.string "Wroooar! Rasakan kekuatan bertarung\n"
	.string "POKéMON superku yang hebat!$"

MossdeepCity_Gym_Text_NicholasDefeat:
	.string "Oh!\n"
	.string "Kalah!$"

MossdeepCity_Gym_Text_NicholasPostBattle:
	.string "Baiklah! Kurasa aku akan membuat\n"
	.string "kekuatan POKéMON tak terkalahkan.$"

MossdeepCity_Gym_Text_TateAndLizaIntro:
	.string "TATE: Hehehe… Kamu terkejut?\p"
	.string "LIZA: Fufufu… Kamu terkejut?\p"
	.string "TATE: Bahwa KETUA GYM-nya dua?\n"
	.string "LIZA: Bahwa KETUA GYM-nya dua?\p"
	.string "TATE: Kami kembar!\n"
	.string "LIZA: Kami kembar!\p"
	.string "TATE: Kami nggak perlu bicara…\n"
	.string "LIZA: Kami bisa tahu apa yang…\p"
	.string "TATE: Dipikirkan yang lain…\n"
	.string "LIZA: Semua di pikiran kami!\p"
	.string "TATE: Kombinasi kami ini…\n"
	.string "LIZA: Bisa kamu kalahkan?$"

MossdeepCity_Gym_Text_TateAndLizaDefeat:
	.string "TATE: Apa?! Kombinasi kami…\n"
	.string "LIZA: Hancur!\p"
	.string "TATE: Ya sudah. Kamu menang…\n"
	.string "LIZA: Jadi, ambil ini sebagai bukti.$"

MossdeepCity_Gym_Text_ReceivedMindBadge:
	.string "{PLAYER} menerima MIND BADGE\n"
	.string "dari TATE dan LIZA.$"

MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis:
	.string "TATE: MIND BADGE menaikkan\n"
	.string "SP. ATK dan SP. DEF POKéMON.\p"
	.string "LIZA: Ini juga membuat kamu bisa\n"
	.string "pakai HM DIVE di luar pertarungan.\p"
	.string "TATE: Kamu juga harus ambil ini.$"

MossdeepCity_Gym_Text_ExplainCalmMind:
	.string "TATE: TM04 itu berisi…\n"
	.string "LIZA: CALM MIND!\p"
	.string "TATE: Ini menaikkan SP. ATK dan…\n"
	.string "LIZA: Ini menaikkan SP. DEF!\p"
	.string "TATE: Ini jurus yang sempurna…\n"
	.string "LIZA: Untuk POKéMON PSYCHIC!\p"
	.string "… … … … … …$"

MossdeepCity_Gym_Text_RegisteredTateAndLiza:
	.string "KETUA GYM TATE & LIZA terdaftar\n"
	.string "di POKéNAV.$"

MossdeepCity_Gym_Text_TateAndLizaPostBattle:
	.string "TATE: Ikatan kamu dan POKéMON\n"
	.string "kamu jauh lebih kuat daripada\l"
	.string "ikatan kami sebagai kembar.\p"
	.string "LIZA: Kamu akan jadi lebih kuat!\n"
	.string "Kami sudah melawan kamu, jadi tahu.$"

MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons:
	.string "TATE: Hehehe… Kamu terkejut?\p"
	.string "LIZA: Bahwa KETUA GYM-nya dua?\p"
	.string "TATE: Ups, kamu cuma punya satu…\n"
	.string "LIZA: POKéMON yang bisa bertarung.\p"
	.string "TATE: Kami nggak bisa begitu!\p"
	.string "LIZA: Kalau kamu mau menantang kami,\n"
	.string "bawa POKéMON lagi.$"

MossdeepCity_Gym_Text_GymStatue:
	.string "MOSSDEEP CITY POKéMON GYM$"

MossdeepCity_Gym_Text_GymStatueCertified:
	.string "MOSSDEEP CITY POKéMON GYM\p"
	.string "TRAINER BERSERTIFIKAT LIZA & TATE:\n"
	.string "{PLAYER}$"

MossdeepCity_Gym_Text_TateAndLizaPreRematch:
	.string "TATE: POKéMON…\n"
	.string "LIZA: POKéMON…\p"
	.string "TATE: Dengan mengubah susunan party…\n"
	.string "LIZA: Gaya bertarung berubah.\p"
	.string "TATE: Tapi aku…\n"
	.string "LIZA: Tapi aku…\p"
	.string "TATE: Aku akan selalu bersama LIZA!\n"
	.string "LIZA: Aku akan selalu bersama TATE!\p"
	.string "TATE: Kombinasi kami…\n"
	.string "LIZA: Akan kami tunjukkan terus!$"

MossdeepCity_Gym_Text_TateAndLizaRematchDefeat:
	.string "TATE: Kamu dan POKéMON kamu…\n"
	.string "LIZA: Seperti saudara saja!$"

MossdeepCity_Gym_Text_TateAndLizaPostRematch:
	.string "TATE: Kamu bisa menjatuhkan kami,\n"
	.string "tapi kami nggak akan tetap jatuh!\p"
	.string "LIZA: Karena kami berdua,\n"
	.string "kami selalu saling mendukung!$"

MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons:
	.string "TATE: Kamu kembali lagi…\n"
	.string "LIZA: Kamu kembali lagi…\p"
	.string "TATE: Untuk tanding ulang kami.\n"
	.string "LIZA: Untuk tanding ulang kami.\p"
	.string "TATE: Tapi…\n"
	.string "LIZA: Untuk pertandingan kami…\p"
	.string "TATE: Kamu cuma bawa satu POKéMON!\n"
	.string "LIZA: Kamu cuma bawa satu POKéMON!\p"
	.string "TATE: Kamu harus bawa setidaknya…\n"
	.string "LIZA: Dua POKéMON saat kembali.$"
