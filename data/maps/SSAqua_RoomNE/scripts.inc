SSAqua_RoomNE_MapScripts::
	.byte 0

SSAqua_RoomNE_EventScript_Noland::
	trainerbattle_single TRAINER_NOLAND SSAqua_RoomNE_Text_HikerNolandSeen, SSAqua_RoomNE_Text_HikerNolandBeaten
	msgbox SSAqua_RoomNE_Text_HikerNolandAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN SSAqua_RoomNE_Text_PokemaniacEthanSeen, SSAqua_RoomNE_Text_PokemaniacEthanBeaten
	msgbox SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_Text_HikerNolandSeen:
    .string "¿Estás solo?\n"
    .string "¡Pues a combatir!$"

SSAqua_RoomNE_Text_HikerNolandBeaten:
    .string "¡Eso es demasiado para mí!$"

SSAqua_RoomNE_Text_HikerNolandAfterBattle:
    .string "¿Habrá alguna montaña que\n"
    .string "merezca la pena escalar en\lKANTO?$"

SSAqua_RoomNE_Text_PokemaniacEthanSeen:
    .string "¿Conoces a LILY?\n"
    .string "Es una DJ muy popular en KANTO.$"

SSAqua_RoomNE_Text_PokemaniacEthanBeaten:
    .string "¡Gyaaaah!$"

SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle:
    .string "LILY está bien, pero\n"
    .string "¡ROSA es la mejor!\n"
    .string "Quiero escuchar\n"
    .string "los programas de radio\n"
    .string "de JOHTO!$"
