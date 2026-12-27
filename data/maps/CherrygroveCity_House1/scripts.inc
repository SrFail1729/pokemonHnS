CherrygroveCity_House1_MapScripts::
	.byte 0

CherrygroveCity_House1_EventScript_Baldingman::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_House1_EventScript_Kid::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_PokefanM:
	.string "¿Quieres saber lo bueno que\n"
	.string "eres como entrenador POKéMON?\p"
	.string "Mejor visita los GIMNASIOS\n"
	.string "POKéMON de todo JOHTO y reúne\l"
	.string "MEDALLAS.$"

CherrygroveCity_GymSpeechHouse_Text_BugCatcher:
	.string "Cuando sea mayor, ¡seré\n"
	.string "LÍDER DE GIMNASIO!\p"
	.string "Hago luchar a mis POKéMON con\n"
	.string "los de mi amigo para que se\l"
	.string "hagan más fuertes!$"
