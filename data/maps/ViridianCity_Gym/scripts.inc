ViridianCity_Gym_MapScripts::
	.byte 0

ViridianCity_Gym_EventScript_Blue::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_DOJO_BLUE, ViridianCity_Gym_EventScript_BlueAtDojo
	goto_if_set FLAG_DEFEATED_VIRIDIAN_GYM, ViridianCity_Gym_EventScript_BlueGotoDojo
	goto_if_set FLAG_DEFEATED_VIRIDIAN_GYM, ViridianCity_Gym_EventScript_Blue_Defeated
	msgbox ViridianCity_Gym_Text_LeaderBlue_Before, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BLUE, ViridianCity_Gym_Text_LeaderBlue_Win
	message ViridianCity_Gym_Text_ReceivedEarthBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox ViridianCity_Gym_Text_LeaderBlue_After, MSGBOX_DEFAULT
	giveitem ITEM_TM_BULK_UP
	setflag FLAG_BADGE16_GET
	setflag FLAG_DEFEATED_VIRIDIAN_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 16
	call Common_EventScript_SetGymTrainers
	closemessage
	setflag FLAG_HIDE_LEAGUE_BLACKBELT
	setflag FLAG_HIDE_CERULEANCAVE_GUARD
	setflag FLAG_HIDE_SEAFOAM_BLAINE
	clearflag FLAG_HIDE_CINNABAR_BLAINE
	release
	end

ViridianCity_Gym_EventScript_Blue_Defeated::
	msgbox ViridianCity_Gym_Text_LeaderBlue_Epilogue, MSGBOX_DEFAULT
	closemessage
	release
	end

ViridianCity_Gym_EventScript_BlueGotoDojo::
	msgbox ViridianCity_Gym_Text_BlueGotoDojo, MSGBOX_DEFAULT
	closemessage
	clearflag FLAG_HIDE_DOJO_BLUE
	release
	end

ViridianCity_Gym_Text_BlueGotoDojo:
	.string "AZUL: ¿Ya has vuelto a por más?\p"
	.string "Si quieres otra oportunidad,\n"
	.string "¡ven al DOJO DE COMBATE!$"

ViridianCity_Gym_EventScript_BlueAtDojo::
	msgbox ViridianCity_Gym_Text_LeaderBlue_Epilogue, MSGBOX_DEFAULT
	closemessage
	release
	end

ViridianCity_Gym_Text_LeaderBlue_Before:
	.string "AZUL: ¡Ey! Por fin has llegado, ¿eh?\p"
	.string "No estaba de humor en ISLA CANELA,\p"
	.string "pero ahora sí quiero combatir.\p"
	.string "…\p"
	.string "¿Me estás diciendo que conquistaste\n"
	.string "todos los GIMNASIOS de JOHTO?\p"
	.string "¡Je! Entonces los GIMNASIOS de JOHTO\n"
	.string "deben de ser bastante patéticos.\p"
	.string "Eh, no te preocupes por eso.\p"
	.string "Sabré si eres bueno o no combatiendo\n"
	.string "contigo ahora mismo.\p"
	.string "¿Listo, CAMPEÓN de JOHTO?$"

ViridianCity_Gym_Text_LeaderBlue_Win:
	.string "AZUL: ¿Qué?\p"
	.string "¿Cómo demonios he perdido contra ti?\p"
	.string "…\p"
	.string "Bah, está bien… Toma, quédate esto:\n"
	.string "la MEDALLA TIERRA.$"

ViridianCity_Gym_Text_ReceivedEarthBadge:
	.string "¡{PLAYER} recibió la MEDALLA TIERRA!$"

ViridianCity_Gym_Text_LeaderBlue_After:
	.string "AZUL: …\p"
	.string "Está bien, me equivocaba. Eres de\n"
	.string "verdad. Eres un buen entrenador.\p"
	.string "Pero algún día te venceré.\p"
	.string "¡No lo olvides!$"

ViridianCity_Gym_Text_LeaderBlue_Epilogue:
	.string "AZUL: Escúchame bien.\p"
	.string "Más te vale no perder hasta que te\n"
	.string "venza yo. ¿Entendido?$"


ViridianCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_VIRIDIAN_GYM, ViridianCity_Gym_EventScript_GymGuyAfter
	msgbox ViridianCity_Gym_Text_Guide, MSGBOX_NPC
	end

ViridianCity_Gym_EventScript_GymGuyAfter::
	msgbox ViridianCity_Gym_Text_Guide_Win, MSGBOX_NPC
	end

ViridianCity_Gym_Text_Guide:
	.string "¡Ey, campeón en ciernes!\p"
	.string "¿Qué tal va? Parece que estás en\n"
	.string "racha.\p"
	.string "El LÍDER del GIMNASIO es un tipo que\n"
	.string "luchó contra el CAMPEÓN hace 3 años.\p"
	.string "No es un rival fácil.\p"
	.string "¡Dalo todo!$"

ViridianCity_Gym_Text_Guide_Win:
	.string "Vaya, eres realmente duro…\p"
	.string "Ha sido un combate de lo más\n"
	.string "inspirador. Me ha hecho llorar.$"


ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE16_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

ViridianCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON VERDE\n"
	.string "LÍDER: AZUL\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO$"

ViridianCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON VERDE\n"
	.string "LÍDER: AZUL\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO, {PLAYER}$"

