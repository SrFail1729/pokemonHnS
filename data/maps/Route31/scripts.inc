Route31_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route31_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route31_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route31_EventScript_Bugcatcher_Wade::
	trainerbattle_single TRAINER_WADE, Route31_Text_BugCatcherWade1_Seen, Route31_Text_BugCatcherWade1_Beaten
	msgbox Route31_Text_BugCatcherWade1_After, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route31_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan::
	lock
	faceplayer
	goto_if_eq VAR_KENYA, 1, Route31_EventScript_SleepyMan_AskForKenya
	msgbox Route31_Text_SleepyMan, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_AskForKenya::
	msgbox Route31_Text_SleepyManGotMail MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route31_EventScript_SleepyMan_GiveKenya
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_SleepyMan_GiveKenya::
	removenamedmon 1
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Route31_EventScript_SleepyMan_Fail
	msgbox Route31_Text_HandOverMailMon, MSGBOX_DEFAULT
	delay 55
	callnative UpdateFollowingPokemon
	msgbox Route31_Text_ReadingMail, MSGBOX_DEFAULT
	giveitem ITEM_TM_TORMENT
	msgbox Route31_Text_DescribeNightmare, MSGBOX_DEFAULT
	closemessage
	setvar VAR_KENYA, 2
	release
	end

Route31_EventScript_SleepyMan_Fail::
	msgbox Route31_Text_SleepyManFail, MSGBOX_DEFAULT
	release
	end


Route31_EventScript_Boy::
	lock
	faceplayer
	msgbox Route31_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_EventScript_DarkCaveSign::
	lock
	msgbox Route31_Text_DarkCaveSign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_Sign::
	lock
	msgbox Route31_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_EventScript_ItemPokeBall::
	finditem ITEM_POKE_BALL
	end

Route31_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

Route31_Text_CooltrainerM:
	.string "CUEVA OSCURA…\p"
	.string "Si un POKéMON pudiera iluminarla,\n"
	.string "la exploraría.$"

Route31_Text_BugCatcherWade1_Seen:
	.string "Atrapé un montón de POKéMON.\n"
	.string "¡Deja que luche contigo!$"

Route31_Text_BugCatcherWade1_Beaten:
	.string "¡Buaaa…$"

Route31_Text_BugCatcherWade1_After:
	.string "Puedes atrapar POKéMON aunque\n"
	.string "lleves seis contigo.\p"
	.string "Si atrapas uno, irá a tu\n"
	.string "CAJA automáticamente.$"

Route31_Text_SleepyMan:
	.string "…Rrronc… ¿Eh?\p"
	.string "Hoy caminé demasiado buscando\n"
	.string "POKéMON.\p"
	.string "Me duelen los pies y tengo sueño…\p"
	.string "Si fuera un POKéMON salvaje,\n"
	.string "sería fácil de atrapar…\p"
	.string "…Zzzz…$"

Route31_Text_SleepyManGotMail:
	.string "…Zzzz… ¿Eh?\p"
	.string "¿Qué es eso? ¿Tienes una CARTA\n"
	.string "para mí?$"

Route31_Text_SleepyManFail:
	.string "…Zzzz…$"

Route31_Text_HandOverMailMon:
	.string "{PLAYER} entregó el POKéMON\n"
	.string "que llevaba la CARTA.$"

Route31_Text_ReadingMail:
	.string "A ver…\p"
	.string "Gracias por traérmela.\n"
	.string "De verdad.\p"
	.string "Mi amigo es un buen tipo, y\n"
	.string "¡tú también eres genial!\p"
	.string "Me gustaría hacer algo bueno\n"
	.string "a cambio también.\p"
	.string "¡Ya sé! ¡Quiero que te quedes\n"
	.string "con esto!$"

Route31_Text_DescribeNightmare:
	.string "Esa MT contiene MOFA.\p"
	.string "Es un movimiento perverso que\n"
	.string "pone al enemigo muy nervioso y\l"
	.string "le impide usar el mismo\p"
	.string "movimiento varias veces seguidas.$"

Route31_Text_WrongMail:
	.string "Esta CARTA no es para mí.$"

Route31_Text_MissingMail:
	.string "¿Qué tiene de especial este POKéMON?\p"
	.string "No lleva ninguna CARTA.$"

Route31_Text_DeclinedToHandOverMail:
	.string "¿Qué? ¿No quieres\n"
	.string "nada?$"

Route31_Text_CantTakeLastMon:
	.string "Si te quito ese POKéMON,\n"
	.string "te quedarás sin ninguno.\p"
	.string "¿Qué vas a usar en\n"
	.string "combate?$"

Route31_Text_Youngster:
	.string "Encontré un buen POKéMON en la\n"
	.string "CUEVA OSCURA.\p"
	.string "Voy a criarlo para enfrentarme\n"
	.string "a PEGASO.\p"
	.string "Es el líder del GIMNASIO de\n"
	.string "CIUDAD MALVA.$"

Route31_Text_Sign:
	.string "RUTA 31\p"
	.string "CIUDAD MALVA - CIUDAD CEREZO$"

Route31_Text_DarkCaveSign:
	.string "CUEVA OSCURA$"
