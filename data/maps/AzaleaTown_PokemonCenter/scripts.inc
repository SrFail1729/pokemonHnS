.set LOCALID_NURSE, 1

AzaleaTown_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AzaleaTown_Pokecenter_OnTransition
	.byte 0

AzaleaTown_Pokecenter_OnTransition::
	setrespawn HEAL_LOCATION_AZALEA_TOWN
	end

AzaleaPokeCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_FishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokeCenter_EventScript_PokefanF::
	lock
	faceplayer
	msgbox AzaleaPokecenter_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaPokecenter_Text_Gentleman:
	.string "¿Tus POKéMON saben\nmovimientos MO?\p"
	.string "Pueden usarse aunque tu\n"
	.string "POKéMON se haya debilitado.$"

AzaleaPokecenter_Text_UnusedPCExplanation:
	.string "Ese tal BILL creó el sistema\n"
	.string "para guardar POKéMON en un PC.\p"
	.string "El PC de BILL guarda hasta\n"
	.string "30 POKéMON por CAJA.$"

AzaleaPokecenter_Text_FishingGuru:
	.string "El PC de BILL guarda hasta\n"
	.string "30 POKéMON por CAJA.$"

AzaleaPokecenter_Text_PokefanF:
	.string "¿Conoces los BONGURIS?\p"
	.string "Ábrelos, vacíalos y ponles\n"
	.string "un dispositivo especial.\p"
	.string "Luego puedes atrapar\nPOKéMON con ellas.\p"
	.string "Antes de las Poké Balls,\n"
	.string "todos usaban BONGURIS.$"
