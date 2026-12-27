SafariZone_EventScript_OutOfBallsMidBattle::
	setvar VAR_SAFARI_ZONE_STATE, 1
	special ExitSafariMode
	goto_if_set FLAG_IN_KANTO_SAFARI_ZONE, SafariZone_EventScript_ExitKanto
	setwarp MAP_SAFARI_ZONE_GATE_SAFARI_ZONE_ENTRANCE, 9, 3
	end

SafariZone_EventScript_Exit::
	setvar VAR_SAFARI_ZONE_STATE, 1
	special ExitSafariMode
	goto_if_set FLAG_IN_KANTO_SAFARI_ZONE, SafariZone_EventScript_ExitKanto
	warp MAP_SAFARI_ZONE_GATE_SAFARI_ZONE_ENTRANCE, 9, 3
	waitstate
	end

SafariZone_EventScript_ExitKanto::
	clearflag FLAG_IN_KANTO_SAFARI_ZONE
	warp MAP_FUCHSIA_CITY_SAFARI_ZONE_ENTRANCE, 5, 6
	waitstate
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	waitstate
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
	releaseall
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_WouldYouLikeToExit:
	.string "¿Quieres salir ahora de la\n"
	.string "Zona Safari?$"

SafariZone_Text_TimesUp:
	.string "¡Ding, dong! ¡Se acabó el tiempo!\n"
	.string "Tu partida Safari ha terminado.$"

SafariZone_Text_OutOfBalls:
	.string "Te has quedado sin SAFARI BALLS.\n"
	.string "Tu partida Safari ha terminado.$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "¿Quieres poner un {POKEBLOCK}\n"
	.string "en el COMEDERO de {POKEBLOCK}S?$"

SafariZone_Text_PokeblockStillHere:
	.string "El {STR_VAR_1} que dejaste\n"
	.string "antes sigue aquí.$"

SafariZone_Text_PokeblockWasPlaced:
	.string "El {STR_VAR_1} se puso en el\n"
	.string "COMEDERO de {POKEBLOCK}S.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "¡Bienvenido a la Zona Safari!\p"
	.string "Aquí podrás ver muchos tipos de\n"
	.string "POKéMON raramente vistos en Johto.\p"
	.string "Y los verás en estado salvaje,\n"
	.string "sin domesticar, en su hábitat.\p"
	.string "Además, hemos abierto las puertas\n"
	.string "a los ENTRENADORES POKéMON.\p"
	.string "¡Te animamos a capturar POKéMON\n"
	.string "para quedártelos!\p"
	.string "¡Entra y disfruta de la Zona Safari!$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "¡Bienvenido a la Zona Safari!\n"
	.string "¿Es tu primera vez aquí?$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "¡Entra y disfruta de la Zona Safari!$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "Al entrar en la Zona Safari,\n"
	.string "empiezas con 30 SAFARI BALLS\l"
	.string "para capturar POKéMON.\p"
	.string "La partida Safari termina cuando\n"
	.string "te quedas sin SAFARI BALLS o\l"
	.string "cuando das 500 pasos.\p"
	.string "¡Entra y disfruta de la Zona Safari!$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "¡Bienvenido a la Zona Safari!\p¡Captura todo lo que puedas por\n"
	.string "solo ¥500! ¿Quieres jugar una\l"
	.string "partida Safari?$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "Vale.\n"
	.string "¡Juega en otra ocasión!$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "No tienes suficiente dinero.\n"
	.string "Lo siento.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "Serán ¥500, por favor.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "Aquí tienes tus SAFARI BALLS.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "{PLAYER} recibió 30 SAFARI BALLS.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "Te avisaremos cuando tu partida\n"
	.string "haya terminado.\p"
	.string "¡Hasta entonces, disfruta, por\n"
	.string "favor! ¡A tu excursión salvaje!$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_PCIsFull:
	.string "¡Perdona!\n"
	.string "Tu CAJA del PC está llena.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "¡Perdona!\nParece que no llevas un TUBO\lde {POKEBLOCK}S.\pTu partida Safari será mucho más\n"
	.string "fructífera si usas {POKEBLOCK}S.\p"
	.string "Vuelve con un TUBO de\n"
	.string "{POKEBLOCK}S, por favor.\p"
	.string "Puedes conseguir un TUBO de\n"
	.string "{POKEBLOCK}S en la Zona Safari\l"
	.string "de Johto.$"

SafariZone_South_Text_StillHaveTimeExit:
	.string "Aún te queda tiempo. ¿Quieres\n"
	.string "salir ahora de la Zona Safari?$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "¡Disfruta del resto de tu\n"
	.string "aventura salvaje!$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "Vale.\p"
	.string "Me quedaré tus SAFARI BALLS\n"
	.string "restantes.\p"
	.string "Gracias por jugar.\n"
	.string "Esperamos verte de nuevo.$"

