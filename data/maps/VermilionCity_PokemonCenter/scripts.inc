.set LOCALID_NURSE, 1

VermilionCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_PokemonCenter_OnTransition
	.byte 0

VermilionCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_VERMILION_CITY
	end

VermilionPokeCenter_EventScript_FishingGuru::
	goto_if_set FLAG_HIDE_VERMILION_SNORLAX, VermilionPokeCenter_EventScript_FishingGuru2
	msgbox VermilionCity_PokemonCenter1F_Text_FishingGuru, MSGBOX_NPC
	end

VermilionPokeCenter_EventScript_FishingGuru2::
	msgbox VermilionCity_PokemonCenter1F_Text_FishingGuru_FoughtSnorlax, MSGBOX_NPC
	end

VermilionPokeCenter_EventScript_Sailor::
	msgbox VermilionCity_PokemonCenter1F_Text_Sailor, MSGBOX_NPC
	end

VermilionPokeCenter_EventScript_Bugcatcher::
	msgbox VermilionCity_PokemonCenter1F_Text_BugCatcher, MSGBOX_NPC
	end

VermilionCity_PokemonCenter1F_Text_FishingGuru:
	.string "Un POKéMON dormido está tumbado\n"
	.string "frente a la CUEVA DIGLETT.\p"
	.string "Es una oportunidad fantástica\n"
	.string "para atraparlo, pero ¿cómo lo\ldespiertas?$"

VermilionCity_PokemonCenter1F_Text_FishingGuru_FoughtSnorlax:
	.string "Había un POKéMON dormido\n"
	.string "tumbado frente a la\l"
	.string "CUEVA DIGLETT.\p"
	.string "Pero parece que ha desaparecido.$"

VermilionCity_PokemonCenter1F_Text_Sailor:
	.string "El BARCO RÁPIDO es genial para\n"
	.string "conocer y combatir con\lentrenadores.$"

VermilionCity_PokemonCenter1F_Text_BugCatcher:
	.string "¿Eh? Tienes unas MEDALLAS que\n"
	.string "nunca había visto.\p"
	.string "Ah, ya entiendo. Las conseguiste\n"
	.string "en JOHTO.$"
