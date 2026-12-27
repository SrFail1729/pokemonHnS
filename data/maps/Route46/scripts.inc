Route46_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route29_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route46_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route46_EventScript_Bailey::
	trainerbattle_single TRAINER_BAILEY, Route46_Text_HikerBaileySeen, Route46_Text_HikerBaileyBeaten
	msgbox Route46_Text_HikerBaileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Ted::
	trainerbattle_single TRAINER_TED, Route46_Text_CamperTedSeen, Route46_Text_CamperTedBeaten
	msgbox Route46_Text_CamperTedAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Erin::
	trainerbattle_single TRAINER_ERIN, Route46_Text_PicnickerErinSeen, Route46_Text_PicnickerErinBeaten
	msgbox Route46_Text_PicnickerErinAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_EventScript_Sign::
	lock
	msgbox Route46_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route46_EventScript_Item_Revive::
	finditem ITEM_REVIVE
	end

Route46_Text_HikerBaileySeen:
	.string "¡Muy bien! ¡Te enseñaré el\n"
	.string "poder de los POKéMON de montaña!$"

Route46_Text_HikerBaileyBeaten:
	.string "¡Piedad! ¡Me has enseñado tu\n"
	.string "poder!$"

Route46_Text_HikerBaileyAfterBattle:
	.string "Se acabó. No me importa.\n"
	.string "Los MONTAÑEROS somos así.$"

Route46_Text_CamperTedSeen:
	.string "¡Yo también crío POKéMON!\p"
	.string "¿Quieres combatir conmigo?$"

Route46_Text_CamperTedBeaten:
	.string "¿Qué…?$"

Route46_Text_CamperTedAfterBattle:
	.string "Lo di todo, pero no fue\n"
	.string "suficiente.\p"
	.string "Sin excusas: admito que perdí.$"

Route46_Text_PicnickerErinSeen:
	.string "¡Yo también crío POKéMON!\p"
	.string "¿Quieres combatir conmigo?$"

Route46_Text_PicnickerErinBeaten:
	.string "¡Oh, maldita sea!$"

Route46_Text_PicnickerErinAfterBattle:
	.string "He estado en muchos Gimnasios, pero\n"
	.string "mi favorito es el de Ciudad Trigal.\p"
	.string "¡Está lleno de flores preciosas!$"

Route46_Text_PicnickerErin2Beaten:
	.string "Jo… ¡Siempre pierdo!\p"
	.string "Tendré que esforzarme más.\n"
	.string "En fin, gracias por combatir\n"
	.string "conmigo una y otra vez.\p"
	.string "Aquí tienes el regalo de la\n"
	.string "otra vez.$"

Route46_Text_Sign:
	.string "RUTA 46\n"
	.string "CAMINO DE MONTAÑA MÁS ADELANTE$"
