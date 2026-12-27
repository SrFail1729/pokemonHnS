MtMortar_1F_North_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMortar_1F_North_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, SetTimeEncounters
	.byte 0

MtMortar_1F_North_OnTransition: 
	callnative SetTimeBasedEncounters
	end

MtMortar_1F_North_EventScript_Item_MaxRepel::
    finditem ITEM_MAX_REPEL
    end

MtMortar_1F_North_EventScript_Item_EscapeRope::
    finditem ITEM_ESCAPE_ROPE
    end

MtMortar_1F_North_EventScript_Item_MaxPotion::
    finditem ITEM_MAX_POTION
    end

MtMortar_1F_North_EventScript_Item_Nugget::
    finditem ITEM_NUGGET
    end

MtMortar_1F_North_EventScript_Item_UltraBall::
    finditem ITEM_ULTRA_BALL
    end

MtMortar_1F_North_EventScript_Item_FullIncense::
    finditem ITEM_REVIVE
    end

MtMortar_1F_North_EventScript_Item_KingsRock::
    finditem ITEM_KINGS_ROCK
    end

MtMortar_1F_North_EventScript_Miller::
	trainerbattle_single TRAINER_MILLER MountMortar2_Text_PokemaniacMillerSeen, MountMortar2_Text_PokemaniacMillerBeaten
	msgbox MountMortar2_Text_PokemaniacMillerAfter, MSGBOX_AUTOCLOSE
	end

MtMortar_1F_North_EventScript_Markus::
	trainerbattle_single TRAINER_MARKUS MountMortar2_Text_SupernerdMarkusSeen, MountMortar2_Text_SupernerdMarkusBeaten
	msgbox MountMortar2_Text_SupernerdMarkusAfter, MSGBOX_AUTOCLOSE
	end

MountMortar2_Text_PokemaniacMillerSeen:
	.string "¡Esta vez no perderé!$"

MountMortar2_Text_PokemaniacMillerBeaten:
	.string "¿Perdí contra un crío...?$"

MountMortar2_Text_PokemaniacMillerAfter:
	.string "Hace un tiempo, un karateka\n"
	.string "quiso combatir.\p"
	.string "Era ridículamente bueno.\n"
	.string "Nos dio una paliza.\p"
	.string "Se adentró diciendo que era\n"
	.string "para entrenar.\p"
	.string "¿Cómo estará?$"

MountMortar2_Text_SupernerdMarkusSeen:
	.string "¡Eh! ¡HUGH!$"

MountMortar2_Text_SupernerdMarkusBeaten:
	.string "Te confundí con otra\n"
	.string "persona…$"

MountMortar2_Text_SupernerdMarkusAfter:
	.string "Vine a explorar el MONTE MORTERO,\n"
	.string "pero me separé de mi\l"
	.string "compañero…\p"
	.string "¿Te cruzaste con un entrenador\n"
	.string "con un SEADRA que sabe\l"
	.string "CASCADA?$"
