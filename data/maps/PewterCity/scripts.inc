PewterCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PewterCity_EventScript_CityEnter
	.byte 0

PewterCity_EventScript_CityEnter::
	setflag FLAG_VISITED_PEWTER_CITY
	end

PewterCity_EventScript_CooltrainerF::
	msgbox PewterCity_Text_CooltrainerF, MSGBOX_NPC
	end

PewterCity_EventScript_BugCatcher::
	msgbox PewterCity_Text_BugCatcher, MSGBOX_NPC
	end

PewterCity_EventScript_Gramps::
	lock
	faceplayer
	goto_if_eq VAR_LUGIA_OR_HOOH, 1, PewterCity_EventScript_GrampsRainbowWing
	goto_if_eq VAR_LUGIA_OR_HOOH, 2, PewterCity_EventScript_GrampsSilverWing
	end

PewterCity_EventScript_GrampsRainbowWing::
	checkitem ITEM_RAINBOW_WING
	goto_if_eq VAR_RESULT, TRUE, PewterCity_EventScript_GrampsDone
	msgbox PewterCity_Text_Gramps, MSGBOX_DEFAULT
	setvar VAR_COMPLETED_HO_OH, 4
	giveitem ITEM_RAINBOW_WING
	setflag FLAG_HIDE_TINTOWER_GUARD
	closemessage
	release
	end

PewterCity_EventScript_GrampsSilverWing::
	checkitem ITEM_SILVER_WING
	goto_if_eq VAR_RESULT, TRUE, PewterCity_EventScript_GrampsDone
	msgbox PewterCity_Text_Gramps, MSGBOX_DEFAULT
	setvar VAR_COMPLETED_LUGIA, 4
	giveitem ITEM_SILVER_WING
	setflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
	closemessage
	release
	end

PewterCity_EventScript_GrampsDone::
	msgbox PewterCity_Text_Gramps_GotSilverWing, MSGBOX_DEFAULT
	closemessage
	release
	end

PewterCity_EventScript_Bugcatcher::
	msgbox PewterCity_Text_BugCatcher, MSGBOX_NPC
	end

PewterCity_EventScript_Cooltrainer::
	msgbox PewterCity_Text_CooltrainerF, MSGBOX_NPC
	end

PewterCity_Text_CooltrainerF:
	.string "¿Has visitado el GIMNASIO PLATEADA?\p"
	.string "El LÍDER usa POKéMON de tipo ROCA.$"

PewterCity_Text_BugCatcher:
	.string "De noche, los CLEFAIRY salen a jugar\n"
	.string "en el MONTE MOON.\p"
	.string "Pero no todas las noches.$"

PewterCity_Text_Gramps:
	.string "Ah, ¿has venido hasta aquí desde\n"
	.string "JOHTO?\p"
	.string "Eso me trae recuerdos. Cuando era\n"
	.string "joven, fui a JOHTO a entrenar.\p"
	.string "Me recuerdas mucho a cómo era yo\n"
	.string "de joven.\p"
	.string "Toma. Quiero que tengas este objeto\n"
	.string "que encontré en JOHTO.$"

PewterCity_Text_Gramps_GotSilverWing:
	.string "Ir a lugares nuevos y desconocidos y\n"
	.string "ver gente nueva…\p"
	.string "Esas son las alegrías de viajar.$"

PewterCity_EventScript_CitySign::
	msgbox PewterCity_Text_Sign, MSGBOX_NPC
	end

PewterCity_EventScript_GymSign::
	msgbox PewterCity_Text_GymSign, MSGBOX_NPC
	end

PewterCity_EventScript_MuseumSign::
	msgbox PewterCity_Text_MuseumSign, MSGBOX_NPC
	end

PewterCity_EventScript_MtMoonSign::
	msgbox PewterCity_Text_MtMoonGiftShopSign, MSGBOX_NPC
	end

PewterCity_EventScript_WelcomeSign::
	msgbox PewterCity_Text_WelcomeSign, MSGBOX_NPC
	end

PewterCity_Text_Sign:
	.string "CIUDAD PLATEADA\n"
	.string "Una ciudad gris piedra$"

PewterCity_Text_GymSign:
	.string "GIMNASIO POKéMON DE CIUDAD PLATEADA\n"
	.string "LÍDER: BROCK\p"
	.string "El entrenador sólido como una roca$"

PewterCity_Text_MuseumSign:
	.string "Hay un aviso aquí…\p"
	.string "El MUSEO DE CIENCIA PLATEADA está\n"
	.string "cerrado por reformas…$"

PewterCity_Text_MtMoonGiftShopSign:
	.string "Hay un aviso aquí…\p"
	.string "¡TIENDA DEL MONTE MOON, ABIERTA!$"

PewterCity_Text_WelcomeSign:
	.string "¡BIENVENIDO A CIUDAD PLATEADA!$"

