VioletCity_Gym_MapScripts::
	.byte 0

VioletCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_GymGuy2
	msgbox VioletGym_Text_GymGuide_Intro, MSGBOX_DEFAULT
	closemessage
	release
	end
	
VioletCity_Gym_EventScript_GymGuy2::
	msgbox VioletGym_Text_GymGuide_Win, MSGBOX_DEFAULT
	release
	end	

VioletCity_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD VioletGym_Text_BirdKeeperRod_Seen, VioletGym_Text_BirdKeeperRod_Beaten
	msgbox VioletGym_Text_BirdKeeperRod_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE VioletGym_Text_BirdKeeperAbe_Seen, VioletGym_Text_BirdKeeperAbe_Beaten
	msgbox VioletGym_Text_BirdKeeperAbe_After, MSGBOX_AUTOCLOSE
	end

VioletCity_Gym_EventScript_Falkner::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Falkner_Defeated
	msgbox VioletGym_Text_Falkner_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_FALKNER_1, VioletGym_Text_Falkner_WinLoss
	message VioletGym_Text_ReceivedZephyrBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VioletGym_Text_Falkner_BadgeExplain, MSGBOX_DEFAULT
	setflag FLAG_BADGE01_GET
	setflag FLAG_DEFEATED_VIOLET_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_DOUBLE_TEAM
	msgbox VioletGym_Text_Falkner_TMExplain, MSGBOX_DEFAULT
	setvar VAR_VIOLET_CITY_STATE, 3
	setrespawn HEAL_LOCATION_VIOLET_CITY
	closemessage
	release
	end

VioletCity_Gym_EventScript_Falkner_Defeated::
	msgbox VioletGym_Text_Falkner_AfterFight, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletGym_Text_Falkner_Intro:
	.string "¡Soy PEGASO, LÍDER del\n"
	.string "GIMNASIO de CIUDAD MALVA!\p"
	.string "Dicen que una sacudida\n"
	.string "eléctrica puede acabar con\n"
	.string "las alas de los POKéMON\nvoladores.\p"
	.string "¡No permitiré que hablen\nasí de ellos!\p"
	.string "¡Yo te enseñaré el auténtico\n"
	.string "poder de los magníficos\n"
	.string "lpájaros POKéMON!$"

VioletGym_Text_Falkner_WinLoss:
	.string "…¡Maldición! Los queridos\n"
	.string "POKéMON de mi padre…\p"
	.string "Muy bien. Toma esto.\p"
	.string "Es la MEDALLA CÉFIRO oficial\n"
	.string "de la LIGA POKéMON.$"

VioletGym_Text_ReceivedZephyrBadge:
	.string "{PLAYER} recibió la\nMEDALLA CÉFIRO.$"

VioletGym_Text_Falkner_BadgeExplain:
	.string "La MEDALLA CÉFIRO mejora\n"
	.string "el ATAQUE de los POKéMON.\p"
	.string "Y permite que los POKéMON\n"
	.string "usen DESTELLO, si lo tienen,\l"
	.string "cuando quieran.\p"
	.string "Toma, también te daré esto.$"

VioletGym_Text_Falkner_TMExplain:
	.string "Al usar una MT, el POKéMON\n"
	.string "aprenderá al instante un\n"
	.string "nuevo movimiento.\p"
	.string "La MT32 contiene\nDOBLE EQUIPO.\p"
	.string "Aumenta la evasión del\nPOKéMON.\p"
	.string "Es decir, será más difícil\nacertarle.$"

VioletGym_Text_Falkner_AfterFight:
	.string "Encontrarás GIMNASIOS\n"
	.string "POKéMON en ciudades y pueblos.\p"
	.string "Deberías probar tus\n"
	.string "habilidades en ellos.\p"
	.string "¡Yo seguiré entrenándome\n"
	.string "para ser el maestro de\nlos pájaros!$"

VioletGym_Text_Falkner_Rematch:
	.string "¡Enhorabuena por vencer\n"
	.string "al ALTO MANDO!\p"
	.string "He entrenado aún más a mis\n"
	.string "POKéMON de tipo VOLADOR.\p"
	.string "¿Crees que podrás con el\n"
	.string "poder de los cielos otra vez?$"

VioletGym_Text_Falkner_RematchLoss:
	.string "Guau… Me has vencido otra vez.\p"
	.string "¡Seguiré entrenándome para\n"
	.string "ser el maestro de los pájaros!$"

VioletGym_Text_BirdKeeperRod_Seen:
	.string "¡La clave está en tener valor!\p"
	.string "Éstos se entrenan noche y\n"
	.string "día para convertirse en\n"
	.string "maestros POKéMON pájaro.\p¡Adelante!$"

VioletGym_Text_BirdKeeperRod_Beaten:
	.string "¡Aaah!$"

VioletGym_Text_BirdKeeperRod_After:
	.string "¡La destreza de PEGASO es real!\p"
	.string "¡No te confíes por haberme\n"
	.string "vencido!$"

VioletGym_Text_BirdKeeperAbe_Seen:
	.string "¡Demuéstrame que vales lo\n"
	.string "suficiente para luchar\ncontra PEGASO!$"

VioletGym_Text_BirdKeeperAbe_Beaten:
	.string "¡No puede ser cierto!$"

VioletGym_Text_BirdKeeperAbe_After:
	.string "Qué patético resulta perder\n"
	.string "contra entrenadores novatos…$"

VioletGym_Text_GymGuide_Intro:
	.string "¡Eh! ¿Qué tal? No soy\n"
	.string "entrenador, ¡pero aconsejo!\p"
	.string "¡Créeme! Si crees, un sueño\n"
	.string "de campeonato puede hacerse\n"
	.string "realidad.\p¿Crees? Pues escucha.\p"
	.string "El as de PEGASO es un búho\n"
	.string "corpulento que adora las\nBAYAS.\p"
	.string "No es el más fuerte, pero\n"
	.string "aguanta muchos golpes.\p"
	.string "Puedes herirlo con\n"
	.string "movimientos ELÉCTRICOS y de\n"
	.string "tipo ROCA, ¡pero cuidado\n"
	.string "lcon BOFETÓN LODO!\p"
	.string "Si quieres más ayuda, visita\n"
	.string "la ACADEMIA POKéMON.\p"
	.string "¡Sus alumnos saben mucho!$"

VioletGym_Text_GymGuide_Win:
	.string "¡Buen combate! Sigue así\n"
	.string "y serás CAMPEÓN en un\n"
	.string "lperiquete!$"

VioletCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_VIOLET_GYM, VioletCity_Gym_EventScript_Statue2
	msgbox VioletCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_EventScript_Statue2::
	msgbox VioletCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON DE MALVA$"

VioletCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON DE MALVA\p"
	.string "ENTRENADORES CERTIFICADOS\n"
	.string "POR PEGASO:\n{PLAYER}$"
