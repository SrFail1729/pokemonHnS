Route3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route3_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route3_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route3_EventScript_Otis::
	trainerbattle_single TRAINER_OTIS, Route3_Text_FirebreatherOtis_Seen, Route3_Text_FirebreatherOtis_Beaten
	msgbox Route3_Text_FirebreatherOtis_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Warren::
	trainerbattle_single TRAINER_WARREN, Route3_Text_YoungsterWarren_Seen, Route3_Text_YoungsterWarren_Beaten
	msgbox Route3_Text_YoungsterWarren_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Jimmy::
	trainerbattle_single TRAINER_JIMMY, Route3_Text_YoungsterJimmy_Seen, Route3_Text_YoungsterJimmy_Beaten
	msgbox Route3_Text_YoungsterJimmy_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Burt::
	trainerbattle_single TRAINER_BURT, Route3_Text_FirebreatherBurt_Seen, Route3_Text_FirebreatherBurt_Beaten
	msgbox Route3_Text_FirebreatherBurt_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route3_EventScript_Sign::
	msgbox Route3_Text_MtMoonSquareSign, MSGBOX_SIGN
	end

Route3_Text_FirebreatherOtis_Seen:
	.string "¡Ah! ¡Qué buen tiempo, como siempre!$"

Route3_Text_FirebreatherOtis_Beaten:
	.string "Hace sol, pero estoy empapado…$"

Route3_Text_FirebreatherOtis_AfterBattle:
	.string "Cuando llueve, es difícil encender\n"
	.string "la llama…$"

Route3_Text_YoungsterWarren_Seen:
	.string "Hum… No sé qué hacer…$"

Route3_Text_YoungsterWarren_Beaten:
	.string "Sabía que perdería…$"

Route3_Text_YoungsterWarren_AfterBattle:
	.string "Parecías fuerte.\p"
	.string "Me daba miedo enfrentarme a ti…$"

Route3_Text_YoungsterJimmy_Seen:
	.string "¡Puedo correr como el viento!$"

Route3_Text_YoungsterJimmy_Beaten:
	.string "¡Me han barrido!$"

Route3_Text_YoungsterJimmy_AfterBattle:
	.string "Llevo pantalón corto todo el año.\p"
	.string "Esa es mi política de moda.$"

Route3_Text_FirebreatherBurt_Seen:
	.string "¡Acércate y echa un vistazo!$"

Route3_Text_FirebreatherBurt_Beaten:
	.string "¡Ay! ¡Eso quema!$"

Route3_Text_FirebreatherBurt_AfterBattle:
	.string "El mayor comefuego de KANTO soy\n"
	.string "yo.\p"
	.string "Pero no el mejor entrenador…$"

Route3_Text_MtMoonSquareSign:
	.string "PLAZA DEL MONTE MOON\p"
	.string "Sube por las escaleras.$"

