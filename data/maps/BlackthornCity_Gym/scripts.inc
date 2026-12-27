BlackthornCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, BlackthornGym_OnLoad
	.byte 0

BlackthornGym_OnLoad::
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 1, BlackthornGym_MapScript_Var1
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 2, BlackthornGym_MapScript_Var2
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 3, BlackthornGym_MapScript_Var3
	call_if_eq VAR_BLACKTHORN_GYM_STATE, 4, BlackthornGym_MapScript_Var4
	end

BlackthornGym_MapScript_Var1::
	call BlackthornGym_MapScript_BuildBridge1
	end

BlackthornGym_MapScript_Var2::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	end

BlackthornGym_MapScript_Var3::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	end

BlackthornGym_MapScript_Var4::
	call BlackthornGym_MapScript_BuildBridge1
	call BlackthornGym_MapScript_BuildBridge2
	call BlackthornGym_MapScript_BuildBridge3
	call BlackthornGym_MapScript_BuildBridge4
	end

BlackthornGym_TriggerBridge1::
	call BlackthornGym_MapScript_BuildBridge1
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 1
	end

BlackthornGym_MapScript_BuildBridge1::
	setmetatile 19, 47, 0x35A, FALSE
	setmetatile 19, 48, 0x35A, FALSE
	setmetatile 19, 49, 0x35A, FALSE
	setmetatile 19, 50, 0x35A, FALSE
	setmetatile 19, 51, 0x35A, FALSE
	setmetatile 19, 52, 0x35A, FALSE
	setmetatile 19, 53, 0x35A, FALSE
	setmetatile 19, 54, 0x35A, FALSE
	setmetatile 20, 47, 0x35A, FALSE
	setmetatile 20, 48, 0x35A, FALSE
	setmetatile 20, 49, 0x35A, FALSE
	setmetatile 20, 50, 0x35A, FALSE
	setmetatile 20, 51, 0x35A, FALSE
	setmetatile 20, 52, 0x35A, FALSE
	setmetatile 20, 53, 0x35A, FALSE
	setmetatile 20, 54, 0x35A, FALSE
	setmetatile 21, 47, 0x35A, FALSE
	setmetatile 21, 48, 0x35A, FALSE
	setmetatile 21, 49, 0x35A, FALSE
	setmetatile 21, 50, 0x35A, FALSE
	setmetatile 21, 51, 0x35A, FALSE
	setmetatile 21, 52, 0x35A, FALSE
	setmetatile 21, 53, 0x35A, FALSE
	setmetatile 21, 54, 0x35A, FALSE
	return

BlackthornGym_TriggerBridge2::
	call BlackthornGym_MapScript_BuildBridge2
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 2
	end

BlackthornGym_MapScript_BuildBridge2::
	setmetatile 17, 35, 0x35A, FALSE
	setmetatile 17, 36, 0x35A, FALSE
	setmetatile 17, 37, 0x35A, FALSE
	setmetatile 17, 38, 0x35A, FALSE
	setmetatile 17, 39, 0x35A, FALSE
	setmetatile 17, 40, 0x35A, FALSE
	setmetatile 18, 35, 0x35A, FALSE
	setmetatile 18, 36, 0x35A, FALSE
	setmetatile 18, 37, 0x35A, FALSE
	setmetatile 18, 38, 0x35A, FALSE
	setmetatile 18, 39, 0x35A, FALSE
	setmetatile 18, 40, 0x35A, FALSE
	setmetatile 19, 35, 0x35A, FALSE
	setmetatile 19, 36, 0x35A, FALSE
	setmetatile 19, 37, 0x35A, FALSE
	setmetatile 19, 38, 0x35A, FALSE
	setmetatile 19, 39, 0x35A, FALSE
	setmetatile 19, 40, 0x35A, FALSE
	setmetatile 20, 32, 0x359, FALSE
	setmetatile 21, 32, 0x359, FALSE
	setmetatile 22, 32, 0x359, FALSE
	setmetatile 20, 35, 0x361, TRUE
	setmetatile 21, 35, 0x361, TRUE
	setmetatile 22, 35, 0x361, TRUE
	setmetatile 20, 33, 0x35A, FALSE
	setmetatile 20, 34, 0x35A, FALSE
	setmetatile 21, 33, 0x35A, FALSE
	setmetatile 21, 34, 0x35A, FALSE
	setmetatile 22, 33, 0x35A, FALSE
	setmetatile 22, 34, 0x35A, FALSE
	return

