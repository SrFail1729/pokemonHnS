Route5_House_MapScripts::
	.byte 0

Route5_House_EventScript_Granny::
	goto_if_set FLAG_GOT_CLEANSE_TAG, Route5_House_EventScript_GrannyAfter
	msgbox Route5_House_Text_Granny1, MSGBOX_NPC
	giveitem ITEM_CLEANSE_TAG
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	setflag FLAG_GOT_CLEANSE_TAG
	release
	end

Route5_House_EventScript_GrannyAfter::
	msgbox Route5_House_Text_Granny2, MSGBOX_NPC
	end

Route5_House_EventScript_Woman::
	msgbox Route5_House_Text_Woman, MSGBOX_NPC
	end

Route5_House_Text_Granny1:
	.string "¡Iyaaaaah!\pPercibo "
	.string "una sombra siniestra\nsobre "
	.string "ti.\l¡Toma esto para "
	.string "ahuyentarla!$"

Route5_House_Text_Granny2:
	.string "Estabas en peligro de muerte,\npero "
	.string "ahora estás protegido.$"

Route5_House_Text_Woman:
	.string "A mi abuela le gusta ahuyentar "
	.string "lo\nque cree que son espíritus "
	.string "malvados.\pSiento que te haya asustado.$"
