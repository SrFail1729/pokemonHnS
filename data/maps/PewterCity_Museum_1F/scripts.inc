.set LOCALID_MUSEUM_ROOTFOSSIL, 5
.set LOCALID_MUSEUM_CLAWFOSSIL, 6

PewterCity_Museum_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RuinsOfAlph_Lab_OnTransition
	.byte 0

PewterCity_Museum_1F_EventScript_RootFossil::
	finditem ITEM_ROOT_FOSSIL
	setflag FLAG_HIDE_PEWTER_ROOT_FOSSIL
	removeobject LOCALID_MUSEUM_ROOTFOSSIL
	end

PewterCity_Museum_1F_EventScript_ClawFossil::
	finditem ITEM_CLAW_FOSSIL
	setflag FLAG_HIDE_PEWTER_CLAW_FOSSIL
	removeobject LOCALID_MUSEUM_CLAWFOSSIL
	end

PewterCity_Museum_1F_EventScript_Receptionist::
	msgbox PewterCity_Museum_1F_Text_Recptionist, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_FossilWoman::
	goto_if_set FLAG_HIDE_PEWTER_CLAW_FOSSIL, PewterCity_Museum_1F_EventScript_FossilWoman2
	goto_if_set FLAG_HIDE_PEWTER_ROOT_FOSSIL, PewterCity_Museum_1F_EventScript_FossilWoman2
	goto_if_ge VAR_TEMP_2, 1, PewterCity_Museum_1F_EventScript_FossilWoman2
	msgbox PewterCity_Museum_1F_Text_FossilWoman, MSGBOX_NPC
	setvar VAR_TEMP_2, 1
	end

PewterCity_Museum_1F_EventScript_FossilWoman2::
	msgbox PewterCity_Museum_1F_Text_FossilWomanAfter, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_Oldman::
	msgbox PewterCity_Museum_1F_Text_Oldman, MSGBOX_NPC
	end

PewterCity_Museum_1F_EventScript_Bones::
	msgbox PewterCity_Museum_1F_Text_Bones, MSGBOX_SIGN
	end

PewterCity_Museum_1F_Text_Recptionist:
	.string "¡Bienvenido!\p"
	.string "Para que lo sepas, los especímenes\n"
	.string "grandes se llevaron a otros museos\l"
	.string "para exponerlos.\p"
	.string "Así que, por ahora, ¡la entrada es\n"
	.string "gratuita!\p"
	.string "Adelante, por favor.$"

PewterCity_Museum_1F_Text_FossilWoman:
	.string "Debes de ser un entrenador fuerte.\p"
	.string "No nos sirven de mucho los fósiles\n"
	.string "del mostrador de ahí.\p"
	.string "Un hombre extraño de pelo plateado\n"
	.string "dejó aquí un montón de ellos.\p"
	.string "Adelante, cógelos si quieres.$"

PewterCity_Museum_1F_Text_FossilWomanAfter:
	.string "A menudo compartimos investigaciones\n"
	.string "con los de las RUINAS ALFA.\p"
	.string "¡Incluso compartimos fósiles\n"
	.string "a través del PC!$"

PewterCity_Museum_1F_Text_Oldman:
	.string "Debería agradecer mi larga\n"
	.string "vida.\p"
	.string "¡Nunca pensé que llegaría a ver los\n"
	.string "huesos de un dragón!$"

PewterCity_Museum_1F_Text_Bones:
	.string "Huesos de un antiguo POKéMON\n"
	.string "dragón.$"
