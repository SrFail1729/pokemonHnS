FuchsiaCity_House2_MapScripts::
	.byte 0

FuchsiaCity_House2_EventScript_Granddaughter::	
	goto_if_set FLAG_TEMP_1, FuchsiaCity_House2_EventScript_Granddaughter2
	msgbox FuchsiaCity_House2_Text_WardensGranddaughter1, MSGBOX_NPC
	setflag FLAG_TEMP_1
	end

FuchsiaCity_House2_EventScript_Granddaughter2::
	msgbox FuchsiaCity_House2_Text_WardensGranddaughter2, MSGBOX_NPC
	end

FuchsiaCity_House2_EventScript_Photo::
	msgbox FuchsiaCity_House2_Text_WardenPhoto, MSGBOX_NPC
	end

FuchsiaCity_House2_Text_WardensGranddaughter1:
	.string "Mi abuelo es el GUARDA de la\n"
	.string "ZONA SAFARI.\p"
	.string "Al menos, lo era…\p"
	.string "Decidió irse de vacaciones y se\n"
	.string "marchó al extranjero él solo.\p"
	.string "Dejó de dirigir la ZONA SAFARI\n"
	.string "así, sin más.$"

FuchsiaCity_House2_Text_WardensGranddaughter2:
	.string "Mucha gente se decepcionó cuando\n"
	.string "cerró la ZONA SAFARI, pero el abuelo\l"
	.string "es tan cabezota…$"

FuchsiaCity_House2_Text_WardenPhoto:
	.string "Es una foto de un anciano sonriente\n"
	.string "rodeado de POKéMON.$"

FuchsiaCity_House2_Text_SafariZonePhoto:
	.string "Es una foto de una enorme llanura\n"
	.string "con POKéMON raros correteando.$"
