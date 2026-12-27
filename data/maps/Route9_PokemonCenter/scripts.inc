.set LOCALID_NURSE, 1

Route9_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route9_PokemonCenter_EventScript_Engineer1::
	msgbox Route9_PokemonCenter_Text_Engineer1, MSGBOX_NPC
	end

Route9_PokemonCenter_EventScript_Engineer2::
	msgbox Route9_PokemonCenter_Text_Engineer2, MSGBOX_NPC
	end

Route9_PokemonCenter_Text_Engineer1:
	.string "A veces los mecánicos venimos "
	.string "aquí\nen el descanso. O para "
	.string "alejarnos\lde nuestro "
	.string "JEFE.\pEse tío está loco.$"

Route9_PokemonCenter_Text_Engineer2:
	.string "La CENTRAL DE ENERGÍA está "
	.string "muy\nlejos, viajo mucho por trabajo.$"
