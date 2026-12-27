CeladonCity_DepartmentStore_3F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeladonDeptElevator_OnFrame
	.byte 0

CeladonDept3_EventScript_Youngster::
	msgbox CeladonDeptStore3F_Text_Youngster, MSGBOX_NPC
	end
CeladonDept3_EventScript_Gbakid1::
	msgbox CeladonDeptStore3F_Text_GameboyKid1, MSGBOX_NPC
	end
CeladonDept3_EventScript_Gbakid2::
	msgbox CeladonDeptStore3F_Text_GameboyKid2, MSGBOX_NPC
	end
CeladonDept3_EventScript_SuperNerd::
	msgbox CeladonDeptStore3F_Text_SuperNerd, MSGBOX_NPC
	end
CeladonDept3_EventScript_Directory::
	msgbox CeladonDeptStore3F_Text_Directory, MSGBOX_SIGN
	end

CeladonDeptStore3F_Text_Youngster:
	.string "No sé en qué POKéMON debería\n"
	.string "usar esta MT…$"

CeladonDeptStore3F_Text_GameboyKid1:
	.string "¡Vaya! Intercambié mi POKéMON sin\n"
	.string "quitarle la MEJORA.$"

CeladonDeptStore3F_Text_GameboyKid2:
	.string "¡Sí! ¡Por fin voy a tener un\n"
	.string "PORYGON!\p"
	.string "Se me dan mal las tragaperras,\n"
	.string "nunca conseguía fichas bastantes…\p"
	.string "…¿Eh?\p"
	.string "¡El PORYGON intercambiado se ha\n"
	.string "convertido en otro POKéMON!$"

CeladonDeptStore3F_Text_SuperNerd:
	.string "La TIENDA DE MT vende MT raras.$"

CeladonDeptStore3F_Text_Directory:
	.string "PLANTA 3: TIENDA DE MT\p"
	.string "¡Haz más fuerte a tu POKéMON!$"

