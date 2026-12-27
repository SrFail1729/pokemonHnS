.set LOCALID_SPROUT_TOWER_SILVER, 5

SproutTower_3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SproutTower_3F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

SproutTower_3F_OnTransition: 
	callnative SetTimeBasedEncounters
	end


SproutTower_3F_EventScript_SageJin::
	trainerbattle_single TRAINER_JIN SproutTower_Text_SageJin_Seen, SproutTower_Text_SageJin_Beaten
	msgbox SproutTower_Text_SageJin_AfterBattle, MSGBOX_AUTOCLOSE
	end


SproutTower_3F_EventScript_SageNeal::
	trainerbattle_single TRAINER_NEAL SproutTower_Text_SageNeal_Seen, SproutTower_Text_SageNeal_Beaten
	msgbox SproutTower_Text_SageNeal_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_3F_EventScript_SageTroy::
	trainerbattle_single TRAINER_TROY SproutTower_Text_SageTroy_Seen, SproutTower_Text_SageTroy_Beaten
	msgbox SproutTower_Text_SageTroy_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_3F_EventScript_Painting::
	lock
	msgbox SproutTower_Text_3F_Painting, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_3F_EventScript_Potion::
	finditem ITEM_POTION
	end

SproutTower_3F_EventScript_EscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

SproutTower_3F_EventScript_TriggerSceneLeft::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, TRUE
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_Silver1
	waitmovement 0
	msgbox SproutTower_Text_ElderLecturesRival, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_SPROUT_TOWER_SILVER, Common_Movement_ExclamationMark	
	delay 60
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_SilverLeft
	waitmovement 0
	msgbox SproutTower_Text_RivalOnlyCaresStrong, MSGBOX_DEFAULT
	delay 30
	msgbox SproutTower_Text_RivalUsedEscapeRope, MSGBOX_DEFAULT
	applymovement LOCALID_SPROUT_TOWER_SILVER SproutTower_3F_Movement_EscapeRope
	waitmovement 0
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_SPROUT_TOWER_SILVER
	removeobject LOCALID_SPROUT_TOWER_SILVER
	delay 55
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	fadedefaultbgm
	setvar VAR_SPROUT_TOWER, 1
	release
	end

SproutTower_3F_EventScript_TriggerSceneRight::
	lock
	playbgm MUS_HG_ENCOUNTER_RIVAL, TRUE
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_Silver1
	waitmovement 0
	msgbox SproutTower_Text_ElderLecturesRival, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_SPROUT_TOWER_SILVER, Common_Movement_ExclamationMark	
	delay 60
	applymovement LOCALID_SPROUT_TOWER_SILVER, SproutTower_3F_Movement_SilverRight
	waitmovement 0
	waitmovement 0
	msgbox SproutTower_Text_RivalOnlyCaresStrong, MSGBOX_DEFAULT
	msgbox SproutTower_Text_RivalUsedEscapeRope, MSGBOX_DEFAULT
	applymovement LOCALID_SPROUT_TOWER_SILVER SproutTower_3F_Movement_EscapeRope
	waitmovement 0
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_SPROUT_TOWER_SILVER
	removeobject LOCALID_SPROUT_TOWER_SILVER
	delay 55
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	fadedefaultbgm
	setvar VAR_SPROUT_TOWER, 1
	release
	end

SproutTower_3F_EventScript_SageLi::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_FLASH, SproutTower_3F_EventScript_SageLi_Beaten
	msgbox SproutTower_Text_SageLi_Seen, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_LI, SproutTower_Text_SageLi_Beaten
	msgbox SproutTower_Text_SageLi_TakeFlash, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox SproutTower_Text_SageLi_FlashExplain, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_3F_EventScript_SageLi_Beaten::
	msgbox SproutTower_Text_SageLi_AfterBattle, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_3F_Movement_Silver1:
	walk_fast_up
	walk_fast_up
	step_end

SproutTower_3F_Movement_SilverLeft:
	face_down
	delay_16
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

