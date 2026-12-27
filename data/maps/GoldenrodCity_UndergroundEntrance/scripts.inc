GoldenrodCity_UndergroundEntrance_MapScripts::
	.byte 0


GoldenrodUnderground_EventScript_SuperNerd::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground_EventScript_Teacher::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground1_Text_SuperNerd:
	.string "Me retaron a un combate\n"
	.string "ahí abajo.\p"
	.string "Es duro ahí abajo. Más te\n"
	.string "vale tener cuidado.$"


GoldenrodUnderground1_Text_Teacher:
	.string "Hay algunas tiendas ahí abajo…\n"
	.string "Pero también hay entrenadores.\p"
	.string "Me da miedo bajar ahí.$"
