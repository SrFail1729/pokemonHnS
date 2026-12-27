CeladonCity_Apartments_RoofHouse_MapScripts::
	.byte 0

CeladonCity_Apartments_RoofHouse_EventScript_BlackBelt::
	lock 
	faceplayer
	goto_if_set FLAG_GOT_TM_REST, CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltAfter
	msgbox CeladonMansionRoofHouse_Text_PharmacistIntro, MSGBOX_DEFAULT	
	goto_if_set FLAG_NIGHT_POKEMON, CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltRefused
	msgbox CeladonMansionRoofHouse_Text_PharmacistStory, MSGBOX_NPC
	giveitem ITEM_TM_REST
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM_REST
	msgbox CeladonMansionRoofHouse_Text_PharmacistCurse, MSGBOX_NPC
	closemessage
	release
	end

CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltRefused::
	msgbox CeladonMansionRoofHouse_Text_PharmacistNotNight, MSGBOX_NPC
	closemessage
	release
	end

CeladonCity_Apartments_RoofHouse_EventScript_BlackBeltAfter::
	msgbox CeladonMansionRoofHouse_Text_PharmacistCurse, MSGBOX_NPC
	release
	end

CeladonMansionRoofHouse_Text_PharmacistIntro:
	.string "Escucha un cuento terrorífico…$"

CeladonMansionRoofHouse_Text_PharmacistNotNight:
	.string "Aunque no da tanto miedo\n"
	.string "mientras aún hay luz fuera.\p"
	.string "Vuelve tras la puesta de sol,\n¿vale?$"

CeladonMansionRoofHouse_Text_PharmacistStory:
	.string "Érase una vez un niño al que\n"
	.string "le regalaron una BICICLETA\l"
	.string "nueva…\p"
	.string "Quiso probarla enseguida…\p"
	.string "Se lo estaba pasando tan bien\n"
	.string "que no notó que anochecía…\p"
	.string "Volviendo a casa en la noche\n"
	.string "cerrada, la bici de repente\l"
	.string "¡frenó!\p"
	.string "¡Los pedales se volvieron\npesados!\p"
	.string "Cuando dejó de pedalear, ¡la\n"
	.string "bici empezó a ir hacia atrás!\p"
	.string "Era como si la bici estuviera\n"
	.string "maldita y tratara de arrastrarlo\l"
	.string "¡al olvido!\p"
	.string "…\p"
	.string "…\p"
	.string "¡CHILLIDOOO!\p"
	.string "¡El niño subía una cuesta en el\n"
	.string "CAMINO DE BICIS!\p"
	.string "…\n"
	.string "¡Ba-dum, ba-dum!\p"
	.string "Por escuchar con paciencia,\n"
	.string "puedes quedarte esto: ¡la MT44!$"

CeladonMansionRoofHouse_Text_PharmacistCurse:
	.string "La MT44 es DESCANSO.\p"
	.string "Permitirá a tu POKéMON echarse\n"
	.string "una siesta en combate y curarse.\p"
	.string "Pero suerte durmiendo tras esa\n"
	.string "historia terrorífica!$"

