Gate_SaffronCity_Route6_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SaffronCity_OnFrame
	.byte 0

Gate_SaffronCity_Route6_EventScript_Guard::
	goto_if_eq VAR_TEMP_0, 1, Gate_SaffronCity_Route6_EventScript_Guard2
	msgbox Route6_Text_SaffronGuardWelcome, MSGBOX_NPC
	setvar VAR_TEMP_0, 1
	end
Gate_SaffronCity_Route6_EventScript_Guard2::
	msgbox Route6_Text_SaffronGuardMagnetTrain, MSGBOX_NPC
	end

Route6_Text_SaffronGuardWelcome:
	.string "¡Bienvenido a CIUDAD AZAFRÁN,\n"
	.string "la ciudad del MAGNETOTRÉN!\p"
	.string "…Eso es lo que diría normalmente,\n"
	.string "pero el MAGNETOTRÉN no está\l"
	.string "funcionando ahora.\p"
	.string "No le llega electricidad porque\n"
	.string "hay un problema en la\l"
	.string "CENTRAL DE ENERGÍA.$"

Route6_Text_SaffronGuardMagnetTrain:
	.string "El MAGNETOTRÉN es lo más famoso\n"
	.string "de CIUDAD AZAFRÁN.$"
