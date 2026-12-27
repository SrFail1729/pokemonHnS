.set LOCALID_CAFE_JASMINE, 4

OlivineCity_Cafe_MapScripts::
	.byte 0

OlivineCity_Cafe_EventScript_Jasmine::
	lock
	faceplayer
	msgbox OlivineCity_Cafe_Text_Jasmine, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CAFE_JASMINE
	removeobject LOCALID_CAFE_JASMINE
	fadescreenswapbuffers FADE_FROM_BLACK
	clearflag FLAG_HIDE_DOJO_JASMINE
	release
	end

OlivineCity_Cafe_Text_Jasmine:
	.string "Oh... Hola, {PLAYER}.\p"
	.string "Estos platos que tengo delante\n"
	.string "no son todos míos...\p"
	.string "Eh...\p"
	.string "En realidad, la persona que se\n"
	.string "sentó aquí antes comió mucho...\p"
	.string "Si quieres luchar otra vez,\n"
	.string "visítame en el DOJO DE\l"
	.string "COMBATE de Ciudad Azafrán.$"

OlivineCity_EventScript_SailorA::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_HM_STRENGTH, OlivineCity_EventScript_SailorA2
	msgbox OlivineCity_Text_CafeSailorStrength, MSGBOX_DEFAULT
	giveitem ITEM_HM_STRENGTH
	setflag FLAG_RECEIVED_HM_STRENGTH
OlivineCity_EventScript_SailorA2::
	msgbox OlivineCity_Text_CafeSailorGotStrength, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Cook::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeFishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_SailorB::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSailorStrength:
	.string "¡Ja! Tus POKéMON parecen\n"
	.string "unos pesos pluma.\p"
	.string "No tienen fuerza para apartar\n"
	.string "las rocas.\p"
	.string "Toma, usa esto y enséñales\n"
	.string "¡FUERZA!$"

OlivineCity_Text_CafeSailorGotStrength:
	.string "¡En el mar solo puedes contar\n"
	.string "contigo mismo!\p"
	.string "¡Estoy orgulloso de mi cuerpazo!\n"
	.string "¡Deberías entrenar como yo!$"

OlivineCity_Text_CafeFishingGuru:
	.string "¡El menú del CAFÉ OLIVO está\n"
	.string "lleno de platos contundentes\l"
	.string "para MARINEROS fornidos como yo!$"

OlivineCity_Text_CafeSailor:
	.string "Cuando paso por esta ciudad,\n"
	.string "siempre visito el CAFÉ OLIVO.\p"
	.string "Todo el menú me hace sentir\n"
	.string "más fuerte. ¡No puedo parar!$"

