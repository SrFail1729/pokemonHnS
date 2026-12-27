.set LOCALID_NURSE, 1

MahoganyTown_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MahoganyTown_PokemonCenter_OnTransition
	.byte 0

MahoganyTown_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_MAHOGANYTOWN
	end

MahoganyTown_PokemonCenter_EventScript_Hiker::
	msgbox MahoganyTown_PokemonCenter_Text_PokefanM, MSGBOX_NPC
	end
	
MahoganyTown_PokemonCenter_EventScript_Boy::
	msgbox MahoganyTown_PokemonCenter_Text_Youngster, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_EventScript_Girl::
	msgbox MahoganyTown_PokemonCenter_Text_CooltrainerF, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_Text_PokefanM:
    .string "¿Qué? ¿El EQUIPO ROCKET ha\n"
    .string "vuelto?\p"
    .string "Vi a unos hombres de negro en el\n"
    .string "LAGO DE LA FURIA…$"

MahoganyTown_PokemonCenter_Text_Youngster:
    .string "Impido que mis Pokémon evolucionen\n"
    .string "demasiado pronto.\p"
    .string "Les hago aprender ciertos movimientos\n"
    .string "antes de dejarlos evolucionar.$"

MahoganyTown_PokemonCenter_Text_CooltrainerF:
    .string "Los Pokémon se hacen más fuertes al\n"
    .string "evolucionar,\p"
    .string "pero también aprenden movimientos\n"
    .string "más despacio.$"
