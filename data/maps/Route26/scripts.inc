Route26_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route26_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route26_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route26_EventScript_Jake::
	trainerbattle_single TRAINER_JAKE Route26_Text_CooltrainermJakeSeen, Route26_Text_CooltrainermJakeBeaten
	msgbox Route26_Text_CooltrainermJakeAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Gaven::
	trainerbattle_single TRAINER_GAVEN Route26_Text_CooltrainermGavenSeen, Route26_Text_CooltrainermGavenBeaten
	msgbox Route26_Text_CooltrainermGavenAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Joyce::
	trainerbattle_single TRAINER_JOYCE Route26_Text_CooltrainerfJoyceSeen, Route26_Text_CooltrainerfJoyceBeaten
	msgbox Route26_Text_CooltrainerfJoyceAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Beth::
	trainerbattle_single TRAINER_BETH Route26_Text_CooltrainerfBethSeen, Route26_Text_CooltrainerfBethBeaten
	msgbox Route26_Text_CooltrainerfBethAfter, MSGBOX_AUTOCLOSE
	end

Route26_EventScript_Richard::
	trainerbattle_single TRAINER_RICHARD Route26_Text_PsychicRichardSeen, Route26_Text_PsychicRichardBeaten
	msgbox Route26_Text_PsychicRichardAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainermJakeSeen:
    .string "Estoy haciendo mis últimos\n"
    .string "preparativos para la Liga Pokémon.$"

Route26_Text_CooltrainermJakeBeaten:
    .string "¡La he fastidiado!$"

Route26_Text_CooltrainermJakeAfter:
    .string "Ganar en la Liga va a\n"
    .string "ser duro.\p"
    .string "Necesito entrenar un poco más.\p"
    .string "Dicen que el Alto Mando es más\n"
    .string "duro que los Líderes de Gimnasio.$"

Route26_Text_CooltrainermGavenSeen:
    .string "Al vivir combates duros,\n"
    .string "ganas poder.$"

Route26_Text_CooltrainermGavenBeaten:
    .string "¡Aaah! ¡La vida es aún más dura!$"

Route26_Text_CooltrainermGavenAfter:
    .string "Para llegar a la Liga Pokémon\n"
    .string "tienes que pasar la Calle Victoria.\p"
    .string "Pero la Calle Victoria es dura.\p"
    .string "¡Prácticamente nadie va allí!$"

Route26_Text_CooltrainerfJoyceSeen:
    .string "Si has llegado hasta aquí,\n"
    .string "debes de ser bueno.\p"
    .string "¡Voy a darlo todo en\n"
    .string "este combate!$"

Route26_Text_CooltrainerfJoyceBeaten:
    .string "¡No! ¡No me lo creo!$"

Route26_Text_CooltrainerfJoyceAfter:
    .string "He derrotado a ocho Líderes de\nGimnasio y estaba confiada.\p"
    .string "Tendré que esforzarme más la\n"
    .string "próxima vez.$"

Route26_Text_CooltrainerfBethSeen:
    .string "Perdí contra un ENTRENADOR\nllamado {RIVAL}.\p"
    .string "Era muy fuerte, pero…\p"
    .string "Era como si tuviera que ganar\n"
    .string "a toda costa.\p"
    .string "Me dieron pena sus POKéMON.$"

Route26_Text_CooltrainerfBethBeaten:
    .string "Los POKéMON no son armas de guerra.$"

Route26_Text_CooltrainerfBethAfter:
    .string "Los POKéMON son compañeros\n"
    .string "valiosos para toda la vida.$"

Route26_Text_PsychicRichardSeen:
    .string "¡Guau, cuántas MEDALLAS!\n"
    .string "Estoy impresionado.\p"
    .string "Pero no te conformas solo con\n"
    .string "coleccionarlas, ¿verdad?$"

Route26_Text_PsychicRichardBeaten:
    .string "¡Buen combate!$"

Route26_Text_PsychicRichardAfter:
    .string "Las personas y los POKéMON\ncrecen con sus experiencias.\p"
    .string "No te vuelvas perezoso ni\n"
    .string "te conformes.$"

Route26_Text_Sign:
    .string "RUTA 26\p"
    .string "LIGA POKéMON\n"
    .string "PUERTA DE RECEPCIÓN$"

