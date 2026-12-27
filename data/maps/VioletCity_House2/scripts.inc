VioletCity_House2_MapScripts::
	.byte 0

VioletCity_House2_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House2_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VioletCity_NicknameHouse_Text_Bird, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_NicknameHouse_Text_Teacher:
	.string "Usa nombres de sus comidas\n"
	.string "favoritas.\p"
	.string "Para los motes que pone a\n"
	.string "sus POKéMON, quiero decir.$"

VioletCity_NicknameHouse_Text_Lass:
	.string "¡A mi PIDGEY lo llamo FRESA!$"

VioletCity_NicknameHouse_Text_Bird:
	.string "FRESA: ¡Pijji!$"
