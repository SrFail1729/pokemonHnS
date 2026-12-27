PokemonLeague_KarensRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EliteFourRoom_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_KarensRoom_OnResume
	map_script MAP_SCRIPT_ON_LOAD, EliteFourRoom_OnLoad
	.byte 0

PokemonLeague_KarensRoom_OnResume::
	setvar VAR_0x8004, 3
	special DoPokemonLeagueLightingEffect
	end

PokemonLeague_KarensRoom_EventScript_Karen::
	lock 
	faceplayer
	goto_if_ge VAR_LEAGUE_STATE, 5, PokemonLeague_KarensRoom_EventScript_KarenDefeated
	goto_if_set FLAG_IS_CHAMPION, PokemonLeague_KarensRoom_EventScript_KarenRematch
	msgbox PokemonLeague_KarensRoom_Text_Before, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KAREN_1, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeat

PokemonLeague_KarensRoom_EventScript_KarenRematch::
	msgbox PokemonLeague_KarensRoom_Text_RematchBefore, MSGBOX_DEFAULT
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	trainerbattle_no_intro TRAINER_KAREN_2, PokemonLeague_KarensRoom_Text_Beaten
	goto PokemonLeague_KarensRoom_EventScript_KarenOnDefeat

PokemonLeague_KarensRoom_EventScript_KarenOnDefeat::
    clearflag FLAG_TEMP_5
	msgbox PokemonLeague_KarensRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	setmetatile 6, 1, 0x28E, FALSE
	setmetatile 6, 2, 0x296, FALSE	
	playse SE_BANG
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 4  @ num shakes
	setvar VAR_0x8007, 4  @ shake delay
	special ShakeCamera
	waitstate
	special DrawWholeMapView
	setvar VAR_LEAGUE_STATE, 5
	release
	end

PokemonLeague_KarensRoom_EventScript_KarenDefeated::
	msgbox PokemonLeague_KarensRoom_Text_Defeat, MSGBOX_DEFAULT
	closemessage
	release
	end

PokemonLeague_KarensRoom_Text_RematchBefore:
    .string "KAREN: Ah, eres tú otra vez.\pConfío en que no hayas olvidado\n"
    .string "mi creencia:\p"
    .string "La verdadera fuerza nace de la\n"
    .string "confianza en tus POKéMON.\p"
    .string "Desde nuestro último encuentro,\n"
    .string "mi vínculo con mis POKéMON se\l"
    .string "ha hecho aún más profundo.\p"
    .string "¿Te atreves a enfrentarte a\n"
    .string "un equipo unido por un vínculo\l"
    .string "irrompible?\p"
    .string "Muéstrame la fuerza del vínculo\n"
    .string "con tus POKéMON.$"

PokemonLeague_KarensRoom_Text_Before:
    .string "Soy KAREN, del Alto Mando.\p¿Eres {PLAYER}? Qué divertido.\p"
    .string "Me encantan los POKéMON de\n"
    .string "tipo Siniestro.\p"
    .string "Su imagen salvaje y dura me\n"
    .string "parece tan atractiva. Y son\l"
    .string "muy fuertes.\p"
    .string "¿Crees que podrás con ellos?\n"
    .string "Intenta entretenerme.\p"
    .string "Vamos allá.$"

PokemonLeague_KarensRoom_Text_Beaten:
    .string "Vaya, qué bien se te da. Eso me\n"
    .string "gusta en un ENTRENADOR.$"

PokemonLeague_KarensRoom_Text_Defeat:
    .string "POKéMON fuertes.\p"
    .string "POKéMON débiles.\p"
    .string "Eso es solo la percepción\n"
    .string "egoísta de la gente.\p"
    .string "Los ENTRENADORES de verdad\n"
    .string "deberían ganar con sus favoritos.\p"
    .string "Me gusta tu estilo. Entiendes\n"
    .string "lo que es importante.\p"
    .string "Sigue: el CAMPEÓN te espera.$"

