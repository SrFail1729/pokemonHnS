GoldenrodCity_DepartmentStore_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore1_EventScript_Receptionist::
	lock
	faceplayer
	msgbox GoldenrodDeptStor1_Text_Receptionist, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end
GoldenrodDeptStore1_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_EventScript_Directory::
	lock
	msgbox GoldenrodDeptStore1_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodDeptStor1_Text_Receptionist:
    .string "Bienvenido al CENTRO COMERCIAL.$"

GoldenrodDeptStore1_Text_Gentleman:
    .string "El CENTRO COMERCIAL tiene un buen\n"
    .string "surtido.\p"
    .string "Pero algunos objetos solo están\n"
    .string "como premios del CASINO.$"

GoldenrodDeptStore1_Text_PokefanF:
    .string "¡Hoy tengo ganas de comprar otra vez!$"

GoldenrodDeptStore1_Text_BugCatcher:
    .string "Mamá es buena cazando gangas.\p"
    .string "Siempre compra cosas a precios\n"
    .string "más bajos.$"

GoldenrodDeptStore1_Text_Directory:
    .string "PLANTA 1 MOSTRADOR DE SERVICIO\n"
	.string "ESTÁS AQUÍ.\p"
    .string "PLANTA 2 MERCADO DEL ENTRENADOR\p"
    .string "PLANTA 3 COLECCIÓN DE COMBATE\p"
    .string "PLANTA 4 BOTIQUÍN\p"
    .string "PLANTA 5 RINCÓN MT\p"
    .string "PLANTA 6 PLAZA TRANQUILA\p"
    .string "MIRADOR DE LA AZOTEA$"
