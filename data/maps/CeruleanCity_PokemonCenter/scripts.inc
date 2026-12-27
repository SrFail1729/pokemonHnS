.set LOCALID_NURSE, 1

CeruleanCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_OnTransition
	.byte 0

CeruleanCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	end

CeruleanCity_PokemonCenter_EventScript_Nerd::
	msgbox CeruleanCity_PokemonCenter1F_Text_SuperNerd, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_EventScript_Guy::
	msgbox CeruleanCity_PokemonCenter1F_Text_GymGuide, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter1F_Text_SuperNerd:
	.string "Para combatir, prefiero usar "
	.string "los\nPOKéMON que he criado, "
	.string "aunque\psean más débiles que "
	.string "otros\nrecién capturados.$"

CeruleanCity_PokemonCenter1F_Text_GymGuide:
	.string "El MAGNETOTRÉN va a más "
	.string "de\n550 km/h. Va de KANTO a "
	.string "JOHTO\len un momento.\pHace "
	.string "que JOHTO sea muy accesible.$"
