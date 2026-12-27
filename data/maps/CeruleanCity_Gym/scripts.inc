.set LOCALID_CERULEAN_GYM_ROCKET, 5

CeruleanCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CeruleanCity_Gym_OnFrame
	.byte 0

CeruleanCity_Gym_OnFrame::
	map_script_2 VAR_KANTO_ROCKET_STORY_STATE, 2,  CeruleanCity_Gym_EventScript_RocketGrunt
	map_script_2 VAR_TEMP_0, 0,  CeruleanCity_Gym_EventScript_TryMachinePart
	.2byte 0

CeruleanCity_Gym_EventScript_RocketGrunt::
	lock
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntBumpPlayer
	delay 20
	playse SE_BANG
	waitmovement 0
	
	msgbox CeruleanGym_Text_GruntIntro, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_CERULEAN_GYM_ROCKET, Common_Movement_ExclamationMark
	delay 60
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntWalkBack
	waitmovement 0
	msgbox CeruleanGym_Text_GruntBigMistake, MSGBOX_DEFAULT
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntWalkToPlayerAgain
	waitmovement 0
	msgbox CeruleanGym_Text_GruntBye, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, CeruleanCity_Gym_Movement_PlayerSlide
	delay 10
	applymovement LOCALID_CERULEAN_GYM_ROCKET, CeruleanCity_Gym_Movement_GruntLeave
	waitmovement 0
	fadescreenswapbuffers FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_CERULEAN_GYM_ROCKET
	removeobject LOCALID_CERULEAN_GYM_ROCKET
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_CERULEAN_CAPE_ROCKET
	setvar VAR_KANTO_ROCKET_STORY_STATE, 3
	release
	end

CeruleanCity_Gym_EventScript_TryMachinePart::
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, CeruleanCity_Gym_EventScript_MachinePart
	setvar VAR_TEMP_0, 1
	end

CeruleanCity_Gym_EventScript_MachinePart::
	special SpawnCameraObject
	applymovement OBJ_EVENT_ID_CAMERA, CeruleanCity_Movement_CameraPanUp
	waitmovement 0
	delay 30
	setvar VAR_0x8004, 5  @ x
	setvar VAR_0x8005, 13  @ y
	playse SE_PIN
	call Route110_TrickHouseEntrance_EventScript_DoHidingSpotSparkle
	delay 55
	applymovement OBJ_EVENT_ID_CAMERA, CeruleanCity_Movement_CameraPanDown
	waitmovement 0
	special RemoveCameraObject
	setvar VAR_TEMP_0, 1
	end

CeruleanCity_Gym_EventScript_MachinePartItem::
	goto_if_lt VAR_KANTO_ROCKET_STORY_STATE, 5, CeruleanCity_Gym_EventScript_DoNothing
	goto_if_ge VAR_KANTO_ROCKET_STORY_STATE, 6, CeruleanCity_Gym_EventScript_DoNothing
	finditem ITEM_MACHINE_PART
	setvar VAR_KANTO_ROCKET_STORY_STATE, 6
	setflag FLAG_HIDDEN_ITEM_MACHINE_PART
	end

CeruleanCity_Gym_EventScript_DoNothing::
	end

CeruleanCity_Movement_CameraPanUp:
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_CameraPanDown:
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_Gym_Movement_GruntBumpPlayer:
	walk_fast_down
	walk_fast_down
	walk_in_place_fast_down
	lock_facing_direction
	jump_up
	unlock_facing_direction
	delay_16
	walk_down
	step_end

CeruleanCity_Gym_Movement_GruntWalkBack:
	lock_facing_direction
	walk_slow_up
	walk_slow_up
	unlock_facing_direction
	step_end

CeruleanCity_Gym_Movement_GruntWalkToPlayerAgain:
	walk_down
	walk_down
	step_end

CeruleanCity_Gym_Movement_PlayerSlide:
	lock_facing_direction
	walk_fast_right
	unlock_facing_direction
	step_end

CeruleanCity_Gym_Movement_GruntLeave:
	walk_fast_down
	walk_in_place_fast_down
	step_end

CeruleanCity_Gym_EventScript_Statue::
	lockall
	goto_if_set FLAG_BADGE10_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue
	releaseall
	end

