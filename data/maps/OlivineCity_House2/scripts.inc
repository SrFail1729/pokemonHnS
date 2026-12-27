OlivineCity_House2_MapScripts::
	.byte 0

OlivineCity_EventScript_Punisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBro, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_PunisherBoy::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBoy, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBro:
	.string "Camino de Ciudad Orquídea hay\n"
	.string "cuatro islas desiertas.\p"
	.string "¡A los niños malos los llevan\n"
	.string "a esas islas como castigo!$"

OlivineCity_Text_PunishmentBoy:
	.string "Cuando me meto en líos, mi\n"
	.string "hermano mayor siempre me asusta.$"
