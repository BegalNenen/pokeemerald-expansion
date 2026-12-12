SeafloorCavern_Room3_MapScripts::
	.byte 0

SeafloorCavern_Room3_EventScript_Shelly::
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN, SeafloorCavern_Room3_Text_ShellyIntro, SeafloorCavern_Room3_Text_ShellyDefeat
	msgbox SeafloorCavern_Room3_Text_ShellyPostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_5, SeafloorCavern_Room3_Text_Grunt5Intro, SeafloorCavern_Room3_Text_Grunt5Defeat
	msgbox SeafloorCavern_Room3_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_Text_ShellyIntro:
	.string "Ahahahaha!\p"
	.string "Bagaimana kau bisa sampai sini tanpa\n"
	.string "kapal selam?\l"
	.string "Anak yang mengesankan!\p"
	.string "Tapi… Kau tidak boleh mengganggu\n"
	.string "di sini.\p"
	.string "Dan, aku ingin balas dendam atas\n"
	.string "kejadian di WEATHER INSTITUTE…\p"
	.string "Aku akan memberi kau sedikit rasa\n"
	.string "sakit! Pasrah saja!$"

SeafloorCavern_Room3_Text_ShellyDefeat:
	.string "Ahahahaha!\p"
	.string "Aduh!$"

SeafloorCavern_Room3_Text_ShellyPostBattle:
	.string "Ahahahaha!\n"
	.string "Kau kuat sekali.\p"
	.string "Sangat disayangkan kau bukan\n"
	.string "anggota TEAM AQUA.\p"
	.string "Kau bisa menikmati dunia indah\n"
	.string "yang dijanjikan BOSS kami sebagai\l"
	.string "salah satu dari kami…$"

SeafloorCavern_Room3_Text_Grunt5Intro:
	.string "Agar mimpi kami jadi nyata, kami\n"
	.string "butuh kekuatan POKéMON.\p"
	.string "Tapi pengganggu seperti kau memakai\n"
	.string "kekuatan POKéMON mengganggu kami\l"
	.string "bahkan di tempat seperti ini!\p"
	.string "Hidup memang tidak berjalan seperti\n"
	.string "yang kami butuhkan!$"

SeafloorCavern_Room3_Text_Grunt5Defeat:
	.string "Gwah!$"

SeafloorCavern_Room3_Text_Grunt5PostBattle:
	.string "Kau tahu, kami tidak berani\n"
	.string "mempertanyakan motif pemimpin kami.\p"
	.string "Tapi kau di sini, hanya berandal,\n"
	.string "melawan BOSS kami.\p"
	.string "Mungkin…\n"
	.string "Kau memang istimewa…$"

