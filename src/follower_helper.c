#include "global.h"
#include "data.h"
#include "event_scripts.h"
#include "follower_helper.h"
#include "overworld.h"
#include "constants/battle.h"
#include "constants/metatile_behaviors.h"
#include "constants/pokemon.h"
#include "constants/region_map_sections.h"
#include "constants/songs.h"
#include "constants/weather.h"

#define TYPE_NOT_TYPE1 NUMBER_OF_MON_TYPES

// difficult conditional messages follow
static const u8 sCondMsg00[] = _("{STR_VAR_1} ha bailado con alegría.");
static const u8 sCondMsg01[] = _("{STR_VAR_1} ha bailado de\nmaravilla.");
static const u8* const sCelebiTexts[] = {sCondMsg00, sCondMsg01, NULL};
static const u8 sCondMsg02[] = _("{STR_VAR_1} ha soltado fuego y\nha gritado.");
static const u8 sCondMsg03[] = _("¡{STR_VAR_1} está produciendo\nfuego con fuerza!");
static const u8 sCondMsg04[] = _("¡{STR_VAR_1} ha escupido fuego!");
static const u8 sCondMsg05[] = _("¡{STR_VAR_1} exhala fuego con\nmucha fuerza!");
static const u8* const sFireTexts[] = {sCondMsg02, sCondMsg03, sCondMsg04, sCondMsg05, NULL};
static const u8 sCondMsg06[] = _("{STR_VAR_1} mira fijamente hacia\nla Liga Pokémon.");
static const u8 sCondMsg07[] = _("Tu Pokémon mira fijamente\nla cima de la montaña.");
static const u8 sCondMsg08[] = _("¡Snif, snif! ¡Algo huele\nbien!");
static const u8 sCondMsg09[] = _("Tu Pokémon inspecciona los\nestantes sin descanso.");
static const u8 sCondMsg10[] = _("{STR_VAR_1} mira fijamente los\nestantes.");
static const u8* const sShopTexts[] = {sCondMsg09, sCondMsg10, NULL};
static const u8 sCondMsg11[] = _("¡{STR_VAR_1} se ha concentrado con\nmirada penetrante!");
static const u8 sCondMsg12[] = _("{STR_VAR_1} muestra mucho interés\npor las bicicletas.");
static const u8 sCondMsg13[] = _("¡{STR_VAR_1} parece querer tocar\nlas máquinas!");
static const u8 sCondMsg14[] = _("¡{STR_VAR_1} se balancea con el\nbarco!");
static const u8 sCondMsg15[] = _("{STR_VAR_1} baila al ritmo del\nbalanceo del barco.");
static const u8 sCondMsg16[] = _("¡{STR_VAR_1} aún no quiere bajar\ndel barco!");
static const u8* const sBoatTexts[] = {sCondMsg14, sCondMsg15, sCondMsg16, NULL};
static const u8 sCondMsg17[] = _("{STR_VAR_1} escucha el sonido de\nlas máquinas.");
static const u8* const sMachineTexts[] = {sCondMsg13, sCondMsg17, NULL};
static const u8 sCondMsg18[] = _("¡Guau! ¡Tu Pokémon ha\nsalpicado agua de repente!");
static const u8 sCondMsg19[] = _("¡Tu Pokémon está soplando\narena al aire!");
static const u8 sCondMsg20[] = _("{STR_VAR_1} juega arrancando\nbriznas de hierba.");
static const u8 sCondMsg21[] = _("¡Tu Pokémon mira feliz\ntus huellas!");
static const u8 sCondMsg22[] = _("{STR_VAR_1} tiene nervios y algo\nde claustrofobia.");
static const u8 sCondMsg23[] = _("¡{STR_VAR_1} actúa con cautela en\neste espacio reducido!");
static const u8* const sElevatorTexts[] = {sCondMsg22, sCondMsg23, NULL};
static const u8 sCondMsg24[] = _("¡De repente ha soplado un\nviento frío!");
static const u8 sCondMsg25[] = _("¡Tu Pokémon casi resbala\ny se cae!");
static const u8 sCondMsg26[] = _("Tu Pokémon parece llevarse\nuna sorpresa al tocar hielo.");
static const u8* const sColdTexts[] = {sCondMsg24, sCondMsg25, sCondMsg26, NULL};
static const u8 sCondMsg27[] = _("¡Tu Pokémon tiene un\npétalo en la cara!");
static const u8 sCondMsg28[] = _("{STR_VAR_1} gruñe en voz baja.");
static const u8 sCondMsg29[] = _("{STR_VAR_1} tiembla de miedo.");
static const u8 sCondMsg30[] = _("{STR_VAR_1} parece triste por\nalgún motivo…");
static const u8* const sFearTexts[] = {sCondMsg29, sCondMsg30, NULL};
static const u8 sCondMsg31[] = _("{STR_VAR_1} se refugia de la\nlluvia entre la hierba.");
static const u8 sCondMsg32[] = _("{STR_VAR_1} parece tener mucho\nfrío.");
static const u8 sCondMsg33[] = _("{STR_VAR_1} mira el mar.");
static const u8 sCondMsg34[] = _("¡Tu Pokémon mira fijamente\nel mar!");
static const u8 sCondMsg35[] = _("{STR_VAR_1} mira el mar embravecido.");
static const u8* const sSeaTexts[] = {sCondMsg33, sCondMsg34, sCondMsg35, NULL};
static const u8 sCondMsg36[] = _("{STR_VAR_1} escucha el sonido de\nla cascada.");
static const u8 sCondMsg37[] = _("¡{STR_VAR_1} parece feliz con la\nlluvia!");
static const u8 sCondMsg38[] = _("{STR_VAR_1} mira su reflejo en\nel agua.");
static const u8 sCondMsg39[] = _("{STR_VAR_1} parece relajarse al\noír el rumor de las hojas…");
static const u8 sCondMsg40[] = _("{STR_VAR_1} mordisquea el hielo.");
static const u8 sCondMsg41[] = _("{STR_VAR_1} está tocando el hielo.");
static const u8* const sIceTexts[] = {sCondMsg26, sCondMsg40, sCondMsg41, NULL};
static const u8 sCondMsg42[] = _("¡La quemadura de {STR_VAR_1} parece\ndolorosa!");
static const u8 sCondMsg43[] = _("¡{STR_VAR_1} está feliz de ver el\nexterior!");
static const u8 sCondMsg44[] = _("{STR_VAR_1} mira hacia el cielo.");
static const u8* const sDayTexts[] = {sCondMsg43, sCondMsg44, NULL};
static const u8 sCondMsg45[] = _("¡Tu Pokémon mira el cielo\nnocturno sin pestañear!");
static const u8 sCondMsg46[] = _("¡Tu Pokémon contempla feliz\nel hermoso cielo estrellado!");
static const u8* const sNightTexts[] = {sCondMsg45, sCondMsg46, NULL};
static const u8 sCondMsg50[] = _("¡{STR_VAR_1} se altera con el\nclima anormal!");