CeruleanCity_Gym_EventScript_StatueDuringRocket::
	msgbox CeruleanGym_Text_Note, MSGBOX_SIGN
	end 

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeruleanGym_EventScript_Diana::
	trainerbattle_single TRAINER_DIANA CeruleanGym_Text_SwimmerfDianaSeen, CeruleanGym_Text_SwimmerfDianaBeaten
	msgbox CeruleanGym_Text_SwimmerfDianaAfter, MSGBOX_AUTOCLOSE
	end

CeruleanGym_EventScript_Briana::
	trainerbattle_single TRAINER_BRIANA CeruleanGym_Text_SwimmerfBrianaSeen, CeruleanGym_Text_SwimmerfBrianaBeaten
	msgbox CeruleanGym_Text_SwimmerfBrianaAfter, MSGBOX_AUTOCLOSE
	end

CeruleanGym_EventScript_Parker::
	trainerbattle_single TRAINER_PARKER CeruleanGym_Text_SwimmermParkerSeen, CeruleanGym_Text_SwimmermParkerBeaten
	msgbox CeruleanGym_Text_SwimmermParkerAfter, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	goto_if_set FLAG_DEFEATED_CERULEAN_GYM, CeruleanCity_Gym_EventScript_GymGuyAfter
	msgbox CeruleanGym_Text_GuideIntro, MSGBOX_NPC
	end

CeruleanCity_Gym_EventScript_GymGuyAfter::
	msgbox CeruleanGym_Text_GuideWin, MSGBOX_NPC
	end

CeruleanCity_Gym_Text_GymStatue::
    .string "GIMNASIO POKéMON "
    .string "CELESTE\nLÍDER: "
	.string "MISTY\pENTRENADORES "
	.string "VENCEDORES:\nAZUL, ROJO$"

CeruleanCity_Gym_Text_GymStatuePlayerWon::
    .string "GIMNASIO POKéMON "
    .string "CELESTE\nLÍDER: "
    .string "MISTY\pENTRENADORES "
	.string "VENCEDORES:\nAZUL, ROJO, {PLAYER}$"

CeruleanGym_Text_Note:
	.string "Perdón, estaré fuera un "
	.string "tiempo.\nMISTY, LÍDER DE "
	.string "GIMNASIO\pComo MISTY no "
	.string "está, nosotros\ntambién nos "
	.string "vamos.\lENTRENADORES DEL GIMNASIO$"


CeruleanCity_Gym_EventScript_Misty::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_CERULEAN_GYM, CeruleanCity_Gym_EventScript_Misty_Defeated
	msgbox CeruleanGym_Text_MistyIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MISTY, CeruleanGym_Text_MistyWinLoss
	message CeruleanGym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_BADGE10_GET
	setflag FLAG_DEFEATED_CERULEAN_GYM
	addvar VAR_NUM_BADGES, 1
	setvar VAR_0x8008, 10
	call Common_EventScript_SetGymTrainers
	msgbox CeruleanGym_Text_MistyTm, MSGBOX_DEFAULT
	giveitem ITEM_TM_WATER_PULSE
	clearflag FLAG_HIDE_CAPE_MISTY
	call_if_eq VAR_SUICUNE_ENCOUNTERS, 5, CeruleanCity_Gym_SetSuicuneScene
	closemessage
	release
	end

CeruleanCity_Gym_SetSuicuneScene::
	setvar VAR_SUICUNE_ENCOUNTERS, 6
	clearflag FLAG_HIDE_ROUTE25_SUICUNE
	return

CeruleanCity_Gym_EventScript_Misty_Defeated::
	msgbox CeruleanGym_Text_MistyFightDone, MSGBOX_DEFAULT
	closemessage
	release
	end

CeruleanGym_Text_GruntIntro:
	.string "¡Ups! ¡Yo lo siento "
	.string "mucho!\n¿Tú no herido, "
	.string "vale?\pYo muy ocupado. No "
	.string "tiempo para\nhablar contigo. "
	.string "Malo para mí si\lalguien me ve.$"

CeruleanGym_Text_GruntBigMistake:
	.string "¡Oh, no! ¡Ya tú me has "
	.string "visto!\n¡Yo cometo un gran error!$"

