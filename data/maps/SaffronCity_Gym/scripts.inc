SaffronCity_Gym_MapScripts::
	.byte 0

SaffronCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_SAFFRON_GYM, SaffronCity_Gym_EventScript_GymGuy2
	msgbox SaffronCity_Gym_Text_GymGuideIntro, MSGBOX_NPC
	end

SaffronCity_Gym_EventScript_GymGuy2::
	msgbox SaffronCity_Gym_Text_GymGuideWin, MSGBOX_NPC
	end

SaffronCity_Gym_EventScript_Rebecca::
	trainerbattle_single TRAINER_REBECCA SaffronCity_Gym_Text_MediumRebeccaSeen, SaffronCity_Gym_Text_MediumRebeccaBeaten
	msgbox SaffronCity_Gym_Text_MediumRebeccaAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Franklin::
	trainerbattle_single TRAINER_FRANKLIN SaffronCity_Gym_Text_PsychicFranklinSeen, SaffronCity_Gym_Text_PsychicFranklinBeaten
	msgbox SaffronCity_Gym_Text_PsychicFranklinAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Doris::
	trainerbattle_single TRAINER_DORIS SaffronCity_Gym_Text_MediumDorisSeen, SaffronCity_Gym_Text_MediumDorisBeaten
	msgbox SaffronCity_Gym_Text_MediumDorisAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED SaffronCity_Gym_Text_PsychicJaredSeen, SaffronCity_Gym_Text_PsychicJaredBeaten
	msgbox SaffronCity_Gym_Text_PsychicJaredAfter, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Sabrina::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SAFFRON_GYM, SaffronCity_Gym_EventScript_Sabrina_Defeated
	msgbox SaffronCity_Gym_Text_SabrinaIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SABRINA, SaffronCity_Gym_Text_SabrinaWinLoss
	message SaffronCity_Gym_Text_ReceivedMarshBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SaffronCity_Gym_Text_MarshBadgeInfo, MSGBOX_DEFAULT
	setflag FLAG_BADGE13_GET
	setflag FLAG_DEFEATED_SAFFRON_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 13
	call Common_EventScript_SetGymTrainers
	closemessage
	clearflag FLAG_HIDE_OLIVINE_SABRINA
	release
	end

SaffronCity_Gym_EventScript_Sabrina_Defeated::
	msgbox SaffronCity_Gym_Text_SabrinaPostBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SaffronCity_Gym_Text_SabrinaIntro:
	.string "SABRINA: Sabía que vendrías…\p"
	.string "Hace tres años tuve una visión\n"
	.string "de tu llegada.\p"
	.string "Vienes a por mi MEDALLA.\p"
	.string "No me gusta combatir, pero es mi\n"
	.string "deber como LÍDER entregar\l"
	.string "MEDALLAS a quien haya demostrado\l"
	.string "ser digno de ellas.\p"
	.string "Ya que lo deseas, ¡te mostraré\n"
	.string "mis poderes psíquicos!$"

SaffronCity_Gym_Text_SabrinaWinLoss:
	.string "SABRINA: Tu poder…\p"
	.string "Supera con creces lo que preví…\p"
	.string "Quizá no sea posible predecir\n"
	.string "del todo lo que depara el futuro…\p"
	.string "Vale, has ganado. Te has ganado\n"
	.string "la MEDALLA PANTANO.$"

SaffronCity_Gym_Text_ReceivedMarshBadge:
	.string "¡{PLAYER} recibió la MEDALLA PANTANO!$"

SaffronCity_Gym_Text_MarshBadgeInfo:
	.string "SABRINA: La MEDALLA PANTANO saca\n"
	.string "a relucir tus poderes subliminales…\p"
	.string "Aunque no logré predecir tu poder\n"
	.string "con exactitud, esto sí sé que\l"
	.string "es verdad.\p"
	.string "¡Te convertirás en un CAMPEÓN\n"
	.string "célebre y querido!$"

