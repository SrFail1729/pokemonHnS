.set LOCALID_ROUTE32_BALDINGMAN, 1
.set LOCALID_SLOWPOKETAIL_MAN, 14


Route32_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route32_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route32_EventScript_FisherJustin::
	trainerbattle_single TRAINER_JUSTIN Route32_Text_FisherJustin_Seen, Route32_Text_FisherJustin_Beaten
	msgbox Route32_Text_FisherJustin_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherRalph::
	trainerbattle_single TRAINER_RALPH Route32_Text_FisherRalph1_Seen, Route32_Text_FisherRalph1_Beaten
	msgbox Route32_Text_FisherRalph1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_FisherHenry::
	trainerbattle_single TRAINER_HENRY Route32_Text_FisherHenry_Seen, Route32_Text_FisherHenry_Beaten
	msgbox Route32_Text_FisherHenry_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterAlbert::
	trainerbattle_single TRAINER_ALBERT Route32_Text_YoungsterAlbert_Seen, Route32_Text_YoungsterAlbert_Beaten
	msgbox Route32_Text_YoungsterAlbert_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_YoungsterGordon::
	trainerbattle_single TRAINER_GORDON Route32_Text_YoungsterGordon_Seen, Route32_Text_YoungsterGordon_Beaten
	msgbox Route32_Text_YoungsterGordon_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_CamperRoland::
	trainerbattle_single TRAINER_ROLAND Route32_Text_CamperRoland_Seen, Route32_Text_CamperRoland_Beaten
	msgbox Route32_Text_CamperRoland_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_PicnickerLiz::
	trainerbattle_single TRAINER_LIZ Route32_Text_PicnickerLiz1_Seen, Route32_Text_PicnickerLiz1_Beaten
	msgbox Route32_Text_PicnickerLiz1_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_BirdkeeperPeter::
	trainerbattle_single TRAINER_PETER Route32_Text_BirdKeeperPeter_Seen, Route32_Text_BirdKeeperPeter_Beaten
	msgbox Route32_Text_BirdKeeperPeter_After, MSGBOX_AUTOCLOSE
	end

Route32_EventScript_Roar::
	lock
	faceplayer
	checkitem ITEM_TM_ROAR
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_Roar2
	msgbox Route32_Text_RoarIntro, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROAR
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_Roar2::
	msgbox Route32_Text_RoarOutro, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_SlowpokeTail_TriggerLeft::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeLeft
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerMid::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeMid
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_TriggerRight::
	lock
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_SLOWPOKETAIL_MAN, Route32_Movement_SlowpokeRight
	waitmovement 0
	goto Route32_EventScript_SlowpokeTail_Trigger

Route32_EventScript_SlowpokeTail_Trigger::
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail_Trigger2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end	
Route32_EventScript_SlowpokeTail_Trigger2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_0, 16, Route32_EventScript_Movement_Left
	call_if_eq VAR_TEMP_0, 17, 	Route32_EventScript_Movement_Right
	setvar VAR_SLOWPOKE_TAIL, 1
	release
	end

Route32_EventScript_Movement_Left::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 

Route32_EventScript_Movement_Right::
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement LOCALID_SLOWPOKETAIL_MAN, Common_Movement_WalkLeft1
	waitmovement 0
	turnobject LOCALID_SLOWPOKETAIL_MAN, DIR_EAST
	return 	

Route32_EventScript_SlowpokeTail::
	lock
	faceplayer
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_SlowpokeTail2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	release
	end


Route32_EventScript_Frieda::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POISON_BARB, Route32_EventScript_FriedaCompleted
	msgbox Route32_Text_MeetFrieda, MSGBOX_DEFAULT
	closemessage
	multichoice 20, 0, MULTI_DAYS_OF_WEEK, FALSE
	switch VAR_RESULT
	case 0, Route32_EventScript_FriedaNope
	case 1, Route32_EventScript_FriedaNope
	case 2, Route32_EventScript_FriedaNope
	case 3, Route32_EventScript_FriedaNope
	case 4, Route32_EventScript_FriedaNope
	case 5, Route32_EventScript_FriedaYes
	case 6, Route32_EventScript_FriedaNope
	case 7, Route32_EventScript_FriedaCancel
	case MULTI_B_PRESSED, Route32_EventScript_FriedaCancel
	closemessage
	release
	end
Route32_EventScript_FriedaYes::
	msgbox Route32_Text_FriedaGivesGift, MSGBOX_DEFAULT
	giveitem ITEM_POISON_BARB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_POISON_BARB
	msgbox Route32_Text_FriedaGaveGift, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaNope::
	msgbox Route32_Text_FriedaNope, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_EventScript_FriedaCancel::
	closemessage
	release
	end
Route32_EventScript_FriedaCompleted::
	msgbox Route32_Text_FriedaFriday, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox Route32_Text_CooltrainerM_Experiences, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE32_BALDINGMAN, DIR_EAST
	release
	end

