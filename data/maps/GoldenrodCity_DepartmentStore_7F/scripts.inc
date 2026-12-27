.set LOCALID_GOLDENROD_ROOF_NERD, 1

GoldenrodCity_DepartmentStore_7F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, GoldenrodCity_DepartmentStore_7F_OnTransition
	.byte 0

GoldenrodCity_DepartmentStore_7F_OnTransition:
	call_if_set FLAG_DAY_POKEMON, GoldenrodCity_DepartmentStore_7F_EventScript_SetNight
	call_if_unset FLAG_DAY_POKEMON, GoldenrodCity_DepartmentStore_7F_EventScript_SetDay
	end

GoldenrodCity_DepartmentStore_7F_EventScript_SetNight::
	setmaplayoutindex LAYOUT_GOLDENROD_CITY_DEPARTMENT_STORE_7FNIGHT
	return

GoldenrodCity_DepartmentStore_7F_EventScript_SetDay::
	setmaplayoutindex LAYOUT_GOLDENROD_CITY_DEPARTMENT_STORE_7F
	return


GoldenrodDeptStore7_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore7_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofPokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore7_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofTwin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore7_EventScript_Nerd::
	lock
	msgbox GoldenrodDeptStore_Text_RoofSuperNerdOhWow, MSGBOX_DEFAULT
	closemessage
	PLAYSE SE_PIN
	applymovement LOCALID_GOLDENROD_ROOF_NERD, Common_Movement_ExclamationMark
	delay 20
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofSuperNerdQuitBotheringMe, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_ROOF_NERD, DIR_SOUTH
	release
	end

GoldenrodDeptStore7_EventScript_Teacher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore7_EventScript_Bugcatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofPokefanF:
    .string "Uf, estoy cansada.\p"
    .string "A veces subo a la azotea\n"
    .string "a descansar de las compras.$"

GoldenrodDeptStore_Text_RoofFisher:
    .string "¿Perdón? ¿Quién dice que un adulto\n"
    .string "no puede meterse en esto?\p"
    .string "¡Volveré cada día para\n"
    .string "coleccionar todos los muñecos!$"

GoldenrodDeptStore_Text_RoofTwin:
    .string "Aquí hacen rebajas de vez\n"
    .string "en cuando.$"

GoldenrodDeptStore_Text_RoofSuperNerdOhWow:
    .string "¡Oh, guau!$"

GoldenrodDeptStore_Text_RoofSuperNerdQuitBotheringMe:
    .string "¿Dejarás de molestarme?$"

GoldenrodDeptStore_Text_RoofPokefanM:
    .string "Hay algo que quiero de verdad,\n"
    .string "pero no tengo el dinero necesario…\p"
    .string "Quizá venda las BAYAS que he\n"
    .string "recogido…$"

GoldenrodDeptStore_Text_RoofTeacher:
    .string "¡Oh, todo está tan barato!\p"
    .string "¡Compré tanto que llené la MOCHILA!$"

GoldenrodDeptStore_Text_RoofBugCatcher:
    .string "Mis POKéMON siempre se paralizan o\n"
    .string "se envenenan en el peor momento…\p"
    .string "Así que vine a comprar CURA TOTAL.\p"
    .string "¿Quedará alguna?$"
