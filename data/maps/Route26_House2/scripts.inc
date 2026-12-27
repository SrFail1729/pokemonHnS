Route26_House2_MapScripts::
	.byte 0

Route26_House2_EventScript_Book::
	lock
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE,Route26_House2_EventScript_BookRead
	closemessage
	release
	end

Route26_House2_EventScript_BookRead::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route26_House2_EventScript_BookRead2
	closemessage
	release
	end
	
Route26_House2_EventScript_BookRead2::
	msgbox DayOfWeekSiblingsHouse_Text_Pokedex3, MSGBOX_DEFAULT
	closemessage
	release
	end

DayOfWeekSiblingsHouse_Text_Pokedex1:
    .string "Aquí hay algo escrito.\p"
    .string "¿Leerlo?$"

DayOfWeekSiblingsHouse_Text_Pokedex2:
    .string "A mis hermanos y hermanas:\p"
    .string "Nos enorgullece servir a los\n"
    .string "ENTRENADORES POKéMON.\p"
    .string "Cuando un ENTRENADOR os hable,\n"
    .string "dadle algo útil.\p"
    .string "Con cariño,\n"
    .string "LUNA\p"
    .string "¿Seguir leyendo?$"

DayOfWeekSiblingsHouse_Text_Pokedex3:
    .string "Lunes, LUNA\n"
    .string "RUTA 40\p"
    .string "Martes, MARTA\n"
    .string "RUTA 29\p"
    .string "Miércoles, MIGUEL\n"
    .string "LAGO DE LA FURIA\p"
    .string "Jueves, JOSUÉ\n"
    .string "RUTA 36\p"
    .string "Viernes, VICKI\n"
    .string "RUTA 32\p"
    .string "Sábado, SABINO\n"
    .string "CIUDAD ENDRINO\p"
    .string "Domingo, DOMINGO\n"
    .string "RUTA 37$"
