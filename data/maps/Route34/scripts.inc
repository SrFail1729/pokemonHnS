.set LOCALID_ROUTE34_DAYCAREMAN, 12

Route34_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route34_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route34_OnTransition: 
	specialvar VAR_RESULT, GetDaycareState
	call_if_eq VAR_RESULT, DAYCARE_EGG_WAITING, Route34_MapScript_EggReady
	callnative SetTimeBasedEncounters
	end	

Route34_MapScript_EggReady::
	setobjectxyperm LOCALID_ROUTE34_DAYCAREMAN, 30, 34
	return

Route34_EventScript_YoungsterSamuel::
	trainerbattle_single TRAINER_SAMUEL Route34_Text_YoungsterSamuel_Seen, Route34_Text_YoungsterSamuel_Beaten
	msgbox Route34_Text_YoungsterSamuel_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_YoungsterIan::
	trainerbattle_single TRAINER_IAN Route34_Text_YoungsterIan_Seen, Route34_Text_YoungsterIan_Beaten
	msgbox Route34_Text_YoungsterIan_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_CamperTodd::
	trainerbattle_single TRAINER_TODD Route34_Text_CamperTodd_Seen, Route34_Text_CamperTodd_Beaten
	msgbox Route34_Text_CamperTodd_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_PicnickerGina::
	trainerbattle_single TRAINER_GINA Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_OfficerKeith::
	trainerbattle_single TRAINER_KEITH Route34_Text_OfficerKeith_Seen, Route34_Text_OfficerKeith_Win
	msgbox Route34_Text_OfficerKeith_After, MSGBOX_AUTOCLOSE
	end


Route34_EventScript_PokefanMBrandon::
	trainerbattle_single TRAINER_BRANDON Route34_Text_PokefanBrandon_Seen, Route34_Text_PokefanBrandon_Beaten
	msgbox Route34_Text_PokefanBrandon_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Irene::
	trainerbattle_single TRAINER_IRENE Route34_Text_CooltrainerIrene_Seen, Route34_Text_CooltrainerIrene_Beaten
	msgbox Route34_Text_CooltrainerIrene_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Jenn::
	trainerbattle_single TRAINER_JENN Route34_Text_CooltrainerJenn_Seen, Route34_Text_CooltrainerJenn_Beaten
	msgbox Route34_Text_CooltrainerJenn_After2, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Kate::
	trainerbattle_single TRAINER_KATE Route34_Text_CooltrainerKate_Seen, Route34_Text_CooltrainerKate_Beaten
	msgbox Route34_Text_CooltrainerKate_After, MSGBOX_AUTOCLOSE
	end

Route34_EventScript_Sign1::
	lock
	msgbox Route34_Text_Sign_Route34, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign2::
	lock
	msgbox Route34_Text_Sign_DayCare, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Sign3::
	lock
	msgbox Route34_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route34_EventScript_Item_SoftSand::
	finditem ITEM_SOFT_SAND
	end

Route34_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

Route34_EventScript_Item_SuperPotion::
	finditem ITEM_SUPER_POTION
	end


Route34_Text_YoungsterSamuel_Seen:
	.string "¡Eh! ¡Estoy buscando un MANKEY!$"

Route34_Text_YoungsterSamuel_Beaten:
	.string "¡Me ha vencido un desconocido!$"

Route34_Text_YoungsterSamuel_After:
	.string "Voy a entrenar aún más duro.\p"
	.string "Al fin y al cabo, quiero ser\n"
	.string "LÍDER DE GIMNASIO.$"

Route34_Text_YoungsterIan_Seen:
	.string "Soy el mejor de mi clase en\n"
	.string "POKéMON.$"

Route34_Text_YoungsterIan_Beaten:
	.string "¡No! Hay entrenadores mejores…$"

Route34_Text_YoungsterIan_After:
	.string "Me esfuerzo mucho para ser la\n"
	.string "estrella de mi clase.$"

Route34_Text_CamperTodd_Seen:
	.string "Confío en mi capacidad para\n"
	.string "criar POKéMON.\p"
	.string "¿Quieres verlo?$"

Route34_Text_CamperTodd_Beaten:
	.string "¿Me he equivocado al entrenarlo?$"

