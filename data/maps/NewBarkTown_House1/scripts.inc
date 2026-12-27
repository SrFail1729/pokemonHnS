NewBarkTown_House1_MapScripts::
	.byte 0

NewBarkTown_House1_EventScript_Mother::
	lock
	faceplayer
	msgbox NewBarkTown_House1_Text_Neighbor, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House1_EventScript_Daughter::
	lock
	faceplayer
	msgbox NewBarkTown_House1_Text_NeighborsDaughter, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House1_Text_NeighborsDaughter:
	.string "PIKACHU es un POKéMON evolucionado.\p"
	.string "Me asombraron los descubrimientos\n"
	.string "del PROF. ELM.\p"
	.string "Es famosísimo por investigar\n"
	.string "la evolución de los POKéMON.\p"
	.string "…Suspiro…\p"
	.string "¡Ojalá pudiera ser investigadora\n"
	.string "como él…$"


NewBarkTown_House1_Text_Neighbor:
	.string "Mi hija insiste en ser la\n"
	.string "ayudante del PROF. ELM.\p"
	.string "¡Le encantan los POKéMON!\p"
	.string "¡Pero a mí también!$"

