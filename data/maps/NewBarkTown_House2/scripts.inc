NewBarkTown_House2_MapScripts::
	.byte 0


NewBarkTown_House2_EventScript_ElmsWife::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsWife, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_EventScript_ElmsSon::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsSon, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsWife:
	.string "¡Hola, {PLAYER}! Mi marido siempre\n"
	.string "está ocupadísimo… Ojalá esté bien.\p"
	.string "Cuando se enfrasca en su\n"
	.string "investigación POKéMON, hasta se\l"
	.string "olvida de comer.$"

NewBarkTown_House2_Text_ElmsSon:
	.string "¡Cuando sea mayor, ayudaré\n"
	.string "a mi padre!\p"
	.string "¡Seré un gran profesor\n"
	.string "POKéMON!$"
