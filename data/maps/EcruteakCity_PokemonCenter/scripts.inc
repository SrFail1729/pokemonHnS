.set LOCALID_NURSE, 1
.set LOCALID_ECRUTEAK_BILL, 6

EcruteakCity_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_PokemonCenter_OnTransition
	.byte 0

EcruteakCity_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_ECRUTEAK_CITY
	end

EcruteakCity_PokemonCenter_EventScript_Bill::
	lock
	delay 30
	playse SE_PC_OFF
	delay 55
	faceplayer
	msgbox EcruteakCity_PokemonCenter1F_Text_Bill1, MSGBOX_DEFAULT
	msgbox EcruteakCity_PokemonCenter1F_Text_Bill2, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, EcruteakCity_PokemonCenter_EventScript_BillLeaveBot
	call_if_eq VAR_FACING, DIR_WEST, EcruteakCity_PokemonCenter_EventScript_BillLeaveTop
	playse SE_EXIT
	setflag FLAG_HIDE_ECRUTEAK_BILL
	removeobject LOCALID_ECRUTEAK_BILL
	setflag FLAG_SYS_PC_BILL
	clearflag FLAG_HIDE_GOLDENROD_BILL
	release
	end

EcruteakCity_PokemonCenter_EventScript_BillFaceDown::
	turnobject LOCALID_ECRUTEAK_BILL, DIR_SOUTH
	return

EcruteakCity_PokemonCenter_EventScript_BillFaceRight::
	turnobject LOCALID_ECRUTEAK_BILL, DIR_EAST
	return

EcruteakCity_PokemonCenter_EventScript_BillLeaveTop::
	applymovement LOCALID_ECRUTEAK_BILL, EcruteakCity_PokemonCenter_Movement_BillTop
	waitmovement 0
	return

EcruteakCity_PokemonCenter_EventScript_BillLeaveBot::
	applymovement LOCALID_ECRUTEAK_BILL, EcruteakCity_PokemonCenter_Movement_BillBot
	waitmovement 0
	return

EcruteakCity_PokemonCenter_EventScript_Hiker::
	lock
	faceplayer
	msgbox EcruteakCity_PokemonCenter1F_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_PokemonCenter_EventScript_Woman::
	lock
	faceplayer
	msgbox EcruteakCity_PokemonCenter1F_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_PokemonCenter_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakCity_PokemonCenter1F_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_PokemonCenter_Movement_BillTop:
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

EcruteakCity_PokemonCenter_Movement_BillBot:
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	step_end


EcruteakCity_PokemonCenter1F_Text_Bill1:
	.string "Hola, soy BILL. ¿Y tú quién eres?\p"
	.string "Mmm, {PLAYER}, ¿eh?\n"
	.string "Has llegado en el momento justo.$"

EcruteakCity_PokemonCenter1F_Text_Bill2:
	.string "Acabo de ajustar mi SISTEMA DE\n"
	.string "ALMACENAMIENTO POKéMON.\p"
	.string "¿Sabes ese PC que usas para\n"
	.string "guardar todos tus POKéMON?\p"
	.string "¡Lo desarrollé yo mismo!\p"
	.string "Ahora que he instalado este, mi\n"
	.string "PC funciona en todos los CENTROS\l"
	.string "POKéMON de JOHTO y KANTO.\p"
	.string "Tengo que volver corriendo a\n"
	.string "CIUDAD TRIGAL a ver a mi familia.\l"
	.string "¡Ven a visitarme cuando quieras!\p"
	.string "¡Hasta luego!$"

EcruteakCity_PokemonCenter1F_Text_PokefanM:
	.string "La forma de bailar de las\n"
	.string "CHICAS KIMONO es maravillosa.\p"
	.string "Igual que cómo usan a sus\n"
	.string "POKéMON.$"

EcruteakCity_PokemonCenter1F_Text_PokefanM_Mobile:
	.string "Seguro que quieres combatir con\n"
	.string "más gente, ¿verdad?\p"
	.string "Parece que hay un sitio donde\n"
	.string "se reúnen los entrenadores.\p"
	.string "¿Dónde, preguntas?\p"
	.string "Está pasado CIUDAD OLIVO.$"

EcruteakCity_PokemonCenter1F_Text_CooltrainerF:
	.string "MORTI, el LÍDER DE GIMNASIO, es\n"
	.string "guapííísimo.\p"
	.string "Sus POKéMON también son muy duros.$"

EcruteakCity_PokemonCenter1F_Text_GymGuide:
	.string "El LAGO DE LA FURIA…\p"
	.string "La aparición de una manada de\n"
	.string "GYARADOS…\p"
	.string "Huelo una conspiración. ¡Lo sé!$"

