PalletTown_RedsHouse_1F_MapScripts::
	.byte 0

PalletTown_RedsHouse_1F_EventScript_Mom::
	lock
	faceplayer
	goto_if_ge VAR_TEMP_0, 1, PalletTown_RedsHouse_1F_EventScript_MomAfter
	msgbox RedsHouse_Text_Mom1, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_0, 1
	release
	end

PalletTown_RedsHouse_1F_EventScript_MomAfter::
	msgbox RedsHouse_Text_Mom2, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_RedsHouse_1F_EventScript_TV::
	msgbox RedsHouse_Text_TV, MSGBOX_SIGN
	end

RedsHouse_Text_Mom1:
	.string "¡Hola!\p"
	.string "ROJO lleva mucho tiempo fuera.\p"
	.string "Tampoco ha llamado, así que no tengo\n"
	.string "idea de dónde está ni de qué ha\l"
	.string "estado haciendo.\p"
	.string "Dicen que sin noticias es señal\n"
	.string "de que está bien, pero me preocupo\l"
	.string "por él.$"

RedsHouse_Text_Mom2:
	.string "Me preocupa que ROJO se haga daño o\n"
	.string "enferme, pero es un chico.\p"
	.string "Estoy orgullosa de que haga lo que\n"
	.string "quiere hacer.$"

RedsHouse_Text_TV:
	.string "Hay programas que no se emiten\n"
	.string "en JOHTO…$"
