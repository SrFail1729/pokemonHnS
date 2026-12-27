CliffEdgeCave_MapScripts::
	.byte 0

CliffEdgeCave_EventScript_BaldMan::
	lock
	faceplayer
	msgbox CliffEdgeCave_Text_Baldman, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeCave_Text_Baldman:
	.string "Si ves una bifurcación\n"
	.string "en una cueva, un camino suele\l"
	.string "ser el correcto y el otro lleva\l"
	.string "a un callejón sin salida.\p"
	.string "pero la gente prueba ambos.$"
