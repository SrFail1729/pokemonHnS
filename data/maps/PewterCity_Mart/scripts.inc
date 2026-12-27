PewterCity_Mart_MapScripts::
	.byte 0

PewterCity_Mart_EventScript_Youngster::
	msgbox PewterCity_Mart_Text_Youngster, MSGBOX_NPC
	end

PewterCity_Mart_EventScript_Nerd::
	msgbox PewterCity_Mart_Text_SuperNerd, MSGBOX_NPC
	end

PewterCity_Mart_Text_Youngster:
	.string "¡Hola! ¡Mira mi GYARADOS!\p"
	.string "Lo crié de un MAGIKARP. No me creo\n"
	.string "lo fuerte que se ha vuelto.$"

PewterCity_Mart_Text_SuperNerd:
	.string "Había un anciano raro que vendía\n"
	.string "MAGIKARP.\p"
	.string "Decía que los del LAGO DE LA\n"
	.string "FURIA eran excelentes MAGIKARP.$"

