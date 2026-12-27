.set LOCALID_GOLDENROD_CITY_GYM_BRIDGET, 6

GoldenrodCity_Gym_MapScripts::
	.byte 0
@Carrie, Bridget, Victoria, Samantha, gym guy


GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_BADGE03_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Whitney::
	lock
	faceplayer
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 3, GoldenrodCity_Gym_EventScript_WhitneyCrying
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 4, GoldenrodCity_Gym_EventScript_WhitneyBadge
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_WhitneyDefeated
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WHITNEY_1, GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 3
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyCrying::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyYouMeanie, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyBadge::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	message GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox GoldenrodCity_Gym_Text_WhitneyPlainBadge, MSGBOX_DEFAULT
	setflag FLAG_BADGE03_GET
	setflag FLAG_DEFEATED_GOLDENROD_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 3
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_ATTRACT
	msgbox GoldenrodCity_Gym_Text_WhitneyAttract, MSGBOX_DEFAULT
	setvar VAR_GOLDENROD_CITY_STATE, 5
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_WhitneyDefeated::
	lock
	faceplayer
	msgbox GoldenrodCity_Gym_Text_WhitneyGoodCry, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Trigger::	
	turnobject LOCALID_GOLDENROD_CITY_GYM_BRIDGET DIR_WEST
	msgbox GoldenrodCity_Gym_Text_BridgetWhitneyCries, MSGBOX_DEFAULT
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	setvar VAR_GOLDENROD_CITY_STATE, 4
	closemessage
	release
	end


GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_GOLDENROD_CITY_GYM, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON DE CIUDAD TRIGAL$"

GoldenrodCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON DE CIUDAD TRIGAL\pENTRENADORES CERTIFICADOS\n"
	.string "POR BLANCA:\n"
	.string "{PLAYER}$"

GoldenrodCity_Gym_Text_WhitneyBefore:
    .string "¡Hola! ¡Soy BLANCA!\p"
    .string "¡Todos jugaban a POKéMON, así que\n"
    .string "yo también!\p"
    .string "¡Los POKéMON son muy monos!\p"
    .string "¿Quieres luchar? ¡Te lo advierto!\n"
    .string "¡Soy muy buena!$"

GoldenrodCity_Gym_Text_WhitneyShouldntBeSoSerious:
    .string "Snif…\p"
    .string "…¡Uaaaaaaa! ¡Qué mal! ¡Eres cruel!\p"
    .string "¡No deberías ser tan serio! ¡Tú…\n"
    .string "niño, tú!$"

GoldenrodCity_Gym_Text_WhitneyYouMeanie:
    .string "¡Uaaaaa!\p"
    .string "¡Uaaaaa!\p"
    .string "…Snif, hip… …¡Eres cruel!$"

GoldenrodCity_Gym_Text_WhitneyWhatDoYouWant:
    .string "…Snif…\p"
    .string "¿Qué? ¿Qué quieres? ¿Una MEDALLA?\p"
    .string "Ah, cierto. Se me olvidó. Toma\n"
    .string "la MEDALLA PLANICIE.$"

GoldenrodCity_Gym_Text_PlayerReceivedPlainBadge:
    .string "{PLAYER} recibió la MEDALLA PLANICIE.$"

GoldenrodCity_Gym_Text_WhitneyPlainBadge:
    .string "La MEDALLA PLANICIE permite usar\n"
    .string "FUERZA fuera de combate.\p"
    .string "También aumenta la DEFENSA de\n"
	.string "tus POKéMON.\p"
    .string "¡Ah, toma esto también!$"

GoldenrodCity_Gym_Text_WhitneyAttract:
    .string "¡Es ATRACCIÓN! Aprovecha todo el\n"
    .string "encanto de un POKéMON.\p"
    .string "¿A que es perfecto para una monada\n"
    .string "como yo?$"

GoldenrodCity_Gym_Text_WhitneyGoodCry:
    .string "¡Ah, qué bien me ha sentado llorar!$"

GoldenrodCity_Gym_Text_WhitneyRematch:
    .string "¡Hola! ¡Eres tú!\p"
    .string "¡Guau! ¿Ya eres CAMPEÓN DE JOHTO?\p"
    .string "¡De verdad eres increíble!\p"
    .string "Quiero ver lo fuerte que eres.\p"
    .string "¿Quieres la revancha conmigo?$"

GoldenrodCity_Gym_Text_WhitneyRematchDefeat:
    .string "¡Uaaaaa!\p"
    .string "¡Uaaaaa!\p"
    .string "…Snif, hip… …¡Eres cruel!$"

GoldenrodCity_Gym_Text_LassCarrieSeen:
    .string "No dejes que el aspecto mono de\n"
    .string "mis POKéMON te engañe.\p"
    .string "¡Pueden darte una paliza!$"

GoldenrodCity_Gym_Text_LassCarrieBeaten:
    .string "Vaya… Pensaba que eras débil…$"

GoldenrodCity_Gym_Text_LassCarrieAfter:
    .string "¿Creen mis POKéMON que soy mona?$"

GoldenrodCity_Gym_Text_LassBridgetSeen:
    .string "Prefiero un POKéMON mono a un\n"
    .string "POKéMON fuerte.\p"
    .string "¡Pero los míos son monos y fuertes!$"

GoldenrodCity_Gym_Text_LassBridgetBeaten:
    .string "¡Oh, no, no, no!$"

GoldenrodCity_Gym_Text_LassBridgetAfter:
    .string "Intento vencer a BLANCA, pero…\n"
    .string "Es deprimente.\p"
    .string "¡Estoy bien! Si pierdo, lo intentaré\n"
    .string "con más ganas la próxima vez!$"

GoldenrodCity_Gym_Text_BridgetWhitneyCries:
    .string "Oh, no. Has hecho llorar a BLANCA.\p"
    .string "No pasa nada. Parará pronto. Siempre\n"
    .string "llora cuando pierde.$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen:
    .string "¡Oh, eres un entrenador muy mono!\p"
    .string "¡Me gustas, pero no me contendré!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten:
    .string "Veamos… ¡Uups! ¿Ya está?$"

GoldenrodCity_Gym_Text_BeautyVictoriaAfter:
    .string "¡Uau! ¡Debes de valer mucho para\n"
    .string "haberme ganado! ¡Sigue así!$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen:
    .string "¡Hazlo lo mejor que puedas o\n"
    .string "acabaré contigo!$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten:
    .string "¡No! ¡Oh, MEOWTH, lo siento!$"

GoldenrodCity_Gym_Text_BeautySamanthaAfter:
    .string "Le había enseñado a MEOWTH ataques\n"
    .string "para enfrentarse a cualquier tipo…$"

GoldenrodCity_Gym_Text_GymGuide:
    .string "¡Eh! ¡Futuro campeón!\p"
    .string "Este GIMNASIO es el de BLANCA,\n"
    .string "maestra del tipo NORMAL.\p"
    .string "Cuidado con su equipo tan mono.\p"
    .string "Algunos POKéMON de este gimnasio\n"
    .string "tienen también el recién descubierto\l"
    .string "tipo HADA.\p"
    .string "Busca en la RUTA 34 si necesitas\n"
    .string "uno de tipo LUCHA o VENENO.$"

GoldenrodCity_Gym_Text_GymGuideWin:
    .string "¿Has ganado? ¡Genial! Estaba ocupado\n"
    .string "admirando a las chicas de aquí.$"

