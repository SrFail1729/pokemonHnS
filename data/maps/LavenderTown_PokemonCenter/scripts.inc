.set LOCALID_NURSE, 1

LavenderTown_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_PokemonCenter_OnTransition
	.byte 0

LavenderTown_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_LAVENDER_TOWN
	end

LavenderTown_PokemonCenter_EventScript_Gent::
	msgbox LavenderTown_PokemonCenter1F_Text_Gentleman, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_EventScript_Teacher::
	msgbox LavenderTown_PokemonCenter1F_Text_Teacher, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_EventScript_Youngster::
	goto_if_set FLAG_RETURNED_MACHINE_PART, LavenderTown_PokemonCenter_EventScript_YoungsterReturnedMachinePart
	msgbox LavenderTown_PokemonCenter1F_Text_Youngster, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_EventScript_YoungsterReturnedMachinePart::
	msgbox LavenderTown_PokemonCenter1F_Text_Youngster_ReturnedMachinePart, MSGBOX_NPC
	end

LavenderTown_PokemonCenter1F_Text_Gentleman:
	.string "Al norte de LAVANDA está el TÚNEL\n"
	.string "ROCA. Crúzalo para llegar a la\l"
	.string "CENTRAL DE ENERGÍA.$"

LavenderTown_PokemonCenter1F_Text_Teacher:
	.string "Hay un programa de radio que pone\n"
	.string "música de POKé FLAUTA.\p"
	.string "¿Eh? Ah, tu radio necesita una\n"
	.string "EXPANSIÓN DE RADIO para oírlo.\p"
	.string "Quizá en la EMISORA DE RADIO del\n"
	.string "pueblo te puedan dar una.$"

LavenderTown_PokemonCenter1F_Text_Youngster:
	.string "Si la CENTRAL DE ENERGÍA no\n"
	.string "funciona, el MAGNETOTRÉN tampoco…\p"
	.string "Y eso también significa que la\n"
	.string "EMISORA no puede emitir…$"

LavenderTown_PokemonCenter1F_Text_Youngster_ReturnedMachinePart:
	.string "El DIRECTOR de la EMISORA DE\n"
	.string "RADIO estaba contentísimo.\p"
	.string "Dijo que vuelven a emitir porque\n"
	.string "la CENTRAL DE ENERGÍA funciona\l"
	.string "sin problemas otra vez.$"
