BlackthornCity_House1_MapScripts::
	.byte 0

BlackthornCity_House1EventScript_Granny::
	msgbox BlackthornCity_House1_Text_Granny, MSGBOX_NPC
	end

BlackthornCity_House1EventScript_Dratini::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	msgbox BlackthornCity_House1_Text_Dratini, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BlackthornCity_House1_Text_Granny:
	.string "Aquí en Ciudad Endrino vive un clan\n"
	.string "de entrenadores que dominan a los\l"
	.string "dragones.\p"
	.string "Por eso hay muchas leyendas\n"
	.string "sobre dragones en esta ciudad.$"

BlackthornCity_House1_Text_Dratini:
	.string "DRATINI: ¡Draa!$"
