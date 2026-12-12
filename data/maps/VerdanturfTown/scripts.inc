VerdanturfTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_OnTransition
	.byte 0

VerdanturfTown_OnTransition:
	setflag FLAG_VISITED_VERDANTURF_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	end

VerdanturfTown_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_TwinTunnelOpen
	msgbox VerdanturfTown_Text_ManTryingToDigTunnel, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_TwinTunnelOpen::
	msgbox VerdanturfTown_Text_ManDugTunnelForLove, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_Man::
	msgbox VerdanturfTown_Text_AirCleanHere, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Camper::
	msgbox VerdanturfTown_Text_MakeBattleTentDebut, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_BoyTunnelOpen
	msgbox VerdanturfTown_Text_GuyTryingToBustThroughCave, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_BoyTunnelOpen::
	msgbox VerdanturfTown_Text_EasyToGetToRustboroNow, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_TownSign::
	msgbox VerdanturfTown_Text_TownSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_WandasHouseSign::
	msgbox VerdanturfTown_Text_WandasHouse, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_BattleTentSign::
	msgbox VerdanturfTown_Text_BattleTentSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_RusturfTunnelSign::
	msgbox VerdanturfTown_Text_RusturfTunnelSign, MSGBOX_SIGN
	end

VerdanturfTown_Text_ManTryingToDigTunnel:
	.string "Kata papaku.\p"
	.string "Katanya terowongan ini penuh\n"
	.string "POKéMON penakut.\p"
	.string "Mereka takut suara keras dan\n"
	.string "membuat keributan besar.\p"
	.string "Jadi proyek terowongan besar itu\n"
	.string "harus dihentikan.\p"
	.string "Tapi ada satu pria. Dia mencoba\n"
	.string "menggali terowongan sendirian!$"

VerdanturfTown_Text_ManDugTunnelForLove:
	.string "Ada pria yang menggali terowongan\n"
	.string "untuk wanita yang dicintainya.\p"
	.string "Aku nggak begitu paham, tapi ya!$"

VerdanturfTown_Text_AirCleanHere:
	.string "Karena arah angin, abu vulkanik\n"
	.string "tak pernah tertiup ke arah ini.\p"
	.string "Udara di sini bersih dan enak.\n"
	.string "Tinggal di sini bermanfaat bagi\l"
	.string "orang yang lemah dan sakit-sakitan.$"

VerdanturfTown_Text_MakeBattleTentDebut:
	.string "Aku dan POKéMON-ku sedang dalam\n"
	.string "rentetan kemenangan panas.\p"
	.string "Jadi kuputuskan debut BATTLE TENT\n"
	.string "di kota ini.$"

VerdanturfTown_Text_GuyTryingToBustThroughCave:
	.string "Sudah lihat gua di sebelah\n"
	.string "POKéMON MART?\p"
	.string "Ada pria di sana yang mencoba\n"
	.string "menghancurkan batu besar agar bisa\l"
	.string "menembus ke sisi lain.\p"
	.string "Senang kalau kita bisa lewat…\n"
	.string "Jadi mudah mengunjungi RUSTBORO.$"

VerdanturfTown_Text_EasyToGetToRustboroNow:
	.string "Gua di sebelah POKéMON MART itu\n"
	.string "sekarang terowongan ke seberang.\p"
	.string "Senang--sekarang mudah belanja\n"
	.string "produk DEVON baru di RUSTBORO.$"

VerdanturfTown_Text_TownSign:
	.string "VERDANTURF TOWN\p"
	.string "“Dataran tinggi berangin dengan\n"
	.string "harum manis rumput.”$"

VerdanturfTown_Text_WandasHouse:
	.string "RUMAH WANDA$"

VerdanturfTown_Text_BattleTentSign:
	.string "BATTLE TENT VERDANTURF SITE\n"
	.string "“Saksikan Pertarungan Seru!”$"

VerdanturfTown_Text_RusturfTunnelSign:
	.string "RUSTURF TUNNEL\n"
	.string "“Menghubungkan RUSTBORO\ndan VERDANTURF\p"
	.string "“Proyek terowongan telah\n"
	.string "dibatalkan.”$"

