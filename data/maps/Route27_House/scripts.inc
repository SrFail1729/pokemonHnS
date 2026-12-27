Route27_House_MapScripts::
	.byte 0

Route27_House_EventScript_Woman::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_TM_SANDSTORM, Route27_House_EventScript_WomanBeforeGiven
	msgbox SandstormHouse_Text_TM37Description, MSGBOX_DEFAULT
	closemessage
	release
	end

Route27_House_EventScript_WomanBeforeGiven::
	msgbox SandstormHouse_Text_Woman1, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_ge VAR_RESULT, FRIENDSHIP_150_TO_199, Route27_House_EventScript_WomanHighFriendship
	playfirstmoncry
	applymovement OBJ_EVENT_ID_FOLLOWER FollowerLookAway
	waitmovement OBJ_EVENT_ID_FOLLOWER
	applymovement OBJ_EVENT_ID_FOLLOWER Common_Movement_QuestionMark
	waitmovement 0
	msgbox SandstormHouse_Text_DisloyalMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Route27_House_EventScript_WomanHighFriendship::
	playfirstmoncry
	applymovement OBJ_EVENT_ID_FOLLOWER FollowerDance
	waitmovement 0
	applymovement OBJ_EVENT_ID_FOLLOWER ContestHall_Movement_Heart
	waitmovement 0
	msgbox SandstormHouse_Text_LoyalMon, MSGBOX_DEFAULT
	giveitem ITEM_TM_SANDSTORM
	setflag FLAG_GOT_TM_SANDSTORM
	msgbox SandstormHouse_Text_TM37Description, MSGBOX_DEFAULT
	closemessage
	release
	end

Route27_Movement_FollowerJump:
	jump_in_place_down
	jump_in_place_down
	step_end

SandstormHouse_Text_Woman1:
    .string "¿Adónde vas con tus\n"
    .string "POKéMON?\p"
    .string "¿A la Liga Pokémon?\p"
    .string "¿Te son tus POKéMON lo bastante\n"
    .string "fieles como para ganar?\p"
    .string "Déjame ver…$"

SandstormHouse_Text_LoyalMon:
    .string "¡Ah! Tu POKéMON confía mucho\nen ti.\p"
    .string "Es bonito ver a un buen\n"
    .string "ENTRENADOR.\p"
    .string "Toma. Un regalo para tu viaje.$"

SandstormHouse_Text_TM37Description:
    .string "La MT37 es TORM. ARENA.\pEs un movimiento que hiere a\n"
    .string "ambos combatientes.\p"
    .string "Solo es para ENTRENADORES\n"
    .string "avanzados.\p"
    .string "Úsala si te atreves. ¡Buena suerte!$"

SandstormHouse_Text_DisloyalMon:
    .string "Si no llega a confiar más en ti,\n"
    .string "lo pasarás mal.\p"
    .string "La confianza es el lazo que une\n"
    .string "a POKéMON y ENTRENADORES.$"


