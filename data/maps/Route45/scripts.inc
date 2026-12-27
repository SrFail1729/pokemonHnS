Route45_MapScripts::
	.byte 0

Route45_EventScript_Erik::
	trainerbattle_single TRAINER_ERIK Route45_Text_HikerErikSeen, Route45_Text_HikerErikBeaten
	msgbox Route45_Text_HikerErikAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Michael::
	trainerbattle_single TRAINER_MICHAEL Route45_Text_HikerMichaelSeen, Route45_Text_HikerMichaelBeaten
	msgbox Route45_Text_HikerMichaelAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Parry::
	trainerbattle_single TRAINER_PARRY Route45_Text_HikerParrySeen, Route45_Text_HikerParryBeaten
	msgbox Route45_Text_HikerParryAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Timothy::
	trainerbattle_single TRAINER_TIMOTHY Route45_Text_HikerTimothySeen, Route45_Text_HikerTimothyBeaten
	msgbox Route45_Text_HikerTimothyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kenji::
	trainerbattle_single TRAINER_KENJI Route45_Text_BlackbeltKenjiSeen, Route45_Text_BlackbeltKenjiBeaten
	msgbox Route45_Text_BlackbeltKenjiAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Ryan::
	trainerbattle_single TRAINER_RYAN Route45_Text_CooltrainermRyanSeen, Route45_Text_CooltrainermRyanBeaten
	msgbox Route45_Text_CooltrainermRyanAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Kelly::
	trainerbattle_single TRAINER_KELLY Route45_Text_CooltrainerfKellySeen, Route45_Text_CooltrainerfKellyBeaten
	msgbox Route45_Text_CooltrainerfKellyAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Quentin::
	trainerbattle_single TRAINER_QUENTIN Route45_Text_CamperQuentinSeen, Route45_Text_CamperQuentinBeaten
	msgbox Route45_Text_CamperQuentinAfter, MSGBOX_AUTOCLOSE
	end

Route45_EventScript_Sign::
	msgbox Route45_Text_Sign, MSGBOX_SIGN
	end

Route45_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route45_EventScript_Item_Max_Potion::
	finditem ITEM_MAX_POTION
	end

Route45_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

Route45_EventScript_Item_Nugget::
	finditem ITEM_NUGGET
	end

Route45_Text_HikerErikSeen:
    .string "¡Prepárate para lo que sea!\p"
    .string "¡Déjame ver si tus POKéMON están\n"
    .string "bien criados!$"

Route45_Text_HikerErikBeaten:
    .string "¡Oh, he perdido!$"

Route45_Text_HikerErikAfter:
    .string "Volveré a la Ruta Helada de\n"
    .string "Ciudad Endrino a entrenar más.$"

Route45_Text_HikerMichaelSeen:
    .string "¡Eh! ¡Tienes agallas! Pero\n"
    .string "¿sabes qué?\p"
    .string "En cuanto a agallas,\n"
    .string "¡yo soy el mejor!$"

Route45_Text_HikerMichaelBeaten:
    .string "¡A mis POKéMON les faltaron agallas!$"

Route45_Text_HikerMichaelAfter:
    .string "¡Cómo me gusta MÁS PS! ¡Mmm, rico!\p"
    .string "¡Sigo bebiéndome el de mis POKéMON!\p"
    .string "¡No puedo evitarlo!$"

Route45_Text_HikerParrySeen:
    .string "¡Mis POKéMON están a tope de poder!$"

Route45_Text_HikerParryBeaten:
    .string "¡Ja, ja, ja! ¡Soy el gran perdedor!$"

Route45_Text_HikerParryAfter:
    .string "No se me da bien pensar,\n"
    .string "¿sabes?\p"
    .string "Así que avanzo a base de poder.$"


Route45_Text_HikerTimothySeen:
    .string "¿Por qué escalo montañas?\p"
    .string "Porque están ahí.\p"
    .string "¿Por qué entreno POKéMON?\p"
    .string "¡Porque están ahí!$"

Route45_Text_HikerTimothyBeaten:
    .string "Las derrotas… ¡También están ahí!$"

Route45_Text_HikerTimothyAfter:
    .string "Lo mejor que me ha pasado fue\n"
    .string "descubrir a los POKéMON.$"

Route45_Text_HikerParryGivesIron:
    .string "¡No encuentro la forma de ganar!\p"
    .string "¡Sigue así!\p"
    .string "Ah, y toma esto: es el\n"
    .string "regalo que no pudiste llevarte la\n"
    .string "última vez.$"

Route45_Text_BlackbeltKenjiSeen:
    .string "Estaba entrenando aquí solo.\p"
    .string "¡Contempla el fruto de mi esfuerzo!$"

Route45_Text_BlackbeltKenjiBeaten:
    .string "¡Uaaaargh!$"

Route45_Text_BlackbeltKenjiAfter:
    .string "Esto pide medidas extremas.\p"
    .string "Debo irme a las colinas y entrenar\n"
    .string "en soledad.$"

Route45_Text_BlackbeltKenjiMorning:
    .string "Voy a entrenar un poco más\n"
    .string "antes de parar a comer.$"

Route45_Text_BlackbeltKenjiNight:
    .string "Hemos descansado bien en la comida,\p"
    .string "¡así que ya estamos listos otra vez!\p"
    .string "¡Vamos a entrenar de nuevo!$"

Route45_Text_CooltrainermRyanSeen:
    .string "¿Qué piensas sobre criar\n"
    .string "POKéMON?$"

Route45_Text_CooltrainermRyanBeaten:
    .string "Te has ganado mi respeto.$"

Route45_Text_CooltrainermRyanAfter:
    .string "Veo que crías a tus POKéMON\n"
    .string "con cariño.\p"
    .string "El vínculo que creáis os salvará\n"
    .string "en situaciones difíciles.$"

Route45_Text_CooltrainerfKellySeen:
    .string "¿Cuál es tu estrategia de combate?\p"
    .string "Es una tontería usar movimientos\n"
    .string "fuertes sin pensar.$"

Route45_Text_CooltrainerfKellyBeaten:
    .string "Vale. He perdido.$"

Route45_Text_CooltrainerfKellyAfter:
    .string "No estoy a favor de movimientos\n"
    .string "demasiado poderosos.\p"
    .string "Quiero ganar, pero tampoco quiero\n"
    .string "hacer daño a los POKéMON.$"

Route45_Text_CamperQuentinSeen:
    .string "¡Soy muy, muy duro!$"

Route45_Text_CamperQuentinBeaten:
    .string "Era duro en la Colina Entrenador…$"

Route45_Text_CamperQuentinAfter:
    .string "¿Has estado en la Colina Entrenador?\p"
    .string "Allí nunca pierdo, pero…$"

Route45_Text_Sign:
    .string "RUTA 45\n"
    .string "CAMINO DE MONTAÑA MÁS ADELANTE$"
