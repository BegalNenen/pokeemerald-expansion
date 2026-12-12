MtPyre_1F_MapScripts::
	.byte 0

MtPyre_1F_EventScript_CleanseTagWoman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_CLEANSE_TAG, MtPyre_1F_EventScript_ReceivedCleanseTag
	msgbox MtPyre_1F_Text_TakeThisForYourOwnGood, MSGBOX_DEFAULT
	giveitem ITEM_CLEANSE_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_CLEANSE_TAG
	release
	end

MtPyre_1F_EventScript_ReceivedCleanseTag::
	msgbox MtPyre_1F_Text_ExplainCleanseTag, MSGBOX_DEFAULT
	release
	end

MtPyre_1F_EventScript_PokefanF::
	msgbox MtPyre_1F_Text_ComeToPayRespects, MSGBOX_NPC
	end

MtPyre_1F_EventScript_Man::
	msgbox MtPyre_1F_Text_RestingPlaceOfZigzagoon, MSGBOX_NPC
	end

MtPyre_1F_Text_TakeThisForYourOwnGood:
	.string "Berbagai makhluk berkeliaran di\n"
	.string "lereng MT. PYRE…\p"
	.string "Tak ada yang tahu apa yang bisa\n"
	.string "terjadi. Ambil ini demi kebaikanmu.$"

MtPyre_1F_Text_ExplainCleanseTag:
	.string "Suruh POKéMON memegang\n"
	.string "CLEANSE TAG itu.\p"
	.string "Itu membantu mengusir POKéMON liar.$"

MtPyre_1F_Text_ComeToPayRespects:
	.string "Datang untuk memberi hormat\n"
	.string "pada arwah POKéMON yang telah tiada?\p"
	.string "Pasti sayang sekali pada POKéMON-mu.$"

MtPyre_1F_Text_RestingPlaceOfZigzagoon:
	.string "Ini tempat peristirahatan terakhir\n"
	.string "ZIGZAGOON-ku.\nAku sangat menyayanginya…$"

