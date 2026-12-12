RustboroCity_DevonCorp_3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_3F_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, RustboroCity_DevonCorp_3F_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RustboroCity_DevonCorp_3F_OnFrame
	.byte 0

RustboroCity_DevonCorp_3F_OnTransition:
	call_if_eq VAR_DEVON_CORP_3F_STATE, 0, RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos
	end

RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos::
	setobjectxyperm LOCALID_DEVON_CORP_3F_EMPLOYEE, 3, 2
	setobjectmovementtype LOCALID_DEVON_CORP_3F_EMPLOYEE, MOVEMENT_TYPE_FACE_LEFT
	return

RustboroCity_DevonCorp_3F_OnWarp:
	map_script_2 VAR_DEVON_CORP_3F_STATE, 0, RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast
	.2byte 0

RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast::
	turnobject LOCALID_PLAYER, DIR_EAST
	end

RustboroCity_DevonCorp_3F_OnFrame:
	map_script_2 VAR_DEVON_CORP_3F_STATE, 0, RustboroCity_DevonCorp_3F_EventScript_MeetPresident
	.2byte 0

RustboroCity_DevonCorp_3F_EventScript_MeetPresident::
	lockall
	msgbox RustboroCity_DevonCorp_3F_Text_ThisIs3rdFloorWaitHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen
	waitmovement 0
	delay 80
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_WordWithPresidentComeWithMe, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_FOLLOW_ME, FALSE
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident
	applymovement LOCALID_PLAYER, RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_PleaseGoAhead, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk
	applymovement LOCALID_PLAYER, RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor, MSGBOX_DEFAULT
	giveitem ITEM_LETTER
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneWantYouToHaveThis, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message RustboroCity_DevonCorp_3F_Text_ReceivedPokenav
	waitfanfare
	setflag FLAG_SYS_POKENAV_GET
	setflag FLAG_RECEIVED_POKENAV
	setflag FLAG_HIDE_RUSTBORO_CITY_POKEMON_SCHOOL_SCOTT
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneExplainPokenavRestUp, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneGoWithCautionAndCare, MSGBOX_DEFAULT
	setflag FLAG_HIDE_ROUTE_116_WANDAS_BOYFRIEND
	clearflag FLAG_HIDE_RUSTURF_TUNNEL_WANDAS_BOYFRIEND
	clearflag FLAG_HIDE_RUSTURF_TUNNEL_WANDA
	clearflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	clearflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setvar VAR_BRINEY_LOCATION, 1
	clearflag FLAG_HIDE_RUSTBORO_CITY_RIVAL
	setvar VAR_DEVON_CORP_3F_STATE, 1
	setvar VAR_RUSTBORO_CITY_STATE, 6
	releaseall
	end

RustboroCity_DevonCorp_3F_Movement_Unused:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_left
	step_end

RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_left
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk:
	delay_16
	walk_in_place_faster_down
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk:
	delay_16
	delay_16
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

RustboroCity_DevonCorp_3F_EventScript_MrStone::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_EXP_SHARE, RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor
	goto_if_set FLAG_DELIVERED_STEVEN_LETTER, RustboroCity_DevonCorp_3F_EventScript_GiveExpShare
	msgbox RustboroCity_DevonCorp_3F_Text_CountingOnYou, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_GiveExpShare::
	msgbox RustboroCity_DevonCorp_3F_Text_ThankYouForDeliveringLetter, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_EXP_SHARE
	msgbox RustboroCity_DevonCorp_3F_Text_ExplainExpShare, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor::
	msgbox RustboroCity_DevonCorp_3F_Text_NotFamiliarWithTrends, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_REPEAT_BALL, RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls
	msgbox RustboroCity_DevonCorp_3F_Text_VisitCaptSternShipyard, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls::
	msgbox RustboroCity_DevonCorp_3F_Text_RepeatAndTimerHugelyPopular, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_3F_EventScript_RareRocksDisplay::
	msgbox RustboroCity_DevonCorp_3F_Text_RareRocksDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor:
	.string "Aku MR. STONE, PRESIDENT\n"
	.string "DEVON CORPORATION.\p"
	.string "Aku baru saja mendengar\ntentang kau!\p"
	.string "Kau menyelamatkan staf kami bukan\n"
	.string "sekali, tapi dua kali!\p"
	.string "Aku punya permintaan untuk orang\n"
	.string "hebat seperti kau.\p"
	.string "Aku dengar kau sedang mengantar\n"
	.string "paket ke SHIPYARD di SLATEPORT.\p"
	.string "Nah, dalam perjalanan, bisakah kau\n"
	.string "mampir di DEWFORD TOWN?\p"
	.string "Aku berharap kau mau mengantar\n"
	.string "LETTER untuk STEVEN di DEWFORD.$"

