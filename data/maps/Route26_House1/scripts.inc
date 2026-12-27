Route26_House1_MapScripts::
	.byte 0

Route26_House1_EventScript_HealWoman::
	lock
	faceplayer
	msgbox Route26_Text_HealHouseRest, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route26_Text_HealHouseKeepAtIt, MSGBOX_DEFAULT
	release
	end


Route26_Text_HealHouseRest:
    .string "Tus POKéMON parecen un poco\ncansados.\pDeberías dejarlos descansar\n"
    .string "un rato.$"

Route26_Text_HealHouseKeepAtIt:
    .string "¡Ya está!\p"
    .string "¡Tus POKéMON tienen buen aspecto!\p"
    .string "¡Sigue así!$"
