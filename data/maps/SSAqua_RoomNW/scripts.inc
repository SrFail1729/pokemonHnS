.set LOCALID_SSAQUA_SLEEPYSAILOR, 1

SSAqua_RoomNW_MapScripts::
    map_script MAP_SCRIPT_ON_TRANSITION, SSAqua_RoomNW_OnTransition
	.byte 0

SSAqua_RoomNW_OnTransition::
    goto_if_ge VAR_SSAQUA_STATE, 3, SSAqua_RoomNW_SetTrainerPos
    end

SSAqua_RoomNW_SetTrainerPos::
    setobjectxyperm 2, 2, 6
    setobjectxyperm 3, 4, 3
    end

SSAqua_RoomNW_EventScript_Stanly::
    lock
    faceplayer
    msgbox SSAqua_RoomNW_Text_SailorStanlySeen, MSGBOX_DEFAULT
    trainerbattle_no_intro TRAINER_STANLY, SSAqua_RoomNW_Text_SailorStanlyBeaten
	msgbox SSAqua_RoomNW_Text_SailorStanlyAfterBattle, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    delay 60
    playse SE_DOOR
    removeobject LOCALID_SSAQUA_SLEEPYSAILOR
    fadescreenswapbuffers FADE_FROM_BLACK
    setvar VAR_SSAQUA_STATE, 3
	end

SSAqua_RoomNW_EventScript_Edward::
    trainerbattle_single TRAINER_EDWARD SSAqua_RoomNW_Text_GentlemanEdwardSeen, SSAqua_RoomNW_Text_GentlemanEdwardBeaten
	msgbox SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNW_EventScript_Corey::
    trainerbattle_single TRAINER_COREY SSAqua_RoomNW_Text_BurglarCoreySeen, SSAqua_RoomNW_Text_BurglarCoreyBeaten
	msgbox SSAqua_RoomNW_Text_BurglarCoreyAfterBattle, MSGBOX_AUTOCLOSE
	end


SSAqua_RoomNW_Text_SailorStanlySeen:
	.string "Sí, soy marinero, sí.\p"
	.string "¡No estaba haciendo el vago!\p"
	.string "Este camarote estaba vacío, así\n"
	.string "que eché una siestecita.\p"
	.string "¡Bah, olvídalo! ¡A combatir!$"

SSAqua_RoomNW_Text_SailorStanlyBeaten:
	.string "¡Perdón! ¡Todo es culpa mía!$"

SSAqua_RoomNW_Text_SailorStanlyAfterBattle:
	.string "Como marinero, tengo que hacer\n"
	.string "trabajo físico. ¡Es agotador!$"

SSAqua_RoomNW_Text_GentlemanEdwardSeen:
	.string "Oh, no. He perdido algo\n"
	.string "muy importante.$"

SSAqua_RoomNW_Text_GentlemanEdwardBeaten:
	.string "Yo… No lo encuentro…$"

SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle:
	.string "Me rindo. No tienes que\n"
	.string "buscar.\p"
	.string "¡Olvídalo!$"

SSAqua_RoomNW_Text_BurglarCoreySeen:
	.string "¡Yuju! ¡Qué suerte!$"

SSAqua_RoomNW_Text_BurglarCoreyBeaten:
	.string "¡Qué mala suerte! ¡Perdí!$"

SSAqua_RoomNW_Text_BurglarCoreyAfterBattle:
	.string "Encontré una moneda bonita aquí.\p"
	.string "Alguien debió perderla…$"
