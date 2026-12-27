Route40_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route40_MapScript_OnTransition
	.byte 0

Route40_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_ge VAR_OLIVINE_CITY_STATE, 5, Route40_MapScript_ClearWeather
	end

Route40_MapScript_ClearWeather::
	setweather WEATHER_NONE
	end

Route40_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON, Route40_Text_SwimmermSimonSeen, Route40_Text_SwimmermSimonBeaten
	msgbox Route40_Text_SwimmermSimonAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermSimonSeen:
	.string "Hay que calentar antes de\n"
	.string "meterse en el agua.\p"
	.string "Es lo básico.$"

Route40_Text_SwimmermSimonBeaten:
	.string "¡Vale! ¡Me rindo!$"

Route40_Text_SwimmermSimonAfter:
	.string "Ciudad Orquídea está a buena\n"
	.string "distancia de aquí.$"

Route40_EventScript_Randall::
	trainerbattle_single TRAINER_RANDALL, Route40_Text_SwimmermRandallSeen, Route40_Text_SwimmermRandallBeaten
	msgbox Route40_Text_SwimmermRandallAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermRandallSeen:
	.string "¡Eh, eres joven y estás en forma!\p"
	.string "¡No montes en tu POKéMON!\n"
	.string "¡Nada!$"

Route40_Text_SwimmermRandallBeaten:
	.string "Oh, no. He perdido…$"

Route40_Text_SwimmermRandallAfter:
	.string "Nadar ejercita todo el\n"
	.string "cuerpo. Es sano.$"

Route40_EventScript_Elaine::
	trainerbattle_single TRAINER_ELAINE, Route40_Text_SwimmerfElaineSeen, Route40_Text_SwimmerfElaineBeaten
	msgbox Route40_Text_SwimmerfElaineAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfElaineSeen:
	.string "¿Vas a Ciudad Orquídea?\p"
	.string "¿Qué tal un combate rápido\n"
	.string "antes?$"

Route40_Text_SwimmerfElaineBeaten:
	.string "¡Esa la he perdido!$"

Route40_Text_SwimmerfElaineAfter:
	.string "Diría que nado mejor\n"
	.string "que tú. ¡Sí!$"

Route40_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA, Route40_Text_SwimmerfPaulaSeen, Route40_Text_SwimmerfPaulaBeaten
	msgbox Route40_Text_SwimmerfPaulaAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfPaulaSeen:
	.string "Nada de flotador para mí.\p"
	.string "¡Me agarro a un POKéMON\n"
	.string "marino!$"

Route40_Text_SwimmerfPaulaBeaten:
	.string "¡Oh, me mareo!$"

Route40_Text_SwimmerfPaulaAfter:
	.string "Mientras floto así, las\n"
	.string "olas me llevan.$"

Route40_EventScript_Woman1::
	lock
	faceplayer
	msgbox Route40_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass1:
	.string "Aunque no se ve desde aquí,\n"
	.string "Ciudad Orquídea está tras el mar.$"

Route40_EventScript_Woman2::
	lock
	faceplayer
	msgbox Route40_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass2:
	.string "Vine a Ciudad Olivo en barco a ver\n"
	.string "el paisaje y empaparme del\l"
	.string "ambiente.\p"
	.string "Al ser un puerto, se siente tan\n"
	.string "distinto de una gran ciudad.$"

Route40_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route40_Text_StandingYoungster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_StandingYoungster:
	.string "¿Has ido a la COLINA\n"
	.string "ENTRENADOR?\p"
	.string "Creo que ya se han reunido allí\n"
	.string "muchos entrenadores duros.\p"
	.string "Pero con tantas MEDALLAS no\n"
	.string "debería irte nada mal.$"

Route40_Text_Monica:
	.string "Mónica: Encantada de conocerte.\n"
	.string "Soy Mónica, de la familia semanal.\p"
	.string "¡Seguro que no adivinas mi día\n"
	.string "favorito de la semana!$"

Route40_Text_MonicaGivesGift:
	.string "¡Eso es!\p"
	.string "Como muestra de amistad,\n"
	.string "¡tengo un regalo para ti!$"

Route40_Text_MonicaGaveGift:
	.string "Mónica: Es un objeto que sube\n"
	.string "la potencia de tipo Volador.\p"
	.string "Deberías equipárselo a un\n"
	.string "POKéMON pájaro.$"

Route40_Text_MonicaMonday:
	.string "Mónica: Mis hermanos y\n"
	.string "hermanas están por todas partes.\p"
	.string "¡A ver si los encuentras\n"
	.string "a todos!$"

Route40_Text_MonicaNotMonday:
	.string "Mónica: Creo que hoy no\n"
	.string "es lunes. Qué pena…$"

Route40_Text_MonicaNope:
	.string "Ese no.$"

Rotue40_EventScript_Monica::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SHARP_BEAK, Rotue40_EventScript_MonicaCompleted
	msgbox Route40_Text_Monica, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Rotue40_EventScript_MonicaNope
	case 1, Rotue40_EventScript_MonicaYes
	case 2, Rotue40_EventScript_MonicaNope
	case 3, Rotue40_EventScript_MonicaNope
	case 4, Rotue40_EventScript_MonicaNope
	case 5, Rotue40_EventScript_MonicaNope
	case 6, Rotue40_EventScript_MonicaNope
	case 7 Rotue40_EventScript_MonicaCancel
	case MULTI_B_PRESSED, Rotue40_EventScript_MonicaCancel
	closemessage
	release
	end
Rotue40_EventScript_MonicaYes::
	msgbox Route40_Text_MonicaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_SHARP_BEAK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_SHARP_BEAK
	msgbox Route40_Text_MonicaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Rotue40_EventScript_MonicaNope::
	msgbox Route40_Text_MonicaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Rotue40_EventScript_MonicaCancel::
	closemessage
	release
	end
Rotue40_EventScript_MonicaCompleted::
	msgbox Route40_Text_MonicaMonday, MSGBOX_DEFAULT
	closemessage
	release
	end
