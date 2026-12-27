.set LOCALID_CELADON_ERIKA, 15

CeladonCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_EventScript_CityEnter
	.byte 0

CeladonCity_EventScript_CityEnter::
	setflag FLAG_VISITED_CELADON_CITY
	end

CeladonCity_EventScript_Erika::
    lock
    faceplayer
    msgbox CeladonCity_Text_Erika, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_FOUNTAIN_ERIKA
    removeobject LOCALID_CELADON_ERIKA
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_ERIKA
    release
    end

CeladonCity_Text_Erika:
    .string "Oh, {PLAYER}.\n"
	.string "¿No está preciosa hoy la fuente?\p"
	.string "Si quieres otro combate,\n"
	.string "estaré en el DOJO KARATE.$"

CeladonCity_EventScript_Fatman::
	msgbox CeladonCity_Text_Fisher, MSGBOX_NPC
	end
CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeladonCity_EventScript_Teacher1::
	msgbox CeladonCity_Text_Teacher1, MSGBOX_NPC
	end

CeladonCity_EventScript_GrimerGramps::
	msgbox CeladonCity_Text_Gramps1, MSGBOX_NPC
	end

CeladonCity_EventScript_CreepGramps::
	msgbox CeladonCity_Text_Gramps2, MSGBOX_NPC
	end

CeladonCity_EventScript_Youngster::
	msgbox CeladonCity_Text_Youngster1, MSGBOX_NPC
	end

CeladonCity_EventScript_Youngster2::
	msgbox CeladonCity_Text_Youngster2, MSGBOX_NPC
	end

CeladonCity_EventScript_Teacher2::
	msgbox CeladonCity_Text_Teacher2, MSGBOX_NPC
	end

CeladonCity_EventScript_Lass::
	msgbox CeladonCity_Text_Lass, MSGBOX_NPC
	end

CeladonCity_Text_Fisher:
	.string "Este POLIWRATH es mi compañero.\p"
	.string "Me pregunto si algún día\n"
	.string "evolucionará a POKéMON rana.$"

CeladonCity_Text_Poliwrath:
	.string "POLIWRATH: ¡Croac!$"

CeladonCity_Text_Teacher1:
	.string "Otra vez perdí en las tragaperras…\p"
	.string "Ahora las chicas también\njugamos a las tragaperras.\p"
	.string "Deberías probarlas tú también.$"

CeladonCity_Text_Gramps1:
	.string "Últimamente aparecen GRIMER.\p"
	.string "Mira ese estanque frente a la\n"
	.string "casa. Ahora viven GRIMER allí.\p"
	.string "¿De dónde han salido? Es un\n"
	.string "problema muy serio…$"

CeladonCity_Text_Gramps2:
	.string "¡Ji, ji, ji! ¡Este GIMNASIO es\n"
	.string "genial! ¡Solo entran chicas!$"

CeladonCity_Text_Youngster1:
	.string "¿Quieres saber un secreto?\p"
	.string "La MANSIÓN AZULONA tiene una\n"
	.string "puerta trasera oculta.$"

CeladonCity_Text_Youngster2:
	.string "Están haciendo un concurso de\n"
	.string "comer en el restaurante.\p"
	.string "Solo de verlos comer me siento\n"
	.string "hinchado…$"

CeladonCity_Text_Teacher2:
	.string "El CENTRO COMERCIAL AZULONA\n"
	.string "tiene el mayor y mejor surtido.\p"
	.string "Si no lo encuentras allí, no lo\n"
	.string "encuentras en ningún sitio.\p"
	.string "Vaya… Parezco una dependienta.$"

CeladonCity_Text_Lass:
	.string "Mirar al suelo mientras caminaba\n"
	.string "me ha mareado.$"

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_Sign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GymSign::
	msgbox CeladonGym_Text_Sign, MSGBOX_SIGN
	end

CeladonCity_EventScript_StoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_TrainerTips::
	msgbox CeladonCity_Text_TrainerTips, MSGBOX_SIGN
	end

CeladonCity_Text_Sign:
	.string "CIUDAD AZULONA\p"
	.string "La ciudad de los sueños de\narco iris$"

CeladonGym_Text_Sign:
	.string "GIMNASIO POKéMON DE CIUDAD\nAZULONA. LÍDER:\n"
	.string "ERIKA\p"
	.string "La princesa amante de la\nnaturaleza$"

CeladonCity_Text_DeptStoreSign:
	.string "¡Encuentra lo que necesitas en el\n"
	.string "CENTRO COMERCIAL AZULONA!$"

CeladonCity_Text_MansionSign:
	.string "MANSIÓN AZULONA$"

CeladonCity_Text_GameCornerSign:
	.string "La zona de juegos para todos:\n"
	.string "CASINO DE CIUDAD AZULONA$"

CeladonCity_Text_TrainerTips:
	.string "CONSEJOS PARA ENTRENADORES\p"
	.string "La PROTECCIÓN X protege a los\n"
	.string "POKéMON de ataques ESPECIALES,\n"
	.string "como los de fuego y agua.\p"
	.string "¡Compra tus objetos en el CENTRO\n"
	.string "COMERCIAL AZULONA!$"