RustboroCity_DevonCorp_3F_Text_MrStoneWantYouToHaveThis:
	.string "MR. STONE: Ketahuilah, aku ini\n"
	.string "PRESIDENT yang hebat.\p"
	.string "Jadi, aku tidak akan sepelit itu\n"
	.string "meminta bantuan tanpa imbalan.\p"
	.string "Karena itu, ambillah ini!$"

RustboroCity_DevonCorp_3F_Text_ReceivedPokenav:
	.string "{PLAYER} menerima POKéNAV.$"

RustboroCity_DevonCorp_3F_Text_MrStoneExplainPokenavRestUp:
	.string "MR. STONE: Alat itu…\p"
	.string "Itu POKéMON NAVIGATOR, atau POKéNAV\n"
	.string "singkatnya.\p"
	.string "Itu alat yang tidak tergantikan bagi\n"
	.string "TRAINER mana pun yang berpetualang.\p"
	.string "Di dalamnya ada peta wilayah HOENN.\p"
	.string "Kau bisa memeriksa lokasi DEWFORD\n"
	.string "dan SLATEPORT dengan mudah!\p"
	.string "Ngomong-ngomong, aku\ndengar penjahat\n"
	.string "keji--MAGMA dan AQUA, aku rasa--\l"
	.string "sudah membuat masalah di mana-mana.\p"
	.string "Sebaiknya kau beristirahat dulu\n"
	.string "sebelum melanjutkan perjalanan.$"

RustboroCity_DevonCorp_3F_Text_MrStoneGoWithCautionAndCare:
	.string "MR. STONE: Nah, {PLAYER}{KUN},\n"
	.string "pergilah dengan hati-hati!$"

RustboroCity_DevonCorp_3F_Text_CountingOnYou:
	.string "MR. STONE: Aku mengandalkan kau!$"

RustboroCity_DevonCorp_3F_Text_ThankYouForDeliveringLetter:
	.string "MR. STONE: kau sudah mengantar\nLETTER aku?\n"
	.string "Terima kasih banyak!\p"
	.string "Ini caraku berterima kasih.\n"
	.string "Pasti membantu kau sebagai TRAINER.$"

RustboroCity_DevonCorp_3F_Text_ExplainExpShare:
	.string "MR. STONE: POKéMON yang memegang\n"
	.string "EXP. SHARE akan mendapat sebagian\l"
	.string "Poin Exp. dari battle.\p"
	.string "Ia akan mendapat Poin Exp. meski\n"
	.string "tidak ikut battle.\p"
	.string "Menurutku EXP. SHARE cukup\nberguna\n"
	.string "untuk membesarkan POKéMON lemah.$"

RustboroCity_DevonCorp_3F_Text_NotFamiliarWithTrends:
	.string "MR. STONE: Sejak muda,\nsaya tenggelam\n"
	.string "dalam pekerjaan.\p"
	.string "Akibatnya, aku tidak\nfamilier dengan\n"
	.string "tren dan hal semacam itu.\p"
	.string "Tapi apa semua anak muda ingin jadi\n"
	.string "TRAINER di POKéMON LEAGUE?$"

RustboroCity_DevonCorp_3F_Text_ThisIs3rdFloorWaitHere:
	.string "Ini lantai tiga\n"
	.string "DEVON CORPORATION.\p"
	.string "Kantor PRESIDENT kami ada di\n"
	.string "lantai ini.\p"
	.string "Pokoknya, aku tidak bisa bilang\n"
	.string "betapa bersyukur aku atas\nbantuanmu.\p"
	.string "Um… Ngomong-ngomong, paket yang\n"
	.string "kau ambil kembali untuk kami…\p"
	.string "Bisakah kau mengantarnya ke\n"
	.string "SHIPYARD di SLATEPORT?\p"
	.string "Akan gawat kalau perampok itu\n"
	.string "mencoba mengambilnya lagi.\p"
	.string "Uh… Hehehe, jadi, uh, bisakah aku\n"
	.string "mengandalkan kau untuk itu?\p"
	.string "Oh, benar juga.\n"
	.string "Bisakah kau menunggu sebentar?$"

RustboroCity_DevonCorp_3F_Text_WordWithPresidentComeWithMe:
	.string "PRESIDENT kami ingin bicara\n"
	.string "dengan kau.\p"
	.string "Silakan ikut aku.$"

RustboroCity_DevonCorp_3F_Text_PleaseGoAhead:
	.string "Silakan, masuk saja.$"

RustboroCity_DevonCorp_3F_Text_VisitCaptSternShipyard:
	.string "Kalau kau mengunjungi SHIPYARD di\nSLATEPORT,\n"
	.string "kau harus menemui CAPT. STERN.$"

RustboroCity_DevonCorp_3F_Text_RepeatAndTimerHugelyPopular:
	.string "Produk baru DEVON, REPEAT BALL\n"
	.string "dan TIMER BALL, jadi sangat\l"
	.string "populer di kalangan TRAINER.$"

RustboroCity_DevonCorp_3F_Text_RareRocksDisplay:
	.string "Ini koleksi batu langka yang\n"
	.string "dikumpulkan oleh PRESIDENT.$"

