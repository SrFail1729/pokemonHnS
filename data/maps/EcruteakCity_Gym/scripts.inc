EcruteakCity_Gym_MapScripts::
	.byte 0

EcruteakCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox EcruteakCity_GymGuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
EcruteakCity_Gym_EventScript_GymGuy2::
	msgbox EcruteakCity_GymGuideWinText, MSGBOX_DEFAULT
	release
	end	

EcruteakCity_Gym_EventScript_Jeffrey::
	trainerbattle_single TRAINER_JEFFREY SageJeffreySeenText, SageJeffreyBeatenText
	msgbox SageJeffreyAfterBattleText, MSGBOX_AUTOCLOSE
	end
EcruteakCity_Gym_EventScript_Ping::
	trainerbattle_single TRAINER_PING SagePingSeenText, SagePingBeatenText
	msgbox SagePingAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Martha::
	trainerbattle_single TRAINER_MARTHA MediumMarthaSeenText, MediumMarthaBeatenText
	msgbox MediumMarthaAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Grace::
	trainerbattle_single TRAINER_GRACE MediumGraceSeenText, MediumGraceBeatenText
	msgbox MediumGraceAfterBattleText, MSGBOX_AUTOCLOSE
	end

EcruteakCity_Gym_EventScript_Morty::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Morty_Defeated
	msgbox MortyIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MORTY_1, MortyWinLossText
	message Text_ReceivedFogBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MortyText_FogBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE04_GET
	setflag FLAG_DEFEATED_ECRUTEAK_CITY_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_SHADOW_BALL
	msgbox MortyText_ShadowBallSpeech, MSGBOX_DEFAULT
	setvar VAR_ECRUTEAK_CITY_STATE, 4
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Morty_Defeated::
	msgbox MortyFightDoneText, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_ECRUTEAK_CITY_GYM, EcruteakCity_Gym_EventScript_Statue2
	msgbox EcruteakCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_EventScript_Statue2::
	msgbox EcruteakCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON DE CIUDAD IRIS$"

EcruteakCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON DE CIUDAD IRIS\p"
	.string "ENTRENADORES CERTIFICADOS POR MORTI:\n"
	.string "{PLAYER}$"

MortyIntroText:
	.string "Me alegra que hayas venido.\p"
	.string "Aquí en CIUDAD IRIS, los POKéMON\n"
	.string "siempre han sido venerados.\p"
	.string "Dicen que un POKéMON de colores\n"
	.string "arcoíris bajará para aparecer\l"
	.string "ante un entrenador de verdad.\p"
	.string "Creí esa historia, así que he\n"
	.string "entrenado aquí en secreto.\p"
	.string "Como resultado, ahora puedo ver\n"
	.string "lo que otros no pueden.\p"
	.string "Solo un poco más…\p"
	.string "Con un poco más, podría ver un\n"
	.string "futuro donde conozca al POKéMON\l"
	.string "de colores arcoíris.\p"
	.string "¡Tú me ayudarás a alcanzar ese\n"
	.string "nivel!$"

MortyWinLossText:
	.string "Todavía no soy lo bastante bueno…\p"
	.string "Vale. Esta MEDALLA es tuya.$"

Text_ReceivedFogBadge:
	.string "¡{PLAYER} recibió la MEDALLA NIEBLA!$"

MortyText_FogBadgeSpeech:
	.string "Con la MEDALLA NIEBLA, los\n"
	.string "POKéMON hasta el Nv. 50 te\lobedecerán.\p"
	.string "Además, cualquier POKéMON que\n"
	.string "conozca SURF podrá usarlo en\l"
	.string "cualquier momento.\p"
	.string "Quiero darte esto también.$"

MortyText_ShadowBallSpeech:
	.string "Eso es BOLA SOMBRA.\n"
	.string "Causa daño y puede bajar la\l"
	.string "DEF. ESP.\p"
	.string "Úsala si te conviene.$"

MortyFightDoneText:
	.string "Ya veo…\p"
	.string "Tu viaje te ha llevado a lugares\n"
	.string "lejanos.\p"
	.string "Has presenciado más de lo que yo\n"
	.string "jamás he visto.\p"
	.string "Te envidio por eso…$"

MortyRematchText:
	.string "¡Ah, el CAMPEÓN DE JOHTO!\n"
	.string "Me alegra que hayas venido.\p"
	.string "Has demostrado fuerza y habilidad,\n"
	.string "pero ¿has crecido desde nuestro\l"
	.string "último combate?\p"
	.string "He entrenado con mis POKéMON de\n"
	.string "tipo FANTASMA desde entonces.\p"
	.string "Veamos si puedes superar las\n"
	.string "sombras otra vez.\p"
	.string "¿Quieres la revancha?$"

Morty_RematchDefeatText:
	.string "Todavía no soy lo bastante bueno…\p"
	.string "Has presenciado más de lo que yo\n"
	.string "jamás he visto.\p"
	.string "Te envidio por eso…$"

SageJeffreySeenText:
	.string "Pasé la primavera con mis\n"
	.string "POKéMON.\p"
	.string "Luego el verano, el otoño y el\ninvierno…\p"
	.string "Y luego llegó otra primavera.\n"
	.string "Llevamos mucho tiempo juntos.$"

SageJeffreyBeatenText:
	.string "Victorias y derrotas: he\n"
	.string "conocido ambas.$"

SageJeffreyAfterBattleText:
	.string "¿De dónde vinieron los POKéMON?$"

SagePingSeenText:
	.string "¿Puedes infligir algún daño a\n"
	.string "nuestros POKéMON?$"

SagePingBeatenText:
	.string "¡Ah! ¡Bien hecho!$"

SagePingAfterBattleText:
	.string "Usamos POKéMON de tipo FANTASMA.\p"
	.string "¡Ningún ataque de tipo NORMAL\n"
	.string "puede dañarlos!$"

MediumMarthaSeenText:
	.string "¡Voy a ganar!$"

MediumMarthaBeatenText:
	.string "Yo… Yo… ¡He perdido!$"

MediumMarthaAfterBattleText:
	.string "¡Quien más quiere ganar es\n"
	.string "quien ganará!$"

MediumGraceSeenText:
	.string "¿Atascado en nuestros pasillos\n"
	.string "oscuros? ¡Vénceme por una pista!$"

MediumGraceBeatenText:
	.string "¿Q-qué?$"

MediumGraceAfterBattleText:
	.string "Vale. Te contaré el secreto de\n"
	.string "las sombras.\p"
	.string "¡El camino está justo delante de\n"
	.string "tus ojos!$"

EcruteakCity_GymGuideText:
	.string "¡Eh, CAMPEÓN! ¡Ya vas casi por\n"
	.string "la mitad!\p"
	.string "Los entrenadores de aquí usan\n"
	.string "POKéMON FANTASMA y SINIESTRO.\p"
	.string "Mientras MORTI es experto en tipo\n"
	.string "FANTASMA, cuidado con su ciervo\l"
	.string "místico.\p"
	.string "Dicen que causa pesadillas\n"
	.string "extrañas…$"

EcruteakCity_GymGuideWinText:
	.string "Uf, {PLAYER}. ¡Lo has hecho genial!\p"
	.string "Estaba acurrucado en un rincón,\n"
	.string "muerto de miedo.$"

EcruteakCity_GymClosedText:
	.string "MORTI, el LÍDER DE GIMNASIO,\n"
	.string "está ausente.\p"
	.string "Lo siento, pero tendrás que\n"
	.string "irte.\p"
	.string "Jo, jo, jo, jo.$"
