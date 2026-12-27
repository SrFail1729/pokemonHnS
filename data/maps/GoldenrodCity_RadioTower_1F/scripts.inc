.set LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, 6
.set LOCALID_GOLDENROD_RADIOTOWER_GRUNT, 3
.set LOCALID_LOTTERY_CLERK, 2

GoldenrodCity_RadioTower_1F_MapScripts::
	.byte 0

RadioTower1F_EventScript_Grunt::
	lock
	faceplayer
	msgbox RadioTower1F_Text_GruntM3Seen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_2,  RadioTower1F_Text_GruntM3Beaten
	msgbox RadioTower1F_Text_GruntM3After, MSGBOX_AUTOCLOSE
	turnobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT, DIR_EAST
	applymovement2 LOCALID_GOLDENROD_RADIOTOWER_GRUNT, RadioTower1F_Movement_Rocket
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_GRUNT
	setflag FLAG_HIDE_ROCKET_GOLDENROD_RADIOTOWER_1
	release
	end

RadioTower1F_Movement_Rocket::
	walk_in_place_right
	step_end

RadioTower1F_EventScript_Lass::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Youngster::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_Whitney::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Whitney1, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_SOUTH
	release
	end

RadioTower1F_Text_Whitney1::
	.string "BLANCA: ¡Hola!\p"
	.string "¡Soy BLANCA!\p"
	.string "¿Has oído del CONCURSO para ganar\n"
	.string "una RADIO? ¡He venido a por\l"
	.string "una...\p"
	.string "¡Pero el CONCURSO es muy difícil!$"

RadioTower1F_Text_Whitney2::
	.string "BLANCA: ¡Guau! ¡Eres la caña!\p"
	.string "¡Yo estaba convencida de que la\n"
	.string "tercera era BONGURIS! ¡Qué mal!\l"
	.string "¡Uups!\p"
	.string "¡Es hora de volver al GIMNASIO!$"

RadioTower1F_EventScript_Reception::
	lock
	faceplayer
	msgbox RadioTower1F_Text_ReceptionistWelcome, MSGBOX_DEFAULT
	goto_if_unset FLAG_ENABLE_RADIO, RadioTower1F_EventScript_ReceptionOfferQuiz
	msgbox RadioTower1F_Text_ReceptionistNoTours, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionOfferQuiz::
	msgbox RadioTower1F_Text_RadioCardWomanOfferQuiz, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz1
	msgbox RadioTower1F_Text_DeclineQuiz, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz1::
	msgbox RadioTower1F_Text_QuizQuestion1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz2
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz2::
	msgbox RadioTower1F_Text_QuizQuestion2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz3
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz3::
	msgbox RadioTower1F_Text_QuizQuestion3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionQuiz4
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz4::
	msgbox RadioTower1F_Text_QuizQuestion4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, RadioTower1F_EventScript_ReceptionQuiz5
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionQuiz5::
	msgbox RadioTower1F_Text_QuizQuestion5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, RadioTower1F_EventScript_ReceptionGiveRadio
	msgbox RadioTower1F_Text_WrongAnswer, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_EventScript_ReceptionGiveRadio::
	msgbox RadioTower1F_Text_QuizWin, MSGBOX_DEFAULT
	closemessage
	playfanfare MUS_OBTAIN_ITEM
	giveitem ITEM_RADIO
	waitfanfare
	msgbox RadioTower1F_Text_TuneIn, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, Common_Movement_ExclamationMark
	delay 60
	turnobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, DIR_EAST
	delay 20
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox RadioTower1F_Text_Whitney2, MSGBOX_DEFAULT
	closemessage
	applymovement2 LOCALID_GOLDENROD_RADIOTOWER_WHITNEY, GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_GOLDENROD_RADIOTOWER_WHITNEY
	setflag FLAG_ENABLE_RADIO
	setflag FLAG_HIDE_GOLDENROD_BEAUTY
	setvar VAR_GOLDENROD_CITY_STATE, 2
	release
	end

GoldenrodCity_RadioTower_4F_Movement_WhitneyLeave:
	face_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_in_place_down
	step_end

GoldenrodCity_RadioTower_1F_EventScript_Sign::
	lock
	msgbox RadioTower1F_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

RadioTower1F_Text_ReceptionistWelcome:
    .string "¡Bienvenido!$"

RadioTower1F_Text_ReceptionistNoTours:
    .string "Hola. Lo siento, pero hoy no\n"
    .string "ofrecemos visitas guiadas.$"

