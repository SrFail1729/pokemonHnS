Gate_GoldenrodCity_Route35_MapScripts::
	.byte 0

Gate_GoldenrodCity_Route35_EventScript_Randy::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 3, Gate_GoldenrodCity_Route35_EventScript_RandyPostKenya
	goto_if_eq VAR_KENYA, 2, Gate_GoldenrodCity_Route35_EventScript_RandyDeliveredKenya
	goto_if_eq VAR_KENYA, 1, Gate_GoldenrodCity_Route35_EventScript_RandyHaveKenya
	msgbox Route35GoldenrodGate_Text_RandyAskFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Gate_GoldenrodCity_Route35_EventScript_RandyCancel
	closemessage

	msgbox Route35GoldenrodGate_Text_RandyThanks, MSGBOX_DEFAULT

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SPEAROW
	bufferspeciesname STR_VAR_1, SPECIES_SPEAROW
	givenamedmon 1
	call Common_EventScript_GiftMonNamed

	setvar VAR_KENYA, 1
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyCancel::
	msgbox Route35GoldenrodGate_Text_RandyNeverMind, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyHaveKenya::
	msgbox Route35GoldenrodGate_Text_RandyWeirdTree, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyDeliveredKenya::
	msgbox Route35GoldenrodGate_Text_ThanksForDelivery, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_HP_UP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox Route35GoldenrodGate_Text_RandyMyPalSnoozing, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 3
	release
	end

Gate_GoldenrodCity_Route35_EventScript_RandyPostKenya::
	msgbox Route35GoldenrodGate_Text_RandyMyPalSnoozing, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Lady::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Gate_GoldenrodCity_Route35_EventScript_Lady2
	msgbox Route35GoldenrodGate_Text_PokefanF_TreeBlocking, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Lady2::
	msgbox Route35GoldenrodGate_Text_PokefanF_Lullaby, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_GoldenrodCity_Route35_EventScript_Fisher::
	lock
	faceplayer
	msgbox Route35GoldenrodGate_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_RandyAskFavor:
	.string "¡Perdona, chaval! ¿Puedes hacer\n"
	.string "un favor a un tío?\p"
	.string "¿Llevarás este POKéMON con una\n"
	.string "CARTA a un amigo mío?\p"
	.string "Está en la RUTA 31.$"

Route35GoldenrodGate_Text_RandyThanks:
	.string "¿Lo harás? ¡Perfecto! ¡Gracias!\p"
	.string "Mi colega es un tío regordete\n"
	.string "que siempre está dormido.\p"
	.string "¡Lo reconocerás enseguida!$"

Route35GoldenrodGate_Text_ReceivedMonWithMail:
	.string "¡{PLAYER} recibió POKéMON con CARTA!$"

Route35GoldenrodGate_Text_RandyWeirdTree:
	.string "Asegúrate de ponerlo el primero\n"
	.string "de tu equipo al ver a mi amigo.\p"
	.string "¡La RUTA 31!\p"
	.string "Ah, sí. Había un árbol raro\n"
	.string "bloqueando el camino.\p"
	.string "¿Lo habrán quitado ya?$"

Route35GoldenrodGate_Text_CantCarryMoreMon:
	.string "No puedes llevar otro POKéMON…$"

Route35GoldenrodGate_Text_RandyNeverMind:
	.string "Oh… Da igual, entonces…$"

Route35GoldenrodGate_Text_ThanksForDelivery:
	.string "¡Gracias, chaval! ¡Has hecho la\n"
	.string "entrega por mí!\p"
	.string "¡Esto es por las molestias!$"

Route35GoldenrodGate_Text_RandyMyPalSnoozing:
	.string "Mi colega estaba dormido, ¿no?\n"
	.string "Je, ¿qué te dije?$"

Route35GoldenrodGate_Text_PokefanF_TreeBlocking:
	.string "Un árbol extraño bloquea el camino.\p"
	.string "Se retuerce si le hablas.\p"
	.string "He oído que se volvió salvaje\n"
	.string "cuando lo regaron con una REGADERA.$"

Route35GoldenrodGate_Text_PokefanF_Lullaby:
	.string "Me gusta la Nana POKéMON que\n"
	.string "ponen en la radio.$"

Route35GoldenrodGate_Text_Fisher:
	.string "Me pregunto cuántas clases de\n"
	.string "POKéMON hay en el mundo.\p"
	.string "Hace tres años, el PROF. OAK\n"
	.string "dijo que había 150 clases.\p"
	.string "Pero hace poco oí que hay\n"
	.string "¡más de 400!$"
