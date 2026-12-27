CeruleanCity_Mart_MapScripts::
	.byte 0

CeruleanCity_Mart_EventScript_Juggler::
	msgbox CeruleanMart_Text_CooltrainerM, MSGBOX_NPC
	end

CeruleanCity_Mart_EventScript_CooltrainerF::
	msgbox CeruleanMart_Text_CooltrainerF, MSGBOX_NPC
	end

CeruleanMart_Text_CooltrainerM:
	.string "Muchos entrenadores te "
	.string "esperan\nde camino al CABO "
	.string "CELESTE.\pQuieren ver cómo "
	.string "se comparan\ncon otros entrenadores.$"

CeruleanMart_Text_CooltrainerF:
	.string "MISTY es casi la única persona\nde "
	.string "la ciudad capaz de ganar a\llos "
	.string "entrenadores del CABO CELESTE.$"
