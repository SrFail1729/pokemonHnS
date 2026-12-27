MahoganyTown_House1_MapScripts::
	.byte 0

MahoganyTown_House1_EventScript_BlackBelt::
	msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_Teacher::
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 6, MahoganyTown_House1_EventScript_TeacherBeforeAfter
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 10, MahoganyTown_House1_EventScript_TeacherDuring
MahoganyTown_House1_EventScript_TeacherBeforeAfter::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_TeacherDuring::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
	end


MahoganyRedGyaradosHouse_Text_BlackBelt:
    .string "He oído que apareció un GYARADOS\n"
    .string "rojo en el LAGO.\p"
    .string "Es raro, porque incluso los GYARADOS\n"
    .string "normales escasean en ese lago…$"

MahoganyRedGyaradosHouse_Text_Teacher:
    .string "¿Mi programa de radio favorito?\n"
    .string "MÚSICA POKéMON.$"

MahoganyRedGyaradosHouse_Text_Teacher_Rockets:
    .string "He estado oyendo risas en la\n"
    .string "radio…\p"
    .string "Da escalofríos.$"
