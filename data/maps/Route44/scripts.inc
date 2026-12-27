Route44_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route44_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route44_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route44_EventScript_Wilton::
	trainerbattle_single TRAINER_WILTON Route44_Text_FisherWilton1Seen, Route44_Text_FisherWilton1Beaten
	msgbox Route44_Text_FisherWiltonHugePoliwag, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR Route44_Text_FisherEdgarSeen, Route44_Text_FisherEdgarBeaten
	msgbox Route44_Text_FisherEdgarAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Vance::
	trainerbattle_single TRAINER_VANCE Route44_Text_BirdKeeperVance1Seen, Route44_Text_BirdKeeperVance1Beaten
	msgbox Route44_Text_BirdKeeperVanceBirds, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Phil::
	trainerbattle_single TRAINER_PHIL Route44_Text_PsychicPhilSeen, Route44_Text_PsychicPhilBeaten
	msgbox Route44_Text_PsychicPhilAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Zach::
	trainerbattle_single TRAINER_ZACH Route44_Text_PokemaniacZachSeen, Route44_Text_PokemaniacZachBeaten
	msgbox Route44_Text_PokemaniacZachAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Allen::
	trainerbattle_single TRAINER_ALLEN Route44_Text_CooltrainermAllenSeen, Route44_Text_CooltrainermAllenBeaten
	msgbox Route44_Text_CooltrainermAllenAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Cybil::
	trainerbattle_single TRAINER_CYBIL Route44_Text_CooltrainerfCybilSeen, Route44_Text_CooltrainerfCybilBeaten
	msgbox Route44_Text_CooltrainerfCybilAfter, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Sign1::
	msgbox Route44_Text_Sign1, MSGBOX_SIGN
	end

Route44_EventScript_Sign2::
	msgbox Route44_Text_Sign2, MSGBOX_SIGN
	end

Route44_EventScript_Item_MaxRepel::
	finditem ITEM_MAX_REPEL
	end

Route44_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route44_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route44_Text_FisherWilton1Seen:
    .string "¡Aaah!\p"
    .string "¡Me has hecho perder un POLIWAG!\n"
    .string "¿Y ahora qué vas a hacer?$"

Route44_Text_FisherWilton1Beaten:
    .string "Déjalo, olvídalo.$"

Route44_Text_FisherWiltonHugePoliwag:
    .string "Ese POLIWAG que se me escapó…\n"
    .string "era enorme.\p"
    .string "¡Te juro que debía medir\n"
    .string "casi cinco metros!$"

Route44_Text_FisherEdgarSeen:
    .string "Pesco hasta que ya no puedo más.\p"
    .string "Y combato hasta caer rendido.\p"
    .string "Esa es mi relación con mis\n"
    .string "POKéMON.$"

Route44_Text_FisherEdgarBeaten:
    .string "Mmmm… Esto no está bien.$"

Route44_Text_FisherEdgarAfter:
    .string "Van 100 victorias y 101 derrotas.\p"
    .string "No combatiré en una temporada.$"

Route44_Text_BirdKeeperVance1Seen:
    .string "¿Conoces a los POKéMON\n"
    .string "pájaro legendarios?$"

Route44_Text_BirdKeeperVance1Beaten:
    .string "¡Uf! Eres de lo que no hay.$"

Route44_Text_BirdKeeperVanceBirds:
    .string "ARTICUNO, ZAPDOS y MOLTRES son\n"
    .string "los tres POKéMON pájaro legendarios.\p"
    .string "Pero he oído que hay otros\n"
    .string "pájaros legendarios.$"

Route44_Text_PsychicPhilSeen:
    .string "¡Voy a ganar, seguro!$"

Route44_Text_PsychicPhilBeaten:
    .string "Arg… Qué derrota tan chocante…$"

Route44_Text_PsychicPhilAfter:
    .string "Es importante tener convicción\n"
    .string "de tu parte.$"

Route44_Text_PokemaniacZachSeen:
    .string "¡Haré lo que sea por hacerme con\n"
    .string "POKéMON raros!$"

Route44_Text_PokemaniacZachBeaten:
    .string "Oooh, tus POKéMON son tan\n"
    .string "atractivos.$"

Route44_Text_PokemaniacZachAfter:
    .string "Si un POKéMON tiene colores\n"
    .string "distintos, vale más.\p"
    .string "¿Qué? ¿Que eso no es verdad?$"

Route44_Text_CooltrainermAllenSeen:
    .string "Se nota que eres buen entrenador\n"
    .string "solo con mirarte.\p"
    .string "Yo soy bueno con los POKéMON,\n"
    .string "y veo que tú también.$"

Route44_Text_CooltrainermAllenBeaten:
    .string "¡Bah! He perdido por completo.$"

Route44_Text_CooltrainermAllenAfter:
    .string "Vaya. Tienes muchas Medallas.\p"
    .string "No me extraña que seas tan duro.\p"
    .string "¿Seguirá entrenando Morti,\n"
    .string "el Líder de Ciudad Iris?\p"
    .string "Me dio una buena paliza.$"

Route44_Text_CooltrainerfCybilSeen:
    .string "Pareces fuerte.\p"
    .string "Los buenos entrenadores buscan\n"
    .string "rivales duros por instinto.$"

Route44_Text_CooltrainerfCybilBeaten:
    .string "¡No! Así no puede ser.$"

Route44_Text_CooltrainerfCybilAfter:
    .string "Todos mejoramos viviendo\n"
    .string "muchos combates.\p"
    .string "Combatí mucho para llegar a ser\n"
    .string "lo que soy hoy: una élite.$"

Route44_Text_Sign1:
    .string "RUTA 44\n"
    .string "RUTA HELADA MÁS ADELANTE$"

Route44_Text_Sign2:
    .string "RUTA 44\p"
    .string "PUEBLO CAOBA - CIUDAD ENDRINO$"

