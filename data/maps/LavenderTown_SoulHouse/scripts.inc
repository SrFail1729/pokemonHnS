LavenderTown_SoulHouse_MapScripts::
	.byte 0

LavenderTownSoulHouse_EventScript_MrFuji::
	msgbox MrFuji_Text_Main, MSGBOX_NPC
	end
LavenderTownSoulHouse_EventScript_Lass::
	msgbox SoulHouse_Text_Lass, MSGBOX_NPC
	end
LavenderTownSoulHouse_EventScript_Teacher::
	msgbox SoulHouse_Text_Teacher, MSGBOX_NPC
	end
LavenderTownSoulHouse_EventScript_Granny::
	msgbox SoulHouse_Text_Granny, MSGBOX_NPC
	end

MrFuji_Text_Main:
	.string "SR. FUJI: Bienvenido.\p"
	.string "Mmm… Parece que crías a tus\n"
	.string "POKéMON con cariño y\l"
	.string "amabilidad.\p"
	.string "Los amantes de los POKéMON vienen\n"
	.string "aquí a rendir homenaje a los\l"
	.string "POKéMON fallecidos.\p"
	.string "Por favor, presenta tus respetos\n"
	.string "a las almas de los POKéMON.\p"
	.string "Seguro que eso los hará\n"
	.string "felices.$"

SoulHouse_Text_Teacher:
	.string "Creo que aquí hay más tumbas de\n"
	.string "POKéMON.\p"
	.string "Hay muchas cámaras en las que\n"
	.string "solo puede entrar el SR. FUJI.$"

SoulHouse_Text_Lass:
	.string "He venido con mi madre a visitar\n"
	.string "las tumbas de los POKéMON…$"

SoulHouse_Text_Granny:
	.string "Los POKéMON que vivían conmigo…\p"
	.string "Los quería como a mis\n"
	.string "nietos…$"
