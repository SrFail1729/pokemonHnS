Route39_FarmHouse_MapScripts::
	.byte 0


Route39House_EventScript_FarmerF::
	lock
	faceplayer
	goto_if_eq VAR_ROUTE39_BARN, 5, Route39House_EventScript_FarmerFAfter
	msgbox Route39_Text_FarmerFInTrouble, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39House_EventScript_FarmerFAfter::
	goto_if_set FLAG_GOT_TM_SNATCH, Route39House_EventScript_FarmerFAfterTM
	msgbox Route39_Text_FarmerFHealedMiltank, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	msgbox Route39_Text_FarmerFSnatchSpeech, MSGBOX_DEFAULT
	closemessage 
	setflag FLAG_GOT_TM_SNATCH
	release
	end

Route39House_EventScript_FarmerFAfterTM::
	msgbox Route39_Text_FarmerFSnatchSpeech, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM::
	lock
	faceplayer
	goto_if_lt VAR_ROUTE39_BARN, 5, Route39_FarmHouse_EventScript_FarmerM_Sick
	showmoneybox 0, 0
	msgbox Route39_Text_FarmerMBuyMilk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route39_FarmHouse_EventScript_FarmerMBuyMilk
	msgbox Route39_Text_FarmerMNoSale, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	end

Route39_FarmHouse_EventScript_FarmerMBuyMilk::
	checkmoney 500, 0
	goto_if_eq VAR_RESULT, FALSE, Route39_FarmHouse_EventScript_FarmerM_NotEnough
	additem ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, Route39_FarmHouse_EventScript_FarmerM_BagFull
	removemoney 500
	updatemoneybox 0
	msgbox Route39FarmHouse_Text_WouldYouLikeAnother, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route39_FarmHouse_EventScript_FarmerMBuyMilk

	
	msgbox Route39_Text_FarmerMGotMilk, MSGBOX_DEFAULT
	closemessage
	playse MUS_OBTAIN_ITEM
	msgbox Route39_Text_GotMilk, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Route39_FarmHouse_EventScript_FarmerM_Sick::
	msgbox Route39_Text_FarmerMSickCow, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM_BagFull::
	msgbox Route39_Text_FarmerMNoRoom, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

Route39_FarmHouse_EventScript_FarmerM_NotEnough::
	msgbox Route39_Text_FarmerMNoMoney, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	release
	end

Route39_Text_FarmerMSickCow:
	.string "Mi MILTANK ya no me da\n"
	.string "leche.\p"
	.string "Esta granja tiene una leche famosa.\p"
	.string "Casi todo el mundo quiere probarla.\p"
	.string "Me dará mucha leche si le\n"
	.string "doy muchas BAYAS,\l"
	.string "digo yo.$"

Route39_Text_FarmerMBuyMilk:
	.string "¿Qué te parece mi LECHE MU-MU?\p"
	.string "Es mi orgullo, sí señor.\p"
	.string "¡Dásela a un POKéMON y le\nrestaurará los PS!\p"
	.string "Te la dejo por solo\n"
	.string "¥500.$"

Route39_Text_FarmerMGotMilk:
	.string "¡Aquí tienes!\n"
	.string "¡Bébela y disfruta!$"

Route39_Text_FarmerMNoMoney:
	.string "Lo siento.\n"
	.string "¡Sin dinero no hay venta!$"

Route39_Text_FarmerMNoRoom:
	.string "Parece que tu MOCHILA está llena.$"

Route39_Text_FarmerMNoSale:
	.string "¿No la quieres?\n"
	.string "Vuelve cuando quieras, ¿eh?$"

Route39FarmHouse_Text_WouldYouLikeAnother:
	.string "¿Otra?$"

Route39_Text_GotMilk:
	.string "{PLAYER} consiguió LECHE MU-MU.$"

Route39_Text_FarmerMMilking:
	.string "Será mejor que vaya a ordeñar.$"

Route39_Text_FarmerFInTrouble:
	.string "Nuestra leche llega hasta\n"
	.string "Kanto.\p"
	.string "Así que si nuestro MILTANK no\n"
	.string "nos da leche, estamos en un apuro.$"

Route39_Text_FarmerFHealedMiltank:
	.string "Curaste a nuestro MILTANK, cielo.\n"
	.string "Ahora vuelve a dar LECHE MU-MU.\p"
	.string "Esto es por las molestias.$"

Route39_Text_FarmerFSnatchSpeech:
	.string "Eso es ROBO.\p"
	.string "Es un movimiento tramposo que\n"
	.string "permite robar el movimiento\l del rival justo antes de\l"
	.string "que lo use.\p"
	.string "Si varios POKéMON usan\n"
	.string "ROBO, solo el más lento\l"
	.string "acabará robando el movimiento.\p"
	.string "Úsalo con cabeza, cielo. El\n"
	.string "momento lo es todo.$"
