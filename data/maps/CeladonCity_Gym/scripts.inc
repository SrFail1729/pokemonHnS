CeladonCity_Gym_MapScripts::
	.byte 0


CeladonCity_Gym_EventScript_Erika::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CELADON_GYM, CeladonCity_Gym_EventScript_Erika_Defeated
	msgbox CeladonCity_Gym_Text_ErikaBeforeBattle, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_ERIKA, CeladonCity_Gym_Text_ErikaBeaten
	message CeladonCity_Gym_Text_PlayerReceivedRainbowBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox CeladonCity_Gym_Text_ErikaExplainTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_GIGA_DRAIN
	setflag FLAG_BADGE12_GET
	setflag FLAG_DEFEATED_CELADON_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 12
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_FOUNTAIN_ERIKA
	closemessage
	release
	end

CeladonCity_Gym_EventScript_Erika_Defeated::
	msgbox CeladonCity_Gym_Text_ErikaAfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

CeladonCity_Gym_Text_ErikaBeforeBattle:
	.string "ERIKA: Hola… Qué buen tiempo,\n"
	.string "¿verdad? Es tan agradable…\p"
	.string "…Temo quedarme dormida…\p"
	.string "Me llamo ERIKA. Soy la LÍDER\n"
	.string "del GIMNASIO AZULONA.\p"
	.string "…¿Oh? ¿Desde JOHTO, dices?\n"
	.string "Qué bien…\p"
	.string "Oh. Perdón, no me había dado\n"
	.string "cuenta de que querías retarme.\p"
	.string "Muy bien, pero no perderé.$"

CeladonCity_Gym_Text_ErikaBeaten:
	.string "ERIKA: ¡Oh! Admito mi derrota…\p"
	.string "Eres extraordinariamente fuerte…\p"
	.string "Te daré la MEDALLA ARCOÍRIS…$"

CeladonCity_Gym_Text_PlayerReceivedRainbowBadge:
	.string "¡{PLAYER} obtuvo la MEDALLA ARCOÍRIS!$"

CeladonCity_Gym_Text_ErikaExplainTM:
	.string "ERIKA: Ha sido un combate\n"
	.string "encantador.\p"
	.string "Me he inspirado. Por favor,\n"
	.string "quiero que tengas esta MT.\p"
	.string "Es GIGADRENADO.\p"
	.string "Es un movimiento maravilloso\n"
	.string "que drena la mitad del daño\l"
	.string "para curar a tu POKéMON.\p"
	.string "Úsala si te apetece…$"

CeladonCity_Gym_Text_ErikaAfterBattle:
	.string "ERIKA: Perder deja un regusto\n"
	.string "amargo…\p"
	.string "Pero saber que hay entrenadores\n"
	.string "fuertes me anima a mejorar…$"

CeladonCity_Gym_Text_ErikaRematch:
	.string "ERIKA: Oh, hola.\p"
	.string "¡Qué sorpresa, CAMPEÓN DE KANTO!\p"
	.string "Es un placer volver a verte.\p"
	.string "Tu viaje habrá sido muy\n"
	.string "emocionante.\p"
	.string "Hasta los campeones disfrutan\nde un reto.\p"
	.string "¿Quieres la revancha conmigo?$"

CeladonCity_Gym_Text_ErikaRematchDefeat:
	.string "ERIKA: Perder sigue dejando un\n"
	.string "regusto amargo…\p"
	.string "Pero saber que hay entrenadores\n"
	.string "fuertes me anima a mejorar…$"

CeladonCity_Gym_EventScript_Michelle::
	trainerbattle_single TRAINER_MICHELLE CeladonCity_Gym_Text_LassMichelleSeen, CeladonCity_Gym_Text_LassMichelleBeaten
	msgbox CeladonCity_Gym_Text_LassMichelleAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_LassMichelleSeen:
	.string "¿Te parece raro un GIMNASIO\n"
	.string "solo para chicas?$"

CeladonCity_Gym_Text_LassMichelleBeaten:
	.string "¡Oh, puaj!$"

CeladonCity_Gym_Text_LassMichelleAfter:
	.string "¡Solo me descuidé, eso es todo!$"


CeladonCity_Gym_EventScript_Tanya::
	trainerbattle_single TRAINER_TANYA CeladonCity_Gym_Text_PicnickerTanyaSeen, CeladonCity_Gym_Text_PicnickerTanyaBeaten
	msgbox CeladonCity_Gym_Text_PicnickerTanyaAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_PicnickerTanyaSeen:
	.string "Oh, ¿un combate? Da un poco de\n"
	.string "miedo, ¡pero vale!$"

CeladonCity_Gym_Text_PicnickerTanyaBeaten:
	.string "Oh, ¿eso es todo?$"

CeladonCity_Gym_Text_PicnickerTanyaAfter:
	.string "Oh, mira todas tus MEDALLAS. ¡No\n"
	.string "es de extrañar que perdiera!$"

CeladonCity_Gym_EventScript_Julia::
	trainerbattle_single TRAINER_JULIA CeladonCity_Gym_Text_BeautyJuliaSeen, CeladonCity_Gym_Text_BeautyJuliaBeaten
	msgbox CeladonCity_Gym_Text_BeautyJuliaAfter, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_BeautyJuliaSeen:
	.string "¿Estabas mirando estas flores\n"
	.string "o a mí?$"

CeladonCity_Gym_Text_BeautyJuliaBeaten:
	.string "¡Qué rabia!$"

CeladonCity_Gym_Text_BeautyJuliaAfter:
	.string "¿Cómo hago para ser tan femenina\n"
	.string "como ERIKA?$"

CeladonCity_Gym_EventScript_Jo::
	trainerbattle_double TRAINER_JO_AND_ZOE, CeladonCity_Gym_Text_TwinsJoAndZoe1Seen, CeladonCity_Gym_Text_TwinsJoAndZoe1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox CeladonCity_Gym_Text_TwinsJoAndZoe1After, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Zoe::
	trainerbattle_double TRAINER_JO_AND_ZOE, CeladonCity_Gym_Text_TwinsJoAndZoe2Seen, CeladonCity_Gym_Text_TwinsJoAndZoe2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox CeladonCity_Gym_Text_TwinsJoAndZoe2After, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_Text_TwinsJoAndZoe1Seen:
	.string "¡Te enseñaremos movimientos\n"
	.string "POKéMON que nos enseñó ERIKA!$"

CeladonCity_Gym_Text_TwinsJoAndZoe1Beaten:
	.string "Oh… Hemos perdido…$"

CeladonCity_Gym_Text_TwinsJoAndZoe1After:
	.string "¡ERIKA nos vengará!$"

CeladonCity_Gym_Text_TwinsJoAndZoe2Seen:
	.string "¡Vamos a proteger a ERIKA!$"

CeladonCity_Gym_Text_TwinsJoAndZoe2Beaten:
	.string "No pudimos ganar…$"

CeladonCity_Gym_Text_TwinsJoAndZoe2After:
	.string "¡ERIKA es mucho, mucho más fuerte!$"

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE12_GET, CeladonCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeladonCity_Gym_Text_GymStatue
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeladonCity_Gym_Text_GymStatue::
    .string "GIMNASIO POKéMON DE AZULONA\n"
    .string "LÍDER: ERIKA\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO$"

CeladonCity_Gym_Text_GymStatuePlayerWon::
    .string "GIMNASIO POKéMON DE AZULONA\n"
    .string "LÍDER: ERIKA\p"
    .string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO, {PLAYER}$"
