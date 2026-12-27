.set LOCALID_NURSE, 1

BlackthornCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BlackthornCity_PokemonCenter_OnTransition
	.byte 0

BlackthornCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_BLACKTHORN_CITY
	end

BlackthornCity_PokemonCenter_EventScript_Gent::
	msgbox BlackthornCity_PokemonCenter1FGentlemanText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter_EventScript_Twin::
	msgbox BlackthornCity_PokemonCenter1FTwinText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FGentlemanText:
	.string "En lo profundo de la lejana\n"
	.string "Meseta Añil está la Liga Pokémon.\p"
	.string "Dicen que allí se reúnen los\n"
	.string "mejores entrenadores del país.$"

BlackthornCity_PokemonCenter1FTwinText:
	.string "Había un movimiento que tenía\n"
	.string "que enseñar a mi POKéMON.\p"
	.string "Así que el Quita-movimientos le\n"
	.string "hizo olvidar un movimiento MO.$"
