.set LOCALID_NURSE, 1

PewterCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_PokemonCenter_OnTransition
	.byte 0

PewterCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_PEWTER_CITY
	end

PewterCity_PokemonCenter_EventScript_Teacher::
	msgbox PewterCity_PokemonCenter1F_Text_Teacher, MSGBOX_NPC
	end

PewterCity_PokemonCenter_EventScript_BugCatcher::
	msgbox PewterCity_PokemonCenter1F_Text_BugCatcher, MSGBOX_NPC
	end

PewterCity_PokemonCenter1F_Text_Teacher:
	.string "…Sí, y el GIMNASIO de ISLA CANELA\nya no existe.\p"
	.string "Me quedé realmente asombrado.\p"
	.string "…¿Sí? Estoy al teléfono. ¡Vete!$"

PewterCity_PokemonCenter1F_Text_Jigglypuff:
	.string "JIGGLYPUFF: Puu pupuu.$"

PewterCity_PokemonCenter1F_Text_BugCatcher:
	.string "Casi todos los POKéMON se adormecen\n"
	.string "si oyen cantar a un JIGGLYPUFF.\p"
	.string "Hay movimientos que solo pueden\n"
	.string "usarse mientras un POKéMON duerme.$"
