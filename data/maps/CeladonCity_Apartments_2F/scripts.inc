CeladonCity_Apartments_2F_MapScripts::
	.byte 0

CeladonCity_Apartments_2F_EventScript_Computer::
	lock
	playse SE_PC_ON
	msgbox CeladonMansion2F_Text_Computer
	playse SE_PC_OFF
	waitse
	release
	end

CeladonCity_Apartments_2F_EventScript_Sign::
	msgbox CeladonMansion2F_Text_DevOfficeSign, MSGBOX_SIGN
	end

CeladonMansion2F_Text_Computer:
	.string "{PLAYER} encendió el PC.\p"
	.string "…\p"
	.string "Alguien estaba escribiendo un\n"
	.string "correo electrónico.\p"
	.string "…Espero que vengas a visitar\nKANTO.\p"
	.string "Creo que te sorprenderá cuánto\n"
	.string "han cambiado las cosas aquí.\p"
	.string "También verás muchos POKéMON que\n"
	.string "no son autóctonos de JOHTO.\p"
	.string "Para el PRODUCTOR\p"
	.string "…$"

CeladonMansion2F_Text_DevOfficeSign:
	.string "DESARROLLO HEART & SOUL$"

CeladonMansion2F_EventScript_LilDill::
	msgbox CeladonMansion2F_Text_LilDill, MSGBOX_NPC
	end

CeladonMansion2F_EventScript_InfiniteBacon::
	msgbox CeladonMansion2F_Text_InfiniteBacon, MSGBOX_NPC
	end

CeladonMansion2F_EventScript_TixoRebel::
	msgbox CeladonMansion2F_Text_TixoRebel, MSGBOX_NPC
	end

CeladonMansion2F_EventScript_Phant::
	msgbox CeladonMansion2F_Text_Phant, MSGBOX_NPC
	end

CeladonMansion2F_EventScript_Exclsior::
	msgbox CeladonMansion2F_Text_Exclsior, MSGBOX_NPC
	end

CeladonMansion2F_EventScript_DaniRainbow::
    msgbox CeladonMansion2F_Text_DaniRaibow, MSGBOX_NPC
    end

CeladonMansion2F_Text_LilDill:
	.string "Hola a todos, parche 15--\p"
	.string "Perdón, quiero decir...\p"
	.string "¡Hola! ¡Soy el DIRECTOR DEL JUEGO!\p"
	.string "Hice los mapas, los tilesets,\n"
	.string "los scripts y mucho más.\p"
	.string "Pero no habría podido sin los\n"
	.string "demás desarrolladores y testers.\p"
	.string "¡Gracias por jugar! Espero que\n"
	.string "te gustara HEART & SOUL.$"

CeladonMansion2F_Text_InfiniteBacon:
	.string "Estamos rehaciendo este juego\n"
	.string "¡en pokeemerald expansion!$"

CeladonMansion2F_Text_TixoRebel:
	.string "¿Has oído hablar de THE EGGENING?\n"
	.string "Fue un bug de las pruebas\l"
	.string "que convertía POKéMON al azar\l"
	.string "¡en HUEVOS!\p"
	.string "¡Yo desarrollé la corrección!$"

CeladonMansion2F_Text_Phant:
	.string "¡Me encantan los DEMAKES!\p"
	.string "¿Has jugado a SWORD AND SHIELD\n"
	.string "ULTIMATE PLUS - ENGLISH?\l"
	.string "¡Yo lo traduje!\p"
	.string "Para mi próximo DEMAKE, creo que\n"
	.string "¡haré ALOLA!$"

CeladonMansion2F_Text_Exclsior:
	.string "¡Implementé los sprites únicos\n"
	.string "de surf de cada POKéMON!\p"
	.string "Como el proyecto es OPEN SOURCE,\n"
	.string "¡tú también puedes aportar!$"

CeladonMansion2F_Text_DaniRaibow:
	.string "¡Hola!\p"
	.string "Se me da bien encontrar fallos\n"
	.string "y puedo arreglar los pequeños.\p"
    .string "¿Quieres oír un chiste?\p"
    .string "Lance intentó enseñar a DRAGONITE\n"
    .string "el movimiento DRACOALIENTO.\p"
    .string "Pero DRAGONITE iba demasiado\n"
    .string "rápido con VELOCIDAD EXTREMA;\l"
    .string "¡no pudo coger aire!$"
