OlivineCity_House3_MapScripts::
	.byte 0

OlivineCityHouse3_EventScriptFishingGuru::
	lock
	faceplayer
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, OlivineCityHouse3_EventScriptFishingGuru2
	msgbox OlivineCity_Text_OfferGoodRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineCityHouse3_EventScriptFishingGuruRefused
	msgbox OlivineCity_Text_GiveGoodRod, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	msgbox OlivineCity_Text_GaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCityHouse3_EventScriptFishingGuru2::
	msgbox OlivineCity_Text_HaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCityHouse3_EventScriptFishingGuruRefused::
	msgbox OlivineCity_Text_DontWantGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_OfferGoodRod:
	.string "¡Ciudad Olivo está junto al mar!\p"
	.string "Y si está junto al mar, ¡seguro\n"
	.string "que hay peces!\p"
	.string "Llevo 30 años pescando aquí.\p"
	.string "¿Quieres mirar al mar y\n"
	.string "probar suerte pescando?$"

OlivineCity_Text_GiveGoodRod:
	.string "¡Ah, ja, ja! ¡Tenemos un nuevo\n"
	.string "pescador en ciernes!$"

OlivineCity_Text_GaveGoodRod:
	.string "Los peces no solo están en el\n"
	.string "mar: están donde haya\l"
	.string "agua.\p"
	.string "Por cierto, tu POKéDEX muestra\n"
	.string "los grupos de pesca de cada POKéMON.\p"
	.string "En sitios distintos puede haber\n"
	.string "tipos de peces parecidos.$"

OlivineCity_Text_DontWantGoodRod:
	.string "¿¡Cómo!? ¿¡No te gusta pescar!?\n"
	.string "¡Es incomprensible!$"

OlivineCity_Text_HaveGoodRod:
	.string "¿Cómo va todo?\n"
	.string "¿Pescaste el pez gordo?$"
