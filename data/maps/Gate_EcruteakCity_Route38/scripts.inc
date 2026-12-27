Gate_EcruteakCity_Route38_MapScripts::
	.byte 0

Route38_EventScript_Officer::
	lock
	faceplayer
	msgbox Route38_Text_EcruteakGateOfficer, MSGBOX_DEFAULT
	closemessage
	release
	end

Route38_Text_EcruteakGateOfficer:
	.string "¿De dónde has dicho que eres?\p"
	.string "¿De Pueblo Primavera?\p"
	.string "El Prof. Elm vive allí,\n"
	.string "¿verdad?\p"
	.string "Has recorrido un largo camino\n"
	.string "para llegar hasta aquí.$"
