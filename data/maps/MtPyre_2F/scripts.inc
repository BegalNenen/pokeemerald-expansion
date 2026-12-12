MtPyre_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, MtPyre_2F_SetHoleWarp
	.byte 0

MtPyre_2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_MT_PYRE_1F
	end

MtPyre_2F_EventScript_Woman::
	msgbox MtPyre_2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

MtPyre_2F_EventScript_PokefanM::
	msgbox MtPyre_2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

MtPyre_2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, MtPyre_2F_Text_MarkIntro, MtPyre_2F_Text_MarkDefeat
	msgbox MtPyre_2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Luke::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_LukeIntro, MtPyre_2F_Text_LukeDefeat, MtPyre_2F_Text_LukeNotEnoughMons
	msgbox MtPyre_2F_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Dez::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_DezIntro, MtPyre_2F_Text_DezDefeat, MtPyre_2F_Text_DezNotEnoughMons
	msgbox MtPyre_2F_Text_DezPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Leah::
	trainerbattle_single TRAINER_LEAH, MtPyre_2F_Text_LeahIntro, MtPyre_2F_Text_LeahDefeat
	msgbox MtPyre_2F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Zander::
	trainerbattle_single TRAINER_ZANDER, MtPyre_2F_Text_ZanderIntro, MtPyre_2F_Text_ZanderDefeat
	msgbox MtPyre_2F_Text_ZanderPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_Text_MemoriesOfSkitty:
	.string "Kenangan SKITTY kesayanganku…\n"
	.string "Mataku berkaca-kaca memikirkannya.$"

MtPyre_2F_Text_TumbledFromFloorAbove:
	.string "Aduh, sakit… Ada lubang-lubang\n"
	.string "di tanah sana-sini.\p"
	.string "Aku tak sadar lalu terjatuh dari\n"
	.string "lantai atas.$"

MtPyre_2F_Text_MarkIntro:
	.string "Hei! Kau mencari POKéMON?\n"
	.string "Kau datang setelah aku! Kau kasar!$"

MtPyre_2F_Text_MarkDefeat:
	.string "Ayieeeeh!\n"
	.string "Maaf, tolong maafkan aku!$"

MtPyre_2F_Text_MarkPostBattle:
	.string "Orang jarang datang ke sini, jadi\n"
	.string "kupikir ada POKéMON langka.$"

MtPyre_2F_Text_LukeIntro:
	.string "LUKE: Kami ke sini karena tantangan.\p"
	.string "Heheh, kalau kutunjukkan betapa\n"
	.string "kerennya aku, dia akan jatuh cinta.\p"
	.string "Aku tahu! Akan kukalahkan kau\n"
	.string "dan kutunjukkan betapa kerennya aku!$"

MtPyre_2F_Text_LukeDefeat:
	.string "LUKE: Ups!$"

MtPyre_2F_Text_LukePostBattle:
	.string "LUKE: Yah, kami kalah,\ntapi tidak apa!\n"
	.string "Aku tepat di sisimu.\l"
	.string "Kita akan melewati tantangan ini!$"

MtPyre_2F_Text_LukeNotEnoughMons:
	.string "LUKE: Kalau mau menantangku,\n"
	.string "bawa lebih banyak POKéMON.\p"
	.string "Kalau tidak, aku tidak bisa pamer\n"
	.string "keren pada pacarku!$"

MtPyre_2F_Text_DezIntro:
	.string "DEZ: Aku ke sini karena tantangan\n"
	.string "bersama pacarku.\p"
	.string "Seram sekali, tapi aku bersama\n"
	.string "pacarku. Nggak apa-apa.\p"
	.string "Aku tahu! Kubuat pacarku terlihat\n"
	.string "keren dengan mengalahkanmu!$"

MtPyre_2F_Text_DezDefeat:
	.string "DEZ: Waaaah! Aku takut!$"

MtPyre_2F_Text_DezPostBattle:
	.string "DEZ: Kami mesra, jadi kami nggak\n"
	.string "peduli kalau kalah!$"

MtPyre_2F_Text_DezNotEnoughMons:
	.string "DEZ: Kalau mau menantang kami,\n"
	.string "bawa setidaknya dua POKéMON.\p"
	.string "Pacarku kuat.\n"
	.string "Satu POKéMON saja nggak akan cukup.$"

MtPyre_2F_Text_LeahIntro:
	.string "Wajah yang nggak kukenal…\n"
	.string "Pergilah sebelum celaka menimpamu!$"

MtPyre_2F_Text_LeahDefeat:
	.string "Hmm…\n"
	.string "Kamu tangguh.$"

MtPyre_2F_Text_LeahPostBattle:
	.string "Keluarga kami TRAINER di sini sejak\n"
	.string "zaman buyutku…\p"
	.string "Tugasku melindungi\n"
	.string "gunung ini…$"

MtPyre_2F_Text_ZanderIntro:
	.string "Kiyaaaaah!\n"
	.string "Aku ketakutan!$"

MtPyre_2F_Text_ZanderDefeat:
	.string "Tidaaaaaak!\n"
	.string "Aku kehilangan akal!$"

MtPyre_2F_Text_ZanderPostBattle:
	.string "Aku panik tiap melihat sesuatu\n"
	.string "bergerak…\p"
	.string "Aku nggak harusnya latihan di sini…$"

