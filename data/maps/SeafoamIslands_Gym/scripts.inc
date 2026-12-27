SeafoamIslands_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SeafoamIslands_Gym_OnTransition
	.byte 0

SeafoamIslands_Gym_OnTransition: 
	setflag FLAG_TEMP_1
	end

SeafoamIslands_Gym_EventScript_Blaine::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CINNABAR_ISLAND_GYM, SeafoamIslands_Gym_EventScript_Blaine_Defeated
	msgbox SeafoamIslands_Gym_Text_BlaineIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_BLAINE, SeafoamIslands_Gym_Text_BlaineWinLoss
	message SeafoamIslands_Gym_Text_ReceivedVolcanoBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SeafoamIslands_Gym_Text_TM, MSGBOX_DEFAULT
	giveitem ITEM_TM_OVERHEAT
	setflag FLAG_BADGE15_GET
	setflag FLAG_DEFEATED_CINNABAR_ISLAND_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 15
	clearflag FLAG_HIDE_SEAFOAM_GYMGUY
	call Common_EventScript_SetGymTrainers
	closemessage
	release
	end

SeafoamIslands_Gym_EventScript_Blaine_Defeated::
	msgbox SeafoamIslands_Gym_Text_BlaineAfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SeafomIslands2_EventScript_GymGuide::
	goto_if_set FLAG_TEMP_2, SeafomIslands2_EventScript_GymGuide2
	msgbox SeafoamIslands_Gym_Text_GymGuideWin, MSGBOX_NPC
	setflag FLAG_TEMP_2
	end
SeafomIslands2_EventScript_GymGuide2::
	msgbox SeafoamIslands_Gym_Text_GymGuideWin2, MSGBOX_NPC
	end

SeafoamIslands_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE15_GET, SeafoamIslands_Gym_EventScript_GymStatuePostVictory
	msgbox SeafoamIslands_Gym_Text_GymStatue
	releaseall
	end

SeafoamIslands_Gym_EventScript_GymStatuePostVictory::
	msgbox SeafoamIslands_Gym_Text_GymStatuePlayerWon
	releaseall
	end

SeafoamIslands_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON CANELA\n"
	.string "LÍDER: BLAINE\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO$"

SeafoamIslands_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON CANELA\n"
	.string "LÍDER: BLAINE\p"
	.string "ENTRENADORES VENCEDORES:\n"
	.string "AZUL, ROJO, {PLAYER}$"

SeafoamIslands_Gym_Text_TM:
	.string "Toma esto también. Esta MT contiene\n"
	.string "el impresionante SOFOCO.\p"
	.string "¡Espero que tu próximo oponente tenga\n"
	.string "un ANTIQUEMAR de sobra! ¡Uaaah!$"
SeafoamIslands_Gym_Text_BlaineIntro:
	.string "BLAINE: ¡Uaaah!\p"
	.string "Mi GIMNASIO de ISLA CANELA se quemó.\p"
	.string "Mis POKéMON que escupen fuego y yo\n"
	.string "estamos sin hogar por el volcán.\p"
	.string "¡Uaaah!\p"
	.string "Pero he vuelto a la actividad como\n"
	.string "LÍDER aquí, en esta cueva.\p"
	.string "Si puedes vencerme, te daré una\n"
	.string "MEDALLA.\p"
	.string "¡Ja! ¡Más te vale tener ANTIQUEMAR!$"

SeafoamIslands_Gym_Text_BlaineWinLoss:
	.string "BLAINE: Impresionante. Me he quemado…\p"
	.string "¡Te has ganado la MEDALLA VOLCÁN!$"

SeafoamIslands_Gym_Text_ReceivedVolcanoBadge:
	.string "¡{PLAYER} recibió la MEDALLA VOLCÁN!$"

SeafoamIslands_Gym_Text_BlaineAfterBattle:
	.string "BLAINE: Esta vez perdí, pero la\n"
	.string "próxima voy a ganar.\p"
	.string "Cuando reconstruya mi GIMNASIO de\n"
	.string "ISLA CANELA, tendremos la revancha.$"

SeafoamIslands_Gym_Text_BlaineFightDone:
	.string "BLAINE: Mis POKéMON de fuego serán\n"
	.string "aún más fuertes.\p"
	.string "¡Ya lo verás!$"

SeafoamIslands_Gym_Text_BlaineRematch:
	.string "BLAINE: ¡Vaya!\p"
	.string "Veo que te has convertido en CAMPEÓN\n"
	.string "de KANTO.\p"
	.string "¡Eso es abrasador!\p"
	.string "Tus habilidades son de primera.\p"
	.string "Siempre estoy dispuesto a combatir.\p"
	.string "¿Quieres la revancha contra mí?$"

SeafoamIslands_Gym_Text_BlaineRematchDefeat:
	.string "BLAINE: ¡Tus habilidades son ígneas!\p"
	.string "Has atravesado quemando mis\n"
	.string "defensas.$"

SeafoamIslands_Gym_Text_GymGuideWin:
	.string "¡Ey!\p"
	.string "… ¿Eh? ¿Ya se ha acabado?\p"
	.string "¡Perdón, perdón!\p"
	.string "El GIMNASIO CANELA ya no estaba,\n"
	.string "así que no sabía dónde encontrarte.\p"
	.string "Pero, eh, eres muy fuerte incluso sin\n"
	.string "mi consejo. ¡Sabía que ganarías!$"

SeafoamIslands_Gym_Text_GymGuideWin2:
	.string "Un GIMNASIO POKéMON puede estar en\n"
	.string "cualquier parte si está su LÍDER.\p"
	.string "No hace falta un edificio.$"
