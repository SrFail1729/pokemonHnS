Route7_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route7_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route7_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route7_EventScript_Sign::
	msgbox Route7_Text_UndergroundPathSign, MSGBOX_SIGN
	end

Route7_EventScript_Door::
	msgbox Route7_Text_LockedDoor, MSGBOX_SIGN
	end

Route7_Text_UndergroundPathSign:
	.string "¿Qué es este folleto?\p"
	.string "…Entrenadores incívicos han\n"
	.string "estado combatiendo en la\l"
	.string "VÍA SUBTERRÁNEA.\p"
	.string "Ante el aumento de quejas de\n"
	.string "los vecinos, la VÍA\l"
	.string "SUBTERRÁNEA queda sellada\nindefinidamente.\p"
	.string "POLICÍA DE AZULONA$"

Route7_Text_LockedDoor:
	.string "Está cerrada con llave…$"