CeruleanGym_Text_GruntBye:
	.string "¡Eh, tú! Olvida que me "
	.string "has\nvisto, ¿vale?\pTú no "
	.string "ves, no oyes, no "
	.string "sabes\nnada,\p¿vale? ¡Adiós, "
	.string "niño! ¡Nada!\p¡Adiós, adiós a go-go!$"

CeruleanGym_Text_Note1:
	.string "Perdón, estaré fuera un tiempo.\nMISTY, "
	.string "LÍDER DE GIMNASIO\pComo MISTY no "
	.string "está, nosotros\ntambién nos "
	.string "vamos.\nENTRENADORES DEL GIMNASIO$"

CeruleanGym_Text_MistyIntro:
	.string "MISTY: ¡Te estaba "
	.string "esperando,\npesado!\pPuede "
	.string "que tengas muchas "
	.string "MEDALLAS\nde JOHTO, "
	.string "pero no me tomes a\lla "
	.string "ligera.\p¡Mis POKéMON "
	.string "de tipo AGUA son\nmuy duros!$"

CeruleanGym_Text_MistyWinLoss:
	.string "MISTY: Eres realmente "
	.string "bueno…\pAdmito que tienes "
	.string "talento…\pToma. Es la MEDALLA CASCADA.$"

CeruleanGym_Text_ReceivedBadge:
	.string "{PLAYER} recibió la MEDALLA\nCASCADA.$"

CeruleanGym_Text_MistyFightDone:
	.string "MISTY: ¿Hay muchos "
	.string "entrenadores\nfuertes en "
	.string "JOHTO? Como tú,\lquiero "
	.string "decir.\pAlgún día viajaré "
	.string "para poder\ncombatir contra "
	.string "entrenadores\lcon talento.$"

CeruleanGym_Text_MistyRematch:
	.string "MISTY: ¡Guau, ahora eres "
	.string "el\nCAMPEÓN de KANTO!\p¡Es "
	.string "increíble! Has llegado "
	.string "muy\nlejos, {PLAYER}.\pPero "
	.string "no pienso rendirme.\p¿Quieres "
	.string "la revancha conmigo?$"

CeruleanGym_Text_MistyRematchDefeat:
	.string "MISTY: Eres realmente bueno…$"

CeruleanGym_Text_SwimmerfDianaSeen:
	.string "Perdón por haber estado "
	.string "fuera.\n¡Vamos a ello!$"

CeruleanGym_Text_SwimmerfDianaBeaten:
	.string "¡Me rindo! ¡Tú ganas!$"

CeruleanGym_Text_SwimmerfDianaAfter:
	.string "Nadaré tranquilamente.$"

CeruleanGym_Text_SwimmerfBrianaSeen:
	.string "No dejes que mi elegante "
	.string "forma\nde nadar te ponga nervioso.$"

CeruleanGym_Text_SwimmerfBrianaBeaten:
	.string "Oh, me has derrotado con calma…$"

CeruleanGym_Text_SwimmerfBrianaAfter:
	.string "No te creas tanto "
	.string "por haberme\nganado.\pMISTY "
	.string "te destruirá si te "
	.string "confías.$"

CeruleanGym_Text_SwimmermParkerSeen:
	.string "Glub…\p¡Soy el "
	.string "primero! ¡Ven a por mí!$"

CeruleanGym_Text_SwimmermParkerBeaten:
	.string "No puede ser…$"

CeruleanGym_Text_SwimmermParkerAfter:
	.string "MISTY ha mejorado mucho "
	.string "en los\núltimos "
	.string "años.\p¡No bajes la "
	.string "guardia o te\naplastará!$"

CeruleanGym_Text_GuideIntro:
	.string "¡Eh! ¡Futuro CAMPEÓN!\pComo "
	.string "MISTY no estaba, yo también\psalí "
	.string "a divertirme. Je, je, je.$"

CeruleanGym_Text_GuideWin:
	.string "¡Guau, me has enseñado "
	.string "lo duro\nque eres!\pComo "
	.string "siempre, ¡ha sido "
	.string "un\ncombate genial!$"

CeruleanGym_Text_MistyTm:
	.string "Toma, llévate esto también.$"
