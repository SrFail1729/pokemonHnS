PewterCity_Gym_MapScripts::
	.byte 0



PewterCity_Gym_EventScript_Jerry::
	trainerbattle_single TRAINER_JERRY, PewterCity_Gym_Text_CamperJerry_Seen, PewterCity_Gym_Text_CamperJerry_Beaten
	msgbox PewterCity_Gym_Text_CamperJerry_AfterBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_EventScript_Brock::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_PEWTER_GYM, PewterCity_Gym_EventScript_Brock_Defeated
	msgbox PewterCity_Gym_Text_Brock_Intro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BROCK, PewterCity_Gym_Text_Brock_WinLoss
	message PewterCity_Gym_Text_ReceivedBoulderBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox PewterCity_Gym_Text_Brock_FightDone, MSGBOX_DEFAULT
	giveitem ITEM_TM_EARTHQUAKE
	setflag FLAG_BADGE09_GET
	setflag FLAG_DEFEATED_PEWTER_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 9
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_DIGLETT_BROCK
	closemessage
	release
	end

PewterCity_Gym_EventScript_Brock_Defeated::
	msgbox PewterCity_Gym_Text_Brock_FightDone, MSGBOX_DEFAULT
	closemessage
	release
	end


PewterCity_Gym_Text_Brock_Intro:
	.string "BROCK: Vaya, no es frecuente que nos\n"
	.string "llegue un aspirante de JOHTO.\p"
	.string "Soy BROCK, LÍDER de este GIMNASIO.\p"
	.string "Soy experto en POKéMON de tipo ROCA.\p"
	.string "Mis POKéMON son inmunes a la mayoría\n"
	.string "de los ataques físicos. Te costará\l"
	.string "mucho infligirles daño.\p"
	.string "¡Vamos!$"

PewterCity_Gym_Text_Brock_WinLoss:
	.string "BROCK: Los potentes ataques de tus\n"
	.string "POKéMON superaron mi defensa pétrea…\p"
	.string "Eres más fuerte de lo que esperaba…\p"
	.string "Adelante, toma esta MEDALLA.$"

PewterCity_Gym_Text_ReceivedBoulderBadge:
	.string "¡{PLAYER} recibió la MEDALLA ROCA!$"

PewterCity_Gym_Text_Brock_BoulderBadge:
	.string "BROCK: {PLAYER}, gracias. Me gustó\n"
	.string "combatir contigo, aunque estoy algo\l"
	.string "molesto.\p"
	.string "La MEDALLA ROCA hará que tus POKéMON\n"
	.string "sean aún más poderosos.$"

PewterCity_Gym_Text_Brock_FightDone:
	.string "BROCK: El mundo es enorme. Aún hay\n"
	.string "muchos entrenadores fuertes como tú.\p"
	.string "Espera y verás. Yo también me haré\n"
	.string "mucho más fuerte.$"

PewterCity_Gym_Text_CamperJerry_Seen:
	.string "Los entrenadores de aquí usan\n"
	.string "POKéMON de tipo ROCA.\p"
	.string "El tipo ROCA tiene mucha DEFENSA.\p"
	.string "Los combates pueden alargarse mucho.\n"
	.string "¿Estás listo para esto?$"

PewterCity_Gym_Text_CamperJerry_Beaten:
	.string "Tengo que ganar estos combates…$"

PewterCity_Gym_Text_CamperJerry_AfterBattle:
	.string "¡Eh, tú! ¡Entrenador de JOHTO! BROCK\n"
	.string "es duro. Te castigará si no te lo\l"
	.string "tomas en serio.$"

PewterCity_Gym_Text_Guide:
	.string "¡Ey! ¡Campeón en ciernes! Lo estás\n"
	.string "bordando.\p"
	.string "¿Combates contra los LÍDERES de\n"
	.string "de GIMNASIO de KANTO?\p"
	.string "Son gente fuerte y entregada, igual\n"
	.string "que los LÍDERES de JOHTO.$"

PewterCity_Gym_Text_Guide_Win:
	.string "¡Ey! ¡Campeón en ciernes! Ese\n"
	.string "GIMNASIO no te dio problemas.\p"
	.string "La forma en que tomaste el mando fue\n"
	.string "inspiradora. Lo digo en serio.$"

PewterCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_PEWTER_GYM, PewterCity_Gym_EventScript_GymGuyAfter
	msgbox PewterCity_Gym_Text_Guide, MSGBOX_NPC
	end

PewterCity_Gym_EventScript_GymGuyAfter::
	msgbox PewterCity_Gym_Text_Guide_Win, MSGBOX_NPC
	end


PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE09_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

PewterCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON PLATEADA\n"
	.string "LÍDER: BROCK\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO$"

PewterCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON PLATEADA\n"
	.string "LÍDER: BROCK\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO, {PLAYER}$"


