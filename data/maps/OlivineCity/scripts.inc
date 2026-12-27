.set LOCALID_OLIVINE_SILVER, 4

OlivineCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OlivineCity_MapScript_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OlivineCity_OnFrame
	.byte 0

OlivineCity_MapScript_OnTransition::
	callnative SetTimeBasedEncounters
	goto_if_ge VAR_OLIVINE_CITY_STATE, 5, OlivineCity_MapScript_ClearWeather
	end

OlivineCity_MapScript_ClearWeather::
	setweather WEATHER_NONE
	end

OlivineCity_OnFrame::
	map_script_2 VAR_SAFARI_ZONE_GATE_STATE, 1, OlivineCity_EventScript_BaobaCall
	.2byte 0

OlivineCity_EventScript_BaobaCall::
	lock
	pokenavcall OlivineCity_Text_Baoba
	waitmessage
	delay 30
	setvar VAR_SAFARI_ZONE_GATE_STATE, 2
	release
	end

OlivineCity_Text_Baoba:
	.string "¡{PLAYER}!\p"
	.string "Soy el guarda Baoba.\p"
	.string "Perdona la espera.\n"
	.string "¡Por fin hemos abierto la\l"
	.string "Zona Safari!\p"
	.string "¿Sabes dónde está?\p"
	.string "¿Conoces la entrada dentro de\n"
	.string "la caverna de Ciudad Orquídea?\p"
	.string "Si pasas por ahí y caminas un\n"
	.string "poco, pronto verás\l"
	.string "la Zona Safari.\p"
	.string "Nos pilla un poco a desmano,\n"
	.string "pero ¡ven a visitarnos!$"

OlivineCity_EventScript_CityTrigger:: @FLAGHEAP
	setflag FLAG_HIDE_OLIVINE_CITY_GYM_JASMINE
	setflag FLAG_HIDE_OLIVINE_SILVER
	setflag FLAG_VISITED_OLIVINE_CITY
	clearflag FLAG_SAFARI_ZONE_WEST_EXPANSION
	clearflag FLAG_SAFARI_ZONE_EAST_EXPANSION
	clearflag FLAG_HIDE_BATTLEFRONTIER_ENGINEER
	clearflag FLAG_HIDE_LIGHTHOUSE_JASMINE
	clearflag FLAG_HIDE_WHIRL_ISLANDS_TENTACRUEL
	setvar VAR_GETFLY, 0
	
	setvar VAR_OLIVINE_CITY_STATE, 1

	@cianwood flags
	setvar VAR_SUICUNE_ENCOUNTERS, 1
	clearflag FLAG_HIDE_CIANWOOD_SUICUNE
	setflag FLAG_HIDE_CIANWOOD_EUSINE
	setvar VAR_CIANWOOD_CITY_STATE, 1
	end

OlivineCity_EventScript_SilverTrigger::
	lock
	clearflag FLAG_HIDE_OLIVINE_SILVER
	opendoor 11, 27
	addobject LOCALID_OLIVINE_SILVER
	playbgm MUS_HG_ENCOUNTER_RIVAL, TRUE
	delay 20 
	closedoor 11, 27
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_eq VAR_TEMP_1, 28, OlivineCity_EventScript_SilverWalkToPlayer1
	call_if_eq VAR_TEMP_1, 29, OlivineCity_EventScript_SilverWalkToPlayer2
	call_if_eq VAR_TEMP_1, 30, OlivineCity_EventScript_SilverWalkToPlayer3
	msgbox OlivineCity_Text_SilverEncounter, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_TEMP_1, 28, OlivineCity_EventScript_SilverLeaveAdjust1
	call_if_eq VAR_TEMP_1, 29, OlivineCity_EventScript_SilverLeaveAdjust2
	call_if_eq VAR_TEMP_1, 30, OlivineCity_EventScript_SilverLeaveAdjust2
	applymovement LOCALID_OLIVINE_SILVER, OlivineCity_Movement_SilverLeave
	waitmovement 0
	setvar VAR_OLIVINE_CITY_STATE, 2
	setflag FLAG_HIDE_OLIVINE_SILVER
	removeobject LOCALID_OLIVINE_SILVER
	fadedefaultbgm
	release
	end

OlivineCity_EventScript_SilverWalkToPlayer1::
	applymovement LOCALID_OLIVINE_SILVER OlivineCity_Movement_SilverWalkToPlayer1
	waitmovement 0
	return

OlivineCity_EventScript_SilverWalkToPlayer2::
	applymovement LOCALID_OLIVINE_SILVER OlivineCity_Movement_SilverWalkToPlayer2
	waitmovement 0
	return

OlivineCity_EventScript_SilverWalkToPlayer3::
	applymovement LOCALID_OLIVINE_SILVER OlivineCity_Movement_SilverWalkToPlayer3
	waitmovement 0
	return

OlivineCity_EventScript_SilverLeaveAdjust1::
	applymovement LOCALID_OLIVINE_SILVER Common_Movement_WalkDown1
	waitmovement 0
	return

OlivineCity_EventScript_SilverLeaveAdjust2::
	applymovement LOCALID_OLIVINE_SILVER Common_Movement_WalkUp1
	waitmovement 0
	return

OlivineCity_Movement_SilverWalkToPlayer1:
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
OlivineCity_Movement_SilverWalkToPlayer2:
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end
OlivineCity_Movement_SilverWalkToPlayer3:
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	step_end


OlivineCity_Movement_SilverLeave:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

