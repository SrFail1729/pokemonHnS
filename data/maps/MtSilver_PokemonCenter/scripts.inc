.set LOCALID_NURSE, 1

MtSilver_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtSilver_PokemonCenter_OnTransition
	.byte 0

MtSilver_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_MT_SILVER
	end

MtSilver_PokemonCenter_EventScript_Meara::
	msgbox MtSilver_PokemonCenter_Text_Meara, MSGBOX_NPC
	end

MtSilver_PokemonCenter_Text_Meara:
	.string "Soy investigadora del museo de\n"
	.string "Ciudad Plateada.\p"
	.string "Se ha descubierto una cantidad\n"
	.string "inusual de artefactos en esta\l"
	.string "zona, así que vine a investigar.\p"
	.string "No hay registros de una\n"
	.string "civilización en torno a la\l"
	.string "montaña, pero los artefactos\l"
	.string "son casi seguro obra humana.\p"
	.string "Es realmente misterioso.$"
