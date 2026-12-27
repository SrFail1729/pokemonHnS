SSAqua_RoomSW_MapScripts::
	.byte 0

SSAqua_RoomSW_EventScript_Cassie::
	trainerbattle_single TRAINER_CASSIE SSAqua_RoomSW_Text_BeautyCassieSeen, SSAqua_RoomSW_Text_BeautyCassieBeaten
	msgbox SSAqua_RoomSW_Text_BeautyCassieAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_EventScript_Clyde::
	trainerbattle_single TRAINER_CLYDE SSAqua_RoomSW_Text_GuitaristClydeSeen, SSAqua_RoomSW_Text_GuitaristClydeBeaten
	msgbox SSAqua_RoomSW_Text_GuitaristClydeAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_Text_BeautyCassieSeen:
    .string "Intento olvidar mis penas.\n"
    .string "¡A combatir!$"

SSAqua_RoomSW_Text_BeautyCassieBeaten:
    .string "Mi corazón llora…$"

SSAqua_RoomSW_Text_BeautyCassieAfterBattle:
    .string "Un viaje es lo mejor para\n"
    .string "superar un corazón roto.\p"
    .string "Pero un viaje en BARCO RÁPIDO\n"
    .string "es demasiado corto para el duelo.$"

SSAqua_RoomSW_Text_GuitaristClydeSeen:
    .string "Voy a presentar mis canciones\n"
    .string "en la TORRE RADIO de\lCIUDAD TRIGAL.$"

SSAqua_RoomSW_Text_GuitaristClydeBeaten:
    .string "¡Uau! ¡Distorsión total!$"

SSAqua_RoomSW_Text_GuitaristClydeAfterBattleMobile:
    .string "Iba a debutar en la\n"
    .string "TORRE BATALLA…\p"
    .string "Debería volver a CIUDAD CARMÍN\n"
    .string "y rehacer mi entrenamiento…$"

SSAqua_RoomSW_Text_GuitaristClydeAfterBattle:
    .string "Hablando de la TORRE RADIO,\n"
    .string "¿cuál es el número de la suerte\lde esta semana?$"
