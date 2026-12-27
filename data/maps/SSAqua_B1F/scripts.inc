.set LOCALID_SSAQUA_B1F_SAILORLOOKING, 10

SSAqua_B1F_MapScripts::
	.byte 0

SSAqua_B1F_EventScript_Trigger::
	lock
	turnobject LOCALID_SSAQUA_B1F_SAILORLOOKING, DIR_EAST
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	msgbox SSAqua_B1F_Text_FastShipOnDutySailor, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkDown1
	waitmovement 0 
	turnobject LOCALID_SSAQUA_B1F_SAILORLOOKING, DIR_SOUTH
	release
	end

SSAqua_B1F_EventScript_SailorLookingForBuddy::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SSAQUA_SAILOR, SSAqua_B1F_EventScript_SailorLookingFoundBuddy
	msgbox SSAqua_B1F_Text_FastShipOnDutySailor, MSGBOX_DEFAULT
	closemessage
	release
	end

SSAqua_B1F_EventScript_SailorLookingFoundBuddy::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorThanks, MSGBOX_DEFAULT
	goto_if_lt VAR_SSAQUA_STATE, 5, SSAqua_B1F_EventScript_SailorGirl
	closemessage
	release
	end
SSAqua_B1F_EventScript_SailorGirl::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorSawGirl, MSGBOX_DEFAULT
	closemessage
	release
	end

SSAqua_B1F_EventScript_SleepySailor::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorDirections, MSGBOX_NPC
	end

SSAqua_B1F_EventScript_Barfcan::
	msgbox SSAqua_B1F_Text_BarfCan, MSGBOX_SIGN
	end

SSAqua_B1F_Text_BarfCan:
    .string "¡Puaj!\n"
    .string "¡No debería haber mirado!$"

SSAqua_B1F_Text_FastShipOnDutySailor:
	.string "Oye, chaval. ¿Podrías buscar\n"
	.string "a mi compañero?\p"
	.string "Está haciendo el vago en algún\n"
	.string "sitio, ¡ese holgazán!\p"
	.string "Quiero ir a buscarlo, pero ahora\n"
	.string "estoy de servicio.$"

SSAqua_B1F_Text_FastShipOnDutySailorRefused:
	.string "Oh, vaya…\p"
	.string "El CAPITÁN se pondrá furioso…$"

SSAqua_B1F_Text_FastShipOnDutySailorThanks:
	.string "¡Gracias, chaval! Le he echado\n"
	.string "una buena bronca para que\ldeje de hacer el vago!$"

SSAqua_B1F_Text_FastShipOnDutySailorSawGirl:
	.string "¿Una niña pequeña?\p"
	.string "Creo que la vi pasar por aquí.$"

SSAqua_B1F_Text_FastShipOnDutySailorDirections:
	.string "El comedor está más adelante.\p"
	.string "Las escaleras del fondo llevan\n"
	.string "al camarote del CAPITÁN.$"

SSAqua_B1F_EventScript_Jeff::
	trainerbattle_single TRAINER_JEFF SSAqua_B1F_Text_SailorJeffSeen, SSAqua_B1F_Text_SailorJeffBeaten
	msgbox SSAqua_B1F_Text_SailorJeffAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorJeffSeen:
	.string "Nada como un combate cuando\n"
	.string "estoy de descanso.$"

SSAqua_B1F_Text_SailorJeffBeaten:
	.string "¡Gane o pierda, se acabó mi\ndescanso!$"

SSAqua_B1F_Text_SailorJeffAfter:
	.string "Supongo que no puedo ganar si\n"
	.string "no me lo tomo en serio.$"

SSAqua_B1F_EventScript_Debra::
	trainerbattle_single TRAINER_DEBRA SSAqua_B1F_Text_PicnickerDebraSeen, SSAqua_B1F_Text_PicnickerDebraBeaten
	msgbox SSAqua_B1F_Text_PicnickerDebraAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_PicnickerDebraSeen:
	.string "Estoy aburridísima. ¿Combatimos?$"

SSAqua_B1F_Text_PicnickerDebraBeaten:
	.string "¡Ay! ¡Eres demasiado fuerte!$"

SSAqua_B1F_Text_PicnickerDebraAfter:
	.string "CIUDAD AZAFRÁN, CIUDAD AZULONA…\n"
	.string "Dicen que en KANTO hay muchas\lciudades grandes.$"

SSAqua_B1F_EventScript_Fritz::
	trainerbattle_single TRAINER_FRITZ SSAqua_B1F_Text_JugglerFritzSeen, SSAqua_B1F_Text_JugglerFritzBeaten
	msgbox SSAqua_B1F_Text_JugglerFritzAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_JugglerFritzSeen:
	.string "Urrf… ¡Estoy mareado!$"

SSAqua_B1F_Text_JugglerFritzBeaten:
	.string "Ya no puedo ni moverme…$"

SSAqua_B1F_Text_JugglerFritzAfter:
	.string "No más barcos para mí.\n"
	.string "La próxima vez,\p"
	.string "cogeré el MAGNETOTRÉN.$"

