.set LOCALID_NURSE, 1

SaffronCity_PokemonCenter_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_PokemonCenter_OnTransition
	.byte 0

SaffronCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_SAFFRON_CITY
	end

SaffronCity_PokemonCenter_EventScript_Teacher::
	msgbox SaffronCity_PokemonCenter1F_Text_Teacher, MSGBOX_NPC	
	end

SaffronCity_PokemonCenter_EventScript_Fisher::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_PokemonCenter_EventScript_FisherReturnedMachinePart
	msgbox SaffronCity_PokemonCenter1F_Text_Fisher, MSGBOX_NPC	
	end
SaffronCity_PokemonCenter_EventScript_FisherReturnedMachinePart::
	msgbox SaffronCity_PokemonCenter1F_Text_Fisher_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_PokemonCenter_EventScript_Youngster::
	msgbox SaffronCity_PokemonCenter1F_Text_Youngster, MSGBOX_NPC
	end

SaffronCity_PokemonCenter1F_Text_Teacher:
	.string "¿Cómo son los CENTROS POKéMON\n"
	.string "de JOHTO?\p"
	.string "…Ah, ya veo. Así que no son muy\n"
	.string "distintos de los de KANTO.\p"
	.string "¡Entonces puedo ir a JOHTO sin\n"
	.string "preocuparme!$"

SaffronCity_PokemonCenter1F_Text_Fisher:
	.string "Acabo de pasar por el\n"
	.string "TÚNEL ROCA.\p"
	.string "Había cierto revuelo en la\n"
	.string "CENTRAL DE ENERGÍA.$"

SaffronCity_PokemonCenter1F_Text_Fisher_ReturnedPart:
	.string "Hay una cueva extraña en\nCIUDAD CELESTE.\p"
	.string "Como MONTAÑERO profesional, debería\nexplorarla, pero me da miedo\l"
	.string "incluso a mí.$"

SaffronCity_PokemonCenter1F_Text_Youngster:
	.string "La SEDE CENTRAL de SILPH S.A. y la\n"
	.string "ESTACIÓN DEL MAGNETOTRÉN son los\l"
	.string "sitios que hay que ver en AZAFRÁN.$"
