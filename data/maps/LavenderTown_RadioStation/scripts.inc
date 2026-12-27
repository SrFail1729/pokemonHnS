LavenderTown_RadioStation_MapScripts::
	.byte 0

LavenderTown_RadioStation_EventScript_Officer::
	msgbox LavenderTown_RadioStation_Text_Officer, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Receptionist::
	msgbox LavenderTown_RadioStation_Text_Receptionist, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_SuperNerd::
	msgbox LavenderTown_RadioStation_Text_SuperNerd1, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Director::
	lock
	faceplayer
	goto_if_set FLAG_KANTO_RADIO_GOT, LavenderTown_RadioStation_EventScript_DirectorGotRadio
	goto_if_set FLAG_RETURNED_MACHINE_PART, LavenderTown_RadioStation_EventScript_DirectorReturnedMachinePart
	msgbox LavenderTown_RadioStation_Text_Gentleman, MSGBOX_NPC
	end
LavenderTown_RadioStation_EventScript_DirectorReturnedMachinePart::
	msgbox LavenderTown_RadioStation_Text_Gentleman_ReturnedMachinePart, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	msgbox LavendertownRadioStation_Text_Upgraded_Radio, MSGBOX_DEFAULT
	waitfanfare
	msgbox LavenderTown_RadioStation_Text_Gentleman_GotExpnCard, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_KANTO_RADIO_GOT
	release
	end
LavenderTown_RadioStation_EventScript_DirectorGotRadio::	
	msgbox LavenderTown_RadioStation_Text_Gentleman_GotExpnCard, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Host::
	goto_if_set FLAG_KANTO_RADIO_GOT, LavenderTown_RadioStation_EventScript_Host2
	msgbox LavenderTown_RadioStation_Text_SuperNerd2, MSGBOX_NPC
	end
LavenderTown_RadioStation_EventScript_Host2::
	msgbox LavenderTown_RadioStation_Text_SuperNerd2_GotExpnCard, MSGBOX_NPC
	end

LavenderTown_RadioStation_EventScript_Directory::
	msgbox LavenderTown_RadioStation_Text_Directory, MSGBOX_SIGN
	end
LavenderTown_RadioStation_EventScript_Sign::
	msgbox LavenderTown_RadioStation_Text_PokeFluteSign, MSGBOX_SIGN
	end
LavenderTown_RadioStation_EventScript_Library::
	msgbox LavenderTown_RadioStation_Text_ReferenceLibrary, MSGBOX_SIGN
	end

LavenderTown_RadioStation_Text_Receptionist:
	.string "¡Bienvenido! Mira lo que quieras\n"
	.string "en esta planta.$"

LavenderTown_RadioStation_Text_Officer:
	.string "Lo siento, pero solo puedes ver\n"
	.string "la planta baja.\p"
	.string "Desde que una banda criminal tomó\n"
	.string "la TORRE RADIO de JOHTO, hemos\l"
	.string "tenido que reforzar la\l"
	.string "seguridad.$"

LavenderTown_RadioStation_Text_SuperNerd1:
	.string "Mucha gente trabaja duro aquí\n"
	.string "en la TORRE RADIO.\p"
	.string "Seguro que se esfuerzan por\n"
	.string "hacer buenos programas.$"

LavenderTown_RadioStation_Text_Gentleman:
	.string "¡Oh, no, no, no!\p"
	.string "Llevamos sin emitir desde que\n"
	.string "cerró la CENTRAL DE ENERGÍA.\p"
	.string "Todo mi esfuerzo por poner en\n"
	.string "marcha esta emisora no servirá\l"
	.string "de nada si no puedo emitir.\p"
	.string "¡Estoy arruinado!$"

LavenderTown_RadioStation_Text_Gentleman_ReturnedMachinePart:
	.string "¡Ah! ¿Eres {PLAYER}, quien\n"
	.string "resolvió el problema de la CENTRAL?\p"
	.string "Gracias a ti, no perdí mi\n"
	.string "trabajo.\p"
	.string "Te lo digo: ¡eres un auténtico\n"
	.string "salvavidas!\p"
	.string "Acepta esto como agradecimiento.$"

LavendertownRadioStation_Text_Upgraded_Radio:
	.string "¡{PLAYER} obtuvo la\n"
	.string "EXPANSIÓN DE RADIO!$"

LavenderTown_RadioStation_Text_Gentleman_GotExpnCard:
	.string "Con eso podrás sintonizar los\n"
	.string "programas de radio de KANTO.\p"
	.string "¡Ja, ja, ja, ja!$"

LavenderTown_RadioStation_Text_SuperNerd2:
	.string "¡Hola!\p"
	.string "¡Soy el súper DIRECTOR MUSICAL!\p"
	.string "¿Eh? Tu RADIO no puede sintonizar\n" @POKéGEAR
	.string "mis programas. ¡Qué pena!\p"
	.string "Si consigues una TARJETA DE\n"
	.string "EXPANSIÓN, podrás oírlos. ¡Más\l"
	.string "te vale conseguir una!$"

LavenderTown_RadioStation_Text_SuperNerd2_GotExpnCard:
	.string "¡Hola!\p"
	.string "¡Soy el súper DIRECTOR MUSICAL!\p"
	.string "Soy el responsable de las preciosas\n"
	.string "melodías que salen por antena.\p"
	.string "No seas anticuado. ¡Pilla tu\n"
	.string "música de las ondas!$"

LavenderTown_RadioStation_Text_Directory:
	.string "1F RECEPCIÓN 2F VENTAS\p"
	.string "3F PERSONAL 4F PRODUCCIÓN\p"
	.string "5F DESPACHO DEL DIRECTOR$"

LavenderTown_RadioStation_Text_PokeFluteSign:
	.string "Anima a tus POKéMON con los\n"
	.string "suaves sonidos de la POKé FLAUTA\l"
	.string "en el CANAL 20$"

LavenderTown_RadioStation_Text_ReferenceLibrary:
	.string "¡Guau! Una estantería llena de\n"
	.string "CD y vídeos de POKéMON.\p"
	.string "Debe de ser la biblioteca de\n"
	.string "consulta.$"

