MahoganyTown_Gym_MapScripts::
	.byte 0


MahoganyTown_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM,  MahoganyTown_Gym_EventScript_Statue2
	msgbox MahoganyTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_EventScript_Statue2::
	msgbox MahoganyTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON DE PUEBLO CAOBA$"

MahoganyTown_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON DE PUEBLO CAOBA\p"
	.string "ENTRENADORES CERTIFICADOS POR FREDO:\n"
	.string "{PLAYER}$"


MahoganyTown_GymEventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, MahoganyTown_Gym_EventScript_GymGuy2
	msgbox MahoganyTown_Gym_Text_Guide, MSGBOX_DEFAULT
	closemessage
	release
	end
	
MahoganyTown_Gym_EventScript_GymGuy2::
	msgbox MahoganyTown_Gym_Text_GuideWin, MSGBOX_DEFAULT
	release
	end	

MahoganyTown_Gym_EventScript_Ronald::
	trainerbattle_single TRAINER_RONALD MahoganyTown_Gym_Text_BoarderRonaldSeen, MahoganyTown_Gym_Text_BoarderRonaldBeaten
	msgbox MahoganyTown_Gym_Text_BoarderRonaldAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Brad::
	trainerbattle_single TRAINER_BRAD MahoganyTown_Gym_Text_BoarderBradSeen, MahoganyTown_Gym_Text_BoarderBradBeaten
	msgbox MahoganyTown_Gym_Text_BoarderBradAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS MahoganyTown_Gym_Text_BoarderDouglasSeen, MahoganyTown_Gym_Text_BoarderDouglasBeaten
	msgbox MahoganyTown_Gym_Text_BoarderDouglasAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE MahoganyTown_Gym_Text_SkierRoxanneSeen, MahoganyTown_Gym_Text_SkierRoxanneBeaten
	msgbox MahoganyTown_Gym_Text_SkierRoxanneAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Clarissa::
	trainerbattle_single TRAINER_CLARISSA MahoganyTown_Gym_Text_SkierClarissaSeen, MahoganyTown_Gym_Text_SkierClarissaBeaten
	msgbox MahoganyTown_Gym_Text_SkierClarissaAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_EventScript_Pryce::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MAHOGANY_TOWN_GYM, MahoganyTown_Gym_EventScript_Pryce_Defeated
	msgbox MahoganyTown_Gym_Text_PryceIntro, MSGBOX_DEFAULT
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, MahoganyTown_Gym_EventScript_OlivineCheckCianwood
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, MahoganyTown_Gym_EventScript_CianwoodCheckOlivine
	goto MahoganyTown_Gym_EventScript_Pryce_Battle1

MahoganyTown_Gym_EventScript_PryceVictory::
	message MahoganyTown_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MahoganyTown_Gym_Text_GlacierBadgeSpeech, MSGBOX_DEFAULT
	setflag FLAG_BADGE07_GET
	setflag FLAG_DEFEATED_MAHOGANY_TOWN_GYM
    addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	giveitem ITEM_TM_HAIL
	msgbox MahoganyTown_Gym_Text_HailSpeech, MSGBOX_DEFAULT
	setvar VAR_MAHOGANY_TOWN_STATE, 15
    setrespawn HEAL_LOCATION_MAHOGANYTOWN
	closemessage
	release
	end

MahoganyTown_Gym_EventScript_OlivineCheckCianwood::
	goto_if_set FLAG_DEFEATED_CIANWOOD_GYM, MahoganyTown_Gym_EventScript_Pryce_Battle3
	goto MahoganyTown_Gym_EventScript_Pryce_Battle2

MahoganyTown_Gym_EventScript_CianwoodCheckOlivine::
	goto_if_set FLAG_DEFEATED_OLIVINE_CITY_GYM, MahoganyTown_Gym_EventScript_Pryce_Battle3
	goto MahoganyTown_Gym_EventScript_Pryce_Battle2
	
MahoganyTown_Gym_EventScript_Pryce_Battle1::
	trainerbattle_no_intro TRAINER_PRYCE_1, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Battle2::
	trainerbattle_no_intro TRAINER_PRYCE_1_2, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Battle3::
	trainerbattle_no_intro TRAINER_PRYCE_1_3, MahoganyTown_Gym_Text_PryceImpressed
	goto MahoganyTown_Gym_EventScript_PryceVictory

MahoganyTown_Gym_EventScript_Pryce_Defeated::
	msgbox MahoganyTown_Gym_Text_CherishPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_PryceIntro:
    .string "Los Pokémon viven muchas experiencias\n"
    .string "en su vida, igual que nosotros.\p"
    .string "Yo también he visto y sufrido\n"
    .string "mucho en mi vida.\p"
    .string "Como soy mayor que tú, deja que te\n"
    .string "enseñe a qué me refiero.\p"
    .string "Llevo con los Pokémon desde\n"
    .string "antes de que nacieras.\p"
    .string "No pierdo fácilmente.\p"
    .string "Yo, FREDO, entrenador del invierno,\n"
    .string "¡demostraré mi poder!$"

MahoganyTown_Gym_Text_PryceImpressed:
    .string "Ah, me impresiona tu\n"
    .string "destreza.\p"
    .string "Con tu fuerte voluntad, sé que\n"
    .string "superarás los obstáculos de la vida.\p"
    .string "¡Mereces esta MEDALLA!$"

