PalletTown_House2_MapScripts::
	.byte 0

PalletTown_House2_EventScript_Daisy::
	lock
	faceplayer
	goto_if_unset FLAG_HIDE_CINNABAR_BLUE, PalletTown_House2_EventScript_Blue
	goto_if_unset FLAG_DAILY_DAISY_GROOMED, PalletTown_House2_EventScript_DaisyGrooming
	msgbox PalletTown_House2_Text_AlreadyGroomed, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_House2_EventScript_Blue::
	msgbox PalletTown_House2_Text_Hello, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_House2_EventScript_DaisyDeclineGrooming::
	msgbox PalletTown_House2_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end
PalletTown_House2_EventScript_Egg::
	msgbox PalletTown_House2_Text_CantGroomEgg, MSGBOX_DEFAULT
	closemessage
	release
	end

PalletTown_House2_EventScript_DaisyGrooming::
	msgbox PalletTown_House2_Text_OfferGrooming, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, PalletTown_House2_EventScript_DaisyDeclineGrooming
	msgbox PalletTown_House2_Text_WhichMon, MSGBOX_DEFAULT
	special ChoosePartyMon
	waitstate
	lock
	faceplayer
	bufferpartymonnick STR_VAR_1, VAR_0x8004
	goto_if_ge VAR_0x8004, PARTY_SIZE, PalletTown_House2_EventScript_DaisyDeclineGrooming
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, PalletTown_House2_EventScript_Egg
	goto_if_eq VAR_RESULT, FALSE, PalletTown_House2_EventScript_DaisyDeclineGrooming
	
	msgbox PalletTown_House2_Text_Alright
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special HaircutBrother1
	fadescreen FADE_FROM_BLACK
	special BufferMonNickname
	msgbox PalletTown_House2_Text_AllDone
	setflag FLAG_DAILY_DAISY_GROOMED
	release
	end

PalletTown_House2_Text_Hello:
	.string "DAISY: ¡Hola! Mi hermano pequeño es\n"
	.string "el LÍDER del GIMNASIO VERDE.\p"
	.string "Pero sale de la ciudad tan a\n"
	.string "menudo que causa problemas a\l"
	.string "los entrenadores.$"

PalletTown_House2_Text_OfferGrooming:
	.string "DAISY: ¡Hola! Buen momento. Estaba a\n"
	.string "punto de tomar un té.\p"
	.string "¿Quieres acompañarme?\p"
	.string "Oh, tus POKéMON están algo sucios.\p"
	.string "¿Quieres que acicale a uno?$"

PalletTown_House2_Text_WhichMon:
	.string "DAISY: ¿A cuál debería acicalar?$"

PalletTown_House2_Text_Alright:
	.string "DAISY: Vale, lo dejaré bien guapo\n"
	.string "en un momento.$"

PalletTown_House2_Text_AllDone:
	.string "DAISY: ¡Ya está! Todo listo.\p"
	.string "¿Ves? ¿A que {STR_VAR_1} se ve\n"
	.string "bien?\p"
	.string "Es un POKéMON tan mono.$"

PalletTown_House2_Text_AlreadyGroomed:
	.string "DAISY: Siempre tomo té sobre esta\n"
	.string "hora. Ven a acompañarme.$"

PalletTown_House2_Text_Refused:
	.string "DAISY: ¿No quieres que acicale a\n"
	.string "ninguno?\p"
	.string "Vale, tomaremos solo el té.$"

PalletTown_House2_Text_CantGroomEgg:
	.string "DAISY: Oh, perdona. Sinceramente, no\n"
	.string "puedo acicalar un HUEVO.$"
