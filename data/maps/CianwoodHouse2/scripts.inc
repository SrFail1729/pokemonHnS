CianwoodHouse2_MapScripts::
	.byte 0

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	closemessage
	release
	end
	
CianwoodCity_Text_LugiaHouseTeacher:
	.string "¿Vienes de CIUDAD OLIVO?\p"
	.string "¿Recuerdas las cuatro islas\n"
	.string "del camino?\p"
	.string "He oído que una criatura marina\n"
	.string "mítica se esconde en ellas.$"

CianwoodCity_Text_LugiaHouseLass:
	.string "He oído que solo puedes verla\n"
	.string "si tienes un ALA PLATEADA.\p"
	.string "Debe de tener el mismo olor que\n"
	.string "la criatura.$"

CianwoodCity_Text_LugiaHouseTwin:
	.string "He oído que los remolinos\n"
	.string "de las islas los causa\l"
	.string "la criatura marina.\p"
	.string "Quizá necesites un movimiento\n"
	.string "especial para pasar.$"
