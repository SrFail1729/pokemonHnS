.set LOCALID_NURSE, 1

Route32_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_PokemonCenter_OnTransition	
	.byte 0

Route32_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_ROUTE_32
	end

Route32_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_PokemonCenter_EventScript_FishingGuru::
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru3
	msgbox Route32_Pokecenter_Text_FishingGuruQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru2
	msgbox Route32_Pokecenter_Text_FishingGuruNo, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_PokemonCenter_EventScript_FishingGuru2::
	msgbox Route32_Pokecenter_Text_FishingGuruYes, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route32_Pokecenter_Text_FishingGuruGiveRod, MSGBOX_DEFAULT
	closemessage
	release
	end
Route32_PokemonCenter_EventScript_FishingGuru3::
	msgbox Route32_Pokecenter_Text_FishingGuruAfter, MSGBOX_DEFAULT
	release
	end



Route32_Pokecenter_Text_FishingGuruQuestion:
	.string "Este es un gran sitio\n"
	.string "para pescar.\p"
	.string "¿Viste gente pescando?\n¿Y tú?\p"
	.string "¿Quieres una de mis CAÑAS?$"

Route32_Pokecenter_Text_FishingGuruYes:
	.string "Je, me alegra oírlo.\p"
	.string "¡Ahora tú también eres\npescador!$"

Route32_Pokecenter_Text_FishingGuruGiveRod:
	.string "¡Pescar es genial!\p"
	.string "Si hay agua, sea el mar o\n"
	.string "un arroyo, prueba tu CAÑA.$"

Route32_Pokecenter_Text_FishingGuruNo:
	.string "Oh. Qué decepción…$"

Route32_Pokecenter_Text_FishingGuruAfter:
	.string "Eh, niño. ¿Cómo pican?$"

Route32_Pokecenter_Text_CooltrainerF:
	.string "¿Qué debería llevar mi\nPOKéMON?\p"
	.string "Quizá un objeto que aumente\n"
	.string "el ATAQUE…$"

