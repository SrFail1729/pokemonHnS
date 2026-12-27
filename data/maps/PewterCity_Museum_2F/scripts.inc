PewterCity_Museum_2F_MapScripts::
	.byte 0


PewterCity_Museum_2F_EventScript_Nerd::
	msgbox PewterCity_Museum_2F_Text_Nerd, MSGBOX_NPC
	end

PewterCity_Museum_2F_EventScript_Daughter::
	lock
	msgbox PewterCity_Museum_2F_Text_AskedDaddyToCatchPikachu, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_2F_EventScript_Dad::
	lock
	msgbox PewterCity_Museum_2F_Text_PikachuSoonIPromise, MSGBOX_DEFAULT
	release
	end

PewterCity_Museum_2F_EventScript_Meteor::
	msgbox PewterCity_Museum_2F_Text_MeteoriteThatFellOnMtMoon, MSGBOX_SIGN
	end

PewterCity_Museum_2F_Text_Nerd:
	.string "Dicen que unos meteoritos cayeron en\n"
	.string "la ISLA ORIGEN.\p"
	.string "Nos encantaría exponerlos aquí, en\n"
	.string "nuestro museo, pero…\p"
	.string "Se dice que estos meteoritos emiten\n"
	.string "una energía extraña y no se pueden\l"
	.string "llevar de allí…$"

PewterCity_Museum_2F_Text_AskedDaddyToCatchPikachu::
	.string "¡Quiero un PIKACHU!\n"
	.string "¡Es tan mono!\p"
	.string "¡Le pedí a papá que me atrapara uno!$"

PewterCity_Museum_2F_Text_PikachuSoonIPromise::
	.string "Sí, un PIKACHU pronto, ¡prometido!$"

PewterCity_Museum_2F_Text_SpaceShuttle::
	.string "Transbordador espacial$"

PewterCity_Museum_2F_Text_MeteoriteThatFellOnMtMoon::
	.string "Un meteorito caído en el MONTE MOON.\n"
	.string "Se cree que es una PIEDRA LUNAR.$"