// See the struct definition in follower_helper.h for more info
const struct FollowerMsgInfoExtended gFollowerConditionalMessages[COND_MSG_COUNT] = {
    [COND_MSG_CELEBI] =
    {
    .text = (u8*)sCelebiTexts,
    .textSpread = 1,
    .script = EventScript_FollowerDance,
    .emotion = FOLLOWER_EMOTION_NEUTRAL,
    .conditions = {MATCH_SPECIES(SPECIES_CELEBI)},
    },
    [COND_MSG_FIRE] =
    {
    .text = (u8*)sFireTexts,
    .textSpread = 1,
    .emotion = FOLLOWER_EMOTION_NEUTRAL,
    .conditions = {MATCH_TYPES(TYPE_FIRE, TYPE_FIRE)},
    },
    [COND_MSG_EVER_GRANDE] =
    {
    .text = sCondMsg06,
    .script = EventScript_FollowerFaceUp,
    .emotion = FOLLOWER_EMOTION_HAPPY,
    .conditions = {MATCH_MAP(EVER_GRANDE_CITY)},
    },
    [COND_MSG_ROUTE_112] =
    {
    .text = sCondMsg07,
    .emotion = FOLLOWER_EMOTION_HAPPY,
    .conditions = {MATCH_MAP(ROUTE112)},
    },
    [COND_MSG_DAY_CARE] =
    {
    .text = sCondMsg08,
    .script = EventScript_FollowerNostalgia,
    .emotion = FOLLOWER_EMOTION_NEUTRAL,
    .conditions = {MATCH_MAP(ROUTE117_POKEMON_DAY_CARE)},
    },
    [COND_MSG_MART] =
    {
    .text = (u8*)sShopTexts,
    .textSpread = 1,
    .script = EventScript_FollowerLookAround,
    .emotion = FOLLOWER_EMOTION_NEUTRAL,
    .conditions = {MATCH_MUSIC(MUS_POKE_MART)},
    },
    [COND_MSG_VICTORY_ROAD] =
    {
    .text = sCondMsg11,
    .emotion = FOLLOWER_EMOTION_PENSIVE,
    .conditions = {MATCH_MUSIC(MUS_VICTORY_ROAD)},
    },
    [COND_MSG_BIKE_SHOP] =
    {
    .text = sCondMsg12,
    .emotion = FOLLOWER_EMOTION_PENSIVE,
    .conditions = {MATCH_MAP(MAUVILLE_CITY_BIKE_SHOP)},
    },
    [COND_MSG_MACHINES] =
    {
    .text = (u8*)sMachineTexts,
    .textSpread = 1,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .orFlag = 1, // match any of these maps
    .conditions = {
        MATCH_MAP(NEW_MAUVILLE_INSIDE),
        MATCH_MAP(SLATEPORT_CITY_STERNS_SHIPYARD_1F),
        MATCH_MAP(SLATEPORT_CITY_STERNS_SHIPYARD_2F),
    }
    },
    [COND_MSG_SAILING] =
    {
    .text = (u8*)sBoatTexts,
    .textSpread = 1,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .script = EventScript_FollowerLookAround,
    .conditions = {MATCH_MUSIC(MUS_SAILING)},
    },
    [COND_MSG_PUDDLE] =
    {
    .text = sCondMsg18,
    .script = EventScript_FollowerHopping,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {MATCH_ON_MB(MB_SHALLOW_WATER, MB_PUDDLE)},
    },
    [COND_MSG_SAND] =
    {
    .text = sCondMsg19,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {MATCH_ON_MB(MB_SAND, MB_DEEP_SAND)},
    },
    [COND_MSG_GRASS] =
    {
    .text = sCondMsg20,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {MATCH_ON_MB(MB_TALL_GRASS, MB_LONG_GRASS)},
    },
    [COND_MSG_FOOTPRINTS] =
    {
    .text = sCondMsg21,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {MATCH_ON_MB(MB_SAND, MB_FOOTPRINTS)},
    },
    [COND_MSG_ELEVATOR] =
    {
    .text = (u8*)sElevatorTexts,
    .textSpread = 1,
    .emotion = FOLLOWER_EMOTION_SURPRISE,
    .conditions = {MATCH_MAP(LILYCOVE_CITY_DEPARTMENT_STORE_ELEVATOR)},
    },
    [COND_MSG_ICE_ROOM] =
    {
    .text = (u8*)sColdTexts,
    .textSpread = 1,
    .emotion = FOLLOWER_EMOTION_SURPRISE,
    .conditions = {MATCH_MAP(SHOAL_CAVE_LOW_TIDE_ICE_ROOM)},
    },
    [COND_MSG_ROUTE_117] =
    {
    .text = sCondMsg27,
    .emotion = FOLLOWER_EMOTION_SURPRISE,
    .conditions = {MATCH_MAP(ROUTE117)},
    },
    [COND_MSG_DRAGON_GROWL] =
    {
    .text = sCondMsg28,
    .emotion = FOLLOWER_EMOTION_UPSET,
    .conditions = {
        MATCH_TYPES(TYPE_DRAGON, TYPE_DRAGON),
        MATCH_MAPSEC(MAPSEC_SKY_PILLAR),
    }
    },
    [COND_MSG_FEAR] =
    {
    .text = (u8*)sFearTexts,
    .textSpread = 1,
    .emotion = FOLLOWER_EMOTION_UPSET,
    .conditions = {
        MATCH_NOT_TYPES(TYPE_GHOST, TYPE_GHOST),
        MATCH_MAPSEC(MAPSEC_MT_PYRE),
        MATCH_MUSIC(MUS_MT_PYRE),
    }
    },
    [COND_MSG_FIRE_RAIN] =
    {
    .text = sCondMsg31,
    .emotion = FOLLOWER_EMOTION_UPSET,
    .conditions = {
        MATCH_TYPES(TYPE_FIRE, TYPE_FIRE),
        MATCH_WEATHER(WEATHER_RAIN, WEATHER_RAIN_THUNDERSTORM),
    }
    },
    [COND_MSG_FROZEN] =
    {
    .text = sCondMsg32,
    .emotion = FOLLOWER_EMOTION_UPSET,
    .conditions = {
        MATCH_STATUS(STATUS1_FREEZE),
    }
    },
    [COND_MSG_SEASIDE] =
    {
    .text = (u8*)sSeaTexts,
    .textSpread = 1,
    .script = EventScript_FollowerFaceResult,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {MATCH_NEAR_MB(MB_OCEAN_WATER, 5)},
    },
    [COND_MSG_WATERFALL] =
    {
    .text = sCondMsg36,
    .script = EventScript_FollowerFaceResult,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {MATCH_NEAR_MB(MB_WATERFALL, 5)},
    },
    [COND_MSG_RAIN] =
    {
    .text = sCondMsg37,
    .emotion = FOLLOWER_EMOTION_MUSIC,
    .conditions = {
        MATCH_NOT_TYPES(TYPE_FIRE, TYPE_FIRE),
        MATCH_WEATHER(WEATHER_RAIN, WEATHER_RAIN_THUNDERSTORM)
    }
    },
    [COND_MSG_REFLECTION] =
    {
    .text = sCondMsg38,
    .script = EventScript_FollowerFaceResult,
    .emotion = FOLLOWER_EMOTION_PENSIVE,
    .conditions = {MATCH_NEAR_MB(MB_POND_WATER, 1)},
    },
    [COND_MSG_LEAVES] =
    {
    .text = sCondMsg39,
    .emotion = FOLLOWER_EMOTION_PENSIVE,
    .conditions = {MATCH_MAPSEC(MAPSEC_DRAGONS_DEN)},
    },
    [COND_MSG_ICE] =
    {
    .text = (u8*)sIceTexts,
    .textSpread = 1,
    .script = EventScript_FollowerFaceResult,
    .emotion = FOLLOWER_EMOTION_PENSIVE,
    .conditions = {MATCH_NEAR_MB(MB_ICE, 1)},
    },
    [COND_MSG_BURN] =
    {
    .text = sCondMsg42,
    .emotion = FOLLOWER_EMOTION_SAD,
    .conditions = {MATCH_STATUS(STATUS1_BURN)},
    },
    [COND_MSG_DAY] =
    {
        .text = (u8*)sDayTexts,
        .textSpread = 1,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .conditions = {
            MATCH_TIME_OF_DAY(TIME_OF_DAY_DAY),
            MATCH_OUTDOORS(),
        },
    },

    [COND_MSG_NIGHT] =
    {
        .text = (u8*)sNightTexts,
        .textSpread = 1,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .conditions = {
            MATCH_TIME_OF_DAY(TIME_OF_DAY_NIGHT),
            MATCH_OUTDOORS(),
        },
    },

    [COND_MSG_ABNORMAL_WEATHER] =
    {
    .text = sCondMsg50,
    .emotion = FOLLOWER_EMOTION_SURPRISE,
    .conditions = {
        MATCH_MUSIC(MUS_ABNORMAL_WEATHER),
        MATCH_NOT_SPECIES(SPECIES_KYOGRE),
        MATCH_NOT_SPECIES(SPECIES_GROUDON),
        MATCH_NOT_SPECIES(SPECIES_RAYQUAZA),
    }
    },

};

