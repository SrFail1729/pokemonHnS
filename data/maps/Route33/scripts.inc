Route33_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route33_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route33_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route33_EventScript_HikerAnthony::
	trainerbattle_single TRAINER_ANTHONY, Route33_Text_HikerAnthony2Seen, Route33_Text_HikerAnthony2Beaten
	msgbox Route33_Text_HikerAnthony2After, MSGBOX_AUTOCLOSE
	end

Route33_EventScript_Lass::
	lock
	faceplayer
	msgbox Route33_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route33_Text_HikerAnthony2Seen:
	.string "Vine por el túnel, pero\n"
	.string "aún me queda mucha\l"
	.string "energía.$"

Route33_Text_HikerAnthony2Beaten:
	.string "¡Guau! ¡Tienes más brío\n"
	.string "que yo!$"

Route33_Text_HikerAnthony2After:
	.string "Los MONTAÑEROS rendimos\n"
	.string "mejor en las montañas.$"

Route33_Text_HikerAnthonyDunsparce:
	.string "Eh, ¿conseguiste un\nDUNSPARCE?\p"
	.string "Yo también atrapé uno.\p"
	.string "Míralo a la luz.\n"
	.string "¡Tiene una cara graciosa!$"

Route33_Text_Lass:
	.string "Uf, uf…\p"
	.string "Esa cueva era más grande\n"
	.string "de lo que esperaba.\p"
	.string "Me cansé buscando MARILL,\n"
	.string "así que salí fuera.$"