RadioTower1F_Text_RadioCardWomanOfferQuiz:
    .string "Tenemos una campaña especial de\n"
    .string "CONCURSO ahora mismo.\p"
    .string "Responde bien cinco preguntas y\n"
    .string "gana una RADIO.\p"
    .string "Tú y tus POKéMON podréis escuchar\n"
    .string "música en cualquier momento y lugar.\p"
    .string "¿Quieres participar en el CONCURSO?$"

RadioTower1F_Text_QuizQuestion1:
    .string "Pregunta 1:\p"
    .string "¿Hay un POKéMON que solo aparece\n"
    .string "de día?$"

RadioTower1F_Text_QuizQuestion2:
    .string "¡Correcto!\n"
    .string "Pregunta 2:\p"
    .string "¿Es cierta esta afirmación?\p"
    .string "En una TIENDA no venden BAYAS.$"

RadioTower1F_Text_QuizQuestion3:
    .string "¡En el blanco!\n"
    .string "Pregunta 3:\p"
    .string "CÉSAR, el creador de POKé BALLS, ¿usa\n"
	.string "BONGURIS como ingredientes?$"

RadioTower1F_Text_QuizQuestion4:
    .string "¡De momento, perfecto!\n"
    .string "Pregunta 4:\p"
    .string "¿Es PEGASO el LÍDER del GIMNASIO\n"
    .string "MALVA que usa POKéMON pájaro?$"

RadioTower1F_Text_QuizQuestion5:
    .string "¡Guau! ¡Otra vez bien!\n"
    .string "Aquí va la pregunta final:\p"
    .string "¿Las tragaperras del CASINO TRIGAL\n"
    .string "tienen a CHARMANDER en los rodillos?$"

RadioTower1F_Text_QuizWin:
    .string "¡Bingo! ¡Lo has logrado!\n"
    .string "¡Enhorabuena!\p"
    .string "¡Aquí tienes tu premio, una RADIO!$"

RadioTower1F_Text_PokegearRadio:
    .string "¡El POKéGEAR de {PLAYER} ahora también\n"
    .string "funciona como RADIO!$"

RadioTower1F_Text_TuneIn:
    .string "Sintoniza nuestra RADIO.$"

RadioTower1F_Text_WrongAnswer:
    .string "Oh, vaya.\n"
    .string "Lo siento, te has equivocado.\p"
    .string "¡Inténtalo otra vez, por favor!$"

RadioTower1F_Text_DeclineQuiz:
    .string "Oh. Ya veo. Ven a verme si\n"
    .string "cambias de opinión.$"

RadioTower1F_Text_Lass:
    .string "NARDO es un DJ fabuloso.\p"
    .string "¡Su dulce voz me derrite!$"

RadioTower1F_Text_Youngster:
    .string "Me encanta ROSA, de LA HORA POKéMON.\p"
    .string "Solo sé cómo suena su voz,\n"
    .string "eso sí.$"

RadioTower1F_Text_GruntM3Seen:
    .string "¡Por fin hemos tomado la\n"
    .string "TORRE RADIO!\p"
    .string "¡Ahora todos conocerán el\n"
    .string "verdadero terror del EQUIPO ROCKET!\p"
    .string "¡Veréis lo temibles que somos!$"

RadioTower1F_Text_GruntM3Beaten:
    .string "¡Demasiado fuerte! Perdón, jefe…$"

RadioTower1F_Text_GruntM3After:
    .string "Eres demasiado fuerte.\p"
    .string "Nuestro plan podría arruinarse. Debo\n"
    .string "avisar a los demás…$"

RadioTower1F_Text_Directory:
    .string "PLANTA 1 RECEPCIÓN\n"
    .string "PLANTA 2 VENTAS\p"
    .string "PLANTA 3 PERSONAL\n"
    .string "PLANTA 4 PRODUCCIÓN\p"
    .string "PLANTA 5 DESPACHO DEL DIRECTOR$"


GoldenrodCity_RadioTower_1F_EventScript_LotteryClerk::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow
	msgbox GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain
	setflag FLAG_DAILY_PICKED_LOTO_TICKET
	message GoldenrodCity_RadioTower_1F_Text_PleasePickTicket
	waitmessage
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait, MSGBOX_DEFAULT
	applymovement 4, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PC_ON
	@special DoLotteryCornerComputerEffect
	special PickLotteryCornerTicket
	delay 220
	@special EndLotteryCornerComputerEffect
	delay 10
	applymovement 4, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_eq VAR_0x8004, 0, GoldenrodCity_RadioTower_1F_EventScript_NoMatch
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon
	call_if_eq VAR_0x8006, 1, GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon
	bufferitemname STR_VAR_1, VAR_0x8005
	call_if_eq VAR_0x8004, 1, GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch
	call_if_eq VAR_0x8004, 2, GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch
	call_if_eq VAR_0x8004, 3, GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch
	call_if_eq VAR_0x8004, 4, GoldenrodCity_RadioTower_1F_EventScript_FullMatch
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom
	special TryPutLotteryWinnerReportOnAir
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPartyMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_TicketMatchPCMon::
	msgbox GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ComeBackTomorrow::
	msgbox GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_NoMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched, MSGBOX_DEFAULT
	goto GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2
	end