Route32_EventScript_BaldingManTriggerLeft::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerMid::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_StartMid
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManTriggerRight::
	lock
	playse SE_PIN
	applymovement LOCALID_ROUTE32_BALDINGMAN, Common_Movement_ExclamationMark
	delay 60
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movment_StartRight
	waitmovement 0
	goto Route32_EventScript_BaldingManCheck
	end
Route32_EventScript_BaldingManCheck::
	goto_if_unset FLAG_HIDE_SPROUT_TOWER_SILVER, Route32_EventScript_BaldingManTower
	goto_if_unset FLAG_DEFEATED_VIOLET_GYM, Route32_EventScript_BaldingManGym
	goto_if_unset FLAG_RECEIVED_TOGEPI_EGG, Route32_EventScript_BaldingManEgg
	msgbox Route32_Text_CooltrainerM_HaveThisSeed, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setvar VAR_VIOLET_CITY_STATE, 5
	release
	end
Route32_EventScript_BaldingManTower::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_SproutTower, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManGym::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_VioletGym, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end
Route32_EventScript_BaldingManEgg::
	msgbox Route32_Text_CooltrainerM_WhatsTheHurry, MSGBOX_DEFAULT
	msgbox Route32_Text_CooltrainerM_AideIsWaiting, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route32_Movement_Turnback
	waitmovement 0
	release
	end

Route32_EventScript_Potion::
	finditem ITEM_POTION
	end
Route32_EventScript_GreatBall::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_GreatBallII::
	finditem ITEM_GREAT_BALL
	end
Route32_EventScript_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

Route32_EventScript_Sign1::
	lock
	msgbox Route32_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign2::
	lock
	msgbox Route32_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route32_EventScript_Sign3::
	lock
	msgbox Route32_Text_Sign3, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Movement_Turnback:
	walk_up
	step_end

Route32_Movement_StartMid:
	walk_left
	step_end

Route32_Movment_StartRight:
	walk_left
	walk_left
	step_end

Route32_Movement_SlowpokeLeft::
	step_end

Route32_Movement_SlowpokeMid::
	walk_right
	step_end

Route32_Movement_SlowpokeRight::
	walk_right
	walk_right
	step_end

Route32_Text_CooltrainerM_WhatsTheHurry:
	.string "¡Espera!\n"
	.string "¿A qué viene tanta prisa?$"

Route32_Text_CooltrainerM_AideIsWaiting:
	.string "{PLAYER}, ¿verdad?\n"
	.string "Un tipo con gafas\p"
	.string "te buscaba.\p"
	.string "Compruébalo tú. Te espera\n"
	.string "en el CENTRO POKéMON.$"

Route32_Text_CooltrainerM_SproutTower:
	.string "¿Has ido a la TORRE\n"
	.string "BELLSPROUT? Si visitas\nCIUDAD MALVA,\p"
	.string "querrán que entrenes allí.\n"
	.string "Es básico para entrenadores.\p"
	.string "¡Ve a la TORRE BELLSPROUT!$"

Route32_Text_CooltrainerM_VioletGym:
	.string "¿Has ido al GIMNASIO\n"
	.string "POKéMON? Allí puedes ponerte\p"
	.string "a prueba tú y tus POKéMON.\n"
	.string "Es un rito de paso para\p"
	.string "todos los entrenadores!$"

Route32_Text_CooltrainerM_HaveThisSeed:
	.string "Tienes buenos POKéMON.\n"
	.string "Será por el entrenamiento\p"
	.string "que les diste en MALVA.\n"
	.string "El del GIMNASIO debió de\p"
	.string "ayudar mucho. Como recuerdo\n"
	.string "de CIUDAD MALVA, toma esto.\p"
	.string "Aumenta la potencia de los\n"
	.string "movimientos de tipo PLANTA.$"

Route32_Text_CooltrainerM_Experiences:
	.string "Tu experiencia en CIUDAD\n"
	.string "MALVA te servirá en el viaje.$"

Route32_Text_SlowpokeTailOffer:
	.string "¿Te gustaría tener esta\n"
	.string "sabrosa y nutritiva\n"
	.string "COLA SLOWPOKE?\p"
	.string "Para ti ahora mismo, ¡solo\n"
	.string "¥1.000.000!\p¡La querrás!$"

Route32_Text_ThoughtKidsLoaded:
	.string "¡Bah! Creía que los niños\n"
	.string "de hoy estaban forrados…$"

Route32_Text_RefusedSlowpokeTail:
	.string "¿No la quieres?\n"
	.string "Pues lárgate. ¡Fuera!$"

Route32_Text_FisherJustin_Seen:
	.string "¡Guau!\p¡Me has hecho perder\n"
	.string "ese pez!$"

Route32_Text_FisherJustin_Beaten:
	.string "¡Plas!$"

Route32_Text_FisherJustin_After:
	.string "Calma, serenidad… La esencia\n"
	.string "de pescar y de los POKéMON\nes la misma.$"

Route32_Text_FisherRalph1_Seen:
	.string "Soy muy bueno pescando\n"
	.string "y con los POKéMON.\p"
	.string "¡No perderé ante un niño!$"

