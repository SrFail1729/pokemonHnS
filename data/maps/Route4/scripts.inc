Route4_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route4_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

Route4_OnTransition: 
	callnative SetTimeBasedEncounters
	end

Route4_EventScript_HpUp::
	finditem ITEM_HP_UP
	end

Route4_EventScript_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route4_EventScript_Hank::
	trainerbattle_single TRAINER_HANK, Route4_Text_BirdKeeperHank_Seen, Route4_Text_BirdKeeperHank_Beaten
	msgbox Route4_Text_BirdKeeperHank_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Hope::
	trainerbattle_single TRAINER_HOPE, Route4_Text_PicnickerHope_Seen, Route4_Text_PicnickerHope_Beaten
	msgbox Route4_Text_PicnickerHope_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Sharon::
	trainerbattle_single TRAINER_SHARON, Route4_Text_PicnickerSharon_Seen, Route4_Text_PicnickerSharon_Beaten
	msgbox Route4_Text_PicnickerSharon_AfterBattle, MSGBOX_AUTOCLOSE
	end

Route4_EventScript_Sign::
	msgbox Route4_Text_MtMoonSquareSign, MSGBOX_SIGN
	end

Route4_Text_BirdKeeperHank_Seen:
	.string "Estoy criando a mis "
	.string "POKéMON.\n¿Quieres combatir conmigo?$"

Route4_Text_BirdKeeperHank_Beaten:
	.string "¡Ay! He perdido…$"

Route4_Text_BirdKeeperHank_AfterBattle:
	.string "Si hay un POKéMON en concreto "
	.string "que\nquieras criar, ponlo "
	.string "primero y\lcámbialo "
	.string "enseguida.\pAsí es como se hace.$"

Route4_Text_PicnickerHope_Seen:
	.string "Tengo la sensación de que "
	.string "puedo\nganar.\p¡A ver si es verdad!$"

Route4_Text_PicnickerHope_Beaten:
	.string "Oh, eres demasiado fuerte.$"

Route4_Text_PicnickerHope_AfterBattle:
	.string "He oído que en el MONTE MOON\naparecen "
	.string "CLEFAIRY.\p¿Pero dónde estarán?$"

Route4_Text_PicnickerSharon_Seen:
	.string "Em…\nYo…$"
	.string ""

Route4_Text_PicnickerSharon_Beaten:
	.string "…$"

Route4_Text_PicnickerSharon_AfterBattle:
	.string "……Iré a entrenar un poco más…$"

Route4_Text_MtMoonSquareSign:
	.string "NUEVA ENTRADA AL MONTE "
	.string "MOON\nPOR UN "
	.string "DERRUMBE\pCUIDADO AL PASAR$"

