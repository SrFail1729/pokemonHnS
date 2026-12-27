SSAqua_RoomSSW_MapScripts::
	.byte 0

SSAqua_RoomSSW_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE SSAqua_RoomSSW_Text_FirebreatherLyleSeen, SSAqua_RoomSSW_Text_FirebreatherLyleBeaten
	msgbox SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_EventScript_Ken::
	trainerbattle_single TRAINER_KEN SSAqua_RoomSSW_Text_BugCatcherKenSeen, SSAqua_RoomSSW_Text_BugCatcherKenBeaten
	msgbox SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_Text_FirebreatherLyleSeen:
    .string "Voy a KANTO a hacer\n"
    .string "espectáculos de escupir fuego.$"

SSAqua_RoomSSW_Text_FirebreatherLyleBeaten:
    .string "Fsss… La llama es diminuta…$"

SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle:
    .string "Supongo que el fuego es débil\nen el mar.\n"
    .string "¿No importa? ¿De verdad?$"

SSAqua_RoomSSW_Text_BugCatcherKenSeen:
    .string "Voy a visitar a mi abuela para\n"
    .string "¡atrapar unos bichos!$"

SSAqua_RoomSSW_Text_BugCatcherKenBeaten:
    .string "Oh, vaya. ¡Eres duro!$"

SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle:
    .string "Puedes encontrar muchos POKéMON\n"
    .string "en los árboles de JOHTO!$"
