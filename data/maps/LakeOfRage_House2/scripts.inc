LakeOfRage_House2_MapScripts::
	.byte 0

LakeOfRage_House2_EventScript_Fisher::
	lock
	faceplayer
	goto_if_ge VAR_MAHOGANY_TOWN_STATE, 14, LakeOfRage_House2_EventScript_FisherAfterRockets
	goto_if_eq VAR_LAKE_OF_RAGE_FISHERMAN, 0, LakeOfRage_House2_EventScript_FisherFirstMeeting
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_DEFAULT
	closemessage
	release
	end	

LakeOfRage_House2_EventScript_FisherFirstMeeting::
	msgbox LakeOfRage_House2_Text_LakeHistory, MSGBOX_DEFAULT
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_DEFAULT
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 1
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherAfterRockets::
	goto_if_eq VAR_LAKE_OF_RAGE_FISHERMAN, 2, LakeOfRage_House2_EventScript_FisherAnotherMagikarp
	msgbox LakeOfRage_House2_Text_WorldsLargest, MSGBOX_DEFAULT
	msgbox LakeOfRage_House2_Text_ForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNo
	getpartysize
	goto_if_eq VAR_RESULT, 1, LakeOfRage_House2_EventScript_LastMon
	special ChoosePartyMon
	waitstate
	lock
	showmoneybox 0, 0
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LakeOfRage_House2_EventScript_FisherNoMoneyBox
	removegenericmon SPECIES_MAGIKARP
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNotMagikarp
	goto_if_eq VAR_RESULT, MON_SATISFACTORY, LakeOfRage_House2_EventScript_FisherSatisfied
	goto_if_eq VAR_RESULT, MON_UNSATISFACTORY, LakeOfRage_House2_EventScript_FisherSmallMagikarp

LakeOfRage_House2_EventScript_FisherNo::
	msgbox LakeOfRage_House2_Text_Refused, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherNoMoneyBox::
	msgbox LakeOfRage_House2_Text_Refused, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherNotMagikarp::
	msgbox LakeOfRage_House2_Text_NotMagikarp, MSGBOX_DEFAULT
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherSmallMagikarp::
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 2
	msgbox LakeOfRage_House2_Text_TooShort, MSGBOX_DEFAULT
	addmoney 2000
	updatemoneybox
	playse SE_SHOP
	waitse
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherAnotherMagikarp::
	msgbox LakeOfRage_House2_Text_ForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNo
	getpartysize
	goto_if_eq VAR_RESULT, 1, LakeOfRage_House2_EventScript_LastMon
	special ChoosePartyMon
	waitstate
	lock
	showmoneybox 0, 0
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, LakeOfRage_House2_EventScript_FisherNoMoneyBox
	removegenericmon SPECIES_MAGIKARP
	goto_if_eq VAR_RESULT, FALSE, LakeOfRage_House2_EventScript_FisherNotMagikarp
	goto_if_eq VAR_RESULT, MON_SATISFACTORY, LakeOfRage_House2_EventScript_FisherSatisfied
	goto_if_eq VAR_RESULT, MON_UNSATISFACTORY, LakeOfRage_House2_EventScript_FisherSmallMagikarp

LakeOfRage_House2_EventScript_LastMon::
	msgbox LakeOfRage_House2_Text_LastMon, MSGBOX_DEFAULT
	closemessage
	release
	end

LakeOfRage_House2_EventScript_FisherSatisfied::
	setvar VAR_LAKE_OF_RAGE_FISHERMAN, 2
	msgbox LakeOfRage_House2_Text_BigPayout, MSGBOX_DEFAULT
	addmoney 100000
	updatemoneybox
	playse SE_SHOP
	waitse
	hidemoneybox
	closemessage
	release
	end

LakeOfRage_House2_Text_LakeHistory:
    .string "El LAGO DE LA FURIA es en realidad un\n"
    .string "cráter hecho por GYARADOS furiosos.\p"
    .string "El cráter se llenó de agua de lluvia\n"
    .string "y se formó el LAGO.\p"
    .string "Es la historia que me contó el\n"
    .string "tatarabuelo de mi abuelo.\p"
    .string "Antes se podían atrapar MAGIKARP\n"
    .string "muy vivos allí, pero…\p"
    .string "No entiendo qué está pasando.$"

LakeOfRage_House2_Text_MenInBlack:
    .string "El LAGO no es normal desde que\n"
    .string "llegaron esos hombres de negro.$"

LakeOfRage_House2_Text_LastMon:
    .string "¡No me des tu último\n"
    .string "Pokémon!$"

LakeOfRage_House2_Text_WorldsLargest:
    .string "El LAGO vuelve a la normalidad.\p"
    .string "Los MAGIKARP han regresado.\p"
    .string "Quizá aún cumpla mi sueño de tener\n"
    .string "el MAGIKARP más grande del mundo.\p"
    .string "De hecho... Te pagaré ¥2000 por\n"
	.string "cada MAGIKARP que me des, y\l"
	.string "¥100 000 por uno ENORME!$"

LakeOfRage_House2_Text_ForMe:
	.string "Entonces... ¿Tienes un MAGIKARP para\n"
	.string "mí?$"

LakeOfRage_House2_Text_HaveMagikarp:
    .string "¡Ah, tienes un MAGIKARP! Veamos\n"
    .string "qué tan grande es ese bebé.$"

LakeOfRage_House2_Text_BigPayout:
    .string "¡Guau! ¡Este es excepcional!\p"
    .string "¡Me quito el sombrero!\p"
    .string "Toma algo por las\n"
	.string "molestias.$"

LakeOfRage_House2_Text_Bonus:
    .string "Lo importante es el récord.\p"
    .string "¡Piensa que esto es un extra!$"

LakeOfRage_House2_Text_TooShort:
    .string "¡Guau! ¡Este es excepcional!\p"
    .string "…Ojalá pudiera decir eso, pero he\n"
    .string "visto uno más grande antes.\p"
    .string "Supongo que vale algo.$"

LakeOfRage_House2_Text_NotMagikarp:
    .string "¿Qué? ¡Eso no es un MAGIKARP!$"

LakeOfRage_House2_Text_Refused:
    .string "Oh… ¿No conseguiste uno lo bastante\n"
    .string "bueno? Quizá la próxima vez.$"
