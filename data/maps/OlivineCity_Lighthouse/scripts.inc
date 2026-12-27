.set LOCALID_LIGHTHOUSE_JASMINE, 12
.set LOCALID_LIGHTHOUSE_AMPHAROS, 13

OlivineCity_Lighthouse_MapScripts::
	.byte 0

OlivineLighthouse_EventScript_Item_Ether::
    finditem ITEM_ETHER
    end

OlivineLighthouse_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

OlivineLighthouse_EventScript_Item_TMBulkUp::
    finditem ITEM_TM_BULK_UP
    end

OlivineLighthouse_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end

OlivineLighthouse_EventScript_Item_Protein::
    finditem ITEM_PROTEIN
    end

OlivineLighthouse_EventScript_1FSailor::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_EventScript_1FPokefanF::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FSailor:
	.string "La gente entrena en este faro.\p"
	.string "No es fácil subir con todos\n"
	.string "los entrenadores esperando dentro.$"

OlivineLighthouse_Text_1FPokefanF:
	.string "Antes, los POKéMON iluminaban\n"
	.string "el mar de Ciudad Olivo de noche.\p"
	.string "El faro se construyó en honor\n"
	.string "de esos nobles POKéMON.$"

@2nd floor==============================================================================================================================

OlivineLighthouse_EventScript_Huey::
	trainerbattle_single TRAINER_HUEY, OlivineLighthouse_Text_SailorHueySeen, OlivineLighthouse_Text_SailorHueyBeaten
	msgbox OlivineLighthouse_Text_SailorHueyAfter, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_EventScript_GentlemanAlfred::
    trainerbattle_single TRAINER_ALFRED, OlivineLighthouse_Text_GentlemanAlfredSeen, OlivineLighthouse_Text_GentlemanAlfredBeaten
    msgbox OlivineLighthouse_Text_GentlemanAlfredAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorHueySeen:
	.string "¡Los hombres de mar siempre\n"
	.string "buscan una buena pelea!$"

OlivineLighthouse_Text_SailorHueyBeaten:
	.string "¡Uf!\n"
	.string "¡Pierdo!$"

OlivineLighthouse_Text_SailorHueyAfter:
	.string "¡Qué fuerza! ¿Te gustaría\n"
	.string "navegar los mares conmigo?$"

OlivineLighthouse_Text_GentlemanAlfredSeen:
	.string "¿Eh? Este no es sitio\n"
	.string "para jugar.$"

OlivineLighthouse_Text_GentlemanAlfredBeaten:
	.string "¡Ah! Veo que vas\n"
	.string "en serio.$"

OlivineLighthouse_Text_GentlemanAlfredAfter:
	.string "Arriba hay un POKéMON que\n"
	.string "mantiene el faro encendido.\p"
	.string "Pero dicen que ahora está enfermo\n"
	.string "y no se cura de forma normal.$"

@3rd floor==============================================================================================================================

OlivineLighthouse_EventScript_BirdKeeperTheo::
    trainerbattle_single TRAINER_THEO, OlivineLighthouse_Text_BirdKeeperTheoSeen, OlivineLighthouse_Text_BirdKeeperTheoBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperTheoAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_SailorTerrell::
    trainerbattle_single TRAINER_TERRELL, OlivineLighthouse_Text_SailorTerrellSeen, OlivineLighthouse_Text_SailorTerrellBeaten
    msgbox OlivineLighthouse_Text_SailorTerrellAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_GentlemanPreston::
    trainerbattle_single TRAINER_PRESTON, OlivineLighthouse_Text_GentlemanPrestonSeen, OlivineLighthouse_Text_GentlemanPrestonBeaten
    msgbox OlivineLighthouse_Text_GentlemanPrestonAfter, MSGBOX_AUTOCLOSE
    end


OlivineLighthouse_Text_BirdKeeperTheoSeen:
	.string "¿Por qué estás aquí? ¿Solo a\n"
	.string "mirar? ¡Te sugiero que te vayas!$"

