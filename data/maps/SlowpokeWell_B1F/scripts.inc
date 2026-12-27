.set LOCALID_WELL_KURT, 19

SlowpokeWell_B1F_MapScripts::
	.byte 0

SlowpokeWell_B1F_EventScript_Item_Super_Potion_1::
	finditem ITEM_SUPER_POTION
	end

SlowpokeWell_B1F_EventScript_Item_Super_Potion_2::
	finditem ITEM_SUPER_POTION
	end

SlowpokeWell_B1F_EventScript_Item_Great_Ball::
	finditem ITEM_GREAT_BALL
	end

SlowpokeWell_B1F_EventScript_Item_Full_Heal::
	finditem ITEM_FULL_HEAL
	end

SlowpokeWell_B1F_EventScript_Kurt::
	lock
	msgbox SlowpokeWell_B1F_Text_KurtIntro, MSGBOX_DEFAULT
	closemessage
	end

SlowpokeWell_B1F_EventScript_Grunt21::
	trainerbattle_single TRAINER_GRUNT_21, SlowpokeWell_B1F_Text_GruntM29Seen, SlowpokeWell_B1F_Text_GruntM29Beaten
	msgbox SlowpokeWell_B1F_Text_GruntM29After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Grunt22F::
	trainerbattle_single TRAINER_GRUNT_22, SlowpokeWell_B1F_Text_GruntF1Seen, SlowpokeWell_B1F_Text_GruntF1Beaten
	msgbox SlowpokeWell_B1F_Text_GruntF1After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Eto::
	trainerbattle_single TRAINER_ETO, SlowpokeWell_B1F_Text_GruntM2Seen, SlowpokeWell_B1F_Text_GruntM2Beaten
	msgbox SlowpokeWell_B1F_Text_GruntM2After, MSGBOX_AUTOCLOSE
	end

SlowpokeWell_B1F_EventScript_Proton::
	lock
	faceplayer
	msgbox SlowpokeWell_B1F_Text_ProtonSeen, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_PROTON_1, SlowpokeWell_B1F_Text_ProtonBeaten
	msgbox SlowpokeWell_B1F_Text_ProtonAfter, MSGBOX_AUTOCLOSE
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_AZALEA_TOWN_ROCKETS
	clearflag FLAG_HIDE_KURT_1
	addobject LOCALID_WELL_KURT
	removeobject 11
	removeobject 12
	removeobject 13
	delay 120
	fadescreen FADE_FROM_BLACK
	special DrawWholeMapView
	turnobject OBJ_EVENT_ID_PLAYER, DIR_SOUTH
	applymovement LOCALID_WELL_KURT, SlowpokeWell_B1F_Movement_Kurt
	waitmovement 0
	msgbox SlowpokeWell_B1F_Text_KurtAfter, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_SLOWPOKE_WELL_KURT
	setflag FLAG_HIDE_KURT_1
	clearflag FLAG_HIDE_KURT_2
	clearflag FLAG_HIDE_AZALEA_TOWN_SLOWPOKE
	setvar VAR_AZALEA_TOWN_STATE, 3
	warp MAP_AZALEA_TOWN_KURTS_HOUSE, 15, 4
	release
	end

SlowpokeWell_B1F_Movement_Kurt:
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	step_end

SlowpokeWell_B1F_Text_KurtIntro:
	.string "CÉSAR: ¡Eh, {PLAYER}!\p"
	.string "El guardia de arriba huyó\n"
	.string "cuando le grité.\p"
	.string "Pero luego me caí por\nel POZO.\p"
	.string "Me di un golpe fuerte en\n"
	.string "la espalda y no puedo\nmoverme.\p"
	.string "¡Maldita sea! Si estuviera\n"
	.string "bien, mis POKéMON les\n"
	.string "habrían castigado…\p"
	.string "Ah, no hay remedio.\p"
	.string "¡{PLAYER}, muéstrales tus\n"
	.string "agallas en mi lugar!$"