BlackthornGym_TriggerBridge3::
	call BlackthornGym_MapScript_BuildBridge3
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 3
	end

BlackthornGym_MapScript_BuildBridge3::
	setmetatile 17, 26, 0x359, FALSE
	setmetatile 18, 26, 0x359, FALSE
	setmetatile 19, 26, 0x359, FALSE
	setmetatile 20, 26, 0x359, FALSE
	setmetatile 21, 26, 0x359, FALSE
	setmetatile 22, 26, 0x359, FALSE
	setmetatile 23, 26, 0x359, FALSE

	setmetatile 17, 29, 0x361, TRUE
	setmetatile 18, 29, 0x361, TRUE
	setmetatile 19, 29, 0x361, TRUE
	setmetatile 20, 29, 0x361, TRUE
	setmetatile 21, 29, 0x361, TRUE
	setmetatile 22, 29, 0x361, TRUE
	setmetatile 23, 29, 0x361, TRUE

	setmetatile 17, 27, 0x35A, FALSE
	setmetatile 17, 28, 0x35A, FALSE
	setmetatile 18, 27, 0x35A, FALSE
	setmetatile 18, 28, 0x35A, FALSE
	setmetatile 19, 27, 0x35A, FALSE
	setmetatile 19, 28, 0x35A, FALSE
	setmetatile 20, 27, 0x35A, FALSE
	setmetatile 20, 28, 0x35A, FALSE
	setmetatile 21, 27, 0x35A, FALSE
	setmetatile 21, 28, 0x35A, FALSE
	setmetatile 22, 27, 0x35A, FALSE
	setmetatile 22, 28, 0x35A, FALSE
	setmetatile 23, 27, 0x35A, FALSE
	setmetatile 23, 28, 0x35A, FALSE
	return	

BlackthornGym_TriggerBridge4::
	call BlackthornGym_MapScript_BuildBridge4
	playse SE_BANG
	special DrawWholeMapView
	setvar VAR_BLACKTHORN_GYM_STATE, 4
	end

BlackthornGym_MapScript_BuildBridge4::
	setmetatile 19, 11, 0x35A, FALSE
	setmetatile 19, 12, 0x35A, FALSE
	setmetatile 19, 13, 0x35A, FALSE
	setmetatile 19, 14, 0x35A, FALSE
	setmetatile 19, 15, 0x35A, FALSE
	setmetatile 20, 11, 0x35A, FALSE
	setmetatile 20, 12, 0x35A, FALSE
	setmetatile 20, 13, 0x35A, FALSE
	setmetatile 20, 14, 0x35A, FALSE
	setmetatile 20, 15, 0x35A, FALSE
	setmetatile 21, 11, 0x35A, FALSE
	setmetatile 21, 12, 0x35A, FALSE
	setmetatile 21, 13, 0x35A, FALSE
	setmetatile 21, 14, 0x35A, FALSE
	setmetatile 21, 15, 0x35A, FALSE
	return


BlackthornGym_EventScript_Cody::
	trainerbattle_single TRAINER_CODY BlackthornGym_Text_CooltrainermCodySeenText, BlackthornGym_Text_CooltrainermCodyBeatenText
	msgbox BlackthornGym_Text_CooltrainermCodyAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Fran::
	trainerbattle_single TRAINER_FRAN BlackthornGym_Text_CooltrainerfFranSeenText, BlackthornGym_Text_CooltrainerfFranBeatenText
	msgbox BlackthornGym_Text_CooltrainerfFranAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Paul::
	trainerbattle_single TRAINER_PAUL BlackthornGym_Text_CooltrainermPaulSeenText, BlackthornGym_Text_CooltrainermPaulBeatenText
	msgbox BlackthornGym_Text_CooltrainermPaulAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Mike::
	trainerbattle_single TRAINER_MIKE BlackthornGym_Text_CooltrainermMikeSeenText, BlackthornGym_Text_CooltrainermMikeBeatenText
	msgbox BlackthornGym_Text_CooltrainermMikeAfterBattleText, MSGBOX_AUTOCLOSE
	end

BlackthornGym_EventScript_Lola::
	trainerbattle_single TRAINER_LOLA BlackthornGym_Text_CooltrainerfLolaSeenText, BlackthornGym_Text_CooltrainerfLolaBeatenText
	msgbox BlackthornGym_Text_CooltrainerfLolaAfterBattleText, MSGBOX_AUTOCLOSE
	end


