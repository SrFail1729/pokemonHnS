SaffronCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_EventScript_CityEnter
	.byte 0

SaffronCity_OnFrame::
	map_script_2 VAR_SAFFRON_CITY_STATE, 0,  SaffronCity_EventScript_BaobaCall
	.2byte 0

SaffronCity_EventScript_CityEnter::
	setflag FLAG_VISITED_SAFFRON_CITY
	end

SaffronCity_EventScript_BaobaCall::
	pokenavcall SaffronCity_Text_Baoba
	waitmessage
	delay 30
	setflag FLAG_SAFARI_ZONE_EAST_EXPANSION
	setvar VAR_SAFFRON_CITY_STATE, 1
	end

SaffronCity_Text_Baoba:
	.string "GUARDA BAOBA: ¡{PLAYER}!\p"
	.string "Soy el GUARDA BAOBA.\p"
	.string "¡Te llamo para decirte que la\n"
	.string "ZONA SAFARI ha vuelto a crecer!\p"
	.string "¡Por fin mi ZONA SAFARI está\n"
	.string "totalmente terminada!\p"
	.string "Recuerdas dónde está, ¿verdad?\p"
	.string "¡Justo al oeste de CIUDAD\n"
	.string "ORQUÍDEA! ¡Hasta pronto!$"

SaffronCity_EventScript_Lass1A::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_EventScript_Lass1B
	msgbox SaffronCity_Text_Lass1, MSGBOX_NPC
	end

SaffronCity_EventScript_Lass1B::
	msgbox SaffronCity_Text_Lass1_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_EventScript_Lass2::
	msgbox SaffronCity_Text_Lass2, MSGBOX_NPC
	end

SaffronCity_EventScript_PokefanM::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_EventScript_PokefanM2
	msgbox SaffronCity_Text_PokefanM, MSGBOX_NPC
	end

SaffronCity_EventScript_PokefanM2::
	msgbox SaffronCity_Text_PokefanM_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_EventScript_CooltrainerM::
	msgbox SaffronCity_Text_CooltrainerM, MSGBOX_NPC
	end

SaffronCity_EventScript_CooltrainerF::
	msgbox SaffronCity_Text_CooltrainerF, MSGBOX_NPC
	end

SaffronCity_EventScript_Fisher::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_EventScript_Fisher2
	msgbox SaffronCity_Text_Fisher, MSGBOX_NPC
	end

SaffronCity_EventScript_Fisher2::
	msgbox SaffronCity_Text_Fisher_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_EventScript_Youngster1::
	msgbox SaffronCity_Text_Youngster1, MSGBOX_NPC
	end

SaffronCity_EventScript_Youngster2::
	msgbox SaffronCity_Text_Youngster2, MSGBOX_NPC
	end
SaffronCity_EventScript_CitySign::
	msgbox SaffronCity_Text_Sign, MSGBOX_SIGN
	end

SaffronCity_EventScript_GymSign::
	msgbox SaffronCity_Text_GymSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_DojoSign::
	msgbox SaffronCity_Text_FightingDojoSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_SilphCoSign::
	msgbox SaffronCity_Text_SilphCoSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_MrPsychicSign::
	msgbox SaffronCity_Text_MrPsychicHouseSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_MagnetTrainSign::
	msgbox SaffronCity_Text_MagnetTrainStationSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_Elli::
	msgbox SaffronCity_Text_Elli, MSGBOX_NPC
	end

SaffronCity_Text_Elli:
	.string "¡Me encanta VULPIX! :D$"

SaffronCity_Text_Lass1:
	.string "Aquí vive una niña que es experta\n"
	.string "en imitar a la gente.\p"
	.string "Incluso imita a la gente con la\n"
	.string "que habla. Es confuso.$"

SaffronCity_Text_Lass1_ReturnedPart:
	.string "La niña MIMÍ parecía triste.\p"
	.string "Dijo que había perdido su\n"
	.string "POKéMUÑECO favorito: CLEFAIRY.$"

SaffronCity_Text_PokefanM:
	.string "¿Vienes de JOHTO?\p"
	.string "Puedes volver a casa volando si\n"
	.string "funciona el MAGNETOTRÉN.$"

SaffronCity_Text_PokefanM_ReturnedPart:
	.string "¿Vienes de JOHTO?\p"
	.string "Puedes volver a casa volando\n"
	.string "subiéndote al MAGNETOTRÉN.$"

SaffronCity_Text_CooltrainerM:
	.string "Fui al GIMNASIO con ganas de\n"
	.string "combatir contra entrenadores…\p"
	.string "Resulta que me metí en el GIMNASIO\n"
	.string "en desuso de al lado.\p"
	.string "Jo, qué vergüenza pasé.$"

SaffronCity_Text_CooltrainerF:
	.string "Esto es SILPH S.A., famosa por\n"
	.string "los artículos POKéMON.\p"
	.string "En el pasado, el TEAM ROCKET quería\n"
	.string "la empresa por eso.$"

SaffronCity_Text_Fisher:
	.string "Mastica… Mastica…\p"
	.string "He oído que hay un gran problema\n"
	.string "en la CENTRAL DE ENERGÍA.\p"
	.string "Mastica… Mastica…$"

SaffronCity_Text_Fisher_ReturnedPart:
	.string "Mastica… Mastica…\p"
	.string "He oído que hubo un gran problema\n"
	.string "en la CENTRAL DE ENERGÍA.\p"
	.string "Mastica… ¡Aaah, estoy lleno!$"

SaffronCity_Text_Youngster1:
	.string "Entrar en un callejón por primera\n"
	.string "vez me pone un poco nervioso.$"

SaffronCity_Text_Youngster2:
	.string "Hay un sitio llamado CASA DEL\n"
	.string "ENTRENADOR en CIUDAD VERDE.\l"
	.string "Allí se reúnen entrenadores de\ntodas partes.$"

SaffronCity_Text_Lass2:
	.string "Nuestra ciudad salió en un programa\n"
	.string "de radio.\p"
	.string "Es bonito oír elogios de tu ciudad,\n"
	.string "pero también da un poco de\l"
	.string "vergüenza.$"

SaffronCity_Text_Sign:
	.string "CIUDAD AZAFRÁN\p"
	.string "Brillante tierra dorada del comercio$"

SaffronCity_Text_GymSign:
	.string "CIUDAD AZAFRÁN\n"
	.string "GIMNASIO POKéMON\l"
	.string "LÍDER: SABRINA\p"
	.string "¡Maestra de POKéMON psíquicos!$"

SaffronCity_Text_FightingDojoSign:
	.string "¡Todos sois bienvenidos!\n"
	.string "DOJO KARATE$"

SaffronCity_Text_SilphCoSign:
	.string "SILPH S.A.\n"
	.string "EDIFICIO DE OFICINAS$"

SaffronCity_Text_MrPsychicHouseSign:
	.string "CASA DEL\n"
	.string "SR. PSÍQUICO$"

SaffronCity_Text_MagnetTrainStationSign:
	.string "CIUDAD AZAFRÁN\n"
	.string "ESTACIÓN DEL MAGNETOTRÉN$"
