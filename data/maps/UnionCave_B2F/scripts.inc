.set LOCALID_UNION_CAVE_LAPRAS, 6

UnionCave_B2F_MapScripts::
	.byte 0

UnionCave_B2F_EventScript_CooltrainerNick::
	trainerbattle_single TRAINER_NICK, UnionCave_B2F_Text_CooltrainermNickSeen, UnionCave_B2F_Text_CooltrainermNickBeaten
	msgbox UnionCave_B2F_Text_CooltrainermNickAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_CooltrainerfGwen::
	trainerbattle_single TRAINER_GWEN, UnionCave_B2F_Text_CooltrainerfGwenSeen, UnionCave_B2F_Text_CooltrainerfGwenBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfGwenAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_CooltrainerfEmma::
	trainerbattle_single TRAINER_EMMA, UnionCave_B2F_Text_CooltrainerfEmmaSeen, UnionCave_B2F_Text_CooltrainerfEmmaBeaten
	msgbox UnionCave_B2F_Text_CooltrainerfEmmaAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B2F_EventScript_Lapras::
	lock
	faceplayer
	playmoncry SPECIES_LAPRAS, CRY_MODE_ENCOUNTER
	waitmoncry
	setwildbattle SPECIES_LAPRAS, 20
	dowildbattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, UnionCave_B2F_EventScript_LaprasRan
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_UNION_CAVE_LAPRAS
	setflag FLAG_HIDE_UNION_CAVE_LAPRAS
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

UnionCave_B2F_EventScript_LaprasRan::
	release
	end


UnionCave_B2F_EventScript_Item_Ether::
	finditem ITEM_ETHER
	end

UnionCave_B2F_EventScript_Item_HyperPotion::
	finditem ITEM_HYPER_POTION
	end

UnionCave_B2F_EventScript_Item_MaxRevive::
	finditem ITEM_MAX_REVIVE
	end

UnionCave_B2F_Text_CooltrainermNickSeen:
	.string "Hay dos tipos de personas.\p"
	.string "Las que tienen estilo y\n"
	.string "las que no.\p"
	.string "¿Qué tipo de persona eres?$"

UnionCave_B2F_Text_CooltrainermNickBeaten:
	.string "¡Tienes un estilo deslumbrante!$"

UnionCave_B2F_Text_CooltrainermNickAfter:
	.string "Tu estilo POKéMON es\n"
	.string "impresionante y colorido,\n"
	.string "lo admito.\p¡Seguirás mejorando!$"

UnionCave_B2F_Text_CooltrainerfGwenSeen:
	.string "Estoy entrenando.\n¿Te apetece un asalto?$"

UnionCave_B2F_Text_CooltrainerfGwenBeaten:
	.string "¡Ay, no! Eres demasiado\nbueno para mí.$"

UnionCave_B2F_Text_CooltrainerfGwenAfter:
	.string "Entrenaré sola hasta\n"
	.string "mejorar.$"

UnionCave_B2F_Text_CooltrainerfEmmaSeen:
	.string "Si los POKéMON que me gustan\n"
	.string "estuvieran allí, iría a\ncualquier parte.\p"
	.string "Eso hace un entrenador\nde verdad.$"

UnionCave_B2F_Text_CooltrainerfEmmaBeaten:
	.string "¡Preferiría acariciar a\nmis bebés que esto!$"

UnionCave_B2F_Text_CooltrainerfEmmaAfter:
	.string "Solo una vez por semana, un\n"
	.string "POKéMON viene a la orilla.\p"
	.string "Quería ver a ese POKéMON…$"