OlivineCity_Text_SilverEncounter:
	.string "¿Otra vez tú?\n"
	.string "No te pongas en guardia.\p"
	.string "No pierdo el tiempo con\n"
	.string "debiluchos como tú.\p"
	.string "Hablando de debiluchos, la\n"
	.string "LÍDER DE GIMNASIO de la ciudad\l"
	.string "no está, y dicen que cuida\l"
	.string "de un POKéMON enfermo en el\l"
	.string "faro.\p"
	.string "¡Bah! ¡Buaa, buaa!\n"
	.string "¡Que deje a ese POKéMON enfermo!\p"
	.string "¡Un POKéMON que no puede luchar\n"
	.string "no vale nada!\p"
	.string "¿Por qué no vas a entrenar\n"
	.string "al faro?\p"
	.string "Quién sabe, igual te convierte\n"
	.string "en un entrenador algo mejor.$"

OlivineCity_EventScript_Sailor1::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Sailor2::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox OlivineCity_Text_YoungsterPokegear, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_Machoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	msgbox OlivineCity_Text_Machoke, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OlivineCity_EventScript_Sign::
	lock
	msgbox OlivineCity_Text_Sign, MSGBOX_SIGN
	end

OlivineCity_EventScript_PortSign::
	lock
	msgbox OlivineCity_Text_PortSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_CafeSign::
	msgbox OlivineCity_Text_CafeSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_GymSign::
	lock
	msgbox OlivineCity_Text_GymSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_LighthouseSign::
	lock
	msgbox OlivineCity_Text_LighthouseSign, MSGBOX_SIGN
	end

OlivineCity_EventScript_Item_Shockwave::
	finditem ITEM_TM_SHOCK_WAVE
	end

OlivineCity_EventScript_EonTicketWoman::
	lock
	faceplayer
	checkitem ITEM_AURORA_TICKET
	goto_if_eq VAR_RESULT, TRUE, OlivineCity_EventScript_EonTicketWomanAfter
	goto_if_set FLAG_IS_KANTO_CHAMPION, OlivineCity_EventScript_EonTicketWomanChamp
	msgbox OlivineCity_Text_EonTicketWoman1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_EonTicketWomanChamp::
	msgbox OlivineCity_Text_EonTicketWoman2, MSGBOX_DEFAULT
	giveitem ITEM_AURORA_TICKET
	closemessage
	release
	end

OlivineCity_EventScript_EonTicketWomanAfter::
	msgbox OlivineCity_Text_EonTicketWoman3, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSign:
	.string "CAFÉ OLIVO\n"
	.string "DONDE LOS MARINEROS FUERTES\l"
	.string "DISFRUTAN COMIDAS POTENTES$"

OlivineCity_Text_EonTicketWoman1:
	.string "¡Me llamo Rosa!\p"
	.string "Es broma, pero ¡me encanta el\n"
	.string "programa de radio de Rosa!$"

OlivineCity_Text_EonTicketWoman2:
	.string "¡¡¡Tú debes de ser {PLAYER}!!!\p"
	.string "¡Ay, madre! ¡El campeón!\p"
	.string "¡Oí hablar de ti en el programa\n"
	.string "de radio de Rosa!\p"
	.string "¡Toma, esto es para ti!$"

OlivineCity_Text_EonTicketWoman3:
	.string "¡No me creo que haya conocido\n"
	.string "al campeón!!!$"

OlivineCity_Text_Sailor1:
	.string "Los caminos oscuros son\n"
	.string "peligrosos de noche.\p"
	.string "Pero en la negrura de la\n"
	.string "noche, ¡el mar es aún más\l"
	.string "traicionero!\p"
	.string "Sin la luz del faro para\n"
	.string "guiarlo, ningún barco\l"
	.string "puede navegar.$"

OlivineCity_Text_YoungsterPokegear:
	.string "Eso que llevas...\n"
	.string "es un Pokégear, ¿verdad?\l"
	.string "Vaya, qué guay.$"

OlivineCity_Text_YoungsterPokedex:
	.string "¡Vaya, tienes una POKéDEX!\p"
	.string "Eso es alucinante.$"

OlivineCity_Text_Sailor2:
	.string "La Liga tiene a Yasmina como\n"
	.string "la sexta LÍDER DE GIMNASIO\l"
	.string "más fuerte.\p"
	.string "¡Ja! Eso es una tontería.\p"
	.string "¡No hay forma de que Fredo\n"
	.string "pueda dañar a los POKéMON\l"
	.string "de tipo Acero de Yasmina!\p"
	.string "Burocracia, si me preguntas.\p"
	.string "Es alguien a quien temer,\n"
	.string "¡eso seguro!$"

OlivineCity_Text_Sign:
	.string "Ciudad Olivo\p"
	.string "Puerto cercano a tierras lejanas$"

OlivineCity_Text_PortSign:
	.string "PUERTO DE OLIVO\n"
	.string "MUELLE DEL BARCO RÁPIDO$"

OlivineCity_Text_GymSign:
	.string "GIMNASIO POKéMON DE CIUDAD OLIVO\n"
	.string "LÍDER: Yasmina\p"
	.string "La chica de la defensa de acero$"

OlivineCity_Text_LighthouseSign:
	.string "FARO DE OLIVO\n"
	.string "También conocido como el\l"
	.string "FARO BRILLANTE$"

OlivineCity_Text_BattleTowerSign:
	.string "COLINA ENTRENADOR y\n"
	.string "TIENDAS DE BATALLA ADELANTE.\p"
	.string "¡Ya abiertas!$"

OlivineCity_Text_Machoke:
	.string "MACHOKE: ¡CHO!$"
