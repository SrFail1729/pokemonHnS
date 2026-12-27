.set LOCALID_CERULEAN_WOMAN, 2
.set LOCALID_CERULEAN_SLOWBRO, 3

CeruleanCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_EventScript_CityEnter
	.byte 0

CeruleanCity_EventScript_CityEnter::
	setflag FLAG_VISITED_CERULEAN_CITY
	end

CeruleanCity_EventScript_CooltrainerM1::
	goto_if_set FLAG_RETURNED_MACHINE_PART, CeruleanCity_EventScript_CooltrainerMReturnedPart
	msgbox CeruleanCity_Text_CooltrainerM1, MSGBOX_NPC
	end

CeruleanCity_EventScript_CooltrainerMReturnedPart::
	msgbox CeruleanCity_Text_CooltrainerM2, MSGBOX_NPC
	end

CeruleanCity_EventScript_Boy::
	msgbox CeruleanCity_Text_SuperNerd, MSGBOX_NPC
	end

CeruleanCity_EventScript_Guard::
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
	end

CeruleanCity_Text_ThisIsCeruleanCave::
    .string "Esto es la CUEVA CELESTE.\pDentro "
    .string "viven POKéMON\nhorriblemente "
    .string "fuertes.\pSolo un ENTRENADOR "
    .string "muy especial\npuede entrar "
    .string "ahí.\pPara empezar, tendrías "
    .string "que ser\ntan fuerte como "
    .string "para ser\nCAMPEÓN de la LIGA "
    .string "POKéMON\lde KANTO.\pY tendrías "
    .string "que haber logrado\nalguna "
    .string "gran hazaña.$"

CeruleanCity_Text_CooltrainerM1:
	.string "¿La CENTRAL DE ENERGÍA de "
	.string "KANTO?\pEstá al final de la "
	.string "RUTA 9, el\ncamino que va "
	.string "hacia el este.\pCreo que hubo "
	.string "algún tipo de\naccidente allí.$"

CeruleanCity_Text_CooltrainerM2:
	.string "¿Estás coleccionando todas "
	.string "las\nespecies de POKéMON?\pDebe "
	.string "de ser todo un reto,\npero "
	.string "también suena divertido.$"

CeruleanCity_Text_SuperNerd:
	.string "El CABO del norte es un "
	.string "buen\nsitio para las citas.\p¡A "
	.string "las chicas les encanta!$"

CeruleanCity_EventScript_Slowbro::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLOWBRO, CRY_MODE_NORMAL
	msgbox CeruleanCity_Text_Slowbro, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CeruleanCity_Text_Slowbro:
	.string "SLOWBRO: ¿Yarah?$"

CeruleanCity_EventScript_SlowbroWoman::
	msgbox CeruleanCity_Text_CooltrainerF1, MSGBOX_NPC
	turnobject LOCALID_CERULEAN_WOMAN, DIR_EAST
	msgbox CeruleanCity_Text_CooltrainerF2, MSGBOX_DEFAULT
	delay 20
	playmoncry SPECIES_SLOWBRO, CRY_MODE_NORMAL
	applymovement2 LOCALID_CERULEAN_SLOWBRO, Common_Movement_QuestionMark
	turnobject LOCALID_CERULEAN_SLOWBRO DIR_WEST
	delay 30
	turnobject LOCALID_CERULEAN_SLOWBRO, DIR_EAST
	delay 30
	turnobject LOCALID_CERULEAN_SLOWBRO, DIR_SOUTH
	delay 70
	msgbox CeruleanCity_Text_CooltrainerF3, MSGBOX_NPC
	end

CeruleanCity_Text_CooltrainerF1:
	.string "¡Mi SLOWBRO y yo hacemos "
	.string "una\ncombinación increíble!$"

CeruleanCity_Text_CooltrainerF2:
	.string "¡SLOWBRO, enséñame tu CONFUSIÓN!$"

CeruleanCity_Text_CooltrainerF3:
	.string "…$"

CeruleanCity_EventScript_Fisher::
	goto_if_eq VAR_CERULEAN_CITY_STATE, 2, CeruleanCity_EventScript_FisherDuringRocket
	msgbox CeruleanCity_Text_Fisher, MSGBOX_NPC
	end

CeruleanCity_EventScript_FisherDuringRocket::
	msgbox CeruleanCity_Text_Fisher_RocketTip, MSGBOX_NPC
	end

CeruleanCity_Text_Fisher:
	.string "Soy un gran admirador de "
	.string "MISTY,\ndel GIMNASIO CELESTE.$"

CeruleanCity_Text_Fisher_RocketTip:
	.string "Vi a un tipo sospechoso "
	.string "irse\nhacia el CABO CELESTE.$"

CeruleanCity_EventScript_Youngster::
	msgbox CeruleanCity_Text_Youngster1, MSGBOX_NPC
	end

CeruleanCity_Text_Youngster1:
	.string "En la cueva al norte de la ciudad\nhay "
	.string "POKéMON horriblemente\npoderosos.$"

CeruleanCity_Text_Youngster2:
	.string "¿Eh?\pMi BUSCAOBJETOS "
	.string "está reaccionando…$"

CeruleanCity_EventScript_Sign::
	msgbox CeruleanCity_Text_Sign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_GymSign::
	msgbox CeruleanCity_Text_GymSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_BikeShopSign::
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_PoliceSign::
	msgbox CeruleanCity_Text_PoliceSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_CapeSign::
	msgbox CeruleanCity_Text_CapeSign, MSGBOX_SIGN
	end

CeruleanCity_Text_Sign:
	.string "CIUDAD CELESTE\pUn aura "
	.string "azul misteriosa la rodea$"

CeruleanCity_Text_GymSign:
	.string "CIUDAD CELESTE\nGIMNASIO "
	.string "POKéMON\nLÍDER: "
	.string "MISTY\pLa sirena "
	.string "marimacho$"

CeruleanCity_Text_BikeShopSign:
	.string "Hay un aviso aquí…\pLa TIENDA "
	.string "DE BICICLETAS se ha\nmudado "
	.string "a CIUDAD TRIGAL, en JOHTO…$"

CeruleanCity_Text_PoliceSign:
	.string "Hay un aviso aquí…\p¡Acabad "
	.string "con los robos y haced\nde "
	.string "la ciudad un lugar "
	.string "más\lamable y alegre!\pPOLICÍA "
	.string "DE CIUDAD CELESTE$"

CeruleanCity_Text_CapeSign:
	.string "CABO CELESTE\nMÁS "
	.string "ADELANTE$"

CeruleanCity_Text_LockedDoor:
	.string "Está cerrado con llave…$"

