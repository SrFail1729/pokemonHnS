.set LOCALID_NURSE, 1

GoldenrodCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, GoldenrodCity_PokemonCenter_OnTransition
	.byte 0

GoldenrodCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_GOLDENROD_CITY
	end

GoldenrodCity_PokemonCenter_EventScript_GbaKid1::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_GameboyKidText1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_EventScript_GbaKid2::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_GameboyKidText2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_EventScript_Granny::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_GrannyText, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_LassText, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_GrannyText:
    .string "¡Me encanta vivir en la gran ciudad!\n"
    .string "Me mudé aquí de joven, cuando era\l"
    .string "entrenadora, como tú!$"

GoldenrodCity_PokemonCenter_GameboyKidText1:
    .string "Este es un CENTRO POKéMON especial.\n"
    .string "¡El tejado es de oro!$"

GoldenrodCity_PokemonCenter_GameboyKidText2:
    .string "Le dije a mi hermano que el tejado\n"
    .string "es de oro de verdad. ¡Se cree\l"
	.string "cualquier cosa!$"

GoldenrodCity_PokemonCenter_LassText:
    .string "Un POKéMON de nivel más alto no\n"
    .string "siempre gana.\p"
    .string "Al fin y al cabo, puede tener\n"
    .string "desventaja de tipo.\p"
    .string "No creo que haya un solo\n"
    .string "POKéMON que sea el más fuerte.$"

GoldenrodPokeCenter_LinkReceptionistPleaseAcceptGSBallText:
    .string "¿Eres {PLAYER}, verdad?\p"
    .string "¡Enhorabuena!\p"
    .string "Como oferta especial, te han\n"
    .string "enviado una GS BALL solo para ti!\p"
    .string "¡Acéptala, por favor!$"

GoldenrodPokeCenter_LinkReceptionistPleaseDoComeAgainText:
    .string "¡Vuelve cuando quieras, por favor!$"

GoldenrodCity_PokemonCenter_PokefanFDoYouHaveEonMailText:
    .string "¡Madre mía, qué pesada va tu mochila!\p"
    .string "¡Oh! ¿Tienes por casualidad\n"
    .string "algo llamado CARTA EÓN?\p"
    .string "Mi hija anda buscando una.\p"
    .string "Puedes desprenderte de una, ¿no?$"

GoldenrodCity_PokemonCenter_AskGiveAwayAnEonMailText:
    .string "¿Regalar una CARTA EÓN?$"

GoldenrodCity_PokemonCenter_PokefanFThisIsForYouText:
    .string "¡Oh, genial! ¡Gracias,\n"
    .string "cariño!\p"
    .string "¡Toma, esto es para ti a cambio!$"

GoldenrodCity_PokemonCenter_PokefanFDaughterWillBeDelightedText:
    .string "¡Mi hija se pondrá contentísima!$"

GoldenrodCity_PokemonCenter_PokefanFTooBadText:
    .string "¿Eh? ¿No tienes ninguna? Qué pena.$"

GoldenrodCity_PokemonCenter_PokefanFAnotherTimeThenText:
    .string "Oh… Bueno, en otro momento.$"

GoldenrodCity_PokemonCenter_PlayerGaveAwayTheEonMailText:
    .string "{PLAYER} regaló la CARTA EÓN.$"
