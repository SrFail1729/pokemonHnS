EcruteakCity_House1_MapScripts::
	.byte 0

EcruteakCity_House1_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_House1_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakLugiaSpeechHouse_Text_Gramps:
	.string "Esto pasó cuando era joven.\p"
	.string "El cielo se volvió negro de\n"
	.string "repente. Un POKéMON volador\l"
	.string "gigante tapaba el sol.\p"
	.string "Me pregunto qué POKéMON era.\p"
	.string "Era como un pájaro y un dragón.$"

EcruteakLugiaSpeechHouse_Text_Youngster:
	.string "¿De verdad existe un POKéMON\ntan grande?\p"
	.string "Si existe, debe de ser poderoso.$"
