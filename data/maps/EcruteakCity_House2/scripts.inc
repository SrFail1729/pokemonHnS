EcruteakCity_House2_MapScripts::
	.byte 0

Ecruteak_Text_ItemfinderAdventure:
	.string "Ah. ¿Estás de aventura con tus\n"
	.string "POKéMON?\p"
	.string "Bueno, ¿qué es una aventura sin\n"
	.string "buscar tesoros?\p"
	.string "¿Tengo razón o tengo razón?$"

Ecruteak_Text_ItemfinderTrueSpirit:
	.string "¡Bien! Entiendes el verdadero\n"
	.string "espíritu de la aventura.\p"
	.string "¡Me gusta! Llévate esto.$"

Ecruteak_Text_ItemfinderExplanation:
	.string "Hay muchos objetos tirados que\n"
	.string "no son evidentes.\p"
	.string "Usa el BUSCAOBJETOS para ver si\n"
	.string "hay un objeto en el suelo cerca.\p"
	.string "No muestra el sitio exacto, así\n"
	.string "que tendrás que buscar tú.\p"
	.string "Ah, sí: he oído que hay objetos\n"
	.string "en la TORRE QUEMADA de IRIS.$"

Ecruteak_Text_ItemfinderToEachHisOwn:
	.string "Oh… Cada uno a lo suyo, supongo…$"

EcruteakCity_House2_EventScript_ItemFinderMan::
	lock
	faceplayer
	msgbox Ecruteak_Text_ItemFinderMan, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_House2_EventScript_Book::
	lock
	msgbox Ecruteak_Text_HistoryBook, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book2
	closemessage
	release
	end

EcruteakCity_House2_EventScript_Book2::
	msgbox Ecruteak_Text_TwoTowers, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book3
	release
	end

EcruteakCity_House2_EventScript_Book3::
	msgbox Ecruteak_Text_ThreeMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemFinderMan::
	.string "CIUDAD IRIS es muy antigua.\n"
	.string "Muchas generaciones pasaron su\l"
	.string "historia en libros como estos.$"

Ecruteak_Text_HistoryBook:
	.string "HISTORIA DE CIUDAD IRIS\p"
	.string "¿Quieres leerla?$"

Ecruteak_Text_TwoTowers:
	.string "En CIUDAD IRIS había dos torres.\p"
	.string "Cada una acogía a un fuerte\n"
	.string "POKéMON volador.\p"
	.string "Pero una ardió hasta los\n"
	.string "cimientos.\p"
	.string "Y desde entonces no se ha visto\n"
	.string "a ninguno de los dos POKéMON…\p"
	.string "¿Seguir leyendo?$"

Ecruteak_Text_ThreeMon:
	.string "En CIUDAD IRIS también vivían\n"
	.string "tres POKéMON que corrían por allí.\p"
	.string "Dicen que habían nacido del agua,\n"
	.string "del rayo y del fuego.\p"
	.string "Pero no pudieron contener su\n"
	.string "poder excesivo.\p"
	.string "Así que dicen que los tres huyeron\n"
	.string "como el viento a la pradera.$"