// Pool of "unconditional" follower messages
const struct FollowerMessagePool gFollowerBasicMessages[FOLLOWER_EMOTION_LENGTH] = {
    [FOLLOWER_EMOTION_HAPPY] = {gFollowerHappyMessages, EventScript_FollowerGeneric, N_FOLLOWER_HAPPY_MESSAGES},
    [FOLLOWER_EMOTION_NEUTRAL] = {gFollowerNeutralMessages, EventScript_FollowerGeneric, N_FOLLOWER_NEUTRAL_MESSAGES},
    [FOLLOWER_EMOTION_SAD] = {gFollowerSadMessages, EventScript_FollowerGeneric, N_FOLLOWER_SAD_MESSAGES},
    [FOLLOWER_EMOTION_UPSET] = {gFollowerUpsetMessages, EventScript_FollowerGeneric, N_FOLLOWER_UPSET_MESSAGES},
    [FOLLOWER_EMOTION_ANGRY] = {gFollowerAngryMessages, EventScript_FollowerGeneric, N_FOLLOWER_ANGRY_MESSAGES},
    [FOLLOWER_EMOTION_PENSIVE] = {gFollowerPensiveMessages, EventScript_FollowerGeneric, N_FOLLOWER_PENSIVE_MESSAGES},
    [FOLLOWER_EMOTION_LOVE] = {gFollowerLoveMessages, EventScript_FollowerGeneric, N_FOLLOWER_LOVE_MESSAGES},
    [FOLLOWER_EMOTION_SURPRISE] = {gFollowerSurpriseMessages, EventScript_FollowerGeneric, N_FOLLOWER_SURPRISE_MESSAGES},
    [FOLLOWER_EMOTION_CURIOUS] = {gFollowerCuriousMessages, EventScript_FollowerGeneric, N_FOLLOWER_CURIOUS_MESSAGES},
    [FOLLOWER_EMOTION_MUSIC] = {gFollowerMusicMessages, EventScript_FollowerGeneric, N_FOLLOWER_MUSIC_MESSAGES},
    [FOLLOWER_EMOTION_POISONED] = {gFollowerPoisonedMessages, EventScript_FollowerGeneric, N_FOLLOWER_POISONED_MESSAGES},
};
