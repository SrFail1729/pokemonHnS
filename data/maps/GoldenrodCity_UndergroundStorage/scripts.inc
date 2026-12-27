GoldenrodCity_UndergroundStorage_MapScripts::
	.byte 0

GoldenrodCity_UndergroundStorage_EventScript_Director::
    lock
    faceplayer
    checkitem ITEM_CARD_KEY
    goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_UndergroundStorage_EventScript_Director2
    msgbox RadioTowerBasement_Text_DirectorIntro, MSGBOX_DEFAULT
    closemessage
    giveitem ITEM_CARD_KEY
    msgbox RadioTowerBasement_Text_DirectorCardKey, MSGBOX_DEFAULT
    closemessage
    release
    end

GoldenrodCity_UndergroundStorage_EventScript_Director2::
    msgbox RadioTowerBasement_Text_DirectorAfter, MSGBOX_DEFAULT
    closemessage
    release
    end

GoldenrodCity_UndergroundStorage_EventScript_Grunt19::
    trainerbattle_single TRAINER_GRUNT_19, RadioTowerBasement_Text_GruntM24Seen, RadioTowerBasement_Text_GruntM24Beaten
	msgbox RadioTowerBasement_Text_GruntM24After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Grunt12::
    trainerbattle_single TRAINER_GRUNT_12, RadioTowerBasement_Text_GruntM14Seen, RadioTowerBasement_Text_GruntM14Beaten
	msgbox RadioTowerBasement_Text_GruntM14After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Eto::
    trainerbattle_single TRAINER_ETO_3, RadioTowerBasement_Text_GruntM15Seen, RadioTowerBasement_Text_GruntM15Beaten
	msgbox RadioTowerBasement_Text_GruntM15After, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_UndergroundStorage_EventScript_Item_TM_CALM_MIND::
    finditem ITEM_TM_CALM_MIND
    end

GoldenrodCity_UndergroundStorage_EventScript_Item_UltraBall::
    finditem ITEM_ULTRA_BALL
    end

GoldenrodCity_UndergroundStorage_EventScript_Item_MaxEther::
    finditem ITEM_MAX_ETHER
    end

RadioTowerBasement_Text_GruntM24Seen:
    .string "¿Cómo has llegado hasta aquí?\p"
    .string "Supongo que no hay remedio. Me\n"
    .string "desharé de ti.$"

RadioTowerBasement_Text_GruntM24Beaten:
    .string "Se deshicieron de mí…$"

RadioTowerBasement_Text_GruntM24After:
    .string "El EQUIPO ROCKET seguirá adelante,\n"
    .string "esperando el regreso de GIOVANNI.\p"
    .string "Haremos lo que haga falta.$"

RadioTowerBasement_Text_GruntM14Seen:
    .string "¡No irás más lejos!\p"
    .string "No tengo piedad con mis enemigos,\n"
    .string "¡ni siquiera con mocosos!$"

RadioTowerBasement_Text_GruntM14Beaten:
    .string "¡Maldita sea!$"

RadioTowerBasement_Text_GruntM14After:
    .string "Perdí…\p"
    .string "¡Perdóname, GIOVANNI!$"

RadioTowerBasement_Text_GruntM15Seen:
    .string "¡Ji, ji, ji! ¡Mira quién es!\p"
    .string "¿Listo? ¡Ahora soy muy duro!$"

RadioTowerBasement_Text_GruntM15Beaten:
    .string "¡Ji, ji, ji! ¡Eres buenísimo!\p"
    .string "Esto del EQUIPO ROCKET es solo\n"
    .string "un trabajo, pero hiere a otros.\p"
    .string "Se acabó, me marcho.\p"
    .string "Muchas gracias. ¡Lo siento, GIOVANNI!$"

RadioTowerBasement_Text_GruntM15After:
    .string "¡Ji, ji, ji! ¡Ha sido genial!\n"
    .string "¡Te recordaré!$"

RadioTowerBasement_Text_DirectorIntro:
    .string "DIRECTOR: ¿Quién? ¿Qué? ¿Has venido\n"
    .string "a rescatarme?\p"
    .string "¡Gracias!\p"
    .string "¡La TORRE RADIO!\p"
    .string "¿Qué está pasando allí?\p"
    .string "¿La ha tomado el EQUIPO ROCKET?\p"
    .string "Toma. Quédate esta LLAVE MAGNÉTICA.$"

RadioTowerBasement_Text_DirectorCardKey:
    .string "DIRECTOR: Úsala para abrir las\n"
    .string "persianas de la planta 3.$"

RadioTowerBasement_Text_DirectorAfter:
    .string "Te ruego que nos ayudes.\p"
    .string "No se sabe qué harán si\n"
    .string "controlan el transmisor.\p"
    .string "¡Incluso podrían controlar a los\n"
    .string "POKéMON con una señal especial!\p"
    .string "Solo puedo acudir a ti.\p"
    .string "Por favor, salva la TORRE RADIO…\p"
    .string "¡Y a todos los POKéMON del país!$"
