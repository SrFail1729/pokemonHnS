GoldenrodCity_DepartmentStore_3F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, GoldenrodDeptElevator_OnFrame
	.byte 0

GoldenrodDeptStore3_EventScript_Nerd::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_3FSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore3_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_3FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore3_EventScript_Rocker::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_3FRocker, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_3FSuperNerd:
    .string "¡Yo, yo, soy muy impaciente!\p"
    .string "Uso VELOCIDAD X en combate para\n"
    .string "acelerar a mi POKéMON.$"

GoldenrodDeptStore_Text_3FRocker:
    .string "¡Eh! Cuando combates, ¿usas\n"
    .string "ESPECIAL X?\p"
    .string "Es increíble. ¡Sube muchísimo el\n"
    .string "ATAQUE ESPECIAL!$"

GoldenrodDeptStore_Text_3FDirectory:
    .string "Para los que buscan la victoria\p"
    .string "PLANTA 3 COLECCIÓN DE COMBATE$"
