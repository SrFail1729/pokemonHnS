UnionCave_1F_MapScripts::
	.byte 0


UnionCave_1F_Trigger_Monview::
	special SpawnCameraObject
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkRight1
	waitmovement 0
	message Route29_Text_PressAorB
	waitbuttonpress
	closemessage
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement2 OBJ_EVENT_ID_CAMERA, Common_Movement_WalkLeft1
	waitmovement 0
	special RemoveCameraObject
	applymovement2 OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	end


UnionCave_1F_EventScript_HikerRussell::
	trainerbattle_single TRAINER_RUSSELL, UnionCave_1F_Text_HikerRussellSeen, UnionCave_1F_Text_HikerRussellBeaten
	msgbox UnionCave_1F_Text_HikerRussellAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_PokemaniacLarry::
	trainerbattle_single TRAINER_LARRY, UnionCave_1F_Text_PokemaniacLarrySeen, UnionCave_1F_Text_PokemaniacLarryBeaten
	msgbox UnionCave_1F_Text_PokemaniacLarryAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_HikerDaniel::
	trainerbattle_single TRAINER_DANIEL, UnionCave_1F_Text_HikerDanielSeen, UnionCave_1F_Text_HikerDanielBeaten
	msgbox UnionCave_1F_Text_HikerDanielAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherBill::
	trainerbattle_single TRAINER_BILL, UnionCave_1F_Text_FirebreatherBillSeen, UnionCave_1F_Text_FirebreatherBillBeaten
	msgbox UnionCave_1F_Text_FirebreatherBillAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_1F_EventScript_FirebreatherRay::
	trainerbattle_single TRAINER_RAY, UnionCave_1F_Text_FirebreatherRaySeen, UnionCave_1F_Text_FirebreatherRayBeaten
	msgbox UnionCave_1F_Text_FirebreatherRayAfter, MSGBOX_AUTOCLOSE
	end	

UnionCave_1F_EventScript_Item_Potion::
	finditem ITEM_POTION
	end

UnionCave_1F_EventScript_Item_GreatBall::
	finditem ITEM_GREAT_BALL
	end

UnionCave_1F_EventScript_Item_Xattack::
	finditem ITEM_X_ATTACK
	end

UnionCave_1F_EventScript_Item_Awakening::
	finditem ITEM_AWAKENING
	end

UnionCave_1F_Text_HikerRussellSeen:
	.string "Vas a AZALEA, ¿verdad?\p"
	.string "Deja que mis POKéMON vean\n"
	.string "si vales para luchar.$"

UnionCave_1F_Text_HikerRussellBeaten:
	.string "¡Oh, oh, oh!$"

UnionCave_1F_Text_HikerRussellAfter:
	.string "¡Muy bien, decidido!\p"
	.string "¡No me iré hasta que mis\n"
	.string "POKéMON sean más duros!$"

UnionCave_1F_Text_PokemaniacLarrySeen:
	.string "Recorro todas partes en\n"
	.string "busca de POKéMON.\p"
	.string "¿Tú también buscas POKéMON?\p"
	.string "¡Entonces eres mi rival\ncoleccionista!$"

UnionCave_1F_Text_PokemaniacLarryBeaten:
	.string "Uf. Mis pobres POKéMON…$"

UnionCave_1F_Text_PokemaniacLarryAfter:
	.string "Cada viernes se oyen rugidos\n"
	.string "POKéMON desde lo profundo\nde la cueva.$"

UnionCave_1F_Text_HikerDanielSeen:
	.string "¡Guau! ¡Qué sorpresa!\p"
	.string "¡No esperaba ver a nadie\naquí!$"

UnionCave_1F_Text_HikerDanielBeaten:
	.string "¡Guau! ¡Me han vencido\nde lo lindo!$"

UnionCave_1F_Text_HikerDanielAfter:
	.string "Me timaron para que comprara\n"
	.string "una COLA SLOWPOKE.\p"
	.string "Me da pena el pobre POKéMON.$"

UnionCave_1F_Text_FirebreatherBillSeen:
	.string "El SUPERSÓNICO de ZUBAT\n"
	.string "confunde a mis POKéMON.\p"
	.string "¡Estoy muy enfadado por eso!$"

UnionCave_1F_Text_FirebreatherBillBeaten:
	.string "¡Me he apagado!$"

UnionCave_1F_Text_FirebreatherBillAfter:
	.string "Los fines de semana se oyen\n"
	.string "rugidos extraños desde lo\nprofundo de la cueva.$"

UnionCave_1F_Text_FirebreatherRaySeen:
	.string "Si hay luz, una cueva no\nda miedo.\p"
	.string "Si eres fuerte, los POKéMON\n"
	.string "no dan miedo.$"

UnionCave_1F_Text_FirebreatherRayBeaten:
	.string "¡DESTELLO!$"

UnionCave_1F_Text_FirebreatherRayAfter:
	.string "El fuego de mi POKéMON\n"
	.string "ilumina esta cueva.$"
