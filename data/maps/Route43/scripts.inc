Route43_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route43_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route43_MapScript_OnTransition::
	call_if_set FLAG_HIDE_ROUTE42_SUICUNE, Route42_MapScript_HideTrigger
	callnative SetTimeBasedEncounters
	end

Route43_EventScript_Ben::
	trainerbattle_single TRAINER_BEN Route43_Text_PokemaniacBenSeen, Route43_Text_PokemaniacBenBeaten
	msgbox Route43_Text_PokemaniacBenAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Brent::
	trainerbattle_single TRAINER_BRENT Route43_Text_PokemaniacBrentSeen, Route43_Text_PokemaniacBrentBeaten
	msgbox Route43_Text_PokemaniacBrentAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Ron::
	trainerbattle_single TRAINER_RON Route43_Text_PokemaniacRonSeen, Route43_Text_PokemaniacRonBeaten
	msgbox Route43_Text_PokemaniacRonAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Marvin::
	trainerbattle_single TRAINER_MARVIN Route43_Text_FisherMarvinSeen, Route43_Text_FisherMarvinBeaten
	msgbox Route43_Text_FisherMarvinAfter, MSGBOX_AUTOCLOSE
	end
	
Route43_EventScript_Spencer::
	trainerbattle_single TRAINER_SPENCER Route43_Text_CamperSpencerSeen, Route43_Text_CamperSpencerBeaten
	msgbox Route43_Text_CamperSpencerAfter, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Tiffany::
	trainerbattle_single TRAINER_TIFFANY Route43_Text_PicnickerTiffanySeen, Route43_Text_PicnickerTiffanyBeaten
	msgbox Route43_Text_PicnickerTiffanyWantsPicnic, MSGBOX_AUTOCLOSE
	end

Route43_EventScript_Sign1::
	msgbox Route43_Sign2, MSGBOX_SIGN
	end

Route43_EventScript_Sign2::
	msgbox Route43_TrainerTips, MSGBOX_SIGN
	end

Route43_EventScript_Item_Max_Ether::
	finditem ITEM_MAX_ETHER
	end

Route43_Text_PokemaniacBenSeen:
    .string "¡Me encantan los Pokémon!\p"
    .string "¡Por eso empecé a coleccionarlos,\n"
    .string "y seguiré haciéndolo!$"

Route43_Text_PokemaniacBenBeaten:
    .string "¿Cómo pudiste hacerme esto?$"

Route43_Text_PokemaniacBenAfter:
    .string "¿Qué más me gusta aparte de\n"
    .string "los Pokémon?\p"
    .string "ROSA, de la radio. ¡Seguro que es\n"
    .string "mona!$"

Route43_Text_PokemaniacBrentSeen:
    .string "¡Eh! ¿Tienes algún Pokémon\n"
    .string "raro?$"

Route43_Text_PokemaniacBrentBeaten:
    .string "¡Oh, mis pobres Pokémon! ¡tesoros!$"

Route43_Text_PokemaniacBrentAfter:
    .string "Me bastaría con tener un solo\n"
    .string "Pokémon raro.$"

Route43_Text_PokemaniacRonSeen:
    .string "¿Te lo puedes creer?\p"
    .string "¡Un tal {RIVAL} se burló de mi\n"
    .string "Pokémon!\p"
    .string "¡Maldita sea! ¡Mi Pokémon es genial!$"

Route43_Text_PokemaniacRonBeaten:
    .string "¡Mi NIDOKING lo hizo bastante bien!$"

Route43_Text_PokemaniacRonAfter:
    .string "Está bien que a la gente le gusten\n"
    .string "distintos tipos de Pokémon.\p"
    .string "Los Pokémon no son solo tener el\n"
    .string "más poderoso.$"

Route43_Text_FisherMarvinSeen:
    .string "Estoy en mala racha.\p"
    .string "Quizá sea el equipo que uso.\p"
    .string "¡Luchemos para cambiar de aires!$"

Route43_Text_FisherMarvinBeaten:
    .string "Perdí, pero me siento mejor.$"

Route43_Text_FisherMarvinAfter:
    .string "La CEBO BALL de CÉSAR es la mejor\n"
    .string "para atrapar Pokémon pescados.\p"
    .string "Es mucho más eficaz que una\n"
    .string "ULTRA BALL.$"

Route43_Text_CamperSpencerSeen:
    .string "¡Puedo hacer mucho con mi\n"
    .string "Pokémon! ¡Es superdivertido!$"

Route43_Text_CamperSpencerBeaten:
    .string "Perder no es nada divertido…$"

Route43_Text_CamperSpencerAfter:
    .string "¿Qué pasa en el LAGO DE LA FURIA?\p"
    .string "Pensábamos acampar allí.$"

Route43_Text_PicnickerTiffanySeen:
    .string "¿Tú también vas al LAGO DE LA FURIA?\p"
    .string "¡Juguemos un rato!$"

Route43_Text_PicnickerTiffanyBeaten:
    .string "¡Jugué demasiado!$"

Route43_Text_PicnickerTiffanyWantsPicnic:
    .string "Estoy de pícnic con los Pokémon.\p"
    .string "¿No quieres unirte?$"

Route43_Sign1:
    .string "RUTA 43\p"
    .string "LAGO DE LA FURIA - PUEBLO CAOBA$"

Route43_Sign2:
    .string "RUTA 43\p"
    .string "LAGO DE LA FURIA - PUEBLO CAOBA$"

Route43_TrainerTips:
    .string "CONSEJOS PARA ENTRENADORES\p"
    .string "Todos los Pokémon tienen ventajas\n"
    .string "e inconvenientes según su tipo.\p"
    .string "Si sus tipos difieren, un Pokémon\n"
    .string "de mayor nivel puede perder.\p"
    .string "Aprende qué tipos son fuertes y\n"
    .string "débiles contra el de tu Pokémon.$"
