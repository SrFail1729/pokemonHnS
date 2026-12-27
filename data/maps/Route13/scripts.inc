Route13_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route13_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route13_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route13_EventScript_Alex::
	trainerbattle_single TRAINER_ALEX Route13_Text_PokefanmAlexSeen, Route13_Text_PokefanmAlexBeaten
	msgbox Route13_Text_PokefanmAlexAfterBattle, MSGBOX_AUTOCLOSE
	end

Route13_EventScript_Joshua::
	trainerbattle_single TRAINER_JOSHUA Route13_Text_PokefanmJoshuaSeen, Route13_Text_PokefanmJoshuaBeaten
	msgbox Route13_Text_PokefanmJoshuaAfterBattle, MSGBOX_AUTOCLOSE
	end

Route13_EventScript_Perry::
	trainerbattle_single TRAINER_PERRY Route13_Text_BirdKeeperPerrySeen, Route13_Text_BirdKeeperPerryBeaten
	msgbox Route13_Text_BirdKeeperPerryAfterBattle, MSGBOX_AUTOCLOSE
	end

Route13_EventScript_Bret::
	trainerbattle_single TRAINER_BRET Route13_Text_BirdKeeperBretSeen, Route13_Text_BirdKeeperBretBeaten
	msgbox Route13_Text_BirdKeeperBretAfterBattle, MSGBOX_AUTOCLOSE
	end

Route13_EventScript_Kenny::
	trainerbattle_single TRAINER_KENNY Route13_Text_HikerKennySeen, Route13_Text_HikerKennyBeaten
	msgbox Route13_Text_HikerKennyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route13_EventScript_TrainerTips::
	msgbox Route13_Text_TrainerTips, MSGBOX_SIGN
	end

Route13_EventScript_RouteSign::
	msgbox Route13_Text_Sign, MSGBOX_SIGN
	end

Route13_EventScript_DirectionsSign::
	msgbox Route13_Text_DirectionsSign, MSGBOX_SIGN
	end

Route13_Text_PokefanmAlexSeen:
	.string "¡Inclínate ante mi regio POKéMON!$"

Route13_Text_PokefanmAlexBeaten:
	.string "¿Cómo osas burlarte de la realeza?$"

Route13_Text_PokefanmAlexAfterBattle:
	.string "¿Acaso no quiere todo el mundo\n"
	.string "ser rey algún día?$"

Route13_Text_PokefanmJoshuaSeen:
	.string "¡Ji, ji, ji! ¿Quieres luchar\n"
	.string "contra mi banda de PIKACHU?$"

Route13_Text_PokefanmJoshuaBeaten:
	.string "¡PI-PIKACHU!$"

Route13_Text_PokefanmJoshuaAfterBattle:
	.string "Parece que tienes muchos\n"
	.string "POKéMON, pero PIKACHU\l"
	.string "sigue siendo el mejor.$"

Route13_Text_BirdKeeperPerrySeen:
	.string "La agilidad es la cualidad clave\n"
	.string "de los POKéMON pájaro.$"

Route13_Text_BirdKeeperPerryBeaten:
	.string "Me ganaste con tu velocidad…$"

Route13_Text_BirdKeeperPerryAfterBattle:
	.string "Tus POKéMON están muy bien\n"
	.string "entrenados.$"

Route13_Text_BirdKeeperBretSeen:
	.string "Mira mis POKéMON. Fíjate en su\n"
	.string "colorido y su\l"
	.string "plumaje.$"

Route13_Text_BirdKeeperBretBeaten:
	.string "¡Vaya! ¡No es suficiente!$"

Route13_Text_BirdKeeperBretAfterBattle:
	.string "Si los acicalas, los POKéMON se\n"
	.string "ponen contentos.$"

Route13_Text_HikerKennySeen:
	.string "Debería ir al TÚNEL ROCA a\n"
	.string "buscarme un ONIX.$"

Route13_Text_HikerKennyBeaten:
	.string "He perdido…$"

Route13_Text_HikerKennyAfterBattle:
	.string "Parece que el relieve geológico\n"
	.string "no cambia.\p"
	.string "Pero en realidad cambia, poco\n"
	.string "a poco.$"

Route13_Text_TrainerTips:
	.string "CONSEJOS\p"
	.string "¡Mira! Justo ahí, a la izquierda\n"
	.string "del poste.$"

Route13_Text_Sign:
	.string "RUTA 13\p"
	.string "AL NORTE, PUENTE SILENCIO$"

Route13_Text_DirectionsSign:
	.string "AL NORTE, PUEBLO LAVANDA\p"
	.string "AL OESTE, CIUDAD FUCSIA$"

