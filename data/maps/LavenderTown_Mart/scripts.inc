LavenderTown_Mart_MapScripts::
	.byte 0

LavenderTown_Mart_EventScript_Pokefan::
	msgbox LavenderMart_Text_PokefanM, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Rocker::
	msgbox LavenderMart_Text_Rocker, MSGBOX_NPC
	end

LavenderMart_Text_PokefanM:
	.string "El REPELENTE es imprescindible si\n"
	.string "vas a explorar una cueva.\p"
	.string "Aunque me gusta explorar, todavía\n"
	.string "no he llegado a todas las\l"
	.string "cuevas.$"

LavenderMart_Text_Rocker:
	.string "He oído hablar de un artesano que\n"
	.string "hace BALLS a medida en AZALEA,\l"
	.string "un pueblo de JOHTO.\p"
	.string "Ojalá tuviera alguna.$"
