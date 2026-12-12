SootopolisCity_House2_MapScripts::
	.byte 0

SootopolisCity_House2_EventScript_ExpertF::
	lock
	faceplayer
	msgbox SootopolisCity_House2_Text_DidYouKnowAboutMtPyreOrbs, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, SootopolisCity_House2_EventScript_KnowAboutOrbs
	call_if_eq VAR_RESULT, NO, SootopolisCity_House2_EventScript_DontKnowAboutOrbs
	release
	end

SootopolisCity_House2_EventScript_KnowAboutOrbs::
	msgbox SootopolisCity_House2_Text_YesTwoOrbsSideBySide, MSGBOX_DEFAULT
	return

SootopolisCity_House2_EventScript_DontKnowAboutOrbs::
	msgbox SootopolisCity_House2_Text_OughtToVisitAndSee, MSGBOX_DEFAULT
	return

SootopolisCity_House2_Text_DidYouKnowAboutMtPyreOrbs:
	.string "MT. PYRE…\p"
	.string "Di puncaknya ada dua orb yang\n"
	.string "berdampingan. Sudah tahu?$"

SootopolisCity_House2_Text_YesTwoOrbsSideBySide:
	.string "Ya, dua orb berdampingan…\p"
	.string "Melihat keduanya bersama…\n"
	.string "Rasanya menenangkan…$"

SootopolisCity_House2_Text_OughtToVisitAndSee:
	.string "Begitu ya?\n"
	.string "Mungkin sebaiknya berkunjung dan\nmelihatnya…$"

