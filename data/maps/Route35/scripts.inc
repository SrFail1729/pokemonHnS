Route35_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route35_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route35_OnTransition: 
	callnative SetTimeBasedEncounters
	end	

Route35_EventScript_CamperIvan::
	trainerbattle_single TRAINER_IVAN Route35_Text_CamperIvanSeen, Route35_Text_CamperIvanBeaten
	msgbox Route35_Text_CamperIvanAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_CamperElliot::
	trainerbattle_single TRAINER_ELLIOT Route35_Text_CamperElliotSeen, Route35_Text_CamperElliotBeaten
	msgbox Route35_Text_CamperElliotAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PicnickerBrooke::
	trainerbattle_single TRAINER_BROOKE Route35_Text_PicnickerBrookeSeen, Route35_Text_PicnickerBrookeBeaten
	msgbox Route35_Text_PicnickerBrookeAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PicnickerKim::
	trainerbattle_single TRAINER_KIM Route35_Text_PicnickerKimSeen, Route35_Text_PicnickerKimBeaten
	msgbox Route35_Text_PicnickerKimAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_BirdKeeperBryan::
	trainerbattle_single TRAINER_BRYAN Route35_Text_BirdKeeperBryanSeen, Route35_Text_BirdKeeperBryanBeaten
	msgbox Route35_Text_BirdKeeperBryanAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_JugglerIrwin::
	trainerbattle_single TRAINER_IRWIN Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_BugCatcherArnie::
	trainerbattle_single TRAINER_ARNIE Route35_Text_BugCatcherArnieSeen, Route35_Text_BugCatcherArnieBeaten
	msgbox Route35_Text_BugCatcherArnieAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_FirebreatherWalt::
	trainerbattle_single TRAINER_WALT Route35_Text_FirebreatherWaltSeen, Route35_Text_FirebreatherWaltBeaten
	msgbox Route35_Text_FirebreatherWaltAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_PolicemanDirk::
	trainerbattle_single TRAINER_DIRK Route35_Text_OfficerDirkSeen, Route35_Text_OfficerDirkBeaten
	msgbox Route35_Text_OfficerDirkAfter, MSGBOX_AUTOCLOSE
	end

Route35_EventScript_Sign1::
	lock
	msgbox Route35_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route35_EventScript_Sign2::
	lock
	msgbox Route35_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route35_EventScript_Item_RockTomb::
	finditem ITEM_TM_ROCK_TOMB
	end

Route35_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route35_EventScript_Item_ParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

Route35_Text_CamperIvanSeen:
	.string "He sacado datos de POKéMON\n"
	.string "de la radio. Creo que voy bien.$"

Route35_Text_CamperIvanBeaten:
	.string "¡Me rindo!$"

Route35_Text_CamperIvanAfter:
	.string "La música de la radio cambia el\n"
	.string "humor de los POKéMON salvajes.$"

Route35_Text_CamperElliotSeen:
	.string "¡Voy a enseñarle a mi novia\n"
	.string "lo que valgo!$"

Route35_Text_CamperElliotBeaten:
	.string "¡Ojalá hubieras perdido por mí…$"

Route35_Text_CamperElliotAfter:
	.string "Me han humillado delante de mi\n"
	.string "novia…$"

Route35_Text_PicnickerBrookeSeen:
	.string "Mi novio es débil, no puedo\n"
	.string "confiar en él.$"

Route35_Text_PicnickerBrookeBeaten:
	.string "¡Ay, madre! ¡Qué fuerte eres!$"

Route35_Text_PicnickerBrookeAfter:
	.string "Confío más en mis POKéMON que\n"
	.string "en mi novio.$"

Route35_Text_PicnickerKimSeen:
	.string "¿Vas al GIMNASIO? ¡Yo también!$"

Route35_Text_PicnickerKimBeaten:
	.string "Oh. No he podido ganar…$"

Route35_Text_PicnickerKimAfter:
	.string "Las MEDALLAS de GIMNASIO son\n"
	.string "preciosas. Las colecciono.$"

Route35_Text_BirdKeeperBryanSeen:
	.string "¿Qué tipo de Poké Balls usas?$"

Route35_Text_BirdKeeperBryanBeaten:
	.string "¡Ay! ¡No soy bastante rápido!$"

Route35_Text_BirdKeeperBryanAfter:
	.string "Algunos POKéMON huyen enseguida.\p"
	.string "Prueba a capturarlos con la\n"
	.string "RAPID BALL de CÉSAR.\p"
	.string "Si encuentro una BAYA PERASI,\n"
	.string "se la llevo a CÉSAR.\p"
	.string "La convierte en una\nPoké Ball especial.$"

Route35_Text_JugglerIrwinSeen:
	.string "¡Contempla mi destreza\ncon Poké Balls!$"

Route35_Text_JugglerIrwinBeaten:
	.string "¡Uf! ¡Eso ha sido un calambrazo!$"

Route35_Text_JugglerIrwinAfter:
	.string "Iba a deslumbrarte con mi\n"
	.string "POKéMON premiado.\p"
	.string "¡Pero tu destreza me ha electrizado!$"

Route35_Text_BugCatcherArnieSeen:
	.string "Iré a cualquier sitio donde\n"
	.string "aparezcan POKéMON bicho.$"

Route35_Text_BugCatcherArnieBeaten:
	.string "¿Eh? No debería haber perdido…$"

Route35_Text_BugCatcherArnieAfter:
	.string "Mi VENONAT ganó el Concurso de\n"
	.string "Captura de Bichos en el PARQUE\lNACIONAL.$"

Route35_Text_BugCatcherArnieYanma:
	.string "Guau… ¡Mira todos esos YANMA!\p"
	.string "Estoy alucinado; no puedo moverme.$"

Route35_Text_FirebreatherWaltSeen:
	.string "Estoy practicando a escupir fuego.$"

Route35_Text_FirebreatherWaltBeaten:
	.string "¡Ay! ¡Me chamusqué la nariz!$"

Route35_Text_FirebreatherWaltAfter:
	.string "La Marcha POKéMON de la radio\n"
	.string "atrae a los POKéMON salvajes.$"

Route35_Text_OfficerDirkSeen:
	.string "¡El peligro acecha en la noche!$"

Route35_Text_OfficerDirkBeaten:
	.string "¡Ups!$"

Route35_Text_OfficerDirkAfter:
	.string "¿Sabes? La noche es divertida\n"
	.string "a su manera.\p"
	.string "Pero no te pases, ¿vale?$"

Route35_Text_OfficerDirkTough:
	.string "Tus POKéMON parecen muy duros.\p"
	.string "Irías seguro a cualquier sitio.$"

Route35_Text_Sign:
	.string "RUTA 35$"

Route35_Text_Sign2:
	.string "PUERTA DEL PARQUE NACIONAL$"
