CeladonCity_DepartmentStore_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept1_EventScript_Receptionsit::
    msgbox CeladonDeptStore_Text_1FReceptionist, MSGBOX_NPC
    end

CeladonDept1_EventScript_Gent::
    msgbox CeladonDeptStore_Text_1FGentleman, MSGBOX_NPC
    end

CeladonDept1_EventScript_Teacher::
    msgbox CeladonDeptStore_Text_1FTeacher, MSGBOX_NPC
    end

CeladonDept1_EventScript_Directory::
    msgbox CeladonDeptStore_Text_1FDirectory, MSGBOX_SIGN
    end

CeladonDeptStore_Text_1FReceptionist:
    .string "¡Hola! ¡Bienvenido al CENTRO\n"
    .string "COMERCIAL AZULONA!\p"
    .string "El directorio está en la pared.$"

CeladonDeptStore_Text_1FGentleman:
    .string "Este CENTRO COMERCIAL es de la\n"
    .string "misma cadena que el de TRIGAL.\p"
    .string "Ambos fueron renovados al\n"
    .string "mismo tiempo.$"

CeladonDeptStore_Text_1FTeacher:
    .string "Es mi primera vez aquí.\p"
    .string "Es tan grande…\p"
    .string "Temo perderme.$"

CeladonDeptStore_Text_1FDirectory:
    .string "PLANTA 1: MOSTRADOR DE SERVICIO\p"
    .string "PLANTA 2: MERCADO DEL ENTRENADOR\p"
    .string "PLANTA 3: TIENDA DE MT\p"
    .string "PLANTA 4: REGALOS DEL SABIO\p"
    .string "PLANTA 5: FARMACIA\p"
    .string "PLANTA 6: PLAZA DE LA AZOTEA$"
