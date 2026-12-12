Debug_FlagsAndVarNotSetBattleConfigMessage::
	lockall
	message Debug_FlagsAndVarNotSetBattleConfigMessage_Text
	waitmessage
	waitbuttonpress
	releaseall
	end

Debug_FlagsAndVarNotSetBattleConfigMessage_Text:
	.string "Fitur tak tersedia! Tetapkan\n"
	.string "flag dan var yang bisa dipakai di:\l"
	.string "'include/config/battle.h'!$"
