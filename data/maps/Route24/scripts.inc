.set LOCALID_ROUTE24_WOMAN, 4
.set LOCALID_ROUTE24_MAN, 3
.set LOCALID_ROUTE24_GRUNT, 1

Route24_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route24_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route24_OnTransition:
	call_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route24_MapScript_SetRocketScene
	callnative SetTimeBasedEncounters
	end

Route24_MapScript_SetRocketScene:
	setobjectxyperm LOCALID_ROUTE24_GRUNT, 10, 28
	setobjectxyperm LOCALID_ROUTE24_WOMAN, 10, 29
	setobjectmovementtype LOCALID_ROUTE24_GRUNT, MOVEMENT_TYPE_FACE_LEFT
	setobjectmovementtype LOCALID_ROUTE24_WOMAN, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_ROUTE24_MAN, MOVEMENT_TYPE_FACE_DOWN
	return

Route24_EventScript_Woman::
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route24_EventScript_WomanRocket
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, Route24_EventScript_WomanAfterRocket
	msgbox Route24_Text_Woman, MSGBOX_NPC
	end

Route24_EventScript_WomanRocket::
	msgbox Route24_Text_WomanRocket, MSGBOX_NPC
	end

Route24_EventScript_WomanAfterRocket::
	msgbox Route24_Text_WomanAfterRocket, MSGBOX_NPC
	end

Route24_EventScript_Man::
	goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 4, Route24_EventScript_ManRocket
		goto_if_eq VAR_KANTO_ROCKET_STORY_STATE, 5, Route24_EventScript_ManAfterRocket
	msgbox Route24_Text_Man, MSGBOX_NPC
	end

Route24_EventScript_ManRocket::
	msgbox Route24_Text_ManRocket, MSGBOX_NPC
	end

Route24_EventScript_ManAfterRocket::
	msgbox Route24_Text_ManAfterRocket, MSGBOX_NPC
	end

Route24_Trigger_GruntScene::
	lock
	playse SE_PIN
	applymovement2 LOCALID_ROUTE24_GRUNT Common_Movement_ExclamationMark
	delay 60
	applymovement2 LOCALID_ROUTE24_GRUNT, Route24_Movement_GruntHide
	delay 10
	applymovement2 LOCALID_ROUTE24_WOMAN, Route24_Movement_WomanMove
	waitmovement 0
	turnobject LOCALID_ROUTE24_MAN, DIR_SOUTH
	setvar VAR_KANTO_ROCKET_STORY_STATE, 4
	call Route24_MapScript_SetRocketScene
	release
	end

Route24_Movement_GruntHide:
	walk_fast_left
	walk_fast_left
	step_end

Route24_Movement_WomanMove:
	lock_facing_direction
	walk_fast_down
	unlock_facing_direction
	face_up
	step_end

Route24_EventScript_Grunt::
	lock
	faceplayer
	msgbox Route24_Text_RocketSeen, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_31, Route24_Text_RocketBeaten
	msgbox Route24_Text_RocketAfter, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement2 FLAG_HIDE_CERULEAN_CAPE_ROCKET, Common_Movement_QuestionMark
	delay 50
	msgbox Route24_Text_RocketDisappears, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Route24_Movement_PlayerSlide
	delay 20
	applymovement LOCALID_ROUTE24_GRUNT, Route24_Movement_GruntLeave
	waitmovement LOCALID_ROUTE24_GRUNT
	setflag FLAG_HIDE_CERULEAN_CAPE_ROCKET
	removeobject LOCALID_ROUTE24_GRUNT
	setvar VAR_KANTO_ROCKET_STORY_STATE, 5
	clearflag FLAG_HIDDEN_ITEM_MACHINE_PART
	release
	end

Route24_Movement_PlayerSlide:
	delay_16
	lock_facing_direction
	walk_fast_up
	unlock_facing_direction
	face_down
	step_end

Route24_Movement_GruntLeave:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

Route24_Text_RocketSeen:
	.string "¡Eh, niño! ¡Yo ser un "
	.string "miembro\ndel TEAM ROCKET!\p¡Venir "
	.string "de otro país, yo\nentrenador "
	.string "número uno!\p¡Pensar yo, si "
	.string "parar la energía,\nhaber "
	.string "gran pánico para la gente\lde "
	.string "aquí!\p¡Secreta ser mi misión, "
	.string "así que\nyo no decírtela!\p¡Pero! "
	.string "Si tú ganar contra mí,\nyo "
	.string "ser un hombre y mi secreto\la "
	.string "ti decir.\p¡Eh, niño! ¡Combate "
	.string "empezar!$"

Route24_Text_RocketBeaten:
	.string "¡Ayieeeh! ¡No, no, no, "
	.string "yo no\npoder creerlo!\p¡Tú "
	.string "ser muy fuerte! ¡Yo no "
	.string "ser\nrival para ti!$"

Route24_Text_RocketAfter:
	.string "Vale. ¿Yo decirte mi "
	.string "secreto?\nMAQUINARIA robar "
	.string "yo, esconderla\len el "
	.string "GIMNASIO de CIUDAD "
	.string "CELESTE.\pDentro del agua "
	.string "ponerla yo.\nBuscar en el "
	.string "centro del agua\ldel "
	.string "GIMNASIO.\p¡Pero tú no "
	.string "olvidarme!\p¡Seguro que "
	.string "TEAM ROCKET ganarte!\p¡Venir "
	.string "de JOHTO ellos, mis\namigos, sí. Vengarse ellos.$"

Route24_Text_RocketDisappears:
	.string "…\p¿Qué tú decir? "
	.string "¿TEAM ROCKET\nadiós "
	.string "a go-go? ¿Roto "
	.string "estar,\ldices "
	.string "tú?\p¡Oh, no! ¿Qué "
	.string "deber hacer yo\nahora?$"



Route24_Text_Woman:
	.string "¿A que es una vista preciosa?$"
Route24_Text_Man:
	.string "Podría quedarme aquí todo el día.$"

Route24_Text_WomanRocket:
	.string "¡Nadie me empuja!$"
Route24_Text_ManRocket:
	.string "¡Nadie empuja a mi novia!$"

Route24_Text_WomanAfterRocket:
	.string "¿Qué ha sido todo eso?$"
Route24_Text_ManAfterRocket:
	.string "¿Eso era un ROCKET?$"
