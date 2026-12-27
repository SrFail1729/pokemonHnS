Route15_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route15_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route15_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route15_EventScript_Colette::
	trainerbattle_single TRAINER_COLETTE Route15_Text_TeacherColetteSeen, Route15_Text_TeacherColetteBeaten
	msgbox Route15_Text_TeacherColetteAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Hillary::
	trainerbattle_single TRAINER_HILLARY Route15_Text_TeacherHillarySeen, Route15_Text_TeacherHillaryBeaten
	msgbox Route15_Text_TeacherHillaryAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Kipp::
	trainerbattle_single TRAINER_KIPP Route15_Text_SchoolboyKippSeen, Route15_Text_SchoolboyKippBeaten
	msgbox Route15_Text_SchoolboyKippAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY Route15_Text_SchoolboyTommySeen, Route15_Text_SchoolboyTommyBeaten
	msgbox Route15_Text_SchoolboyTommyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Johnny::
	trainerbattle_single TRAINER_JOHNNY Route15_Text_SchoolboyJohnnySeen, Route15_Text_SchoolboyJohnnyBeaten
	msgbox Route15_Text_SchoolboyJohnnyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Billy::
	trainerbattle_single TRAINER_BILLY Route15_Text_SchoolboyBillySeen, Route15_Text_SchoolboyBillyBeaten
	msgbox Route15_Text_SchoolboyBillyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route15_EventScript_Sign::
	msgbox Route15_Text_Sign, MSGBOX_SIGN
	end

Route15_EventScript_PPup::
	finditem ITEM_PP_UP
	end

Route15_Text_TeacherColetteSeen:
	.string "¿Has olvidado algo?$"

Route15_Text_TeacherColetteBeaten:
	.string "¡Kyaaa!$"

Route15_Text_TeacherColetteAfterBattle:
	.string "Antes de ser profesora, solía\n"
	.string "olvidar muchas cosas.$"

Route15_Text_TeacherHillarySeen:
	.string "En días soleados, creo que los\n"
	.string "niños preferirían jugar en el\l"
	.string "patio que estudiar en clase.$"

Route15_Text_TeacherHillaryBeaten:
	.string "No quería perder…$"

Route15_Text_TeacherHillaryAfterBattle:
	.string "Estudiar es importante, pero el\n"
	.string "ejercicio es igual de vital.$"

Route15_Text_SchoolboyKippSeen:
	.string "Espera. Tengo que llamar a mamá.$"

Route15_Text_SchoolboyKippBeaten:
	.string "¡Perdón, mamá! ¡Me han ganado!$"

Route15_Text_SchoolboyKippAfterBattle:
	.string "Mi madre se preocupa tanto por mí\n"
	.string "que tengo que llamarla siempre.$"

Route15_Text_SchoolboyTommySeen:
	.string "¡Luchemos! ¡No perderé!$"

Route15_Text_SchoolboyTommyBeaten:
	.string "¡Olvidé hacer los deberes!$"

Route15_Text_SchoolboyTommyAfterBattle:
	.string "¡Sayonara! Acabo de aprenderlo\n"
	.string "en mi clase de japonés.$"

Route15_Text_SchoolboyJohnnySeen:
	.string "Estamos de excursión en la TORRE\n"
	.string "RADIO de LAVANDA, por Sociales.$"

Route15_Text_SchoolboyJohnnyBeaten:
	.string "¡Eres tremendamente duro!$"

Route15_Text_SchoolboyJohnnyAfterBattle:
	.string "Estoy cansada de caminar. Necesito\n"
	.string "un descanso.$"

Route15_Text_SchoolboyBillySeen:
	.string "¡Mi clase favorita es Gimnasia!$"

Route15_Text_SchoolboyBillyBeaten:
	.string "¡Oh, no! ¿Cómo he podido perder?$"

Route15_Text_SchoolboyBillyAfterBattle:
	.string "Si POKéMON fuera una asignatura,\n"
	.string "¡sería el mejor de la escuela!$"

Route15_Text_Sign:
	.string "RUTA 15\p"
	.string "CIUDAD FUCSIA - PUEBLO LAVANDA$"