BlackthornGym_EventScript_Clair::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, BlackthornGym_EventScript_ClairAfterLeague
	goto_if_ge VAR_BLACKTHORN_CITY_STATE, 4, BlackthornGym_EventScript_Clair_Defeated
	goto_if_eq VAR_BLACKTHORN_CITY_STATE, 2, BlackthornGym_EventScript_ClairDuringChallenge
	msgbox BlackthornGym_Text_ClairIntroText, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_CLAIR_1, BlackthornGym_Text_ClairWinText
	msgbox BlackthornGym_Text_ClairText_GoToDragonsDen, MSGBOX_DEFAULT
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	setvar VAR_BLACKTHORN_CITY_STATE, 2
	closemessage
	release
	end

BlackthornGym_EventScript_ClairDuringChallenge::
	msgbox BlackthornGym_Text_ClairText_TooMuchToExpect, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Clair_Defeated::
	msgbox BlackthornGym_Text_ClairText_League, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_ClairAfterLeague::
	msgbox BlackthornGym_Text_ClairAfterLeague, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_ClairIntroText:
    .string "Soy Débora.\p"
    .string "La mejor maestra dragón del mundo.\p"
    .string "Puedo plantar cara incluso al\n"
    .string "Alto Mando de la Liga Pokémon.\p"
    .string "¿Aun así quieres enfrentarte a mí?\p"
    .string "…Vale. ¡Vamos allá!\p"
    .string "Como Líder de Gimnasio, usaré todo\n"
    .string "mi poder contra cualquier rival!$"

BlackthornGym_Text_ClairWinText:
    .string "¿He perdido?\p"
    .string "No me lo creo. Tiene que haber\n"
    .string "algún error…$"

BlackthornGym_Text_ClairText_GoToDragonsDen:
    .string "No pienso admitirlo.\p"
    .string "Habré perdido, pero aún no estás\n"
    .string "listo para la Liga Pokémon.\p"
    .string "Ya sé. Deberías superar la prueba\n"
    .string "de los domadragones.\p"
    .string "Detrás de este Gimnasio hay un\n"
    .string "lugar llamado Guarida Dragón.\p"
    .string "En su centro hay un pequeño\n"
    .string "santuario. Ve allí.\p"
    .string "Si demuestras que has dejado tus\n"
    .string "ideales perezosos, te reconoceré\l"
    .string "como entrenador digno de una\l"
    .string "Medalla de Gimnasio!$"

BlackthornGym_Text_ClairText_TooMuchToExpect:
    .string "¿Qué pasa?\p"
    .string "¿Es demasiado pedirte?$"

BlackthornGym_Text_ClairText_YouKeptMeWaiting:
    .string "¡Me has hecho esperar!\p"
    .string "¡Toma! ¡Quédate esto!$"

BlackthornGym_Text_ClairText_DescribeTM:
    .string "Contiene GARRA DRAGÓN.\p"
    .string "Ya averiguarás lo que hace.$"

BlackthornGym_Text_ClairText_League:
    .string "¿Qué pasa?\p"
    .string "¿No vas a la Liga\n"
    .string "Pokémon?\p"
    .string "¿No sabes dónde está?\p"
    .string "Desde aquí, ve a Pueblo Primavera.\p"
    .string "Luego haz SURF hacia el este.\n"
    .string "La ruta es muy dura.\p"
    .string "¡Ni se te ocurra perder en la\n"
    .string "Liga Pokémon!\p"
    .string "Si pierdes, me sentiré aún peor\n"
    .string "por haber perdido contigo.\p"
    .string "Da todo lo que tengas.$"

BlackthornGym_Text_ClairAfterLeague:
    .string "Lo has conseguido, ¿eh?\p"
    .string "Ya eres el Campeón de Johto.$"

BlackthornGym_Text_ClairRematchText:
    .string "Lo has conseguido, ¿eh?\p"
    .string "Ya eres el Campeón de Johto.\p"
    .string "Has demostrado tu fuerza, pero\n"
    .string "¿podrás conmigo otra vez?\p"
    .string "Como maestra dragón, no me\n"
    .string "contendré.\p"
    .string "Esta vez no.\p"
    .string "¿Quieres la revancha conmigo?$"

BlackthornGym_Text_ClairRematchDefeatText:
    .string "¿He perdido?\p"
    .string "¿Otra vez?\p"
    .string "No me lo creo. Tiene que haber\n"
    .string "algún error…$"

