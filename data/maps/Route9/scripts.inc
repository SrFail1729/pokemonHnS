Route9_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route9_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route9_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route9_EventScript_Dean::
	trainerbattle_single TRAINER_DEAN Route9_Text_CamperDeanSeen, Route9_Text_CamperDeanBeaten
	msgbox Route9_Text_CamperDeanAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Heidi::
	trainerbattle_single TRAINER_HEIDI Route9_Text_PicnickerHeidiSeen, Route9_Text_PicnickerHeidiBeaten
	msgbox Route9_Text_PicnickerHeidiAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Edna::
	trainerbattle_single TRAINER_EDNA Route9_Text_PicnickerEdnaSeen, Route9_Text_PicnickerEdnaBeaten
	msgbox Route9_Text_PicnickerEdnaAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Sid::
	trainerbattle_single TRAINER_SID Route9_Text_CamperSidSeen, Route9_Text_CamperSidBeaten
	msgbox Route9_Text_CamperSidAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Tim::
	trainerbattle_single TRAINER_TIM Route9_Text_HikerTimSeen, Route9_Text_HikerTimBeaten
	msgbox Route9_Text_HikerTimAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Sidney::
	trainerbattle_single TRAINER_SIDNEY Route9_Text_HikerSidneySeen, Route9_Text_HikerSidneyBeaten
	msgbox Route9_Text_HikerSidneyAfter, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Sign::
	msgbox Route9_Text_Sign, MSGBOX_SIGN
	end

Route9_Text_CamperDeanSeen:
	.string "He venido a explorar el\nTÚNEL ROCA.$"

Route9_Text_CamperDeanBeaten:
	.string "¡Guau! Qué peligro, tío.$"

Route9_Text_CamperDeanAfter:
	.string "Mis POKéMON se hirieron antes "
	.string "de\nentrar siquiera en el TÚNEL "
	.string "ROCA.\pMejor los llevo enseguida "
	.string "a un\nCENTRO POKéMON.$"

Route9_Text_PicnickerHeidiSeen:
	.string "¿Has ido alguna vez de "
	.string "pícnic?\p¡Son muy divertidos!$"

Route9_Text_PicnickerHeidiBeaten:
	.string "¡Ohhhh!$"

Route9_Text_PicnickerHeidiAfter:
	.string "Horneamos muchas cosas ricas "
	.string "y\nlas compartimos con "
	.string "todos.\p¡Están deliciosas!$"

Route9_Text_CamperSidSeen:
	.string "¡Eh, tú! ¡No tires basura!$"

Route9_Text_CamperSidBeaten:
	.string "Solo estaba señalando…$"

Route9_Text_CamperSidAfter:
	.string "Perdón. No estabas tirando\nbasura. "
	.string "Ha sido un error mío.$"

Route9_Text_PicnickerEdnaSeen:
	.string "La gente no debería "
	.string "dejar\nbasura tirada.$"

Route9_Text_PicnickerEdnaBeaten:
	.string "Oh… He perdido…$"

Route9_Text_PicnickerEdnaAfter:
	.string "Ahorrar energía es "
	.string "importante,\npero el "
	.string "medio ambiente lo es\laún más.$"

Route9_Text_HikerTimSeen:
	.string "Ella vendrá rodeando el MONTE\nPLATEADO "
	.string "cuando venga…\pEl MONTE PLATEADO "
	.string "está en JOHTO,\n¿verdad?$"

Route9_Text_HikerTimBeaten:
	.string "Estaba demasiado ocupado\ncantando…$"

Route9_Text_HikerTimAfter:
	.string "Los combates son cuestión de\nconcentración.$"

Route9_Text_HikerSidneySeen:
	.string "Te contaré un secreto.\p¡Pero "
	.string "primero, a combatir!$"

Route9_Text_HikerSidneyBeaten:
	.string "¡Oh, maldita sea! He perdido…$"

Route9_Text_HikerSidneyAfter:
	.string "La CENTRAL DE ENERGÍA está "
	.string "al\notro lado de un río pequeño.$"

Route9_Text_Sign:
	.string "RUTA 9\pCIUDAD "
	.string "CELESTE - TÚNEL ROCA$"
