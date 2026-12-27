CeladonCity_DepartmentStore_4F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept_EventScript_Supernerd::
	msgbox CeladonDeptStore4F_Text_SuperNerd, MSGBOX_NPC
	end
CeladonDept_EventScript_Youngster::
	msgbox CeladonDeptStore4F_Text_Youngster, MSGBOX_NPC
	end
CeladonDept_EventScript_Directory::
	msgbox CeladonDeptStore4F_Text_Directory, MSGBOX_NPC
	end

CeladonDeptStore4F_Text_SuperNerd:
	.string "Vengo a comprar una CARTA SURF\n"
	.string "para enviársela a mi novia.\p"
	.string "Espera, ¿no quedan?$"

CeladonDeptStore4F_Text_Youngster:
	.string "Este es el único sitio donde\n"
	.string "puedes comprar la CARTA AMOR.\p"
	.string "Al menos lo era. Dicen que se\n"
	.string "han quedado sin existencias.$"

CeladonDeptStore4F_Text_Directory:
	.string "¡Exprésate con regalos!\p"
	.string "PLANTA 4: REGALOS DEL SABIO$"