Route34_Text_CamperTodd_After:
	.string "Quizá debería llevar uno a la\n"
	.string "GUARDERÍA, o usar objetos…$"

Route34_Text_PicnickerGina_Seen:
	.string "¿Eres ENTRENADOR?\p"
	.string "Libremos un combate de práctica.$"

Route34_Text_PicnickerGina_Beaten:
	.string "¡Oh, no! No consigo ganar…$"

Route34_Text_PicnickerGina_After:
	.string "Eres demasiado fuerte para ser\n"
	.string "compañero de práctica.$"

Route34_Text_OfficerKeith_Seen:
	.string "¿Quién va?\n"
	.string "¿Qué estás haciendo?$"

Route34_Text_OfficerKeith_Win:
	.string "Eres un niño muy duro.$"

Route34_Text_OfficerKeith_After:
	.string "Sí, hoy no pasa nada malo.\p"
	.string "Pórtate bien y no te metas en líos.$"

Route34_Text_OfficerKeith_Daytime:
	.string "Estoy de patrulla buscando\n"
	.string "personas sospechosas.$"

Route34_Text_PokefanBrandon_Seen:
	.string "Acabo de recoger a mi POKéMON\n"
	.string "de la GUARDERÍA.\p"
	.string "¡Veamos cuánto se ha fortalecido!$"

Route34_Text_PokefanBrandon_Beaten:
	.string "¿Por qué acaba así?$"

Route34_Text_PokefanBrandon_After:
	.string "Mi POKéMON volvió con movimientos\p"
	.string "nuevos. ¡Me dejó perplejo!$"

Route34_Text_Sign_IlexForest:
	.string "ENCINAR\n"
	.string "TRAS LA PUERTA$"

Route34_Text_Sign_Route34:
	.string "RUTA 34\n"
	.string "CIUDAD TRIGAL - PUEBLO AZALEA\p"
	.string "EL ENCINAR ESTÁ EN MEDIO$"

Route34_Text_TrainerTips:
	.string "CONSEJOS PARA ENTRENADORES\p"
	.string "Los árboles de BAYAS dan BAYAS\n"
	.string "nuevas varias veces al día.\p"
	.string "Fíjate en qué BAYAS da cada\n"
	.string "árbol.$"

Route34_Text_CooltrainerIrene_Seen:
	.string "IRENE: ¡¿Quién eres tú?!$"

Route34_Text_CooltrainerIrene_Beaten:
	.string "IRENE: ¡Ooooh! ¡Eres muy fuerte!$"

Route34_Text_CooltrainerIrene_After1:
	.string "IRENE: ¡Mi hermana KATE te hará\n"
	.string "pagar por esto!$"

Route34_Text_CooltrainerIrene_After2:
	.string "IRENE: ¿A que esta playa es genial?\p"
	.string "¡Es nuestro pequeño refugio secreto!$"

Route34_Text_CooltrainerJenn_Seen:
	.string "JENN: ¿Qué...?\n"
	.string "¿Qué estás haciendo?$"

Route34_Text_CooltrainerJenn_Beaten:
	.string "JENN: ¡Lo siento, IRENE! ¡Hermana!$"

Route34_Text_CooltrainerJenn_After1:
	.string "JENN: ¡No te crezcas! ¡Mi hermana\n"
	.string "KATE es muy dura!$"

Route34_Text_CooltrainerJenn_After2:
	.string "JENN: La luz del sol fortalece\n"
	.string "el cuerpo.$"

Route34_Text_CooltrainerKate_Seen:
	.string "KATE: ¡Te haré pagar por lo que\n"
	.string "les hiciste a mis hermanas!$"

Route34_Text_CooltrainerKate_Beaten:
	.string "KATE: ¡No! No puedo creer que perdí.$"

Route34_Text_CooltrainerKate_GiveSoftSand:
	.string "KATE: Eres muy fuerte.\n"
	.string "Perdimos sin excusas...\p"
	.string "¡Toma, quédate esto!$"

Route34_Text_CooltrainerKate_After:
	.string "KATE: Siento que te atacáramos.\p"
	.string "Nunca esperamos que nadie nos\n"
	.string "encontrara aquí. Nos asustaste.$"


Route34_Text_Sign_DayCare:
	.string "GUARDERÍA\p"
	.string "¡CRIAMOS A TUS POKéMON POR TI!$"
