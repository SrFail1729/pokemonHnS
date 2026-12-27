CliffEdgeGate_MapScripts::
	.byte 0

CliffEdgeGate_EventScript_Woman::
	lock
	faceplayer
	msgbox CliffEdgeGate_Text_IntroOpen, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeGate_EventScript_Picnicker::
	lock
	faceplayer
	msgbox CliffEdgeGate_Text_Expectations, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeGate_Text_IntroOpen:
	.string "¿Sabías que hay una ZONA SAFARI\n"
	.string "a la vuelta de la esquina?\p"
	.string "¡Es muy divertida!\n"
	.string "Verás muchos Pokémon distintos\l"
	.string "¡y podrás atrapar los que quieras!\p"
	.string "No hay motivo para no ir, ¿verdad?\n"
	.string "A la vuelta de la esquina.$"

CliffEdgeGate_Text_Expectations:
	.string "Agradezco que todo el mundo la\n"
	.string "espere con ganas.\p"
	.string "Pero la señora de recepción parece\n"
	.string "un poco dramática...\p"
	.string "¡No te hagas demasiadas ilusiones!$"

CliffEdgeGate_EventScript_CaveSign::
	lock
	msgbox CliffEdgeGate_Text_SignOpen, MSGBOX_SIGN
	closemessage
	release
	end

CliffEdgeGate_Text_SignOpen:
	.string "¡Todo es emocionante!\n"
	.string "¡Explora y busca Pokémon salvajes!\l"
	.string "¡La ZONA SAFARI del guarda BAOBA\l"
	.string "ya está en marcha!$"