SaffronCity_Gym_Text_SabrinaPostBattle:
	.string "SABRINA: Tu amor por tus\n"
	.string "POKéMON superó mi poder\l"
	.string "psíquico…\p"
	.string "El poder del amor, creo, también\n"
	.string "es una clase de poder psíquico…$"

SaffronCity_Gym_Text_SabrinaRematch:
	.string "SABRINA: Ah, el CAMPEÓN de KANTO.\p"
	.string "Presentí tu regreso.\p"
	.string "Tu poder ha crecido enormemente.\p"
	.string "Incluso ahora siento tu aura.\p"
	.string "¿Quieres la revancha conmigo?$"

SaffronCity_Gym_Text_SabrinaRematchDefeat:
	.string "SABRINA: Tu amor por tus POKéMON\n"
	.string "ha vuelto a superar mi poder\l"
	.string "psíquico…$"

SaffronCity_Gym_Text_MediumRebeccaSeen:
	.string "¡El poder de todos los que has\n"
	.string "derrotado viene a mí!$"

SaffronCity_Gym_Text_MediumRebeccaBeaten:
	.string "Fuerte… Demasiado fuerte…$"

SaffronCity_Gym_Text_MediumRebeccaAfter:
	.string "¿Cuál es la fuente de tu poder?$"

SaffronCity_Gym_Text_PsychicFranklinSeen:
	.string "El poder psíquico es el poder\n"
	.string "de tu alma.$"

SaffronCity_Gym_Text_PsychicFranklinBeaten:
	.string "¡Tu alma tiene más poder que\n"
	.string "la mía!$"

SaffronCity_Gym_Text_PsychicFranklinAfter:
	.string "Hiciste tu alma más fuerte, no\n"
	.string "solo tus habilidades.$"

SaffronCity_Gym_Text_MediumDorisSeen:
	.string "Fufufufu… Lo veo claramente.\p"
	.string "¡Puedo ver en tu alma!$"

SaffronCity_Gym_Text_MediumDorisBeaten:
	.string "Aunque te leí, aun así perdí…$"

SaffronCity_Gym_Text_MediumDorisAfter:
	.string "¡Maldita sea! Olvidé que predije\n"
	.string "que perdería contra ti.$"

SaffronCity_Gym_Text_PsychicJaredSeen:
	.string "El DOJO KARATE de al lado fue\n"
	.string "el GIMNASIO de esta ciudad.$"

SaffronCity_Gym_Text_PsychicJaredBeaten:
	.string "No estuve a la altura…$"

SaffronCity_Gym_Text_PsychicJaredAfter:
	.string "El REY DEL KÁRATE, el maestro del\n"
	.string "DOJO KARATE, fue aplastado\l"
	.string "por SABRINA.$"

SaffronCity_Gym_Text_GymGuideIntro:
	.string "¡Eh, futuro CAMPEÓN!\p"
	.string "Un entrenador tan hábil como tú\n"
	.string "no necesita que le digan cómo\l"
	.string "tratar con POKéMON de tipo\l"
	.string "Psíquico, ¿verdad?\p"
	.string "¡Espero grandes cosas de ti!\p"
	.string "¡Buena suerte!$"

SaffronCity_Gym_Text_GymGuideWin:
	.string "¡Ha sido otro combate fantástico!$"

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE13_GET, SaffronCity_Gym_EventScript_GymStatuePostVictory
	msgbox SaffronCity_Gym_Text_GymStatue
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePostVictory::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end


SaffronCity_Gym_Text_GymStatue::
    .string "GIMNASIO POKéMON DE AZAFRÁN\n"
    .string "LÍDER: SABRINA\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO$"

SaffronCity_Gym_Text_GymStatuePlayerWon::
    .string "GIMNASIO POKéMON DE AZAFRÁN\n"
    .string "LÍDER: SABRINA\p"
    .string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO, {PLAYER}$"
