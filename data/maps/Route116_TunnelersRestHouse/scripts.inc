Route116_TunnelersRestHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route116_TunnelersRestHouse_OnTransition
	.byte 0

Route116_TunnelersRestHouse_OnTransition:
	setflag FLAG_LANDMARK_TUNNELERS_REST_HOUSE
	end

Route116_TunnelersRestHouse_EventScript_Tunneler1::
	msgbox Route116_TunnelersRestHouse_Text_WeHadToStopBoring, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler2::
	msgbox Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler3::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, Route116_TunnelersRestHouse_EventScript_TunnelOpened
	msgbox Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_EventScript_TunnelOpened::
	msgbox Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_Text_WeHadToStopBoring:
	.string "RUSTURF TUNNEL di sana…\p"
	.string "Awalnya, kru besar kami membor\n"
	.string "batu dengan mesin paling baru.\l"
	.string "Tapi, kami harus berhenti.\p"
	.string "Ternyata itu akan berdampak buruk\n"
	.string "bagi POKéMON liar di\l"
	.string "daerah ini.\p"
	.string "Jadi, kami tidak punya\nkerjaan selain\n"
	.string "bermalas-malasan di sini saja.$"

Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf:
	.string "Ada pria menggali jalan menuju\n"
	.string "VERDANTURF seorang diri.\l"
	.string "Ia bertekad untuk tembus.\p"
	.string "Katanya, menggali sedikit demi\n"
	.string "sedikit tanpa mesin tidak akan\l"
	.string "mengganggu POKéMON, dan ia\l"
	.string "tidak merusak lingkungan alam.\p"
	.string "Aku penasaran apa ia sudah tembus.$"

Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel:
	.string "Untuk ke VERDANTURF tanpa memakai\n"
	.string "TUNNEL ini, kau harus menyeberangi\l"
	.string "laut ke DEWFORD, berlayar ke\l"
	.string "SLATEPORT, lalu lewat MAUVILLE.$"

Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough:
	.string "Sudah dengar? TUNNEL ke VERDANTURF\n"
	.string "sudah tembus!\p"
	.string "Kadang, kalau berharap cukup kuat,\n"
	.string "mimpi memang bisa jadi nyata.$"

