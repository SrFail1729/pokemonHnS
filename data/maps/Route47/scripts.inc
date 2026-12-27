Route47_MapScripts::
	.byte 0


Route47_EventScript_Hiker::
	trainerbattle_single TRAINER_DEVIN, Route47_Text_HikerSeen, Route47_Text_HikerBeaten
	msgbox Route47_Text_HikerAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_HikerSeen::
	.string "Echar de menos a otros es...\n"
	.string "lo que es. \p"
	.string "Pero un combate es un combate,\n"
	.string "¡así que vamos!$"

Route47_Text_HikerBeaten::
	.string "¡Ja, ja, ja!$"

Route47_Text_HikerAfter::
	.string "Tras un combate siempre hay que\n"
	.string "marcharse riendo.$"

Route47_EventScript_Camper::
	trainerbattle_single TRAINER_GRANT, Route47_Text_CamperSeen, Route47_Text_CamperBeaten
	msgbox Route47_Text_CamperAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_CamperSeen::
	.string "No me van las multitudes, así que\n"
	.string "estoy de acampada aquí con mi\l"
	.string "POKéMON!$"

Route47_Text_CamperBeaten::
	.string "Creo que debería ir más adentro\n"
	.string "de la montaña...$"

Route47_Text_CamperAfter::
	.string "¡Nos vemos!$"

Route47_EventScript_Thom::
	trainerbattle_double TRAINER_THOM_AND_KAE, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Kae::
	trainerbattle_double TRAINER_THOM_AND_KAE, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1Seen::
	.string "THOM: Uno más uno son dos. Pero\n"
	.string "juntos somos mucho\l"
	.string "más fuertes.\p"
	.string "KAE: ¡No somos una pareja\n"
	.string "aburrida cualquiera!$"

Route47_Text_Couple1Beaten::
	.string "THOM: No era lo que esperaba.\l"
	.string "KAE: ¡Tú también eres raro!$"

Route47_Text_Couple1After1::
	.string "THOM: ¡Parece que tu poder es\n"
	.string "imposible de predecir!$"

Route47_Text_Couple1After2::
	.string "KAE: Pensé que eras un entrenador\n"
	.string "solitario normal. ¡Qué equivocada!$"

Route47_EventScript_Duff::
	trainerbattle_double TRAINER_DUFF_AND_EDA, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple2After1, MSGBOX_AUTOCLOSE
	end

Route47_EventScript_Eda::
	trainerbattle_double TRAINER_DUFF_AND_EDA, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, Route104_Text_GinaNotEnoughMons
	msgbox Route47_Text_Couple2After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2Seen::
	.string "DUFF: ¡Cuidar de mi novia\n"
	.string "me llena el corazón!\p"
	.string "EDA: ¡Lo que siento por mi\n"
	.string "novio es tan ancho y profundo como\l"
	.string "el océano!$"

Route47_Text_Couple2Beaten::
	.string "DUFF: No he podido contigo...\l"
	.string "EDA: Eres algo especial...$"

Route47_Text_Couple2After1::
	.string "DUFF: ¡Gracias por el combate\n"
	.string "tan emocionante! ¡Adiós!$"

Route47_Text_Couple2After2::
	.string "EDA: ¡Tú también deberías buscar\n"
	.string "una pareja maravillosa!$"

Route47_EventScript_Sage::
	lock
	faceplayer
	msgbox EmbeddedTower_Text_OldManIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

EmbeddedTower_Text_OldManIntro:
	.string "¡Hola, hola!\p"
	.string "Dicen que tras este agujero había\n"
	.string "una torre enorme que llegaba\l"
	.string "hasta el cielo.\p"
	.string "Dicen que era una torre extraña,\n"
	.string "con la mitad incrustada\l"
	.string "en el acantilado.\p"
	.string "No solo era alta y llegaba al\n"
	.string "cielo, sino que bajaba muy\l"
	.string "profundo bajo tierra.\p"
	.string "¡Se rumorea que llegaba hasta\n"
	.string "el fondo del océano!\p"
	.string "En resumen, las ruinas unían\n"
	.string "el cielo, la tierra y el mar\l"
	.string "entre sí...\p"
	.string "Gran parte de la torre se derrumbó\n"
	.string "y solo quedan la entrada y el\l"
	.string "interior, con\l"
	.string "patrones extraños.$"

Route47_EventScript_Item_Pearl::
    finditem ITEM_PEARL
    end

Route47_EventScript_Item_Revive::
    finditem ITEM_REVIVE
    end

Route47_EventScript_Item_WhiteFlute::
    finditem ITEM_WHITE_FLUTE
    end

Route47_EventScript_Item_Stardust::
	finditem ITEM_STARDUST
	end

Route47_EventScript_Item_LuckyPunch::
	finditem ITEM_LUCKY_PUNCH
	end

Route47_EventScript_Chinchou::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	msgbox Route47_Text_Chinchou, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route47_Text_Chinchou:
	.string "CHINCHOU: ¡Chou!$"
