.set LOCALID_SSAQUA_CAPTAINS_ROOM_GRANDDAUGHTER, 2
.set LOCALID_SSAQUA_CAPTAINS_ROOM_CAPTAIN, 1

SSAqua_CaptainsRoom_MapScripts::
	.byte 0

SSAqua_CaptainsRoom_EventScript_Captain::
	goto_if_eq VAR_TEMP_0, 1, SSAqua_CaptainsRoom_EventScrip_CaptainAfter
	msgbox SSAqua_CaptainsRoom_Text_CaptainExhausting, MSGBOX_NPC
	setvar VAR_TEMP_0, 1
SSAqua_CaptainsRoom_EventScrip_CaptainAfter::
	msgbox SSAqua_CaptainsRoom_Text_CaptainHowDoYouLike, MSGBOX_DEFAULT
	closemessage
	end

SSAqua_CaptainsRoom_EventScript_Granddaughter::
	lock
	applymovement LOCALID_SSAQUA_CAPTAINS_ROOM_GRANDDAUGHTER, SSAqua_CaptainsRoom_Movement_Jump
	waitmovement 0
	msgbox SSAqua_CaptainsRoom_Text_GranddaughterCaptainPlayWithMe, MSGBOX_DEFAULT
	turnobject LOCALID_SSAQUA_CAPTAINS_ROOM_CAPTAIN, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_SSAQUA_CAPTAINS_ROOM_CAPTAIN, Common_Movement_QuestionMark
	waitmovement 0
	delay 60
	faceplayer
	msgbox SSAqua_CaptainsRoom_Text_GranddaughterHasToFindGrandpa, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	setflag FLAG_HIDE_SSAQUA_CAPTAINS_ROOM_GRANDDAUGHTER
	setvar VAR_SSAQUA_STATE, 4
	clearflag FLAG_HIDE_SSAQUA_ROOM_SSE_GRANDDAUGHTER
	warp MAP_SSAQUA_ROOM_SSE, 0
	release
	end

SSAqua_CaptainsRoom_Movement_Jump:
	jump_in_place_right
	jump_in_place_right
	jump_in_place_right
	step_end

SSAqua_CaptainsRoom_Text_GranddaughterCaptainPlayWithMe:
	.string "CAPITÁN, ¿juegas conmigo?\p"
	.string "¡Estoy aburrida! ¡Quiero jugar\nmás!$"

SSAqua_CaptainsRoom_Text_GranddaughterHasToFindGrandpa:
	.string "¡Hola! ¿Juegas conmigo?\p"
	.string "…¡Oh!\p"
	.string "¿El abuelo está preocupado\npor mí?\p"
	.string "¡Tengo que irme!\p"
	.string "¡Tengo que buscar al abuelo!$"

SSAqua_CaptainsRoom_Text_CaptainExhausting:
	.string "¡Uf! Gracias por venir.\p"
	.string "Entretener a esa niña ha sido\n"
	.string "agotador.$"

SSAqua_CaptainsRoom_Text_CaptainHowDoYouLike:
	.string "¿Qué te parece el S.S. Aqua?\p"
	.string "Prácticamente patina sobre\n"
	.string "las olas.$"

