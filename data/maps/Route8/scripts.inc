Route8_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route8_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route8_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route8_EventScript_Dwayne::
	trainerbattle_single TRAINER_DWAYNE, Route8_Text_BikerDwayneSeen, Route8_Text_BikerDwayneBeaten
	msgbox Route8_Text_BikerDwayneAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Harris::
	trainerbattle_single TRAINER_HARRIS, Route8_Text_BikerHarrisSeen, Route8_Text_BikerHarrisBeaten
	msgbox Route8_Text_BikerHarrisAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Zeke::
	trainerbattle_single TRAINER_ZEKE, Route8_Text_BikerZekeSeen, Route8_Text_BikerZekeBeaten
	msgbox Route8_Text_BikerZekeAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Sam::
	trainerbattle_single TRAINER_SAM, Route8_Text_SupernerdSamSeen, Route8_Text_SupernerdSamBeaten
	msgbox Route8_Text_SupernerdSamAfter, MSGBOX_AUTOCLOSE
	end

Route8_EventScript_Tom::
	trainerbattle_single TRAINER_TOM, Route8_Text_SupernerdTomSeen, Route8_Text_SupernerdTomBeaten
	msgbox Route8_Text_SupernerdTomAfter, MSGBOX_AUTOCLOSE
	end

Route8_Text_BikerDwayneSeen:
	.string "Somos el grupo de entrenadores\n"
	.string "FEDERACIÓN POKéMON DE KANTO.\p"
	.string "¡Te pasaremos por encima con\nnuestras ruedas!$"

Route8_Text_BikerDwayneBeaten:
	.string "¡P-perdón!$"

Route8_Text_BikerDwayneAfter:
	.string "¡La FEDERACIÓN POKéMON DE KANTO\n"
	.string "nunca caerá!$"

Route8_Text_BikerHarrisSeen:
	.string "¡La policía cerró nuestra\n"
	.string "VÍA SUBTERRÁNEA!\p"
	.string "¡Eso me fríe!$"

Route8_Text_BikerHarrisBeaten:
	.string "¡P-perdóname!$"

Route8_Text_BikerHarrisAfter:
	.string "Derrotado por un gamberro de\n"
	.string "JOHTO…$"

Route8_Text_BikerZekeSeen:
	.string "¡Somos la FEDERACIÓN POKéMON\n"
	.string "DE KANTO!\n"
	.string "¡Eso es!$"

Route8_Text_BikerZekeBeaten:
	.string "¡Ay! ¡Perdón!$"

Route8_Text_BikerZekeAfter:
	.string "Intentaremos no molestar a nadie\n"
	.string "de ahora en adelante…$"

Route8_Text_SupernerdSamSeen:
	.string "¿Cómo funciona el MAGNETOTRÉN?$"

Route8_Text_SupernerdSamBeaten:
	.string "Solo quiero ver el\n"
	.string "MAGNETOTRÉN…$"

Route8_Text_SupernerdSamAfter:
	.string "¡El poder de los imanes asombra!$"

Route8_Text_SupernerdTomSeen:
	.string "Mmm… Tienes muchas MEDALLAS.$"

Route8_Text_SupernerdTomBeaten:
	.string "Como pensaba… ¡Eres duro!$"

Route8_Text_SupernerdTomAfter:
	.string "Las MEDALLAS DE GIMNASIO dan\n"
	.string "ventajas en combate.$"

Route8_Text_LockedDoor:
	.string "Está cerrada con llave…$"

Route8_Text_UndergroundPathSign:
	.string "El folleto está roto.\p"
	.string "Es imposible leerlo…$"