OlivineLighthouse_Text_BirdKeeperTheoBeaten:
	.string "De verdad te preocupa el\n"
	.string "POKéMON enfermo…$"

OlivineLighthouse_Text_BirdKeeperTheoAfter:
	.string "¿Cómo demonios se sube?\p"
	.string "Quiero visitar al POKéMON enfermo,\n"
	.string "pero no puedo llegar arriba…$"

OlivineLighthouse_Text_SailorTerrellSeen:
	.string "Los marineros son amables y fuertes.\n"
	.string "¿Y tú?$"

OlivineLighthouse_Text_SailorTerrellBeaten:
	.string "Eres amable y fuerte…$"

OlivineLighthouse_Text_SailorTerrellAfter:
	.string "Cada vez que vuelvo a Ciudad Olivo,\n"
	.string "visito el GIMNASIO.\p"
	.string "El tipo de POKéMON de la LÍDER\n"
	.string "cambió sin que me diera cuenta.$"

OlivineLighthouse_Text_GentlemanPrestonSeen:
	.string "Viajo por el mundo para entrenar\n"
	.string "a mis POKéMON. Luchemos.$"

OlivineLighthouse_Text_GentlemanPrestonBeaten:
	.string "…Suspiro… Debo entrenar más…$"

OlivineLighthouse_Text_GentlemanPrestonAfter:
	.string "Yasmina antes usaba POKéMON de\n"
	.string "tipo Roca, como ONIX.$"

@4th floor==============================================================================================================================

OlivineLighthouse_EventScript_SailorKent::
    trainerbattle_single TRAINER_KENT, OlivineLighthouse_Text_SailorKentSeen, OlivineLighthouse_Text_SailorKentBeaten
    msgbox OlivineLighthouse_Text_SailorKentAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_LassConnie::
    trainerbattle_single TRAINER_CONNIE, OlivineLighthouse_Text_LassConnieSeen, OlivineLighthouse_Text_LassConnieBeaten
    msgbox OlivineLighthouse_Text_LassConnieAfter, MSGBOX_AUTOCLOSE
    end


OlivineLighthouse_Text_SailorKentSeen:
	.string "Yasmina debe de estar muy\n"
	.string "preocupada por el POKéMON de aquí.\p"
	.string "Ni siquiera sonríe estos días.$"

OlivineLighthouse_Text_SailorKentBeaten:
	.string "Yo tampoco puedo sonreír…$"

OlivineLighthouse_Text_SailorKentAfter:
	.string "Hablando de enfermos, dicen que hay\n"
	.string "una FARMACIA en Ciudad Orquídea.$"

OlivineLighthouse_Text_LassConnieSeen:
	.string "Yasmina es la LÍDER DE GIMNASIO\nde esta ciudad.\p"
	.string "Pienso traérmela de vuelta.\p"
	.string "¡Que nadie se ponga en mi camino!$"

OlivineLighthouse_Text_LassConnieBeaten:
	.string "¡Aaaah! ¡Mis POKéMON!$"

OlivineLighthouse_Text_LassConnieAfter:
	.string "Claro. Cualquiera se preocuparía si\n"
	.string "su POKéMON estuviera herido.\p"
	.string "Rezaré por el POKéMON de aquí para\n"
	.string "que Yasmina vuelva al GIMNASIO.$"

@5th floor==============================================================================================================================

OlivineLighthouse_EventScript_SailorErnest::
    trainerbattle_single TRAINER_ERNEST, OlivineLighthouse_Text_SailorErnestSeen, OlivineLighthouse_Text_SailorErnestBeaten
    msgbox OlivineLighthouse_Text_SailorErnestAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_EventScript_BirdKeeperDenis::
    trainerbattle_single TRAINER_DENIS, OlivineLighthouse_Text_BirdKeeperDenisSeen, OlivineLighthouse_Text_BirdKeeperDenisBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperDenisAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorErnestSeen:
	.string "Quería luchar con Yasmina, pero\n"
	.string "ahora no está para eso.\p"
	.string "Así que, ¿qué tal tú?$"

