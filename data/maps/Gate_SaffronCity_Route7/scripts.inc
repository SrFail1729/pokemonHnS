Gate_SaffronCity_Route7_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SaffronCity_OnFrame
	.byte 0

Gate_SaffronCity_Route7_EventScript_Guard::
	goto_if_set FLAG_RETURNED_MACHINE_PART, Gate_SaffronCity_Route7_EventScript_GuardReturnedPart
	msgbox Route7_Text_SaffronGuard_PowerPlant, MSGBOX_NPC
	end

Gate_SaffronCity_Route7_EventScript_GuardReturnedPart::
	msgbox Route7_Text_SaffronGuard_Serious, MSGBOX_NPC
	end

Route7_Text_SaffronGuard_PowerPlant:
	.string "¿Te has enterado del accidente\n"
	.string "de la CENTRAL DE ENERGÍA?\p"
	.string "Está al este, cerca de\n"
	.string "PUEBLO LAVANDA.$"

Route7_Text_SaffronGuard_Serious:
	.string "Me tomo en serio mi trabajo\nde GUARDIA.\p"
	.string "¡Eh! Tienes una POKéDEX.\p"
	.string "Vale. Puedes pasar.$"