SSAqua_B1F_EventScript_Garrett::
	trainerbattle_single TRAINER_GARRETT SSAqua_B1F_Text_SailorGarrettSeen, SSAqua_B1F_Text_SailorGarrettBeaten
	msgbox SSAqua_B1F_Text_SailorGarrettAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorGarrettSeen:
	.string "¡Aquí es donde trabajamos los\nmarineros!$"

SSAqua_B1F_Text_SailorGarrettBeaten:
	.string "Perdí en mi propio terreno…$"

SSAqua_B1F_Text_SailorGarrettAfter:
	.string "Tenemos pasajeros distintos\n"
	.string "entre CIUDAD CARMÍN y\p"
	.string "CIUDAD OLIVO.$"

SSAqua_B1F_EventScript_Jonah::
	trainerbattle_single TRAINER_JONAH SSAqua_B1F_Text_FisherJonahSeen, SSAqua_B1F_Text_FisherJonahBeaten
	msgbox SSAqua_B1F_Text_FisherJonahAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_FisherJonahSeen:
	.string "¡Aunque estamos en el mar,\n"
	.string "no puedo pescar!\p"
	.string "¡Esto es aburrido! ¡A combatir!$"

SSAqua_B1F_Text_FisherJonahBeaten:
	.string "Yo… Ya no estoy aburrido…$"

SSAqua_B1F_Text_FisherJonahAfter:
	.string "Pienso pescar en el muelle\n"
	.string "de CIUDAD CARMÍN.$"

SSAqua_B1F_EventScript_Wai::
	trainerbattle_single TRAINER_WAI SSAqua_B1F_Text_BlackbeltWaiSeen, SSAqua_B1F_Text_BlackbeltWaiBeaten
	msgbox SSAqua_B1F_Text_BlackbeltWaiAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_BlackbeltWaiSeen:
	.string "Estoy fortaleciendo las piernas\n"
	.string "aguantando\p"
	.string "contra el balanceo del barco!$"

SSAqua_B1F_Text_BlackbeltWaiBeaten:
	.string "¡Balanceado y derrotado!$"

SSAqua_B1F_Text_BlackbeltWaiAfter:
	.string "No encontré al REY DEL KÁRATE\n"
	.string "en JOHTO.\p"
	.string "Se supone que entrena en una\n"
	.string "cueva en algún sitio.$"

SSAqua_B1F_EventScript_Kenneth::
	trainerbattle_single TRAINER_KENNETH SSAqua_B1F_Text_SailorKennethSeen, SSAqua_B1F_Text_SailorKennethBeaten
	msgbox SSAqua_B1F_Text_SailorKennethAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorKennethSeen:
	.string "¡Soy un marinero!\p"
	.string "Pero entreno POKéMON, así que\n"
	.string "¡puedo ser el CAMPEÓN!$"

SSAqua_B1F_Text_SailorKennethBeaten:
	.string "Se nota que me falta entrenar…$"

SSAqua_B1F_Text_SailorKennethAfter:
	.string "¡Ocho MEDALLAS! Deben probar\n"
	.string "que has derrotado a\p"
	.string "LÍDERES DE GIMNASIO.\p"
	.string "¡No me extraña que seas tan bueno!$"

SSAqua_B1F_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY SSAqua_B1F_Text_TeacherShirleySeen, SSAqua_B1F_Text_TeacherShirleyBeaten
	msgbox SSAqua_B1F_Text_TeacherShirleyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_TeacherShirleySeen:
	.string "¡No pongas ni un dedo sobre\n"
	.string "mis alumnos!$"

SSAqua_B1F_Text_TeacherShirleyBeaten:
	.string "¡Aaaah!$"

SSAqua_B1F_Text_TeacherShirleyAfter:
	.string "Estamos de excursión a las\n"
	.string "RUINAS a las afueras de\lCIUDAD MALVA.$"

SSAqua_B1F_EventScript_Nate::
	trainerbattle_single TRAINER_NATE SSAqua_B1F_Text_SchoolboyNateSeen, SSAqua_B1F_Text_SchoolboyNateBeaten
	msgbox SSAqua_B1F_Text_SchoolboyNateAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyNateSeen:
	.string "¿Conoces las RUINAS ALFA?$"

SSAqua_B1F_Text_SchoolboyNateBeaten:
	.string "¡Yaaargh!$"

SSAqua_B1F_Text_SchoolboyNateAfter:
	.string "Las radios captan señales\n"
	.string "extrañas dentro de las RUINAS.$"

SSAqua_B1F_EventScript_Ricky::
	trainerbattle_single TRAINER_RICKY SSAqua_B1F_Text_SchoolboyRickySeen, SSAqua_B1F_Text_SchoolboyRickyBeaten
	msgbox SSAqua_B1F_Text_SchoolboyRickyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyRickySeen:
	.string "Hay unos paneles de piedra\n"
	.string "extraños en las RUINAS ALFA.$"

SSAqua_B1F_Text_SchoolboyRickyBeaten:
	.string "¡Me han derrotado!$"

SSAqua_B1F_Text_SchoolboyRickyAfter:
	.string "Leí que hay cuatro de esos\n"
	.string "paneles de piedra.$"

