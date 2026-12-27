Route28_House_MapScripts::
	.byte 0

Route28House_EventScript_Celebrity::
	lock
	goto_if_set FLAG_GOT_TM_STEEL_WING Route28House_EventScript_CelebrityAfter
	msgbox Route28House_Text_Celebrity1, MSGBOX_NPC
	giveitem ITEM_TM_STEEL_WING
	setflag FLAG_GOT_TM_STEEL_WING
Route28House_EventScript_CelebrityAfter::
	msgbox Route28House_Text_Celebrity2, MSGBOX_NPC
	release
	end

Route28House_Text_Celebrity1:
	.string "Oh, vaya. Me has encontrado.\pNo le hables a nadie de mí,\n"
	.string "por favor.\p"
	.string "Te daré esto por guardar mi\n"
	.string "secreto. ¿Por favor?$"

Route28House_Text_Celebrity2:
	.string "Es duro ser una gran celebridad.\pVaya donde vaya, la gente\n"
	.string "me persigue.\p"
	.string "Solo quiero que me dejen en paz…$"

Route28House_Text_Fearow:
	.string "FEAROW: ¡Fiiro!$"