OlivineLighthouse_Text_SailorErnestBeaten:
	.string "¡Uau, uau! ¡Eres abrumador!$"

OlivineLighthouse_Text_SailorErnestAfter:
	.string "Una LÍDER DE GIMNASIO no es solo\n"
	.string "fuerza.\p"
	.string "Una LÍDER también debe ser\n"
	.string "compasiva.$"

OlivineLighthouse_Text_BirdKeeperDenisSeen:
	.string "Estamos muy alto. Mis POKéMON\n"
	.string "pájaro están en plena forma.$"

OlivineLighthouse_Text_BirdKeeperDenisBeaten:
	.string "Ups… Se estrellaron…$"

OlivineLighthouse_Text_BirdKeeperDenisAfter:
	.string "Mis POKéMON aprendieron VUELO en\n"
	.string "Ciudad Orquídea.\p"
	.string "Bueno, como he perdido, saldré\n"
	.string "volando sobre el mar…$"

@6th floor==============================================================================================================================

OlivineLighthouse_EventScript_Jasmine::
	lock
	faceplayer
	goto_if_eq VAR_OLIVINE_CITY_STATE, 3, OlivineLighthouse_EventScript_JasmineGoGetPotion
	goto_if_eq VAR_OLIVINE_CITY_STATE, 4, OlivineLighthouse_EventScript_JasmineDeliverPotion
	msgbox OlivineLighthouse_Text_JasmineCianwoodPharmacy, MSGBOX_DEFAULT
	msgbox OlivineLighthouse_Text_JasmineGetMedicine, MSGBOX_DEFAULT
	closemessage
	setvar VAR_OLIVINE_CITY_STATE, 3
	release
	end
OlivineLighthouse_EventScript_JasmineGoGetPotion::
	msgbox OlivineLighthouse_Text_JasmineGetMedicine2, MSGBOX_DEFAULT
	release
	end


OlivineLighthouse_EventScript_Ampharos::
	lock
	faceplayer
	goto_if_lt VAR_OLIVINE_CITY_STATE, 5, OlivineLighthouse_EventScript_AmpharosSick
	fadescreen FADE_TO_WHITE
	playse SE_M_THUNDERBOLT2
	waitse
	fadescreen FADE_FROM_WHITE
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_DEFAULT
	waitmoncry
	setflag FLAG_AMPHAROS_HEALED
	release
	end

OlivineLighthouse_EventScript_AmpharosSick::
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPalPaloo, MSGBOX_DEFAULT
	waitmoncry
	msgbox OlivineLighthouse_Text_AmphyBreathingLabored, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_JasmineCianwoodPharmacy:
	.string "Yasmina: …Este POKéMON siempre\n"
	.string "iluminó el mar de noche.\p"
	.string "…Pero de repente enfermó… Le\n"
	.string "cuesta respirar…\p"
	.string "…Sé que hay una FARMACIA\n"
	.string "maravillosa en Ciudad Orquídea…\p"
	.string "Pero está al otro lado del mar…\n"
	.string "Y no puedo dejar solo a Amphy…$"

OlivineLighthouse_Text_JasmineGetMedicine:
	.string "…¿Puedo pedirte que me traigas\n"
	.string "una medicina? ¿Por favor?$"

OlivineLighthouse_Text_JasmineGetMedicine2:
	.string "Hay una FARMACIA maravillosa\n"
	.string "en Ciudad Orquídea…\p"
	.string "Pero está al otro lado del mar…\n"
	.string "Y no puedo dejar solo a Amphy…\p"
	.string "…¿Puedo pedirte que me traigas\n"
	.string "una medicina? ¿Por favor?$"

OlivineLighthouse_Text_JasmineCureAmphy:
	.string "Yasmina: …¿Esa medicina curará\n"
	.string "a Amphy?$"


