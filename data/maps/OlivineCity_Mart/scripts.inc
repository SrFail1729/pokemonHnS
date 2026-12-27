OlivineCity_Mart_MapScripts::
	.byte 0

OlivineCity_EventScript_Trainer1::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartCooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Lass::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartLass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartCooltrainerF:
	.string "¿Tus POKéMON ya conocen el\n"
	.string "movimiento para llevar gente\l"
	.string "por el agua?$"

OlivineCity_Text_MartLass:
	.string "Mi BUTTERFREE vino de mi novio,\n"
	.string "que está en el extranjero.\p"
	.string "Traía una CARTA suya.\p"
	.string "¿Quieres saber qué dice?\p"
	.string "A ver... ¡No! ¡Es un\n"
	.string "secreto!$"
