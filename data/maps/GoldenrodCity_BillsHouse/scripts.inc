GoldenrodCity_BillsHouse_MapScripts::
	.byte 0

GoldenrodCity_BillsHouse_EventScript_Sister::
	lock
	faceplayer
	msgbox BillHouse_Text_SisterStorageSystem, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Mom::
	lock
	faceplayer
	goto_if_set FLAG_SYS_PC_BILL, GoldenrodCity_BillsHouse_EventScript_Mom2
	msgbox BillHouse_Text_MomBeforeEcruteak, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Mom2::
	msgbox BillHouse_Text_MomAfterEcruteak, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Bill::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_EEVEE, GoldenrodCity_BillsHouse_EventScript_Bill_Eevee
	msgbox BillHouse_Text_PopWontWork, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BillsHouse_EventScript_Bill_Eevee::
	msgbox BillHouse_Text_TakeThisEevee, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_BillsHouse_EventScript_Bill_Refused
	msgbox BillHouse_Text_CountingOnYou, MSGBOX_DEFAULT

	@HnS named gift pokemon setup
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_EEVEE
	bufferspeciesname STR_VAR_1, SPECIES_EEVEE
	givenamedmon 3
	call Common_EventScript_GiftMonNamed

    

	setflag FLAG_GOT_EEVEE
	msgbox BillHouse_Text_EeveeMayEvolve, MSGBOX_DEFAULT
	closemessage
	release
	end


GoldenrodCity_BillsHouse_EventScript_Bill_Refused::
	msgbox BillHouse_Text_NoEevee, MSGBOX_DEFAULT
	closemessage
	release
	end

BillHouse_Text_TakeThisEevee:
    .string "BILL: ¡Hola, {PLAYER}! Haznos un favor\n"
    .string "y quédate este EEVEE.\p"
    .string "Lo dejaron a nuestro cuidado mientras\n"
    .string "estaba fuera con mi sistema.\p"
    .string "Alguien tiene que cuidarlo,\n"
    .string "pero no me gusta salir.\p"
    .string "¿Puedo contar contigo para jugar\n"
    .string "con él, {PLAYER}?$"

BillHouse_Text_CountingOnYou:
    .string "BILL: ¡Sabía que no fallarías!\p"
    .string "¡Así se hace! ¡Eres de fiar!\p"
    .string "Vale, cuento contigo.\p"
    .string "¡Cuídalo bien!$"

BillHouse_Text_ReceivedEevee:
    .string "¡{PLAYER} recibió a EEVEE!$"

BillHouse_Text_EeveeMayEvolve:
    .string "BILL: El PROF. ELM dice que EEVEE\n"
    .string "puede evolucionar de formas\nnuevas y desconocidas.$"

BillHouse_Text_PartyFull:
    .string "Eh, espera. No puedes llevar más\n"
    .string "POKéMON.$"

BillHouse_Text_NoEevee:
    .string "Oh… ¿Y ahora qué hago?$"

BillHouse_Text_PopWontWork:
    .string "BILL: Mi padre no trabaja. Solo\n"
    .string "hace el vago todo el día.\p"
    .string "Empieza a ser un dolor de cabeza…$"

BillHouse_Text_MomBeforeEcruteak:
    .string "Oh, ¿coleccionas POKéMON? Mi hijo\n"
    .string "BILL es un experto.\p"
    .string "Acaban de llamarlo del CENTRO\n"
    .string "POKéMON de CIUDAD IRIS.\p"
    .string "Mi marido se fue al CASINO\n"
    .string "sin que lo llamaran…$"

BillHouse_Text_MomAfterEcruteak:
    .string "Mi marido era conocido como\n"
    .string "POKéMANÍACO.\p"
    .string "BILL debe de haber salido a su\n"
    .string "padre.$"

BillHouse_Text_SisterUsefulNumber:
    .string "¿Eres ENTRENADOR?\p"
    .string "Tengo un número de teléfono útil\n"
    .string "para ti.$"

BillHouse_Text_RecordedBillsNumber:
    .string "{PLAYER} guardó el número de BILL.$"

BillHouse_Text_SisterRefusedNumber:
    .string "Mi hermano hizo el sistema de\n"
    .string "almacenamiento POKéMON del PC.\p"
    .string "Iba a darte el número de\n"
    .string "BILL…$"

BillHouse_Text_SisterPhoneFull:
    .string "No puedes guardar más números.$"

BillHouse_Text_SisterStorageSystem:
    .string "Mi hermano mayor BILL hizo el\n"
    .string "sistema de almacenamiento POKéMON\ndel PC.$"
