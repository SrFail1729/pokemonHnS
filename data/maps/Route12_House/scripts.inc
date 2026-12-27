Route12_House_MapScripts::
	.byte 0

Route12_House_EventScript_SuperRod::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Route12_House_EventScript_SuperRodGot
	msgbox Route12_House_Text_OfferSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Route12_House_EventScript_SuperRodRefused
	msgbox Route12_House_Text_GiveSuperRod, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	msgbox Route12_House_Text_GaveSuperRod, MSGBOX_DEFAULT
	setflag FLAG_GOT_SUPER_ROD
	closemessage
	release
	end

Route12_House_EventScript_SuperRodRefused::
	msgbox Route12_House_Text_DontWantSuperRod, MSGBOX_DEFAULT
	closemessage
	release
	end

Route12_House_EventScript_SuperRodGot::
	msgbox Route12_House_Text_GaveSuperRod, MSGBOX_NPC
	release
	end

Route12_House_Text_OfferSuperRod:
	.string "Soy el hermano menor del GURÚ\n"
	.string "DE LA PESCA.\p"
	.string "Veo que te gusta pescar.\p"
	.string "¡No tengo la menor duda de\n"
	.string "ello!\p"
	.string "¿Y bien? Sé que tengo razón.$"

Route12_House_Text_GiveSuperRod:
	.string "Sí, sí. ¡Tal como pensaba!\p"
	.string "¡Toma, aficionado a la pesca!\n"
	.string "Es una SUPERCAÑA.$"

Route12_House_Text_GaveSuperRod:
	.string "Prueba a pescar dondequiera que\n"
	.string "haya agua.\p"
	.string "Recuerda: con distintas CAÑAS\n"
	.string "puedes pescar POKéMON distintos.$"

Route12_House_Text_DontWantSuperRod:
	.string "¿Eh? ¿Me engañaron mis ojos?$"

