CeladonCity_Apartments_3F_MapScripts::
	.byte 0

CeladonCity_Apartments_3F_EventScript_Sign::
	msgbox CeladonMansion3F_Text_DevRoomSign, MSGBOX_SIGN
	end

CeladonCity_Apartments_3F_EventScript_Programmer::
	msgbox GameFreak_Text_Programmer, MSGBOX_NPC
	end

CeladonCity_Apartments_3F_EventScript_GraphicArtist::
	msgbox GameFreak_Text_GraphicArtist, MSGBOX_NPC
	end

CeladonCity_Apartments_3F_EventScript_Program::
	msgbox CeladonMansion3F_Text_GameProgram, MSGBOX_SIGN
	end

CeladonCity_Apartments_3F_EventScript_Picture::
	msgbox CeladonMansion3F_Text_Drawing, MSGBOX_SIGN
	end

CeladonCity_Apartments_3F_EventScript_CharacterDesigner::
	msgbox GameFreak_Text_CharacterDesigner, MSGBOX_NPC
	end

GameFreak_Text_GameDesigner:
	.string "¿Ah, sí?\p"
	.string "¡Soy el DISEÑADOR DEL JUEGO!\p"
	.string "Completar la POKéDEX es duro,\n"
	.string "¡pero no te rindas!$"

GameFreak_Text_GameDesignerCompletedPokedex:
	.string "¡Guau! ¡Excelente! ¡Has completado\n"
	.string "tu POKéDEX!\p"
	.string "¡Enhorabuena!$"

GameFreak_Text_GraphicArtist:
	.string "Soy el ARTISTA GRÁFICO.\p"
	.string "¡Yo te dibujé!$"

GameFreak_Text_GraphicArtistPrintDiploma:
	.string "Soy el ARTISTA GRÁFICO.\p"
	.string "Ah, ¿has completado tu POKéDEX?\p"
	.string "¿Quieres que te imprima el\n"
	.string "DIPLOMA?$"

GameFreak_Text_GraphicArtistRefused:
	.string "Dime algo si quieres que te\n"
	.string "imprima el DIPLOMA.$"

GameFreak_Text_GraphicArtistError:
	.string "Algo va mal. Tendré que\n"
	.string "cancelar la impresión.$"

GameFreak_Text_Programmer:
	.string "¿Quién, yo? Soy el PROGRAMADOR.\p"
	.string "¡Juega a las tragaperras!$"

GameFreak_Text_CharacterDesigner:
	.string "¿No son adorables las GEMELAS?\p"
	.string "YASMINA también es preciosa.\p"
	.string "¡Oh, las adoro!$"

CeladonMansion3F_Text_DevRoomSign:
	.string "SALA DE DESARROLLO DE GAME FREAK$"

CeladonMansion3F_Text_Drawing:
	.string "Es un dibujo detallado de una\n"
	.string "chica guapa.$"

CeladonMansion3F_Text_GameProgram:
	.string "Es el programa del juego. Tocar\n"
	.string "esto podría meter un bug en el\n"
	.string "¡juego!$"

CeladonMansion3F_Text_ReferenceMaterial:
	.string "Está a rebosar de material de\n"
	.string "referencia. Incluso hay un\n"
	.string "POKéMUÑECO.$"
