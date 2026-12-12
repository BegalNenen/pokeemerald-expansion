Aide_EventScript_HaventCaughtEnough::
	msgbox Aide_Text_HaventCaughtEnoughMonsForItem
	release
	end

Aide_EventScript_NoRoomForItem::
	msgbox Aide_Text_DontHaveAnyRoomForItem
	release
	end

Aide_EventScript_DeclineCheckMons::
	msgbox Aide_Text_GetEnoughMonsComeBackForItem
	release
	end

Aide_Text_HaventCaughtEnoughMonsForItem::
	.string "Mari kulihat…\n"
	.string "Wah! Yang tertangkap baru\l"
	.string "{STR_VAR_3} jenis POKéMON!\p"
	.string "Perlu {STR_VAR_1} jenis\n"
	.string "untuk mendapat {STR_VAR_2}.$"

Aide_Text_GetEnoughMonsComeBackForItem::
	.string "…Oh. Begitu ya.\p"
	.string "Bila sudah ada {STR_VAR_1} jenis POKéMON,\n"
	.string "kembalilah untuk {STR_VAR_2}.$"

Aide_Text_DontHaveAnyRoomForItem::
	.string "Oh! Rupanya tak ada ruang\n"
	.string "untuk {STR_VAR_2}.$"