BlackthornGym_Text_CooltrainermCodySeenText:
    .string "¡Ya tengo permiso para usar\n"
    .string "POKéMON de tipo Dragón!$"

BlackthornGym_Text_CooltrainermCodyBeatenText:
    .string "¡Jo! ¡Si tuviera un DRAGONITE!$"

BlackthornGym_Text_CooltrainermCodyAfterBattleText:
    .string "Los miembros de nuestro clan solo\n"
    .string "podemos usar POKéMON dragón\l"
    .string "cuando el MAESTRO lo permite.$"

BlackthornGym_Text_CooltrainerfFranSeenText:
    .string "¡No puedo dejar pasar a un\n"
    .string "entrenador desconocido!\p"
    .string "¡Débora se pondría furiosa!$"

BlackthornGym_Text_CooltrainerfFranBeatenText:
    .string "Aaah… He perdido…$"

BlackthornGym_Text_CooltrainerfFranAfterBattleText:
    .string "Uy… Débora se va a enfadar…$"

BlackthornGym_Text_CooltrainermPaulSeenText:
    .string "¿Tu primer combate contra dragones?\p"
    .string "¡Te enseñaré lo duros que son!$"

BlackthornGym_Text_CooltrainermPaulBeatenText:
    .string "¿Mis POKéMON dragón han perdido?$"

BlackthornGym_Text_CooltrainermPaulAfterBattleText:
    .string "¿Lance te dijo que quería\n"
    .string "verte otra vez?\p"
    .string "¡Ni hablar!$"

BlackthornGym_Text_CooltrainermMikeSeenText:
    .string "¿Mi probabilidad de perder? ¡Ni\n"
    .string "un uno por ciento!$"

BlackthornGym_Text_CooltrainermMikeBeatenText:
    .string "Qué raro.$"

BlackthornGym_Text_CooltrainermMikeAfterBattleText:
    .string "Ahora conozco mis puntos débiles.\p"
    .string "¡Gracias por enseñármelos!$"

BlackthornGym_Text_CooltrainerfLolaSeenText:
    .string "Los dragones son POKéMON sagrados.\p"
    .string "Están llenos de energía vital.\p"
    .string "Si no te lo tomas en serio, no\n"
    .string "podrás vencerlos.$"

BlackthornGym_Text_CooltrainerfLolaBeatenText:
    .string "¡Bien hecho!$"

BlackthornGym_Text_CooltrainerfLolaAfterBattleText:
    .string "Los dragones son débiles contra\n"
    .string "movimientos de tipo Dragón.$"

BlackthornGym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BLACKTHORN_GYM, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox BlackthornGym_Text_GuideText, MSGBOX_DEFAULT
	closemessage
	release
	end
	
BlackthornGym_EventScript_GymGuy2::
	msgbox BlackthornGym_Text_GuideWinText, MSGBOX_DEFAULT
	release
	end	

BlackthornGym_Text_GuideText:
    .string "¡Eh! ¡Futuro Campeón!\p"
    .string "Ha sido un viaje largo, pero\n"
    .string "ya casi acabamos.\l"
    .string "¡Cuenta conmigo!\p"
    .string "Débora admira a Lance, el maestro\n"
    .string "dragón, pero ha creado su propia\l"
    .string "identidad con un equipo de\l"
    .string "dragones del mar.\p"
    .string "Dicen que los dragones son débiles\n"
    .string "contra movimientos de tipo Hielo,\l"
    .string "pero necesitarás movimientos de\l"
	.string "tipo Dragón o Hada propios si\l"
    .string "quieres ganar.$"
    .string "¡Tú puedes!$"

BlackthornGym_Text_GuideWinText:
    .string "¡Genial, has vencido a Débora!\p"
    .string "Solo queda el desafío de la\n"
    .string "Liga Pokémon.\p"
    .string "¡Vas camino de ser el Campeón\n"
    .string "Pokémon!$"


BlackthornGym_EventScript_Statue::
	lock
	goto_if_set FLAG_DEFEATED_BLACKTHORN_GYM, BlackthornGym_EventScript_Statue2
	msgbox BlackthornGym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_EventScript_Statue2::
	msgbox BlackthornGym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

BlackthornGym_Text_GymStatue:
	.string "GIMNASIO POKéMON DE CIUDAD ENDRINO$"

BlackthornGym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON DE CIUDAD ENDRINO\p"
	.string "ENTRENADORES APROBADOS POR DÉBORA:\n"
	.string "{PLAYER}$"
