CianwoodHouse1_MapScripts::
	.byte 0

CianwoodHouse1_EventScript_Hermit::
	lock
	faceplayer
	msgbox CianwoodCity_Text_OldManIntro MSGBOX_DEFAULT
	goto_if_eq VAR_LUGIA_OR_HOOH, 2, CianwoodHouse1_EventScript_HermitHooh
	checkitem ITEM_TIDAL_BELL
	goto_if_eq VAR_RESULT, TRUE, CianwoodHouse1_EventScript_HermitTidalBell
	msgbox CianwoodCity_Text_WhirlIslandsStory, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitTidalBell::
	msgbox CianwoodCity_Text_TidalBellReaction, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitHooh::
	checkitem ITEM_CLEAR_BELL
	goto_if_eq VAR_RESULT, TRUE, CianwoodHouse1_EventScript_HermitClearBell
	msgbox CianwoodCity_Text_BellTowerStory, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse1_EventScript_HermitClearBell::
	msgbox CianwoodCity_Text_ClearBellReaction, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_OldManIntro:
	.string "No recuerdo cuándo fue la última\n"
	.string "vez que alguien vino a verme.\p"
	.string "De joven, yo también fui\n"
	.string "entrenador Pokémon.\l"
	.string "Intenté llegar a la torre y\l"
	.string "sumergirme en el océano.\p"
	.string "Me esforcé en muchas\n"
	.string "cosas.\p"
	.string "Ahora me lo tomo con calma,\n"
	.string "escuchando las olas y el viento\l"
	.string "en esta playa.$"

CianwoodCity_Text_BellTowerStory:
	.string "¿Has oído hablar de la TORRE\n"
	.string "HOJALATA de CIUDAD IRIS?\p"
	.string "En lo alto hay unas campanas\n"
	.string "llamadas Campanas Claras.\p"
	.string "No hacen ni un ruido\n"
	.string "con vientos fuertes.\p"
	.string "Solo hay una forma de hacerlas\n"
	.string "sonar.\p"
	.string "Es conseguir otra CAMPANA CLARA\n"
	.string "igual que las de lo alto de la\l"
	.string "torre.\p"
	.string "Fui a por ella de joven.\n"
	.string "Pero nunca conseguí una...$"

CianwoodCity_Text_WhirlIslandsStory:
	.string "¿Conoces las ISLAS REMOLINO?\p"
	.string "En su cascada hay unas campanas\n"
	.string "llamadas Campanas Oleaje.\p"
	.string "No hacen ni un ruido\n"
	.string "con el oleaje.\p"
	.string "Solo hay una forma de hacerlas\n"
	.string "sonar.\p"
	.string "Es conseguir otra Campana Oleaje\n"
	.string "igual que las de la cascada.\p"
	.string "Fui a por ella de joven,\n"
	.string "pero nunca conseguí\n"
	.string "una...$"

CianwoodCity_Text_ClearBellReaction:
	.string "¡Oh! ¿Has conseguido una\n"
	.string "CAMPANA CLARA?\p"
	.string "Mi sueño de antaño...\n"
	.string "Ya veo...\p"
	.string "Lo has logrado...\n"
	.string "...\l"
	.string "...¡Puedo oírlo!\p"
	.string "El tintineo de las campanas al viento\n"
	.string "que viene de la dirección de la\l"
	.string "TORRE HOJALATA...$"

CianwoodCity_Text_TidalBellReaction:
	.string "¡Oh! ¿Has conseguido una\n"
	.string "Campana Oleaje?\p"
	.string "Mi sueño de antaño...\n"
	.string "Ya veo...\p"
	.string "Lo has logrado...\n"
	.string "...\l"
	.string "...¡Puedo oírlo!\p"
	.string "El tintineo en la brisa marina\n"
	.string "marina que viene de las\l"
	.string "ISLAS REMOLINO...$"
