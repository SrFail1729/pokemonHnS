CeladonCity_DepartmentStore_RoofDay_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_DepartmentStore_RoofDay_OnTransition
	.byte 0

CeladonCity_DepartmentStore_RoofDay_OnTransition:
	call_if_set FLAG_DAY_POKEMON, CeladonCity_DepartmentStore_RoofDay_EventScript_SetNight
	call_if_unset FLAG_DAY_POKEMON, CeladonCity_DepartmentStore_RoofDay_EventScript_SetDay
	end

CeladonCity_DepartmentStore_RoofDay_EventScript_SetNight::
	setmaplayoutindex LAYOUT_CELADON_CITY_DEPARTMENT_STORE_ROOF_NIGHT
	return

CeladonCity_DepartmentStore_RoofDay_EventScript_SetDay::
	setmaplayoutindex LAYOUT_CELADON_CITY_DEPARTMENT_STORE_ROOF_DAY
	return

CeladonDept6_EventScript_Nerd::
	msgbox CeladonDeptStore6F_Text_SuperNerd, MSGBOX_NPC
	end
CeladonDept6_EventScript_Youngster::
	msgbox CeladonDeptStore6F_Text_Youngster, MSGBOX_NPC
	end
CeladonDept6_EventScript_Directory::
	msgbox CeladonDeptStore6F_Text_Directory, MSGBOX_SIGN
	end


CeladonDeptStore6F_Text_Vending:
	.string "¡Una máquina expendedora! Menú:$"

CeladonDeptStore6F_Text_Clang:
	.string "¡Clang!\p"
	.string "Salió {STRING}.$"

CeladonDeptStore6F_Text_VendingNoMoney:
	.string "Vaya, no tienes dinero bastante…$"

CeladonDeptStore6F_Text_VendingNoSpace:
	.string "No hay sitio para más cosas…$"

CeladonDeptStore6F_Text_SuperNerd:
	.string "Una máquina expendedora con\n"
	.string "ruleta de premios…\p"
	.string "Ya no se ven de esas.$"

CeladonDeptStore6F_Text_Youngster:
	.string "¡Jo! ¡Aquí no hay juegos!\p"
	.string "Quería jugar…$"

CeladonDeptStore6F_Text_Directory:
	.string "PLANTA 6: MÁQUINAS EXPENDEDORAS\n"
	.string "DE LA PLAZA DE LA AZOTEA$"