MahoganyTown_Gym_Text_ReceivedBadge:
    .string "{PLAYER} recibió la MEDALLA GLACIAR.$"

MahoganyTown_Gym_Text_GlacierBadgeSpeech:
    .string "Esa MEDALLA subirá el ATAQUE\n"
    .string "ESPECIAL de los Pokémon.\p"
    .string "También permite a tus Pokémon usar\n"
    .string "TORBELLINO para cruzar\l"
    .string "remolinos de verdad.\p"
    .string "Y esto… ¡Es un regalo mío!$"

MahoganyTown_Gym_Text_HailSpeech:
    .string "Esa MT contiene GRANIZO.\p"
    .string "Inflige daño cada\n"
    .string "turno durante 5 turnos.\p"
    .string "Demuestra la dureza\n"
    .string "del invierno.$"

MahoganyTown_Gym_Text_CherishPokemon:
    .string "Cuando el hielo y la nieve se funden,\n"
    .string "llega la primavera.\p"
    .string "Tú y tus Pokémon estaréis\n"
    .string "juntos muchos años.\p"
    .string "¡Atesora vuestro tiempo juntos!$"

MahoganyTown_Gym_Text_PryceRematch:
    .string "¡Ah, CAMPEÓN DE JOHTO!\p"
    .string "Tu habilidad es sin duda\n"
    .string "notable.\p"
    .string "Estoy impresionado.\p"
    .string "Pero aún podemos aprender mucho\n"
    .string "el uno del otro.\p"
    .string "Yo, FREDO, entrenador del invierno,\n"
    .string "aún guardo algunos trucos.\p"
    .string "¿Quieres la revancha conmigo?$"

MahoganyTown_Gym_Text_PryceRematchDefeat:
    .string "Ah, de nuevo me impresiona tu\n"
    .string "destreza.\p"
    .string "Con tu fuerte voluntad, sé que\n"
    .string "superarás los obstáculos de la vida.$"

MahoganyTown_Gym_Text_Guide:
    .string "FREDO es un veterano que lleva\n"
    .string "unos 50 años entrenando Pokémon.\p"
    .string "Tiene un equipo sólido de\n"
    .string "Pokémon para contrarrestar lo que\l"
    .string "le lleves.\p"
    .string "El fuego es un buen comienzo,\n"
    .string "¡pero cuidado con la lluvia!$"

MahoganyTown_Gym_Text_GuideWin:
    .string "¡FREDO es mucho, pero tú eres\n"
    .string "otra cosa!\p"
    .string "¡Fue un combate ardiente que\n"
    .string "unió a las generaciones!$"

MahoganyTown_Gym_Text_BoarderRonaldSeen:
    .string "¡Congelaré a tus Pokémon\n"
    .string "y no podrás hacer nada!$"

MahoganyTown_Gym_Text_BoarderRonaldBeaten:
    .string "Maldita sea. No pude hacer nada.$"

MahoganyTown_Gym_Text_BoarderRonaldAfter:
    .string "Creo que hay un movimiento que un\n"
    .string "Pokémon puede usar mientras está\l"
    .string "congelado.$"

MahoganyTown_Gym_Text_BoarderBradSeen:
    .string "Este GIMNASIO resbala mucho.\p"
    .string "Es divertido, ¿verdad?\p"
    .string "Pero oye, ¡aquí no estamos\n"
    .string "jugando!$"

MahoganyTown_Gym_Text_BoarderBradBeaten:
    .string "¿Ves lo serios que somos?$"

MahoganyTown_Gym_Text_BoarderBradAfter:
    .string "Este GIMNASIO es genial.\n"
    .string "¡Me encanta hacer snowboard con mis\l"
    .string "Pokémon!$"

MahoganyTown_Gym_Text_BoarderDouglasSeen:
    .string "Conozco el secreto de FREDO.$"

MahoganyTown_Gym_Text_BoarderDouglasBeaten:
    .string "Vale. Te contaré el secreto de FREDO.$"

MahoganyTown_Gym_Text_BoarderDouglasAfter:
    .string "El secreto del poder de FREDO…\p"
    .string "Medita bajo una cascada\n"
    .string "a diario para fortalecer su mente\l"
    .string "y su cuerpo.$"

MahoganyTown_Gym_Text_SkierRoxanneSeen:
    .string "Para llegar a FREDO, nuestro LÍDER,\n"
    .string "piensa antes de patinar.$"

MahoganyTown_Gym_Text_SkierRoxanneBeaten:
    .string "¡Esquiando no perdería contra ti!$"

MahoganyTown_Gym_Text_SkierRoxanneAfter:
    .string "Si no patinas con precisión,\n"
    .string "no llegarás lejos en este GIMNASIO.$"

MahoganyTown_Gym_Text_SkierClarissaSeen:
    .string "¡Mira mi giro en paralelo!$"

MahoganyTown_Gym_Text_SkierClarissaBeaten:
    .string "¡No! ¡Me has hecho caer!$"

MahoganyTown_Gym_Text_SkierClarissaAfter:
    .string "No debería haber presumido\n"
    .string "de mi esquí…$"

