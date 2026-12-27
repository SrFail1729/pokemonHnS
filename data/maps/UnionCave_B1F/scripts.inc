UnionCave_B1F_MapScripts::
	.byte 0

UnionCave_B1F_EventScript_HikerPhillip::
	trainerbattle_single TRAINER_PHILLIP, UnionCave_B1F_Text_HikerPhillipSeen, UnionCave_B1F_Text_HikerPhillipBeaten
	msgbox UnionCave_B1F_Text_HikerPhillipAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_HikerLeonard::
	trainerbattle_single TRAINER_LEONARD, UnionCave_B1F_Text_HikerLeonardSeen, UnionCave_B1F_Text_HikerLeonardBeaten
	msgbox UnionCave_B1F_Text_HikerLeonardAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_PokemaniacAndrew::
	trainerbattle_single TRAINER_ANDREW, UnionCave_B1F_Text_PokemaniacAndrewSeen, UnionCave_B1F_Text_PokemaniacAndrewBeaten
	msgbox UnionCave_B1F_Text_PokemaniacAndrewAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_PokemaniacCalvin::
	trainerbattle_single TRAINER_CALVIN, UnionCave_B1F_Text_PokemaniacCalvinSeen, UnionCave_B1F_Text_PokemaniacCalvinBeaten
	msgbox UnionCave_B1F_Text_PokemaniacCalvinAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_EventScript_Item_SecretPower::
	finditem ITEM_TM_SECRET_POWER
	end

UnionCave_B1F_EventScript_Item_Xdefend::
	finditem ITEM_X_DEFEND
	end

UnionCave_B1F_Text_HikerPhillipSeen:
	.string "Hace tiempo que no veía\n"
	.string "a otra persona.\p"
	.string "¡No seas tímido. Luchemos!$"

UnionCave_B1F_Text_HikerPhillipBeaten:
	.string "Uurggh…$"

UnionCave_B1F_Text_HikerPhillipAfter:
	.string "Llevo perdido mucho tiempo…\p"
	.string "No me importa estar aquí,\n"
	.string "¡pero tengo muchísima\lhambre!$"

UnionCave_B1F_Text_HikerLeonardSeen:
	.string "¡Vaya! ¡Un visitante!$"

UnionCave_B1F_Text_HikerLeonardBeaten:
	.string "¡Jajaja! ¡Eres peleón!$"

UnionCave_B1F_Text_HikerLeonardAfter:
	.string "Vivo aquí abajo.\p"
	.string "Tú también puedes, si quieres.\p"
	.string "Hay mucho sitio, ya ves.$"

UnionCave_B1F_Text_PokemaniacAndrewSeen:
	.string "¿Quién anda ahí?\p"
	.string "¡Déjanos en paz a mis\nPOKéMON y a mí!$"

UnionCave_B1F_Text_PokemaniacAndrewBeaten:
	.string "Vete… ¡Vete!$"

UnionCave_B1F_Text_PokemaniacAndrewAfter:
	.string "Solo mis POKéMON y yo.\n"
	.string "Estoy loco de alegría.$"

UnionCave_B1F_Text_PokemaniacCalvinSeen:
	.string "Vine hasta aquí para hacer\n"
	.string "mi investigación POKéMON.\p"
	.string "¡Déjame demostrar mis\n"
	.string "hallazgos en combate real!$"

UnionCave_B1F_Text_PokemaniacCalvinBeaten:
	.string "¡Me lo has demostrado a mí!$"

UnionCave_B1F_Text_PokemaniacCalvinAfter:
	.string "Debería recopilar y anunciar\n"
	.string "mis hallazgos.\p"
	.string "Quizá me haga famoso como\n"
	.string "el PROF. ELM.$"
