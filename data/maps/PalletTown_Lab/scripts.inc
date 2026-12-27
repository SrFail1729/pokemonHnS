PalletTown_Lab_MapScripts::
	.byte 0

PalletTown_Lab_EventScript_Oak::
	lock
	faceplayer
	call_if_unset FLAG_SYS_NATIONAL_DEX, PalletTown_Lab_EventScript_OakGiveNatDex_ForPlaytesters
	goto_if_eq VAR_PALLETTOWN_LABSTATE, 1, PalletTown_Lab_EventScript_OakBadgeCheck
	goto_if_eq VAR_PALLETTOWN_LABSTATE, 2, PalletTown_Lab_EventScript_OakDex
	msgbox PalletTown_Lab_Text_OakWelcomeKanto, MSGBOX_DEFAULT
	msgbox PalletTown_Lab_Text_OakLabGoodbye, MSGBOX_DEFAULT
	setvar VAR_PALLETTOWN_LABSTATE, 1
	closemessage
	release
	end

PalletTown_Lab_EventScript_OakGiveNatDex_ForPlaytesters::
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	return

PalletTown_Lab_EventScript_OakBadgeCheck::
	goto_if_ge VAR_NUM_BADGES, 16, PalletTown_Lab_EventScript_Oak16Badges
	goto_if_ge VAR_NUM_BADGES, 9, PalletTown_Lab_EventScript_Oak9Badges
	msgbox PalletTown_Lab_Text_OakNoKantoBadges, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_Lab_EventScript_Oak16Badges::
	msgbox PalletTown_Lab_Text_OakOpenMtSilver, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_INDIGOJUNCTION_HIDE_SILVER_GUARD
	setvar VAR_PALLETTOWN_LABSTATE, 2
	release
	end

PalletTown_Lab_EventScript_Oak9Badges::
	msgbox PalletTown_Lab_Text_OakYesKantoBadges, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_Lab_EventScript_OakDex::
	msgbox PalletTown_Lab_Text_OakLabDexCheck, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_Lab_EventScript_Assistant1::
	msgbox PalletTown_Lab_Text_OaksAssistant1, MSGBOX_NPC
	end

PalletTown_Lab_EventScript_Assistant2::
	msgbox PalletTown_Lab_Text_OaksAssistant2, MSGBOX_NPC
	end

PalletTown_Lab_EventScript_Assistant3::
	msgbox PalletTown_Lab_Text_OaksAssistant3, MSGBOX_NPC
	end

PalletTown_Lab_EventScript_PC::
	msgbox PalletTown_Lab_Text_OaksLabPC, MSGBOX_SIGN
	end

PalletTown_Lab_Text_OakLabDexCheck:
	.string "¿Cómo va tu POKéDEX?$"

PalletTown_Lab_Text_OakWelcomeKanto:
	.string "OAK: ¡Ah, {PLAYER}!\n"
	.string "Qué bien que hayas venido hasta\l"
	.string "aquí, a KANTO.\p"
	.string "¿Qué te parecen los entrenadores de\n"
	.string "por aquí? Duros, ¿eh?$"

PalletTown_Lab_Text_OakLabGoodbye:
	.string "Si estás por la zona, espero que\n"
	.string "vuelvas a visitarme.$"

PalletTown_Lab_Text_OakOpenMtSilver:
	.string "OAK: ¡Vaya! ¡Eso es excelente!\p"
	.string "Has conseguido las MEDALLAS de los\n"
	.string "GIMNASIOS de KANTO. ¡Bien hecho!\p"
	.string "Acerté en mi valoración sobre\n"
	.string "ti.\p"
	.string "Te diré una cosa, {PLAYER}. Haré los\n"
	.string "arreglos para que puedas ir al\l"
	.string "MONTE PLATEADO.\p"
	.string "El MONTE PLATEADO es una montaña\n"
	.string "grande, con muchos POKéMON salvajes.\p"
	.string "Es demasiado peligroso para un\n"
	.string "entrenador normal, así que está\l"
	.string "prohibido. Pero podemos hacer una\l"
	.string "excepción en tu caso, {PLAYER}.\p"
	.string "Sube a la MESETA AÑIL. Desde allí\n"
	.string "puedes llegar al MONTE PLATEADO.$"

PalletTown_Lab_Text_OakNoKantoBadges:
	.string "OAK: ¿Hum? ¿No estás reuniendo las\n"
	.string "MEDALLAS de GIMNASIO de KANTO?\p"
	.string "Los LÍDERES de GIMNASIO de KANTO son\n"
	.string "tan duros como los de JOHTO.\p"
	.string "Te recomiendo que los desafíes.$"

PalletTown_Lab_Text_OakYesKantoBadges:
	.string "OAK: Ah, reúnes las MEDALLAS de\n"
	.string "GIMNASIO de KANTO.\p"
	.string "Imagino que es duro, pero la\n"
	.string "experiencia seguro que te ayuda.\p"
	.string "Ven a verme cuando las tengas todas.\p"
	.string "Tendré un regalo para ti.\p"
	.string "¡Sigue esforzándote, {PLAYER}!$"

PalletTown_Lab_Text_OaksAssistant1:
	.string "El programa de radio LA HORA POKéMON\n"
	.string "del PROF. no se emite en KANTO.\p"
	.string "Es una pena: me gustaría oírlo.$"

PalletTown_Lab_Text_OaksAssistant2:
	.string "Gracias a tu trabajo con la POKéDEX,\n"
	.string "la investigación del PROF. avanza\l"
	.string "de maravilla.$"

PalletTown_Lab_Text_OaksAssistant3:
	.string "No se lo digas a nadie, pero LA HORA\n"
	.string "POKéMON del PROF. OAK no es directo.$"

PalletTown_Lab_Text_OaksLabPC:
	.string "Hay un mensaje de e-mail en el PC.\p"
	.string "…\p"
	.string "PROF. OAK, ¿cómo va su\n"
	.string "investigación?\p"
	.string "Yo sigo dándole vueltas.\p"
	.string "He oído rumores de que {PLAYER} está\n"
	.string "ganando bastante reputación.\p"
	.string "Me alegra oír eso.\p"
	.string "ELM, en PUEBLO PRIMAVERA 8-)$"
