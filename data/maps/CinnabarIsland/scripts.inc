.set LOCALID_CINNABAR_BLUE, 1
.set LOCALID_CINNABAR_BLAINE, 12

CinnabarIsland_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CinnabarIsland_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0
	
CinnabarIsland_OnTransition:
	setflag FLAG_VISITED_CINNABAR_ISLAND
	callnative SetTimeBasedEncounters
	end

CinnabarIsland_EventScript_Blaine::
    lock
    faceplayer
    msgbox CinnabarIsland_Text_Blaine, MSGBOX_DEFAULT
    closemessage
    fadescreenswapbuffers FADE_TO_BLACK
    setflag FLAG_HIDE_CINNABAR_BLAINE
    removeobject LOCALID_CINNABAR_BLAINE
    fadescreenswapbuffers FADE_FROM_BLACK
    clearflag FLAG_HIDE_DOJO_BLAINE
    release
    end

CinnabarIsland_Text_Blaine:
	.string "BLAINE: Nunca me rendiré\n"
	.string "hasta el día en que reconstruya\l"
	.string "el GIMNASIO de ISLA CANELA.\p"
	.string "Estaré en el DOJO DE COMBATE\n"
	.string "hasta entonces.$"



CinnabarIsland_EventScript_Blue::
	lock
	faceplayer
	goto_if_eq VAR_NUM_BADGES, 15, CinnabarIsland_EventScript_BlueActive
	msgbox CinnabarIsland_Text_BlueBefore, MSGBOX_NPC
	release
	end

CinnabarIsland_EventScript_BlueActive::
	msgbox CinnabarIsland_Text_Blue, MSGBOX_NPC
	fadescreenswapbuffers FADE_TO_BLACK
	setflag FLAG_HIDE_CINNABAR_BLUE
	removeobject LOCALID_CINNABAR_BLUE
	clearflag FLAG_HIDE_VIRIDIAN_BLUE
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end


CinnabarIsland_Text_BlueBefore:
	.string "¿Quién eres?\p"
	.string "Bueno, se ve a las claras que eres\n"
	.string "entrenador…\p"
	.string "Me llamo AZUL.\p"
	.string "Fui CAMPEÓN una vez, aunque solo\n"
	.string "durante poco tiempo…\p"
	.string "Ese entrometido de ROJO me venció…\p"
	.string "En fin, ¿qué quieres? ¿Quieres\n"
	.string "desafiarme o algo así?\p"
	.string "…Odio decirlo, pero ahora no estoy\n"
	.string "de humor para combatir.\p"
	.string "Mira bien a tu alrededor…\p"
	.string "Un volcán entra en erupción y, así\n"
	.string "sin más, desaparece un pueblo entero.\p"
	.string "Podemos seguir ganando y perdiendo en\n"
	.string "POKéMON. Pero si la naturaleza se\l"
	.string "mueve un poco, perdemos al instante.\p"
	.string "…\p"
	.string "Así son las cosas…\p"
	.string "Pero, en fin, sigo siendo entrenador.\p"
	.string "Si veo a un oponente fuerte, me\n"
	.string "entran ganas de combatir.\p"
	.string "Si quieres retarme, primero\n"
	.string "necesitarás 15 medallas.\p"
	.string "Entonces te aceptaré el reto.$"

CinnabarIsland_Text_Blue:
	.string "¿Quién eres?\p"
	.string "Bueno, se ve a las claras que eres\n"
	.string "entrenador…\p"
	.string "Me llamo AZUL.\p"
	.string "Fui CAMPEÓN una vez, aunque solo\n"
	.string "durante poco tiempo…\p"
	.string "Ese entrometido de ROJO me venció…\p"
	.string "En fin, ¿qué quieres? ¿Quieres\n"
	.string "desafiarme o algo así?\p"
	.string "…Odio decirlo, pero ahora no estoy\n"
	.string "de humor para combatir.\p"
	.string "Mira bien a tu alrededor…\p"
	.string "Un volcán entra en erupción y, así\n"
	.string "sin más, desaparece un pueblo entero.\p"
	.string "Podemos seguir ganando y perdiendo en\n"
	.string "POKéMON. Pero si la naturaleza se\l"
	.string "mueve un poco, perdemos al instante.\p"
	.string "…\p"
	.string "Así son las cosas…\p"
	.string "Pero, en fin, sigo siendo entrenador.\p"
	.string "Si veo a un oponente fuerte, me\n"
	.string "entran ganas de combatir.\p"
	.string "Si quieres combatir contra mí, ven al\n"
	.string "GIMNASIO de CIUDAD VERDE.\p"
	.string "Entonces te aceptaré el reto.$"

CinnabarIsland_EventScript_Sign::
	msgbox CinnabarIsland_Text_Sign, MSGBOX_SIGN
	end

CinnabarIsland_EventScript_GymSign::
	msgbox CinnabarIsland_Text_GymSign, MSGBOX_SIGN
	end

CinnabarIsland_Text_GymSign:
	.string "Hay un aviso aquí…\p"
	.string "El GIMNASIO de ISLA CANELA se ha\n"
	.string "trasladado a las ISLAS ESPUMA.\p"
	.string "BLAINE$"

CinnabarIsland_Text_Sign:
	.string "ISLA CANELA\p"
	.string "La ciudad ígnea del deseo ardiente$"

