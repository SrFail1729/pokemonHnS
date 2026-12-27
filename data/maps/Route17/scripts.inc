Route17_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route17_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route17_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route17_EventScript_Riley::
	trainerbattle_single TRAINER_RILEY Route17_Text_BikerRileySeen, Route17_Text_BikerRileyBeaten
	msgbox Route17_Text_BikerRileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_Joel::
	trainerbattle_single TRAINER_JOEL Route17_Text_BikerJoelSeen, Route17_Text_BikerJoelBeaten
	msgbox Route17_Text_BikerJoelAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_Glenn::
	trainerbattle_single TRAINER_GLENN Route17_Text_BikerGlennSeen, Route17_Text_BikerGlennBeaten
	msgbox Route17_Text_BikerGlennAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_EventScript_Charles::
	trainerbattle_single TRAINER_CHARLES Route17_Text_BikerCharlesSeen, Route17_Text_BikerCharlesBeaten
	msgbox Route17_Text_BikerCharlesAfterBattle, MSGBOX_AUTOCLOSE
	end

Route17_Text_BikerRileySeen:
	.string "¡Eh, tú! Eres de JOHTO, ¿eh?$"

Route17_Text_BikerRileyBeaten:
	.string "¡Guau, qué patada!$"

Route17_Text_BikerRileyAfterBattle:
	.string "¡No te creas tanto, de JOHTO!$"

Route17_Text_BikerJoelSeen:
	.string "¡Guau! ¡Qué BICICLETA tan guay!$"

Route17_Text_BikerJoelBeaten:
	.string "Pero no solo pareces guay…$"

Route17_Text_BikerJoelAfterBattle:
	.string "Parece que soy guay, pero soy\n"
	.string "débil, así que no soy guay.\p"
	.string "Tengo que entrenar más…$"

Route17_Text_BikerGlennSeen:
	.string "¡Eh! ¿Quieres una carrera?$"

Route17_Text_BikerGlennBeaten:
	.string "¡Ay! ¡Qué par motor increíble!$"

Route17_Text_BikerGlennAfterBattle:
	.string "Ir sin manos se considera guay\n"
	.string "en el CAMINO DE BICIS.$"

Route17_Text_BikerCharlesSeen:
	.string "¡Estrellas temerarias del asfalto!$"

Route17_Text_BikerCharlesBeaten:
	.string "¡Arrrgh! ¡Choca y arde!$"

Route17_Text_BikerCharlesAfterBattle:
	.string "¡Conducir mal causa accidentes!\n"
	.string "¡Tómalo con calma!$"