SafariZone_South_Text_GoodLuck:
	.string "¡Buena suerte!\p"
	.string "Si necesitas algo, no dudes\n"
	.string "en decírmelo, por favor.$"

SafariZone_South_Text_Boy:
	.string "¿Sabías que…?\pSi pones un {POKEBLOCK} en esa\n"
	.string "caja cuadrada, los POKéMON\l"
	.string "se reúnen alrededor.$"

SafariZone_South_Text_Man:
	.string "Quiero seguir adentrándome, pero\n"
	.string "olvidé traer una BICI.\p"
	.string "Algo me dice que en las zonas\n"
	.string "apartadas viven POKéMON raros.$"

SafariZone_Southwest_Text_Woman:
	.string "A veces, cuando tiro un {POKEBLOCK}\n"
	.string "a un POKéMON, lo ignora.\p"
	.string "¿Tienen los POKéMON gustos sobre\n"
	.string "lo que comen?$"

SafariZone_Northwest_Text_Man:
	.string "Jadeo… Jadeo…\n"
	.string "He… llegado hasta aquí… pero…\p"
	.string "Estoy agotado… No me quedan\n"
	.string "fuerzas para capturar POKéMON…$"

SafariZone_North_Text_Fisherman:
	.string "Busco POKéMON de tipo Agua que\n"
	.string "no se ven en Hoenn.\p"
	.string "¿Sabes dónde está el lago?$"

SafariZone_North_Text_Man:
	.string "¡Voy a capturar muchos POKéMON\nraros aquí e intercambiarlos\l"
	.string "con mis amigos!$"

SafariZone_South_Text_Youngster:
	.string "Puse un {POKEBLOCK} en el COMEDERO\nde {POKEBLOCK}S. Pero parece que\lha desaparecido.\p"
	.string "Supongo que los POKéMON se lo\n"
	.string "habrán comido sin que me diera\l"
	.string "cuenta.$"

Route121_SafariZoneGate_SafariZoneEntrance_Text_TrainerTip:
	.string "¡CONSEJO PARA ENTRENADORES!\p"
	.string "Tira {POKEBLOCK}S a los POKéMON\n"
	.string "salvajes para que huyan menos.$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "“Descansa tus pies cansados.”\n"
	.string "CASA DE DESCANSO$"

SafariZone_RestHouse_Text_Youngster:
	.string "No tengo {POKEBLOCK}S, pero capturé\n"
	.string "un buen número de POKéMON.\p"
	.string "Puedes mejorar tus opciones de\n"
	.string "captura acercándote a ellos\l"
	.string "antes de tirar una SAFARI BALL.$"

SafariZone_RestHouse_Text_PsychicM:
	.string "Si usas {POKEBLOCK}S, los POKéMON\n"
	.string "salvajes no huirán tan rápido.\p"
	.string "No sirve de mucho dar {POKEBLOCK}S\n"
	.string "a POKéMON que no huyen fácil.$"

SafariZone_RestHouse_Text_FatMan:
	.string "Si pones un {POKEBLOCK} en el\n"
	.string "COMEDERO, atrae a los POKéMON.\p"
	.string "Creo que cierto {POKEBLOCK} atrae\n"
	.string "a POKéMON de naturaleza similar.$"

SafariZone_South_Text_AreaOffLimits1:
	.string "Esta zona sigue en obras.\n"
	.string "Está prohibido pasar, ¡perdón!$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "El proyecto de ampliación de la\nZona Safari ya ha terminado.\p"
	.string "Esperamos que disfrutes de la\n"
	.string "nueva zona.$"

SafariZone_South_Text_AreaOffLimits2:
	.string "Esta zona sigue en obras.\n"
	.string "Está prohibido pasar, ¡perdón!$"

SafariZone_Southeast_Text_LittleGirl:
	.string "¡Guau! ¡Yupi! ¡No había visto\n"
	.string "nunca a estos POKéMON!$"

SafariZone_Southeast_Text_FatMan:
	.string "Los POKéMON de esta zona son\n"
	.string "todos nuevos para mí.\p"
	.string "¡Y puedo capturar estos POKéMON\n"
	.string "raros! ¡Qué pasada!$"

SafariZone_Southeast_Text_RichBoy:
	.string "Los POKéMON de por aquí parecen\n"
	.string "de algún lugar que no es Hoenn.$"

SafariZone_Northeast_Text_Boy:
	.string "Solo me quedan un par de\nSAFARI BALLS.\p"
	.string "Me está costando decidir qué\n"
	.string "debería capturar.$"

SafariZone_Northeast_Text_Woman:
	.string "He oído que aquí se puede ver\n"
	.string "a PIKACHU. ¿Dónde habrá uno?$"

SafariZone_Northeast_Text_Girl:
	.string "¡Oh, buu!\n"
	.string "¡No consigo capturar nada!\p"
	.string "¡Acabaré desperdiciando el precio\n"
	.string "de la entrada si no capturo algo!$"
