GoldenrodCity_House3_MapScripts::
	.byte 0

GoldenrodCity_House3_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM:
    .string "Sigo perdiendo combates y mis\n"
    .string "POKéMON acaban debilitándose…\p"
    .string "Quizá por eso mis POKéMON no\n"
    .string "me quieren mucho…$"

GoldenrodHappinessRater_Text_Twin:
    .string "Cuando uso un objeto con mi POKéMON,\n"
    .string "¡se pone contentísimo!$"
