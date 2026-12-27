CeladonCity_DepartmentStore_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept2_EventScript_Pokefan::
	msgbox CeladonDeptStore2F_Text_PokefanM, MSGBOX_NPC
	end

CeladonDept2_EventScript_Youngster::
	msgbox CeladonDeptStore2F_Text_Youngster, MSGBOX_NPC
	end

CeladonDept2_EventScript_Directory::
	msgbox CeladonDeptStore2F_Text_Directory, MSGBOX_SIGN
	end

CeladonDeptStore2F_Text_PokefanM:
	.string "Hace poco que soy entrenador.\p"
	.string "Mi hijo me animó a serlo.\p"
	.string "Me impresiona el surtido de\n"
	.string "objetos útiles.$"

CeladonDeptStore2F_Text_Youngster:
	.string "A mi padre le cuesta aprender\n"
	.string "los nombres de los objetos y\l"
	.string "cómo se supone que se usan…$"

CeladonDeptStore2F_Text_Directory:
	.string "¡Objetos de primera para\nentrenadores!\p"
	.string "PLANTA 2: MERCADO DEL ENTRENADOR$"

