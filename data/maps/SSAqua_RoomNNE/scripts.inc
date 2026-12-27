SSAqua_RoomNNE_MapScripts::
	.byte 0

SSAqua_RoomNNE_EventScript_Sean::
	trainerbattle_single TRAINER_SEAN SSAqua_RoomNNE_Text_CooltrainermSeanSeen, SSAqua_RoomNNE_Text_CooltrainermSeanBeaten
	msgbox SSAqua_RoomNNE_Text_CooltrainermSeanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNNE_EventScript_Carol::
	trainerbattle_single TRAINER_CAROL SSAqua_RoomNNE_Text_CooltrainerfCarolSeen, SSAqua_RoomNNE_Text_CooltrainerfCarolBeaten
	msgbox SSAqua_RoomNNE_Text_CooltrainerfCarolAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNNE_Text_CooltrainermSeanSeen:
    .string "Voy a KANTO\n"
    .string "a poner a prueba mis\nhabilidades.$"

SSAqua_RoomNNE_Text_CooltrainermSeanBeaten:
    .string "¡Quería ganar!$"

SSAqua_RoomNNE_Text_CooltrainermSeanAfterBattle:
    .string "Los entrenadores de JOHTO\n"
    .string "pueden combatir con los\l"
    .string "LÍDERES DE GIMNASIO de KANTO.$"

SSAqua_RoomNNE_Text_CooltrainerfCarolSeen:
    .string "Estoy entrenando para\n"
    .string "convertirme en CAMPEONA!$"

SSAqua_RoomNNE_Text_CooltrainerfCarolBeaten:
    .string "¿Qué hay de distinto\n"
    .string "entre nosotros?$"

SSAqua_RoomNNE_Text_CooltrainerfCarolAfterBattle:
    .string "¡Te ganaré\n"
    .string "algún día!$"
