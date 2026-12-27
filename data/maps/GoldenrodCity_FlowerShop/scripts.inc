.set LOCALID_MINT_CLERK, 3

GoldenrodCity_FlowerShop_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, GoldenrodCity_FlowerShop_OnTransition
	.byte 0

GoldenrodCity_FlowerShop_OnTransition::
	call_if_unset FLAG_MINTS_ENABLED, GoldenrodCity_FlowerShop_HideMintClerk
	call_if_set FLAG_MINTS_ENABLED, GoldenrodCity_FlowerShop_ShowMintClerk
	end

GoldenrodCity_FlowerShop_HideMintClerk::
	goto_if_set FLAG_SYS_GAME_CLEAR, GoldenrodCity_FlowerShop_ShowMintClerkPostgame
	setflag FLAG_MINTS_CLERK
	removeobject LOCALID_MINT_CLERK
	return

GoldenrodCity_FlowerShop_ShowMintClerkPostgame::
	clearflag FLAG_MINTS_CLERK
	addobject LOCALID_MINT_CLERK
	end

GoldenrodCity_FlowerShop_ShowMintClerk::
	clearflag FLAG_MINTS_CLERK
	addobject LOCALID_MINT_CLERK
	return

GoldenrodCity_FlowerShop_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, GoldenrodCity_FlowerShop_EventScript_Normal
	goto_if_set FLAG_RECEIVED_SQUIRTBOTTLE, GoldenrodCity_FlowerShop_EventScript_GotSquirtBottle
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_FlowerShop_EventScript_GiveSquirtBottle
	msgbox GoldenrodCity_FlowerShop_Text_Owner1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_FlowerShop_EventScript_GiveSquirtBottle::
	lock
	faceplayer
	msgbox GoldenrodCity_FlowerShop_Text_Owner2, MSGBOX_DEFAULT
	giveitem ITEM_SQUIRT_BOTTLE
	setflag FLAG_RECEIVED_SQUIRTBOTTLE
	closemessage
	release
	end

GoldenrodCity_FlowerShop_EventScript_GotSquirtBottle::
	lock
	faceplayer
	msgbox GoldenrodCity_FlowerShop_Text_Owner3, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_FlowerShop_EventScript_Normal::
	lock
	faceplayer
	msgbox GoldenrodCity_FlowerShop_Text_Owner4, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_FlowerShop_EventScript_Floria1::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, GoldenrodCity_FlowerShop_EventScript_Floria3
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_FlowerShop_EventScript_Floria2
	msgbox GoldenrodCity_FlowerShop_Text_Floria, MSGBOX_DEFAULT
	closemessage
	release
	end
	
GoldenrodCity_FlowerShop_EventScript_Floria2::
	msgbox GoldenrodCity_FlowerShop_Text_FloriaYouBeatWhitney, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_FlowerShop_EventScript_Floria3::
	msgbox GoldenrodCity_FlowerShop_Text_FloriaItWasAMon, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_FlowerShop_Text_Floria:
	.string "Mi hermana dice que el árbol\n"
	.string "que se menea es peligroso.\p"
	.string "Si venzo a BLANCA, ¿me prestará\n"
	.string "su regadera…?$"

GoldenrodCity_FlowerShop_Text_Owner1:
.string "Al parecer, hay un árbol raro\n"
.string "en la RUTA 36.\p"
.string "Dicen que baila cuando\n"
.string "lo riegas...\p"
.string "¡Oh, claro que no!\p"
.string "Esto es una floristería, así que\n"
.string "sí tenemos regaderas...\p"
.string "¡Pero no puedo darte una!\n"
.string "¡Es demasiado peligroso!\p"
.string "Bueno, si logras vencer a la\n"
.string "líder de gimnasio BLANCA, quizá\l"
.string "esté bien.$"

GoldenrodCity_FlowerShop_Text_Owner2:
.string "Al parecer, hay un árbol raro\n"
.string "en la RUTA 36.\p"
.string "Dicen que baila cuando\n"
.string "lo riegas...\p"
.string "Oh, eso es una MEDALLA PLANICIE\n"
.string "del GIMNASIO TRIGAL!\p"
.string "¡¿Has vencido a BLANCA?!\p"
.string "Bueno, entonces no hay nada de\n"
.string "qué preocuparse, ¿verdad?\p"
.string "Te dejaré usar esta REGADERA\n"
.string "durante un tiempo.\l"
.string "...\p"
.string "¡Oh, no importa. ¡Quédate la!$"

GoldenrodCity_FlowerShop_Text_Owner3:
.string "El árbol raro está en la RUTA 36.\n"
.string "¡Ten cuidado, por favor!$"

GoldenrodCity_FlowerShop_Text_Owner4:
    .string "Lalala lalalala. ¡Bebe mucha\n"
    .string "agua, preciosa!$"

GoldenrodCity_FlowerShop_Text_FloriaYouBeatWhitney:
    .string "¡Guau! ¿Venciste a BLANCA? ¡Genial!$"

GoldenrodCity_FlowerShop_Text_FloriaItWasAMon:
    .string "¡Así que de verdad era un POKéMON!$"
