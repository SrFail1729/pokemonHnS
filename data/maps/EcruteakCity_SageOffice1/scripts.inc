.set LOCALID_SAGEOFFICE_SAGE, 3

EcruteakCity_SageOffice1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_SageOffice1_OnTransition
	.byte 0

EcruteakCity_SageOffice1_OnTransition::
	goto_if_set FLAG_HIDE_TINTOWER_GUARD, EcruteakCity_SageOffice1_EventScript_SageAside
	end

EcruteakCity_SageOffice1_EventScript_SageAside::
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
	end

EcruteakCity_SageOffice1_EventScript_Sign::
	msgbox EcruteakCity_SageOffice1_Text_Sign, MSGBOX_SIGN
	end

EcruteakCity_SageOffice1_Text_Sign:
	.string "La campana de hojalata suena\n"
	.string "clara para quien está bajo la torre.$"

EcruteakCity_SageOffice2_EventScript_SageA::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_TINTOWER_GUARD, EcruteakCity_SageOffice2_EventScript_SageA4
	checkitem ITEM_CLEAR_BELL
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_SageOffice2_EventScript_SageA2
	msgbox EcruteakTinTowerEntrance_Text_SageNoBadge, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA2::
	msgbox EcruteakTinTowerEntrance_Text_SageHearsClearBell1, MSGBOX_DEFAULT
	waitmessage
	playse SE_M_PETAL_DANCE
	waitse
	playse SE_PIN
	applymovement LOCALID_SAGEOFFICE_SAGE, Common_Movement_ExclamationMark
	delay 60
	msgbox EcruteakTinTowerEntrance_Text_SageHearsClearBell2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SAGEOFFICE_SAGE, EcruteakCity_SageOffice2_Movement_StandAside
	waitmovement 0
	setobjectxyperm LOCALID_SAGEOFFICE_SAGE, 15, 2
	setflag FLAG_HIDE_TINTOWER_GUARD
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA3::
	msgbox EcruteakTinTowerEntrance_Text_SagePleaseDoGoOn, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageA4::
	msgbox EcruteakTinTowerEntrance_Text_SageDone, MSGBOX_DEFAULT
	closemessage
	release
	end
	
EcruteakCity_SageOffice2_EventScript_SageB::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 10, EcruteakCity_SageOffice2_EventScript_B2
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, EcruteakCity_SageOffice2_EventScript_B2
	msgbox EcruteakTinTowerEntrance_Text_WanderingSage, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_B2::
	msgbox EcruteakTinTowerEntrance_Text_WanderingSageClearBell, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_EventScript_SageC::
	lock
	faceplayer
	msgbox EcruteakTinTowerEntrance_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_SageOffice2_Movement_StandAside:
	walk_left
	face_down
	step_end

EcruteakTinTowerEntrance_Text_SageNoBadge:
	.string "La TORRE HOJALATA está prohibida\n"
	.string "a los indignos. Lo siento, pero\l"
	.string "tienes que irte.$"

EcruteakTinTowerEntrance_Text_SageWithBadge:
	.string "Nadie sin la MEDALLA del GIMNASIO\n"
	.string "de IRIS puede entrar en la TORRE.\p"
	.string "¡Ah!\p"
	.string "¡La MEDALLA de IRIS! Por favor,\n"
	.string "pasa sin más.$"

EcruteakTinTowerEntrance_Text_SageNoClearBell:
	.string "Ha ocurrido un hecho trascendental.\p"
	.string "Disculpa, pero debo pedirte que\n"
	.string "te marches.\p"
	.string "…Lo que calma el alma…\p"
	.string "El TRÍO SABIO dice cosas muy\n"
	.string "difíciles de entender…$"

EcruteakTinTowerEntrance_Text_SageHearsClearBell1:
	.string "Ha ocurrido un hecho trascendental.\p"
	.string "Disculpa, pero debo pedirte que\n"
	.string "te marches.\p"
	.string "..............................$"
EcruteakTinTowerEntrance_Text_SageHearsClearBell2:
	.string "¡Ah!\p"
	.string "¡El sonido de esa CAMPANA CLARA!\p"
	.string "Es… ¡Es sublime!\p"
	.string "¡Nunca había oído un sonido\n"
	.string "tan hermoso!\p"
	.string "El tañido de esa campana refleja\n"
	.string "el alma de quien la lleva.\p"
	.string "Tú…\p"
	.string "Quizá puedas llegar hasta el\n"
	.string "final de la TORRE HOJALATA.\p"
	.string "Por favor, sigue adelante.$"

EcruteakTinTowerEntrance_Text_SagePleaseDoGoOn:
	.string "Por favor, sigue adelante.$"

EcruteakTinTowerEntrance_Text_SageDone:
	.string "El tañido de esa campana refleja\n"
	.string "el alma de quien la lleva.\p"
	.string "Tú…\n"
	.string "Eres digno de verdad.$"

EcruteakTinTowerEntrance_Text_WanderingSage:
	.string "La TORRE HOJALATA es una torre\n"
	.string "de nueve pisos de belleza divina.\p"
	.string "Calma el alma de todo el que\n"
	.string "la ve.$"

EcruteakTinTowerEntrance_Text_WanderingSageClearBell:
	.string "¡La TORRE HOJALATA tembló! ¡Un\n"
	.string "POKéMON ha vuelto a la cima!$"

EcruteakTinTowerEntrance_Text_Gramps:
	.string "Dos torres… Dos POKéMON…\p"
	.string "Pero cuando una ardió, ambos\n"
	.string "POKéMON huyeron para no volver.$"
