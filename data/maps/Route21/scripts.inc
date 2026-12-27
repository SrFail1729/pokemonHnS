Route21_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route21_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route21_OnTransition:
	callnative SetTimeBasedEncounters
	end

Route21_EventScript_Seth::
	trainerbattle_single TRAINER_SETH Route21_Text_SwimmermSethSeen, Route21_Text_SwimmermSethBeaten
	msgbox Route21_Text_SwimmermSethAfterBattle, MSGBOX_AUTOCLOSE
	end

Route21_EventScript_Nikki::
	trainerbattle_single TRAINER_NIKKI Route21_Text_SwimmerfNikkiSeen, Route21_Text_SwimmerfNikkiBeaten
	msgbox Route21_Text_SwimmerfNikkiAfterBattle, MSGBOX_AUTOCLOSE
	end

Route21_EventScript_Arnold::
	trainerbattle_single TRAINER_ARNOLD Route21_Text_FisherArnoldSeen, Route21_Text_FisherArnoldBeaten
	msgbox Route21_Text_FisherArnoldAfterBattle, MSGBOX_AUTOCLOSE
	end

Route21_Text_SwimmermSethSeen:
	.string "¡Tierra a la vista! ¡Hay que seguir!$"

Route21_Text_SwimmermSethBeaten:
	.string "Glug…$"

Route21_Text_SwimmermSethAfterBattle:
	.string "Había un tipo arrogante en el volcán\n"
	.string "de ISLA CANELA.$"

Route21_Text_SwimmerfNikkiSeen:
	.string "Si gano, ¡tendrás que ayudarme con\n"
	.string "mi crema solar!$"

Route21_Text_SwimmerfNikkiBeaten:
	.string "Me preocupa quemarme con el sol…$"

Route21_Text_SwimmerfNikkiAfterBattle:
	.string "Tengo que tener cuidado con las\n"
	.string "manchas causadas por el sol.$"

Route21_Text_FisherArnoldSeen:
	.string "Pescar me aburre. ¡A combatir!$"

Route21_Text_FisherArnoldBeaten:
	.string "Fracaso total…$"

Route21_Text_FisherArnoldAfterBattle:
	.string "Volveré a pescar…$"

