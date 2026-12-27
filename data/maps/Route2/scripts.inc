Route2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route2_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route2_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route2_EventScript_Rob::
	trainerbattle_single TRAINER_ROB, Route2_Text_BugCatcherRob_Seen, Route2_Text_BugCatcherRob_Beaten
	msgbox Route2_Text_BugCatcherRob_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route2_EventScript_Ed::
	trainerbattle_single TRAINER_ED, Route2_Text_BugCatcherEd_Seen, Route2_Text_BugCatcherEd_Beaten
	msgbox Route2_Text_BugCatcherEd_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route2_EventScript_Doug::
	trainerbattle_single TRAINER_DOUG, Route2_Text_BugCatcherDoug_Seen, Route2_Text_BugCatcherDoug_Beaten
	msgbox Route2_Text_BugCatcherDoug_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route2_EventScript_Sign::
	msgbox Route2_Text_Sign, MSGBOX_SIGN
	end

Route2_EventScript_CaveSign::
	msgbox Route2_Text_DiglettsCaveSign, MSGBOX_SIGN
	end

Route2_EventScript_Carbos::
    finditem ITEM_CARBOS
    end

Route2_EventScript_Nugget::
    finditem ITEM_NUGGET
    end

Route2_Text_BugCatcherRob_Seen:
	.string "Mis POKéMON bicho son duros.\n"
	.string "¡Prepárate para perder!$"

Route2_Text_BugCatcherRob_Beaten:
	.string "Me han dado una paliza…$"

Route2_Text_BugCatcherRob_AfterBattle:
	.string "Voy a buscar POKéMON bicho más\n"
	.string "fuertes.$"

Route2_Text_BugCatcherEd_Seen:
	.string "Si caminas por la hierba alta con\n"
	.string "pantalón corto, ¿te haces cortes?$"

Route2_Text_BugCatcherEd_Beaten:
	.string "¡Ay, ay, ay!$"

Route2_Text_BugCatcherEd_AfterBattle:
	.string "Escocerán mucho cuando te des\n"
	.string "un baño.$"

Route2_Text_BugCatcherDoug_Seen:
	.string "¿Por qué a las chicas no les gustan\nlos POKéMON bicho?$"

Route2_Text_BugCatcherDoug_Beaten:
	.string "¡No puede ser!$"

Route2_Text_BugCatcherDoug_AfterBattle:
	.string "Los POKéMON bicho se aplastan como\n"
	.string "peluches al apretarles la barriga.\p"
	.string "¡Me encanta cómo se sienten!$"

Route2_Text_Sign:
	.string "RUTA 2\p"
	.string "CIUDAD VERDE - CIUDAD PLATEADA$"

Route2_Text_DiglettsCaveSign:
	.string "CUEVA DIGLETT$"

