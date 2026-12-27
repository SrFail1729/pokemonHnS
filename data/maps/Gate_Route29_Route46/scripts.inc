Gate_Route29_Route46_MapScripts::
	.byte 0

Gate_Route29_Route46_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Officer:
	.string "No puedes escalar los salientes.\p"
	.string "Pero puedes saltar desde ellos\n"
	.string "para atajar.$"

Gate_Route29_Route46_Text_Youngster:
	.string "Más allá aparecen POKéMON\n"
	.string "de otros tipos.\p"
	.string "Si quieres atraparlos a todos,\n"
	.string "tienes que buscar por todas partes.$"