OlivineLighthouse_EventScript_JasmineDeliverPotion::
	msgbox OlivineLighthouse_Text_JasmineCureAmphy, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineLighthouse_EventScript_JasmineRefuse
	playse SE_USE_ITEM
	removeitem ITEM_SECRET_POTION
	msgbox OlivineLighthouse_Text_PlayerHandedSecretpotion, MSGBOX_DEFAULT
	waitse
	msgbox OlivineLighthouse_Text_JasmineDontBeOffended, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_LIGHTHOUSE_JASMINE, DIR_NORTH
	delay 20
	turnobject LOCALID_LIGHTHOUSE_AMPHAROS, DIR_SOUTH
	playse MUS_HEAL
	waitse
	msgbox OlivineLighthouse_Text_JasmineAmphyHowFeeling, MSGBOX_DEFAULT
	fadescreen FADE_TO_WHITE
	playse SE_M_THUNDERBOLT2
	waitse
	fadescreen FADE_FROM_WHITE
	playmoncry SPECIES_AMPHAROS, CRY_MODE_NORMAL
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_DEFAULT
	waitmoncry
	closemessage
	applymovement LOCALID_LIGHTHOUSE_AMPHAROS, OlivineLighthouse_Movement_Amphy
	waitmovement 0
	applymovement LOCALID_LIGHTHOUSE_JASMINE, OlivineLighthouse_Movement_Jasmine
	msgbox OlivineLighthouse_Text_JasmineThankYou, MSGBOX_DEFAULT
	closemessage

	fadescreen FADE_TO_BLACK
	playse SE_EXIT
	setflag FLAG_HIDE_LIGHTHOUSE_JASMINE
	removeobject LOCALID_LIGHTHOUSE_JASMINE
	waitse
	delay 50
	fadescreen FADE_FROM_BLACK
	setvar VAR_SAFARI_ZONE_GATE_STATE, 1
	setvar VAR_OLIVINE_CITY_STATE, 5
	setflag FLAG_AMPHAROS_HEALED
	clearflag FLAG_HIDE_OLIVINE_CITY_GYM_JASMINE
	release
	end

OlivineLighthouse_Movement_Jasmine:
	face_player
	step_end

OlivineLighthouse_Movement_Amphy:
	walk_up
	jump_in_place_down
	jump_in_place_left
	jump_in_place_right
	jump_in_place_up
	face_down
	step_end


OlivineLighthouse_EventScript_JasmineRefuse::
	msgbox OlivineLighthouse_Text_JasmineISee, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_PlayerHandedSecretpotion:
	.string "{PLAYER} entregó la POC. SECRETA a\n"
	.string "Yasmina.$"

OlivineLighthouse_Text_JasmineDontBeOffended:
	.string "Yasmina: …Eh, no te\n"
	.string "ofendas…\p"
	.string "…Amphy no acepta nada de\n"
	.string "nadie más que de mí…$"

OlivineLighthouse_Text_JasmineAmphyHowFeeling:
	.string "Yasmina: …\p"
	.string "Amphy, ¿cómo te encuentras?$"

OlivineLighthouse_Text_JasmineThankYou:
	.string "Yasmina: …Oh, qué alivio…\p"
	.string "Esto es maravilloso…\p"
	.string "Muchísimas gracias.\p"
	.string "…Volveré al GIMNASIO…\p"
	.string "También te aviso: los de tipo\n"
	.string "Acero son poderosos.$"

OlivineLighthouse_Text_JasmineISee:
	.string "Yasmina: …Ya veo…\n"
	.string "…¡Amphy, aguanta!$"

OlivineLighthouse_Text_AmphyPalPaloo:
	.string "Amphy: …\n"
	.string "…Pa… paluu…$"

OlivineLighthouse_Text_AmphyBreathingLabored:
	.string "Su respiración es muy\n"
	.string "entrecortada…$"

OlivineLighthouse_Text_AmphyPaluPalulu:
	.string "Amphy: ¡Palu! ¡Palulu!$"


