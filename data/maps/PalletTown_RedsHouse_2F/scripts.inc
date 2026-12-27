PalletTown_RedsHouse_2F_MapScripts::
	.byte 0

PalletTown_RedsHouse_2F_EventScript_NES::
	msgbox RedsHouse_Text_NES, MSGBOX_SIGN
	end

PalletTown_RedsHouse_2F_EventScript_PC::
	msgbox RedsHouse_Text_PC, MSGBOX_SIGN
	end

RedsHouse_Text_NES:
	.string "{PLAYER} jugó a la NES.\p"
	.string "¡Mejor ponerse en marcha!\n¡No hay tiempo que perder!$"

RedsHouse_Text_PC:
	.string "Parece que no se ha usado en\n"
	.string "mucho tiempo…$"
