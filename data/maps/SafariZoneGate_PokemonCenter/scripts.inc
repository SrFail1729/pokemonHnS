.set LOCALID_NURSE, 1

SafariZoneGate_PokemonCenter_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SafariZoneGate_PokemonCenter_OnTransition
	.byte 0

SafariZoneGate_PokemonCenter_OnTransition::
	setrespawn HEAL_LOCATION_SAFARI_ZONE_GATE
	end

SafariZoneGate_PokemonCenter_EventScript_NPC1::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC1, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_EventScript_NPC2::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC2, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_Boy::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_SafariSong, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_NPC1:
	.string "Quienes vienen a un Centro Pokémon\n"
	.string "suelen cuidar bien de sus POKéMON.\p"
	.string "¿No estás de acuerdo?$"

SafariZoneGate_PokemonCenter_Text_NPC2:
	.string "Tras una larga caminata por las\n"
	.string "montañas buscando un Centro\l"
	.string "Pokémon, a punto de desplomarte...\p"
	.string "¡Entonces te sientes en el paraíso!$"

SafariZoneGate_PokemonCenter_Text_SafariSong:
	.string "Safari, safari, qué divertido es.\n"
	.string "Safari, safari, ¡qué interesante!\p"
	.string "¡Tantos POKéMON nos esperan!\p"
	.string "...Es una canción que inventé.\n"
	.string "La canto en la Zona Safari.$"
