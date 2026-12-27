SproutTower_1F_MapScripts::
	.byte 0

SproutTower_1F_EventScript_SageChow::
	trainerbattle_single TRAINER_CHOW, SproutTower_Text_SageChow_Seen, SproutTower_Text_SageChow_Beaten
	msgbox SproutTower_Text_SageChow_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_1F_EventScript_Sage1::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage1, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Sage2::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Sage2, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Granny::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_Teacher::
	lock
	faceplayer
	msgbox SproutTower_Text_1F_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

SproutTower_1F_EventScript_ItemParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

SproutTower_Text_SageChow_Seen:
	.string "Vigilamos esta torre.\p"
	.string "Aquí expresamos gratitud\n"
	.string "para honrar a los POKéMON.$"

SproutTower_Text_SageChow_Beaten:
	.string "¡G-gracias!$"

SproutTower_Text_SageChow_AfterBattle:
	.string "Todos los seres vivos\n"
	.string "conviven cooperando.\p"
	.string "Debemos estar siempre\n"
	.string "agradecidos por ello.$"

SproutTower_Text_1F_Sage1:
	.string "Solo si llegas a lo alto\n"
	.string "obtendrás una MO.$"

SproutTower_Text_1F_Sage2:
	.string "La TORRE BELLSPROUT se creó\n"
	.string "hace mucho como lugar de\nentrenamiento POKéMON.$"

SproutTower_Text_1F_Granny:
	.string "Un BELLSPROUT de más de\n"
	.string "30 metros…\p"
	.string "Dicen que se convirtió en\n"
	.string "el pilar central.$"

SproutTower_Text_1F_Teacher:
	.string "¿Ves temblar el pilar?\p"
	.string "Arriba hay gente entrenando.$"

SproutTower_Text_1F_Statue:
	.string "Una estatua POKéMON…\p"
	.string "Parece muy distinguida.$"
