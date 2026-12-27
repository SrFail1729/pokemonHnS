TinTower_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, TinTower_OnTransition
	.byte 0

TinTower_OnTransition::
	setescapewarp MAP_BELLCHIME_TRAIL, 35, 42
	end

TinTower_1F_EventScript_SageA::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, TinTower_1F_EventScript_SageA_Hooh
	msgbox TinTower_1F_Sage4_Text2, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageA_Hooh::
	msgbox TinTower_1F_Sage4_Text1, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageB::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, TinTower_1F_EventScript_SageB_Hooh
	msgbox TinTower_1F_Sage2_Text, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageB_Hooh::
	msgbox TinTower_1F_Sage1_Text, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageC::
	lock
	faceplayer
	goto_if_eq VAR_ECRUTEAK_CITY_STATE, 11, TinTower_1F_EventScript_SageC_Hooh
	msgbox TinTower_1F_Sage6_Text2, MSGBOX_DEFAULT
	closemessage
	release
	end

TinTower_1F_EventScript_SageC_Hooh::
	msgbox TinTower_1F_Sage3_Text, MSGBOX_DEFAULT
	closemessage
	release
	end


TinTower_1F_Sage1_Text:
	.string "Según la leyenda…\n"
	.string "Si las almas de POKéMON y humanos\p"
	.string "se unen, del cielo desciende un\n"
	.string "POKéMON de colores arcoíris…\p"
	.string "¿Significa que los POKéMON\n"
	.string "legendarios nos ponen a prueba?$"

TinTower_1F_Sage2_Text:
	.string "Cuando la TORRE LATÓN ardió, tres\n"
	.string "POKéMON sin nombre murieron, según\l"
	.string "dicen. Fue trágico.\p"
	.string "Sin embargo…\p"
	.string "Un POKéMON de colores arcoíris…\n"
	.string "En otras palabras…\p"
	.string "HO-OH bajó del cielo y dio nueva\n"
	.string "vida a los tres POKéMON.\p"
	.string "Son…\n"
	.string "SUICUNE, ENTEI y RAIKOU.\p"
	.string "Eso es lo que dicen.$"

TinTower_1F_Sage3_Text:
	.string "Se dice que las dos TORRES se\n"
	.string "construyeron para fomentar la\p"
	.string "amistad y la esperanza entre\n"
	.string "POKéMON y personas. Fue hace 700\p"
	.string "años, pero el ideal sigue hoy.$"

TinTower_1F_Sage4_Text1:
	.string "¡Parece que HO-OH ha bajado a\n"
	.string "esta, la TORRE HOJALATA!$"

TinTower_1F_Sage4_Text2:
	.string "Se dice que los POKéMON\n"
	.string "legendarios encarnan tres poderes…\p"
	.string "El rayo que alcanzó la TORRE.\n"
	.string "El fuego que quemó la TORRE.\p"
	.string "Y la lluvia que apagó el fuego…$"

TinTower_1F_Sage6_Text2:
	.string "De los legendarios, SUICUNE es\n"
	.string "el más cercano a HO-OH, dicen.\p"
	.string "Puede haber un vínculo con los\n"
	.string "POKéMON llamados UNOWN.\p"
	.string "Los UNOWN comparten un vínculo\n"
	.string "de cooperación con SUICUNE.$"

TinTower_1F_EusineHoOh_Text:
	.string "Lo sabía.\p"
	.string "Sabía que verías al POKéMON de\n"
	.string "colores arcoíris, <PLAYER>.\p"
	.string "Sucedió tal como lo imaginé.\n"
	.string "Mi investigación no es mala, diría.\p"
	.string "Seguiré estudiando POKéMON para\n"
	.string "ser un POKéMANÍACO famoso.$"

TinTower_1F_EusineSuicune_Text:
	.string "EUSINE: ¡Increíble! ¡Demasiado!\n"
	.string "Nunca vi un combate tan genial.\p"
	.string "Fue inspirador de verdad. SUICUNE\n"
	.string "era duro, pero tú fuiste aún\p"
	.string "más increíble, <PLAYER>.\n"
	.string "Oí que el poder místico de SUICUNE\p"
	.string "invoca a un POKéMON arcoíris.\n"
	.string "Quizá, solo quizá, lo de hoy\p"
	.string "haga que ese POKéMON aparezca.\n"
	.string "Estudiaré más las leyendas.\p"
	.string "Gracias por enseñarme ese\n"
	.string "combate fantástico.\p"
	.string "¡Hasta luego, <PLAYER>!$"
