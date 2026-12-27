AzaleaTown_Mart_MapScripts::
	.byte 0

AzaleaTown_Mart_EventScriptCooltrainerM::
	lock
	faceplayer
	msgbox AzaleaMart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_CooltrainerM:
	.string "¿Puedes comprar una\n"
	.string "SUPER BALL? Yo solo puedo\n"
	.string "comprar POKé BALLS.\p¡Oí que hay más objetos\n"
	.string "disponibles al ganar\n"
	.string "lMEDALLAS de GIMNASIO!\p"
	.string "Ojalá CÉSAR me hiciera\n"
	.string "sus BALLS especiales.$"

AzaleaMart_Text_BugCatcher:
	.string "Una SUPER BALL atrapa mejor\n"
	.string "que una POKé BALL.\p"
	.string "Pero las de CÉSAR a veces\n"
	.string "son mejores.$"