GoldenrodCity_RadioTower_1F_EventScript_PleaseVisitAgain2::
	msgbox GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_TwoDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_ThreeDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FourDigitMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_FullMatch::
	msgbox GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched, MSGBOX_DEFAULT
	return

GoldenrodCity_RadioTower_1F_EventScript_RecordPrizeNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	goto GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	end

GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize::
	msgbox GoldenrodCity_RadioTower_1F_Text_NoRoomForThis, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_RadioTower_1F_EventScript_GivePrizeFromEarlier::
	msgbox GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_RadioTower_1F_EventScript_NoRoomForPrize
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket:
	.string "Esto es el RINCÓN DE LA LOTERÍA\nPOKéMON.\p"
	.string "Si el número del BOLETO DE LOTERÍA\n"
	.string "coincide con el ID de alguno de tus\l"
	.string "POKéMON, ganarás un gran regalo.\p"
	.string "¿Quieres sacar un BOLETO DE\n"
	.string "LOTERÍA POKéMON?$"

GoldenrodCity_RadioTower_1F_Text_ComeBackTomorrow:
	.string "Vuelve mañana, por favor.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain:
	.string "Visítanos otra vez, por favor.$"

GoldenrodCity_RadioTower_1F_Text_PleasePickTicket:
	.string "Elige un BOLETO DE LOTERÍA.\n"
	.string "…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}$"

GoldenrodCity_RadioTower_1F_Text_TicketNumberIsXPleaseWait:
	.string "El número del boleto es {STR_VAR_1}.\p"
	.string "Tengo que comprobar si este número\n"
	.string "coincide con el ID de alguno de tus\l"
	.string "POKéMON. Espera, por favor.$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPartyMon:
	.string "¡Enhorabuena!\p"
	.string "¡El número ID de tu\n"
	.string "{STR_VAR_1} del equipo coincide\l"
	.string "con el de tu BOLETO DE LOTERÍA!$"

GoldenrodCity_RadioTower_1F_Text_TicketMatchesPCMon:
	.string "¡Enhorabuena!\p"
	.string "¡El número ID de tu\n"
	.string "{STR_VAR_1} del PC coincide\l"
	.string "con el de tu BOLETO DE LOTERÍA!$"

GoldenrodCity_RadioTower_1F_Text_NoNumbersMatched:
	.string "Lo siento.\n"
	.string "Ningún número ha coincidido.$"

GoldenrodCity_RadioTower_1F_Text_TwoDigitsMatched:
	.string "¡Han coincidido dos dígitos, así que\n"
	.string "ganas el tercer premio!\l"
	.string "¡Has ganado {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_ThreeDigitsMatched:
	.string "¡Han coincidido tres dígitos, así\n"
	.string "que ganas el segundo premio!\l"
	.string "¡Has ganado {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_FourDigitsMatched:
	.string "¡Han coincidido cuatro dígitos, así\n"
	.string "que ganas el primer premio!\l"
	.string "¡Has ganado {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_AllFiveDigitsMatched:
	.string "¡Madre mía, han coincidido los\n"
	.string "cinco dígitos!\p"
	.string "¡Has ganado el premio gordo!\n"
	.string "¡Has ganado {STR_VAR_1}!$"

GoldenrodCity_RadioTower_1F_Text_NoRoomForThis:
	.string "¿Eh?\n"
	.string "Parece que no tienes sitio para esto.\p"
	.string "Haz sitio en tu MOCHILA y\n"
	.string "dímelo, por favor.$"

GoldenrodCity_RadioTower_1F_Text_PrizeWeveBeenHolding:
	.string "¿{PLAYER}?\n"
	.string "Sí, te estaba esperando.\p"
	.string "Este es el premio que guardábamos\n"
	.string "para ti.$"

GoldenrodCity_RadioTower_1F_Text_PleaseVisitAgain2:
	.string "Visítanos otra vez, por favor.$"