Route32_Text_FisherRalph1_Beaten:
	.string "¡Bah! Intenté "
	.string "ir con prisas…$"

Route32_Text_FisherRalph1_After:
	.string "Pescar es una pasión\npara toda la vida.\p"
	.string "¡Los POKéMON son amigos\n"
	.string "para toda la vida!$"

Route32_Text_FisherHenry_Seen:
	.string "¿Mis POKéMON? ¡Recién\natrapados!$"

Route32_Text_FisherHenry_Beaten:
	.string "¿SALPICADURA?$"

Route32_Text_FisherHenry_After:
	.string "Los POKéMON recién atrapados\n"
	.string "no pueden con los bien\ncriados.$"

Route32_Text_YoungsterAlbert_Seen:
	.string "No te había visto por aquí.\n"
	.string "¿Te crees muy duro?$"

Route32_Text_YoungsterAlbert_Beaten:
	.string "¡Eres fuerte!$"

Route32_Text_YoungsterAlbert_After:
	.string "Intentaré ser el mejor\n"
	.string "con mis favoritos.\p"
	.string "No uso los mismos POKéMON\n"
	.string "duros que los demás.$"

Route32_Text_YoungsterGordon_Seen:
	.string "¡Encontré buenos POKéMON\n"
	.string "en la hierba!\p"
	.string "¡Creo que me servirán!$"

Route32_Text_YoungsterGordon_Beaten:
	.string "Maldita sea. Creí que\nganaría.$"

Route32_Text_YoungsterGordon_After:
	.string "La hierba está llena de\n"
	.string "cosas que se pegan.$"

Route32_Text_CamperRoland_Seen:
	.string "Esa mirada… Intriga.$"

Route32_Text_CamperRoland_Beaten:
	.string "Mmm. Esto decepciona.$"

Route32_Text_CamperRoland_After:
	.string "Si no quieres luchar,\n"
	.string "evita el contacto visual.$"

Route32_Text_PicnickerLiz1_Seen:
	.string "Ajá. Sí, y ya sabes…\p"
	.string "¿Perdón? ¿Luchar? Estoy al\n"
	.string "teléfono. Vale. Pero rápido.$"

Route32_Text_PicnickerLiz1_Beaten:
	.string "¡Oh! ¡Tengo que desahogar\n"
	.string "mi ira!$"

Route32_Text_PicnickerLiz1_After:
	.string "Y estaba teniendo una\ncharla agradable.$"

Route32_Text_BirdKeeperPeter_Seen:
	.string "¡Esa MEDALLA! ¡Es de CIUDAD\n"
	.string "MALVA! ¿Venciste a PEGASO?$"

Route32_Text_BirdKeeperPeter_Beaten:
	.string "Sé cuáles son mis puntos\ndébiles.$"

Route32_Text_BirdKeeperPeter_After:
	.string "Debería entrenar otra vez\n"
	.string "en el GIMNASIO de MALVA.$"

Route32_Text_RoarIntro:
	.string "¡GRRRR! ¡LA GENTE HUYE\n"
	.string "CUANDO RUJO! ¡PERO TÚ VINISTE!\p"
	.string "¡ESO ME GUSTA! ¡TOMA ESTO!$"

Route32_Text_RoarOutro:
	.string "¡GRRRR! ¡ES RUGIDO!\p"
	.string "¡HASTA LOS POKéMON HUYEN\n"
	.string "DE UN BUEN RUGIDO!$"

Route32_Text_MeetFrieda:
	.string "VICKI: ¡Yujuu!\p"
	.string "¡Soy VICKI, de los HERMANOS\n"
	.string "SEMANALES! ¡Encantada!\p"
	.string "Si adivinas mi día favorito,\n"
	.string "te daré una recompensa.$"

Route32_Text_FriedaGivesGift:
	.string "¡Aquí tienes una\nFLECHA VENENOSA!$"

Route32_Text_FriedaGaveGift:
	.string "VICKI: Dásela a un POKéMON\n"
	.string "con movimientos VENENO.\p"
	.string "¡Oh!\p¡Es malvada!\p"
	.string "¡Te sorprenderá lo bien que\n"
	.string "hace a los movimientos\n"
	.string "venenosos!$"

Route32_Text_FriedaFriday:
	.string "VICKI: ¡Hola! ¿Qué día\n"
	.string "te gusta?\p"
	.string "Me encanta el viernes.\n"
	.string "¡Sin duda!\p"
	.string "¿No crees que es genial?$"

Route32_Text_FriedaNope:
	.string "VICKI: ¡Ese no!$"

Route32_Text_Sign1:
	.string "RUTA 32\p"
	.string "CIUDAD MALVA - PUEBLO AZALEA$"

Route32_Text_Sign2:
	.string "RUINAS ALFA\n"
	.string "ENTRADA ESTE$"

Route32_Text_Sign3:
	.string "CUEVA UNIÓN\n"
	.string "MÁS ADELANTE$"
