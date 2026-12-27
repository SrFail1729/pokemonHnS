EcruteakCity_Mart_MapScripts::
	.byte 0

EcruteakCity_Mart_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakMart_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox EcruteakMart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_SuperNerd:
	.string "Mi EEVEE evolucionó a ESPEON.\p"
	.string "Pero el EEVEE de mi amigo se\n"
	.string "convirtió en UMBREON.\p"
	.string "¿Por qué será? Los criábamos\n"
	.string "de la misma manera…$"

EcruteakMart_Text_Granny:
	.string "Si usas REVIVIR, un POKéMON\n"
	.string "debilitado se despertará enseguida.$"