SproutTower_3F_Movement_SilverRight:
	face_down
	delay_16
	walk_right
	walk_right
	walk_right
	walk_down
	walk_down
	step_end

SproutTower_3F_Movement_EscapeRope:
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	face_right
	face_up
	face_left
	face_down
	step_end

SproutTower_Text_ElderLecturesRival:
	.string "ANSELMO: Eres hábil como\n"
	.string "entrenador, sin duda.\p"
	.string "Como prometí, aquí tienes\ntu MO.\p"
	.string "Pero déjame decirte esto:\n"
	.string "trata mejor a tus POKéMON.\p"
	.string "Tu forma de luchar es\n"
	.string "demasiado dura.\pLos POKéMON no son\n"
	.string "instrumentos de guerra…$"

SproutTower_Text_RivalOnlyCaresStrong:
	.string "…\n…¡Bah!\p"
	.string "Dice ser el ANCIANO, pero\n"
	.string "es débil.\p"
	.string "Es lógico.\p"
	.string "Nunca perderé ante necios\n"
	.string "que hablan de ser amables\n"
	.string "con los POKéMON.\p"
	.string "Solo me importan los\n"
	.string "POKéMON fuertes que ganan.\p"
	.string "Los POKéMON débiles me\n"
	.string "dan igual.$"

SproutTower_Text_RivalUsedEscapeRope:
	.string "¡{RIVAL} usó una CUERDA HUIDA!$"

SproutTower_Text_SageLi_Seen:
	.string "¡Qué bien que hayas venido!\p"
	.string "La TORRE BELLSPROUT es un\n"
	.string "lugar de entrenamiento.\p"
	.string "Personas y POKéMON ponen\n"
	.string "a prueba sus lazos para\n"
	.string "crear un futuro brillante\l"
	.string "juntos.\pSoy la prueba final.\p"
	.string "¡Permíteme comprobar los\n"
	.string "lazos entre tus POKéMON\ny tú!$"

SproutTower_Text_SageLi_Beaten:
	.string "¡Ah, excelente!$"

SproutTower_Text_SageLi_TakeFlash:
	.string "Tú y tus POKéMON no deberíais\n"
	.string "tener problema con esto.\p"
	.string "Toma esta MO DESTELLO.$"

SproutTower_Text_SageLi_FlashExplain:
	.string "DESTELLO ilumina hasta el\nlugar más oscuro.\p"
	.string "Pero para usarlo fuera de\n"
	.string "combate, necesitas la\n"
	.string "MEDALLA del GIMNASIO de\nMALVA.$"

SproutTower_Text_SageLi_AfterBattle:
	.string "Espero que aprendas y\n"
	.string "crezcas en tu viaje.$"

SproutTower_Text_SageJin_Seen:
	.string "¡Entreno para hallar la\n"
	.string "iluminación en los POKéMON!$"

SproutTower_Text_SageJin_Beaten:
	.string "Mi entrenamiento está\nincompleto…$"

SproutTower_Text_SageJin_AfterBattle:
	.string "A medida que los POKéMON se\n"
	.string "hacen fuertes, también el\nentrenador.\p"
	.string "No, espera. A medida que el\n"
	.string "entrenador se hace fuerte,\l"
	.string "también los POKéMON.$"

SproutTower_Text_SageTroy_Seen:
	.string "Déjame ver cuánto confías\n"
	.string "en tus POKéMON.$"

SproutTower_Text_SageTroy_Beaten:
	.string "¡Sí, tu confianza es real!$"

SproutTower_Text_SageTroy_AfterBattle:
	.string "El ANCIANO no está lejos.$"

SproutTower_Text_SageNeal_Seen:
	.string "La MO del ANCIANO ilumina\n"
	.string "hasta la oscuridad total.$"

SproutTower_Text_SageNeal_Beaten:
	.string "¡Es mi cabeza la que brilla!$"

SproutTower_Text_SageNeal_AfterBattle:
	.string "Que haya luz "
	.string "en tu viaje.$"

SproutTower_Text_3F_Painting:
	.string "Es un cuadro poderoso de\n"
	.string "un BELLSPROUT.$"
