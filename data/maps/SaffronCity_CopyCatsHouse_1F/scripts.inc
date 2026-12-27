SaffronCity_CopyCatsHouse_1F_MapScripts::
	.byte 0

SaffronCity_CopyCatsHouse_1F_EventScript_Mom::
	goto_if_set FLAG_RETURNED_MACHINE_PART, SaffronCity_CopyCatsHouse_1F_EventScript_MomAfter
	msgbox CopycatsHouse1F_Text_PokefanF, MSGBOX_NPC
	end

SaffronCity_CopyCatsHouse_1F_EventScript_MomAfter::
	msgbox CopycatsHouse1F_Text_PokefanF_ReturnedPart, MSGBOX_NPC
	end

SaffronCity_CopyCatsHouse_1F_EventScript_Dad::
	msgbox CopycatsHouse1F_Text_PokefanM, MSGBOX_NPC
	end

SaffronCity_CopyCatsHouse_1F_EventScript_Blissey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BLISSEY, CRY_MODE_NORMAL
	msgbox CopycatsHouse1F_Text_Blissey, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CopycatsHouse1F_Text_PokefanM:
	.string "Mi hija disfruta imitando gente.\p"
	.string "Sus imitaciones le han valido el\n"
	.string "apodo de MIMÍ por aquí.$"

CopycatsHouse1F_Text_PokefanF:
	.string "Mi hija es muy egocéntrica…\p"
	.string "Solo tiene unos pocos amigos.$"

CopycatsHouse1F_Text_PokefanF_ReturnedPart:
	.string "Hace poco perdió el POKéMUÑECO\n"
	.string "que un chico le dio hace tres\l"
	.string "años.\p"
	.string "Desde entonces, imita aún\n"
	.string "mejor…$"

CopycatsHouse1F_Text_Blissey:
	.string "BLISSEY: ¡Bliisii!$"
