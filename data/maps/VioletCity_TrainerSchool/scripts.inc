VioletCity_TrainerSchool_MapScripts::
	.byte 0

VioletCity_TrainerSchool_EventScript_Earl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_EarlIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy1::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Boy2::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Girl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_EventScript_Twin::
	msgbox VioletCity_TrainerSchool_Text_Twin, MSGBOX_NPC
	end

VioletCity_TrainerSchool_EventScript_BlackBoard::
	lock
	msgbox VioletCity_TrainerSchool_Text_Blackboard, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Twin:
	.string "¡No soy de la GBA, pero me\n"
	.string "encantan los juegos POKéMON!\p"
	.string "En los juegos antiguos había\n"
	.string "que luchar mucho para ganar\lsuficiente EXP.\p"
	.string "Pero en los nuevos, REPARTIR\n"
	.string "EXP. sube de nivel demasiado\nrápido.\p"
	.string "En este juego, REPARTIR EXP.\n"
	.string "está equilibrado para dejar a\n"
	.string "tus POKéMON al nivel justo.\l"
	.string "O algo más alto, según las\n"
	.string "luchas que hagas.\p"
	.string "Si quieres la experiencia\n"
	.string "tradicional de las gen. 1-4,\l"
	.string "apaga REPARTIR EXP.\l"
	.string "Si quieres una moderna,\l"
	.string "enciéndelo.\p¡Tú eliges cómo jugar!$"

VioletCity_TrainerSchool_Text_EarlIntro:
	.string "¡PRIMO soy!\p"
	.string "¡Maravillosos los POKéMON\n"
	.string "son, sí!\p¡A ser mejor entrenador\n"
	.string "yo te enseñaré!$"

VioletCity_TrainerSchool_Text_Teacher:
	.string "Algunos POKéMON empiezan\n"
	.string "débiles y necesitan mucha\n"
	.string "más EXP. que otros para\lhacerse fuertes.\p"
	.string "Por ejemplo, LARVITAR es\n"
	.string "débil, pero llegará a ser\n"
	.string "un poderoso TYRANITAR, a\l"
	.string "costa de mucha EXP.\p"
	.string "Solo los entrenadores más\n"
	.string "dedicados deberían entrenar\l"
	.string "a un POKéMON así.$"

VioletCity_TrainerSchool_Text_TeachHowToWin:
	.string "¡Bien! ¡Yo te enseñaré!\p"
	.string "¡En combate, el POKéMON\n"
	.string "primero de la lista sale\n"
	.string "primero!\p¡Cambia el orden y el\n"
	.string "combate fácil será, quizá!\p"
	.string "¿Más de mí quieres oír?$"

VioletCity_TrainerSchool_Text_TeachMore:
	.string "Entonces, ¿quieres saber\n"
	.string "cómo criar bien POKéMON?$"

VioletCity_TrainerSchool_Text_TeachRaiseWell:
	.string "¡Vale! ¡Yo te enseñaré!\p"
	.string "Si un POKéMON sale en\n"
	.string "combate, aunque sea poco,\p"
	.string "algo de EXP. gana.\n"
	.string "Al principio pon al débil.\p"
	.string "¡Cambia rápido en combate!\n"
	.string "¡Así el POKéMON débil\p"
	.string "¡fuerte se hará!$"

VioletCity_TrainerSchool_Text_NoMoreToTeach:
	.string "¡Oh! ¡Alumno listo eres!\n"
	.string "¡Nada más yo enseño!\p"
	.string "¡Si más quieres, habla\n"
	.string "con los alumnos!$"

VioletCity_TrainerSchool_Text_Youngster1:
	.string "POKéMON que solo evolucionaban\n"
	.string "por intercambio ahora pueden\p"
	.string "hacerlo al subir de nivel.\n"
	.string "MACHOKE y GRAVELER al Nv. 38,\p"
	.string "y KADABRA y HAUNTER al Nv. 42.\p"
	.string "Algunos objetos, como el\n"
	.string "REVESTIMIENTO METÁLICO, hacen\p"
	.string "evolucionar a ciertos\n"
	.string "POKéMON al llevarlos y subir\n"
	.string "de nivel.$"

VioletCity_TrainerSchool_Text_GameboyKid1:
	.string "¡Los POKéMON destacados de\n"
	.string "una zona se ven en el mapa!\p"
	.string "¡Pero revisa las rutas de\n"
	.string "DÍA y de NOCHE!$"

VioletCity_TrainerSchool_Text_GameboyKid2:
	.string "Las BAYAS de JOHTO sirven\n"
	.string "para curar y hacer Poké Balls.\p"
	.string "Las de KANTO sirven para\n"
	.string "reducir estadísticas.\p"
	.string "El DOJO de KANTO ayuda a\n"
	.string "perfeccionar estadísticas\nindividuales.$"

VioletCity_TrainerSchool_Text_Youngster2:
	.string "Tus rivales ahora usan\n"
	.string "equipos con mejor cobertura\n"
	.string "de tipos, así que espera\l"
	.string "un viaje mucho más difícil.$"

VioletCity_TrainerSchool_Text_Blackboard:
	.string "La pizarra describe los\n"
	.string "movimientos MO POKéMON.\p"
	.string "Las MO, una vez desbloqueadas,\n"
	.string "no hace falta enseñarlas.$"

VioletCity_TrainerSchool_Text_Notebook:
	.string "Es el cuaderno de este niño…\p"
	.string "Atrapa POKéMON con\nPoké Balls.\p"
	.string "Puedes llevar hasta seis\n"
	.string "en tu equipo.\p¿Seguir leyendo?$"

VioletCity_TrainerSchool_Text_Notebook1:
	.string "Antes de lanzar una\n"
	.string "Poké Ball, debilita al objetivo.\p"
	.string "Un POKéMON envenenado o\n"
	.string "quemado es más fácil de\n"
	.string "atrapar.\p¿Seguir leyendo?$"

VioletCity_TrainerSchool_Text_Notebook2:
	.string "Algunos movimientos pueden\n"
	.string "causar confusión.\p"
	.string "La confusión puede hacer\n"
	.string "que un POKéMON se ataque.\p"
	.string "Al salir del combate, la\n"
	.string "confusión desaparece.\p¿Seguir leyendo?$"

VioletCity_TrainerSchool_Text_Notebook3:
	.string "Quienes atrapan y usan\n"
	.string "POKéMON en combate son\n"
	.string "entrenadores POKéMON.\p"
	.string "Deben visitar GIMNASIOS\n"
	.string "POKéMON y vencer a otros\n"
	.string "entrenadores.\p"
	.string "La página siguiente está…\n"
	.string "¡En blanco!\pNiño: Je, je, je…\p"
	.string "No he escrito más…$"

VioletCity_TrainerSchool_Text_StickerMachine:
	.string "¡Esta supermáquina imprime\n"
	.string "datos como pegatinas!$"