SlowpokeWell_B1F_Text_KurtAfter:
	.string "CÉSAR: ¡Bien hecho, {PLAYER}!\p"
	.string "El EQUIPO ROCKET se ha ido.\p"
	.string "Mi espalda también está mejor.\n"
	.string "Salgamos de aquí.$"

SlowpokeWell_B1F_Text_GruntM29Seen:
	.string "¡Maldita sea! "
	.string "Vigilaba arriba\n"
	.string "cuando un viejo me gritó.\p"
	.string "Me asustó tanto que me\n"
	.string "caí aquí.\p"
	.string "¡Creo que descargaré mi\n"
	.string "ira contigo!$"

SlowpokeWell_B1F_Text_GruntM29Beaten:
	.string "¡Arrgh! ¡Hoy NO es mi día!$"

SlowpokeWell_B1F_Text_GruntM29After:
	.string "Claro, hemos estado cortando\n"
	.string "colas a los SLOWPOKE y\nlvendiéndolas.\p"
	.string "Todo lo hacemos por dinero.\p"
	.string "¡Eso es! ¡Somos el EQUIPO\n"
	.string "ROCKET y haremos lo que\n"
	.string "sea por dinero!$"

SlowpokeWell_B1F_Text_ProtonSeen:
	.string "¿Qué quieres?\p"
	.string "Si interrumpes nuestro\n"
	.string "trabajo, ¡no esperes piedad!$"

SlowpokeWell_B1F_Text_ProtonBeaten:
	.string "Hoy lo hiciste bien,\n"
	.string "¡pero espera a la próxima!$"

SlowpokeWell_B1F_Text_ProtonAfter:
	.string "Sí, el EQUIPO ROCKET se\n"
	.string "disolvió hace tres años.\p"
	.string "El jefe se escondió.\p"
	.string "¡Pero seguimos con nuestras\n"
	.string "actividades en secreto!\p"
	.string "Un obstáculo pequeño como\n"
	.string "tú no será problema para\n"
	.string "nuestra misión.\p¡Te aconsejo que temas\n"
	.string "mucho lo que viene!$"

SlowpokeWell_B1F_Text_GruntM2Seen:
	.string "¡Ji, ji, ji!\n"
	.string "¿Dejar de coger COLAS\n"
	.string "SLOWPOKE?\p¡Estás loco!\n"
	.string "Si te obedeciéramos, la fama\n"
	.string "del EQUIPO ROCKET se\nlarruinaría!$"

SlowpokeWell_B1F_Text_GruntM2Beaten:
	.string "Ji…\n"
	.string "Demasiado fuerte…$"

SlowpokeWell_B1F_Text_GruntM2After:
	.string "Necesitamos el dinero,\n"
	.string "¿pero vender COLAS SLOWPOKE?\p"
	.string "¡Es duro ser un RECLUTA\nROCKET!$"

SlowpokeWell_B1F_Text_GruntF1Seen:
	.string "¿Dejar de coger COLAS?\p"
	.string "Sí, ¡intenta vencernos\n"
	.string "a todos!$"

SlowpokeWell_B1F_Text_GruntF1Beaten:
	.string "¡Mocoso podrido!$"

SlowpokeWell_B1F_Text_GruntF1After:
	.string "¡Las COLAS SLOWPOKE vuelven\na crecer rápido!\p"
	.string "¿Qué hay de malo en\nvenderlas?$"

SlowpokeWell_B1F_Text_SlowpokeWithMail:
	.string "Un SLOWPOKE con la COLA\n"
	.string "cortada…\p"
	.string "¿Eh? Tiene una CARTA.\n¿Leerla?$"

SlowpokeWell_B1F_Text_SlowpokeMail:
	.string "{PLAYER} leyó la CARTA.\p"
	.string "Pórtate bien y cuida la casa\n"
	.string "con el abuelo y SLOWPOKE.\p"
	.string "Con cariño, papá$"

SlowpokeWell_B1F_Text_TaillessSlowpoke:
	.string "Un SLOWPOKE con la COLA\ncortada…$"
