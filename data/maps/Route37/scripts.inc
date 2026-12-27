Route37_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route37_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route37_OnTransition: 
	callnative SetTimeBasedEncounters
	end



Route37_EventScript_TwinAnn::
	trainerbattle_double TRAINER_ANN_AND_ANNE, Route37_Text_TwinsAnnAndAnne1_Seen, Route37_Text_TwinsAnnAndAnne1_Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne1_After, MSGBOX_DEFAULT
	release
	end
	
Route37_EventScript_TwinAnne::
	trainerbattle_double TRAINER_ANN_AND_ANNE, Route37_Text_TwinsAnnAndAnne2_Seen, Route37_Text_TwinsAnnAndAnne2_Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne2_After, MSGBOX_DEFAULT
	release
	end

Route37_EventScript_Greg::
	trainerbattle_single TRAINER_GREG Route37_Text_PsychicGreg_Seen, Route37_Text_PsychicGreg_Beaten
	msgbox Route37_Text_PsychicGreg_After, MSGBOX_AUTOCLOSE
	end


Route37_EventScript_Sunny::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MAGNET, Route37_EventScript_SunnyCompleted
	msgbox Route37_Text_Sunny_Meet, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route37_EventScript_SunnyYes
	case 1, Route37_EventScript_SunnyNope
	case 2, Route37_EventScript_SunnyNope
	case 3, Route37_EventScript_SunnyNope
	case 4, Route37_EventScript_SunnyNope
	case 5, Route37_EventScript_SunnyNope
	case 6, Route37_EventScript_SunnyNope
	case 7 Route37_EventScript_SunnyCancel
	case MULTI_B_PRESSED, Route37_EventScript_SunnyCancel
	closemessage
	release
	end
Route37_EventScript_SunnyYes::
	msgbox Route37_Text_Sunny_GiveGift2, MSGBOX_DEFAULT
	giveitem ITEM_MAGNET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_MAGNET
	msgbox Route37_Text_Sunny_GaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route37_EventScript_SunnyNope::
	msgbox Route29_Text_TuscanyNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route37_EventScript_SunnyCancel::
	closemessage
	release
	end
Route37_EventScript_SunnyCompleted::
	msgbox Route37_Text_Sunny_Sunday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route37_EventScript_Sign::
	lock
	msgbox Route37_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route37_Text_TwinsAnnAndAnne1_Seen:
	.string "ANN: ¡ANNE y yo estamos en\n"
	.string "esto juntas!$"

Route37_Text_TwinsAnnAndAnne1_Beaten:
	.string "ANN Y ANNE: Nnn… Un poco\n"
	.string "demasiado fuerte.$"

Route37_Text_TwinsAnnAndAnne1_After:
	.string "ANN: Sé lo que piensan mi\n"
	.string "hermana y mi POKéMON.$"

Route37_Text_TwinsAnnAndAnne2_Seen:
	.string "ANNE: ¡ANN y yo estamos en\n"
	.string "esto juntas!$"

Route37_Text_TwinsAnnAndAnne2_Beaten:
	.string "ANN Y ANNE: Nnn… Un poco\n"
	.string "demasiado fuerte.$"

Route37_Text_TwinsAnnAndAnne2_After:
	.string "ANNE: Compartimos los mismos\n"
	.string "sentimientos que nuestros POKéMON.$"

Route37_Text_PsychicGreg_Seen:
	.string "Los POKéMON no pueden hacer nada\n"
	.string "si están dormidos.\p"
	.string "¡Te enseñaré lo aterrador que es!$"

Route37_Text_PsychicGreg_Beaten:
	.string "Perdí. Qué triste…$"

Route37_Text_PsychicGreg_After:
	.string "Dormir o paralizar POKéMON son\n"
	.string "buenas técnicas de combate.$"

Route37_Text_Sunny_Meet:
	.string "DOMINGO: ¡Hola!\p"
	.string "¡Soy DOMINGO, de los\nHERMANOS SEMANALES!\p"
	.string "Si adivinas mi día favorito,\n"
	.string "te daré una recompensa.$"

Route37_Text_Sunny_GiveGift1:
	.string "¡Me dijeron que te diera esto\n"
	.string "si te veía!$"

Route37_Text_Sunny_GiveGift2:
	.string "¡Me dijeron que te diera esto\n"
	.string "si te veía!$"

Route37_Text_Sunny_GaveGift:
	.string "DOMINGO: Esa cosa…\p"
	.string "Eh…\p"
	.string "… ¿Qué era?\p"
	.string "…\p"
	.string "¡Ah! ¡Ya me acuerdo!\p"
	.string "Un POKéMON con movimientos\n"
	.string "eléctricos debería llevarlo.\p"
	.string "Mi hermana LUNA dijo que potencia\n"
	.string "los movimientos eléctricos.$"

Route37_Text_Sunny_Sunday:
	.string "DOMINGO: Mis hermanas y hermanos\n"
	.string "son LUNA, MARTA, MIGUEL, JOSUÉ,\l"
	.string "VICKI y SABINO.\p"
	.string "¡Todos son mayores que yo!$"

Route37_Text_Sunny_NotSunday:
	.string "DOMINGO: ¿Hoy no es domingo?\n"
	.string "Eh… ¡Se me olvidó!$"

Route37_Text_Sign:
	.string "RUTA 37\n"
	.string "CIUDAD IRIS MÁS ADELANTE$"
