MysteryGiftScript_VisitingTrainer::
	setvaddress MysteryGiftScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryGiftScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerInstructions
	waitmessage
	waitbuttonpress
	release
	end

MysteryGiftScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainerArrived
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftVisitingTrainerInstructions:
	.string "Gracias por usar el sistema de\n"
	.string "REGALO MISTERIOSO.\p"
	.string "Con esta TARJETA MÁGICA, puedes\n"
	.string "participar en una encuesta en una\l"
	.string "TIENDA POKéMON.\p"
	.string "Usa esas encuestas para invitar a\n"
	.string "ENTRENADORES a ARRECÍPOLIS.\p"
	.string "…Déjame darte una contraseña\n"
	.string "secreta para una encuesta:\p"
	.string "“DAME UN ENTRENADOR GENIAL”\p"
	.string "Escríbela en una encuesta y\n"
	.string "envíala al SISTEMA DE COMUNICACIÓN\l"
	.string "INALÁMBRICA.$"

sText_MysteryGiftVisitingTrainerArrived:
	.string "Gracias por usar el sistema de\n"
	.string "REGALO MISTERIOSO.\p"
	.string "Un ENTRENADOR ha llegado a\n"
	.string "ARRECÍPOLIS buscándote.\p"
	.string "Esperamos que disfrutes\n"
	.string "combatiendo con el ENTRENADOR\l"
	.string "visitante.\p"
	.string "Puedes invitar a otros\n"
	.string "ENTRENADORES introduciendo otras\l"
	.string "contraseñas.\p"
	.string "Prueba a buscar otras contraseñas\n"
	.string "que puedan funcionar.$"
