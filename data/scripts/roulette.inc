Roulette_EventScript_Table1::
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 0
	getpokenewsactive POKENEWS_GAME_CORNER
	goto_if_eq VAR_RESULT, FALSE, Roulette_EventScript_Play
	addvar VAR_0x8004, ROULETTE_SPECIAL_RATE
	goto Roulette_EventScript_Play
	end

Roulette_EventScript_Table2::
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 1
	getpokenewsactive POKENEWS_GAME_CORNER
	goto_if_eq VAR_RESULT, FALSE, Roulette_EventScript_Play
	addvar VAR_0x8004, ROULETTE_SPECIAL_RATE
	goto Roulette_EventScript_Play
	end

Roulette_EventScript_Play::
	special PlayRoulette
	waitstate
	end

Roulette_Text_PlayMinimumWagerIsX::
	.string "La apuesta mínima en esta mesa es\n"
	.string "{STR_VAR_1}. ¿Quieres jugar?$"

Roulette_Text_NotEnoughCoins::
	.string "No tienes suficientes FICHAS.$"

Roulette_Text_SpecialRateTable::
	.string "¡Mesa con tarifa especial ahora!$"

Roulette_Text_ControlsInstruction::
	.string "Haz tu apuesta con el + Control\n"
	.string "Pad y pulsa el Botón A.$"

Roulette_Text_ItsAHit::
	.string "¡Has acertado!$"

Roulette_Text_Jackpot::
	.string "¡Premio gordo!$"

Roulette_Text_NothingDoing::
	.string "¡Nada de nada!$"

Roulette_Text_YouveWonXCoins::
	.string "¡Has ganado {STR_VAR_1} FICHAS!$"

Roulette_Text_NoCoinsLeft::
	.string "No quedan FICHAS…$"

Roulette_Text_KeepPlaying::
	.string "¿Seguir jugando?$"

Roulette_Text_BoardWillBeCleared::
	.string "El tablero de la RULETA se\n"
	.string "limpiará.$"

@ Unused
Roulette_Text_YouDontHaveACoinCase::
	.string "No tienes un MONEDERO.$"

Roulette_Text_CoinCaseIsFull::
	.string "¡Tu MONEDERO está lleno! Las\n"
	.string "fichas se cambian por premios.$"
