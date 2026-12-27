#include "global.h"
#include "battle.h"
#include "constants/battle.h"
#include "scanline_effect.h"
#include "battle_anim.h"
#include "battle_bg.h"
#include "battle_gfx_sfx_util.h"
#include "battle_main.h"
#include "battle_message.h"
#include "battle_setup.h"
#include "bg.h"
#include "data.h"
#include "decompress.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "link.h"
#include "rtc.h"
#include "main.h"
#include "menu.h"
#include "overworld.h"
#include "palette.h"
#include "sound.h"
#include "sprite.h"
#include "task.h"
#include "text_window.h"
#include "trig.h"
#include "window.h"
#include "constants/map_types.h"
#include "constants/rgb.h"
#include "constants/songs.h"
#include "constants/trainers.h"
#include "event_data.h"

struct BattleBackground
{
    const void *tileset;
    const void *tilemap;
    const void *entryTileset;
    const void *entryTilemap;
    const void *palette;
};

// .rodata
static const u16 sUnrefArray[] = {0x0300, 0x0000}; //OamData?

static const struct OamData sVsLetter_V_OamData =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_DOUBLE,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(64x64),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(64x64),
    .tileNum = 0,
    .priority = 0,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct OamData sVsLetter_S_OamData =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_DOUBLE,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(64x64),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(64x64),
    .tileNum = 64,
    .priority = 0,
    .paletteNum = 0,
    .affineParam = 0,
};

static const union AffineAnimCmd sVsLetterAffineAnimCmds0[] =
{
    AFFINEANIMCMD_FRAME(0x0080, 0x0080, 0x00, 0x00),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sVsLetterAffineAnimCmds1[] =
{
    AFFINEANIMCMD_FRAME(0x0080, 0x0080, 0x00, 0x00),
    AFFINEANIMCMD_FRAME(0x0018, 0x0018, 0x00, 0x80),
    AFFINEANIMCMD_FRAME(0x0018, 0x0018, 0x00, 0x80),
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd *const sVsLetterAffineAnimTable[] =
{
    sVsLetterAffineAnimCmds0,
    sVsLetterAffineAnimCmds1,
};

#define TAG_VS_LETTERS 10000

static const struct SpriteTemplate sVsLetter_V_SpriteTemplate =
{
    .tileTag = TAG_VS_LETTERS,
    .paletteTag = TAG_VS_LETTERS,
    .oam = &sVsLetter_V_OamData,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = sVsLetterAffineAnimTable,
    .callback = SpriteCB_VsLetterDummy
};

static const struct SpriteTemplate sVsLetter_S_SpriteTemplate =
{
    .tileTag = TAG_VS_LETTERS,
    .paletteTag = TAG_VS_LETTERS,
    .oam = &sVsLetter_S_OamData,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = sVsLetterAffineAnimTable,
    .callback = SpriteCB_VsLetterDummy
};

static const struct CompressedSpriteSheet sVsLettersSpriteSheet =
{
    gVsLettersGfx, 0x1000, TAG_VS_LETTERS
};

const struct BgTemplate gBattleBgTemplates[] =
{
    {
        .bg = 0,
        .charBaseIndex = 0,
        .mapBaseIndex = 24,
        .screenSize = 2,
        .paletteMode = 0,
        .priority = 0,
        .baseTile = 0
    },
    {
        .bg = 1,
        .charBaseIndex = 1,
        .mapBaseIndex = 28,
        .screenSize = 2,
        .paletteMode = 0,
        .priority = 0,
        .baseTile = 0
    },
    {
        .bg = 2,
        .charBaseIndex = 1,
        .mapBaseIndex = 30,
        .screenSize = 1,
        .paletteMode = 0,
        .priority = 1,
        .baseTile = 0
    },
   {
        .bg = 3,
        .charBaseIndex = 2,
        .mapBaseIndex = 26,
        .screenSize = 1,
        .paletteMode = 0,
        .priority = 3,
        .baseTile = 0
    },
};

static const struct WindowTemplate sStandardBattleWindowTemplates[] =
{
    [B_WIN_MSG] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = 0,
        .baseBlock = 0x0090,
    },
    [B_WIN_ACTION_PROMPT] = {
        .bg = 0,
        .tilemapLeft = 1,
        .tilemapTop = 35,
        .width = 14,
        .height = 4,
        .paletteNum = 0,
        .baseBlock = 0x01c0,
    },
    [B_WIN_ACTION_MENU] = {
        .bg = 0,
        .tilemapLeft = 17,
        .tilemapTop = 35,
        .width = 12,
        .height = 4,
        .paletteNum = 5,
        .baseBlock = 0x0190,
    },
    [B_WIN_MOVE_NAME_1] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 55,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0300,
    },
    [B_WIN_MOVE_NAME_2] = {
        .bg = 0,
        .tilemapLeft = 11,
        .tilemapTop = 55,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0310,
    },
    [B_WIN_MOVE_NAME_3] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0320,
    },
    [B_WIN_MOVE_NAME_4] = {
        .bg = 0,
        .tilemapLeft = 11,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0330,
    },
    [B_WIN_PP] = {
        .bg = 0,
        .tilemapLeft = 23,
        .tilemapTop = 55,
        .width = 2,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0290,
    },
    [B_WIN_PSS_ICON] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 55,
        .width = 2,
        .height = 2,
        .paletteNum = 10,
        .baseBlock = 0x0294,
    },
    [B_WIN_PP_REMAINING] = {
        .bg = 0,
        .tilemapLeft = 25,
        .tilemapTop = 55,
        .width = 4,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0298,
    },
    [B_WIN_MOVE_TYPE] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [B_WIN_SWITCH_PROMPT] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 55,
        .width = 8,
        .height = 4,
        .paletteNum = 5,
        .baseBlock = 0x02b0,
    },
    [B_WIN_YESNO] = {
        .bg = 0,
        .tilemapLeft = 26,
        .tilemapTop = 9,
        .width = 3,
        .height = 4,
        .paletteNum = 5,
        .baseBlock = 0x0100,
    },
    [B_WIN_LEVEL_UP_BOX] = {
        .bg = 1,
        .tilemapLeft = 19,
        .tilemapTop = 8,
        .width = 10,
        .height = 11,
        .paletteNum = 5,
        .baseBlock = 0x0100,
    },
    [B_WIN_LEVEL_UP_BANNER] = {
        .bg = 2,
        .tilemapLeft = 18,
        .tilemapTop = 0,
        .width = 12,
        .height = 3,
        .paletteNum = 6,
        .baseBlock = 0x016e,
    },
    [B_WIN_VS_PLAYER] = {
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 3,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0020,
    },
    [B_WIN_VS_OPPONENT] = {
        .bg = 2,
        .tilemapLeft = 2,
        .tilemapTop = 3,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0040,
    },
    [B_WIN_VS_MULTI_PLAYER_1] = {
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 2,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0020,
    },
    [B_WIN_VS_MULTI_PLAYER_2] = {
        .bg = 2,
        .tilemapLeft = 2,
        .tilemapTop = 2,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0040,
    },
    [B_WIN_VS_MULTI_PLAYER_3] = {
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 6,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0060,
    },
    [B_WIN_VS_MULTI_PLAYER_4] = {
        .bg = 2,
        .tilemapLeft = 2,
        .tilemapTop = 6,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0080,
    },
    [B_WIN_VS_OUTCOME_DRAW] = {
        .bg = 0,
        .tilemapLeft = 12,
        .tilemapTop = 2,
        .width = 6,
        .height = 2,
        .paletteNum = 0,
        .baseBlock = 0x00a0,
    },
    [B_WIN_VS_OUTCOME_LEFT] = {
        .bg = 0,
        .tilemapLeft = 4,
        .tilemapTop = 2,
        .width = 7,
        .height = 2,
        .paletteNum = 0,
        .baseBlock = 0x00a0,
    },
    [B_WIN_VS_OUTCOME_RIGHT] = {
        .bg = 0,
        .tilemapLeft = 19,
        .tilemapTop = 2,
        .width = 7,
        .height = 2,
        .paletteNum = 0,
        .baseBlock = 0x00b0,
    },
    [24] = { // super effective
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [25] = { // not very effective
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [26] = { // no effect
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [B_WIN_MOVE_DESCRIPTION] = {
        .bg = 0,
        .tilemapLeft = 1,
        .tilemapTop = 47,
        .width = 18,
        .height = 6,
        .paletteNum = 5,
        .baseBlock = 0x0350,
    },
    DUMMY_WIN_TEMPLATE
};

static const struct WindowTemplate sBattleArenaWindowTemplates[] =
{
    [B_WIN_MSG] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = 0,
        .baseBlock = 0x0090,
    },
    [B_WIN_ACTION_PROMPT] = {
        .bg = 0,
        .tilemapLeft = 1,
        .tilemapTop = 35,
        .width = 14,
        .height = 4,
        .paletteNum = 0,
        .baseBlock = 0x01c0,
    },
    [B_WIN_ACTION_MENU] = {
        .bg = 0,
        .tilemapLeft = 17,
        .tilemapTop = 35,
        .width = 12,
        .height = 4,
        .paletteNum = 5,
        .baseBlock = 0x0190,
    },
    [B_WIN_MOVE_NAME_1] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 55,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0300,
    },
    [B_WIN_MOVE_NAME_2] = {
        .bg = 0,
        .tilemapLeft = 11,
        .tilemapTop = 55,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0310,
    },
    [B_WIN_MOVE_NAME_3] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0320,
    },
    [B_WIN_MOVE_NAME_4] = {
        .bg = 0,
        .tilemapLeft = 11,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0330,
    },
    [B_WIN_PP] = {
        .bg = 0,
        .tilemapLeft = 23,
        .tilemapTop = 55,
        .width = 2,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0290,
    },
    [B_WIN_PSS_ICON] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 55,
        .width = 2,
        .height = 2,
        .paletteNum = 10,
        .baseBlock = 0x0294,
    },
    [B_WIN_PP_REMAINING] = {
        .bg = 0,
        .tilemapLeft = 25,
        .tilemapTop = 55,
        .width = 4,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0298,
    },
    [B_WIN_MOVE_TYPE] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [B_WIN_SWITCH_PROMPT] = {
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 55,
        .width = 8,
        .height = 4,
        .paletteNum = 5,
        .baseBlock = 0x02b0,
    },
    [B_WIN_YESNO] = {
        .bg = 0,
        .tilemapLeft = 26,
        .tilemapTop = 9,
        .width = 3,
        .height = 4,
        .paletteNum = 5,
        .baseBlock = 0x0100,
    },
    [B_WIN_LEVEL_UP_BOX] = {
        .bg = 1,
        .tilemapLeft = 19,
        .tilemapTop = 8,
        .width = 10,
        .height = 11,
        .paletteNum = 5,
        .baseBlock = 0x0100,
    },
    [B_WIN_LEVEL_UP_BANNER] = {
        .bg = 2,
        .tilemapLeft = 18,
        .tilemapTop = 0,
        .width = 12,
        .height = 3,
        .paletteNum = 6,
        .baseBlock = 0x016e,
    },
    [ARENA_WIN_PLAYER_NAME] = {
        .bg = 0,
        .tilemapLeft = 6,
        .tilemapTop = 1,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0100,
    },
    [ARENA_WIN_VS] = {
        .bg = 0,
        .tilemapLeft = 14,
        .tilemapTop = 1,
        .width = 2,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0110,
    },
    [ARENA_WIN_OPPONENT_NAME] = {
        .bg = 0,
        .tilemapLeft = 16,
        .tilemapTop = 1,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0114,
    },
    [ARENA_WIN_MIND] = {
        .bg = 0,
        .tilemapLeft = 12,
        .tilemapTop = 4,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0124,
    },
    [ARENA_WIN_SKILL] = {
        .bg = 0,
        .tilemapLeft = 12,
        .tilemapTop = 6,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0130,
    },
    [ARENA_WIN_BODY] = {
        .bg = 0,
        .tilemapLeft = 12,
        .tilemapTop = 8,
        .width = 6,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x013c,
    },
    [ARENA_WIN_JUDGMENT_TITLE] = {
        .bg = 0,
        .tilemapLeft = 8,
        .tilemapTop = 11,
        .width = 14,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x0148,
    },
    [ARENA_WIN_JUDGMENT_TEXT] = {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = 7,
        .baseBlock = 0x0090,
    },
    [B_WIN_VS_OUTCOME_RIGHT] = {
        .bg = 0,
        .tilemapLeft = 19,
        .tilemapTop = 2,
        .width = 7,
        .height = 2,
        .paletteNum = 0,
        .baseBlock = 0x00b0,
    },
    [24] = { // super effective
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [25] = { // not very effective
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [26] = { // no effect
        .bg = 0,
        .tilemapLeft = 21,
        .tilemapTop = 57,
        .width = 8,
        .height = 2,
        .paletteNum = 5,
        .baseBlock = 0x02a0,
    },
    [B_WIN_MOVE_DESCRIPTION] = {
        .bg = 0,
        .tilemapLeft = 1,
        .tilemapTop = 47,
        .width = 18,
        .height = 6,
        .paletteNum = 5,
        .baseBlock = 0x0350,
    },
    DUMMY_WIN_TEMPLATE
};

const struct WindowTemplate * const gBattleWindowTemplates[] =
{
    [B_WIN_TYPE_NORMAL] = sStandardBattleWindowTemplates,
    [B_WIN_TYPE_ARENA]  = sBattleArenaWindowTemplates,
};
static const struct BattleBackground sBattleTerrainTable_2[] =
{
    [BATTLE_TERRAIN_GRASS] =
    {
        .tileset = gBattleTerrainTiles_TallGrass_2,
        .tilemap = gBattleTerrainTilemap_TallGrass_2,
        .entryTileset = gBattleTerrainAnimTiles_TallGrass_2,
        .entryTilemap = gBattleTerrainAnimTilemap_TallGrass_2,
        .palette = gBattleTerrainPalette_TallGrass_2,
    },

    [BATTLE_TERRAIN_LONG_GRASS] =
    {
        .tileset = gBattleTerrainTiles_LongGrass_2,
        .tilemap = gBattleTerrainTilemap_LongGrass_2,
        .entryTileset = gBattleTerrainAnimTiles_LongGrass_2,
        .entryTilemap = gBattleTerrainAnimTilemap_LongGrass_2,
        .palette = gBattleTerrainPalette_LongGrass_2,
    },

    [BATTLE_TERRAIN_SAND] =
    {
        .tileset = gBattleTerrainTiles_Sand_2,
        .tilemap = gBattleTerrainTilemap_Sand_2,
        .entryTileset = gBattleTerrainAnimTiles_Sand_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Sand_2,
        .palette = gBattleTerrainPalette_Sand_2,
    },

    [BATTLE_TERRAIN_GRAY_CAVE] =
    {
        .tileset = gBattleTerrainTiles_Cave_2,
        .tilemap = gBattleTerrainTilemap_Cave_2,
        .entryTileset = gBattleTerrainAnimTiles_Cave_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Cave_2,
        .palette = gBattleTerrainPalette_Underwater_2,
    },

    [BATTLE_TERRAIN_WATER] =
    {
        .tileset = gBattleTerrainTiles_Water_2,
        .tilemap = gBattleTerrainTilemap_Water_2,
        .entryTileset = gBattleTerrainAnimTiles_Water_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Water_2,
        .palette = gBattleTerrainPalette_Water_2,
    },

    [BATTLE_TERRAIN_POND] =
    {
        .tileset = gBattleTerrainTiles_PondWater_2,
        .tilemap = gBattleTerrainTilemap_PondWater_2,
        .entryTileset = gBattleTerrainAnimTiles_PondWater_2,
        .entryTilemap = gBattleTerrainAnimTilemap_PondWater_2,
        .palette = gBattleTerrainPalette_PondWater_2,
    },

    [BATTLE_TERRAIN_MOUNTAIN] =
    {
        .tileset = gBattleTerrainTiles_Rock_2,
        .tilemap = gBattleTerrainTilemap_Rock_2,
        .entryTileset = gBattleTerrainAnimTiles_Rock_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Rock_2,
        .palette = gBattleTerrainPalette_Rock_2,
    },

    [BATTLE_TERRAIN_CAVE] =
    {
        .tileset = gBattleTerrainTiles_Cave_2,
        .tilemap = gBattleTerrainTilemap_Cave_2,
        .entryTileset = gBattleTerrainAnimTiles_Cave_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Cave_2,
        .palette = gBattleTerrainPalette_Cave_2,
    },

    [BATTLE_TERRAIN_BUILDING] =
    {
        .tileset = gBattleTerrainTiles_Building_2,
        .tilemap = gBattleTerrainTilemap_Building_2,
        .entryTileset = gBattleTerrainAnimTiles_Building_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Building_2,
        .palette = gBattleTerrainPalette_Building_2,
    },

    [BATTLE_TERRAIN_BLUE_BUILDING] =
    {
        .tileset = gBattleTerrainTiles_Blue_Building_2,
        .tilemap = gBattleTerrainTilemap_Blue_Building_2,
        .entryTileset = gBattleTerrainAnimTiles_Blue_Building_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Blue_Building_2,
        .palette = gBattleTerrainPalette_Blue_Building_2,
    },

    [BATTLE_TERRAIN_PLAIN] =
    {
	    .tileset = gBattleTerrainTiles_Plain_2,
    	.tilemap = gBattleTerrainTilemap_Plain_2,
        .entryTileset = gBattleTerrainAnimTiles_Building_2,
        .entryTilemap = gBattleTerrainAnimTilemap_Building_2,
        .palette = gBattleTerrainPalette_Plain_2,
    },
};

static const struct BattleBackground sBattleTerrainTable[] =
{
    [BATTLE_TERRAIN_GRASS] =
    {
        .tileset = gBattleTerrainTiles_TallGrass,
        .tilemap = gBattleTerrainTilemap_TallGrass,
        .entryTileset = gBattleTerrainAnimTiles_TallGrass,
        .entryTilemap = gBattleTerrainAnimTilemap_TallGrass,
        .palette = gBattleTerrainPalette_TallGrass,
    },

    [BATTLE_TERRAIN_LONG_GRASS] =
    {
        .tileset = gBattleTerrainTiles_LongGrass,
        .tilemap = gBattleTerrainTilemap_LongGrass,
        .entryTileset = gBattleTerrainAnimTiles_LongGrass,
        .entryTilemap = gBattleTerrainAnimTilemap_LongGrass,
        .palette = gBattleTerrainPalette_LongGrass,
    },

    [BATTLE_TERRAIN_SAND] =
    {
        .tileset = gBattleTerrainTiles_Sand,
        .tilemap = gBattleTerrainTilemap_Sand,
        .entryTileset = gBattleTerrainAnimTiles_Sand,
        .entryTilemap = gBattleTerrainAnimTilemap_Sand,
        .palette = gBattleTerrainPalette_Sand,
    },

    [BATTLE_TERRAIN_GRAY_CAVE] =
    {
        .tileset = gBattleTerrainTiles_Underwater,
        .tilemap = gBattleTerrainTilemap_Underwater,
        .entryTileset = gBattleTerrainAnimTiles_Underwater,
        .entryTilemap = gBattleTerrainAnimTilemap_Underwater,
        .palette = gBattleTerrainPalette_Underwater,
    },

    [BATTLE_TERRAIN_WATER] =
    {
        .tileset = gBattleTerrainTiles_Water,
        .tilemap = gBattleTerrainTilemap_Water,
        .entryTileset = gBattleTerrainAnimTiles_Water,
        .entryTilemap = gBattleTerrainAnimTilemap_Water,
        .palette = gBattleTerrainPalette_Water,
    },

    [BATTLE_TERRAIN_POND] =
    {
        .tileset = gBattleTerrainTiles_PondWater,
        .tilemap = gBattleTerrainTilemap_PondWater,
        .entryTileset = gBattleTerrainAnimTiles_PondWater,
        .entryTilemap = gBattleTerrainAnimTilemap_PondWater,
        .palette = gBattleTerrainPalette_PondWater,
    },

    [BATTLE_TERRAIN_MOUNTAIN] =
    {
        .tileset = gBattleTerrainTiles_Rock,
        .tilemap = gBattleTerrainTilemap_Rock,
        .entryTileset = gBattleTerrainAnimTiles_Rock,
        .entryTilemap = gBattleTerrainAnimTilemap_Rock,
        .palette = gBattleTerrainPalette_Rock,
    },

    [BATTLE_TERRAIN_CAVE] =
    {
        .tileset = gBattleTerrainTiles_Cave,
        .tilemap = gBattleTerrainTilemap_Cave,
        .entryTileset = gBattleTerrainAnimTiles_Cave,
        .entryTilemap = gBattleTerrainAnimTilemap_Cave,
        .palette = gBattleTerrainPalette_Cave,
    },

    [BATTLE_TERRAIN_BUILDING] =
    {
        .tileset = gBattleTerrainTiles_Building,
        .tilemap = gBattleTerrainTilemap_Building,
        .entryTileset = gBattleTerrainAnimTiles_Building,
        .entryTilemap = gBattleTerrainAnimTilemap_Building,
        .palette = gBattleTerrainPalette_Building,
    },

    [BATTLE_TERRAIN_BLUE_BUILDING] =
    {
        .tileset = gBattleTerrainTiles_Blue_Building,
        .tilemap = gBattleTerrainTilemap_Blue_Building,
        .entryTileset = gBattleTerrainAnimTiles_Blue_Building,
        .entryTilemap = gBattleTerrainAnimTilemap_Blue_Building,
        .palette = gBattleTerrainPalette_Blue_Building,
    },

    [BATTLE_TERRAIN_PLAIN] =
    {
        .tileset = gBattleTerrainTiles_Building,
        .tilemap = gBattleTerrainTilemap_Building,
        .entryTileset = gBattleTerrainAnimTiles_Building,
        .entryTilemap = gBattleTerrainAnimTilemap_Building,
        .palette = gBattleTerrainPalette_Plain,
    },
};

static void UNUSED CB2_UnusedBattleInit(void);

static void UNUSED UnusedBattleInit(void)
{
    u8 spriteId;

    ResetSpriteData();
    spriteId = CreateSprite(&gUnusedBattleInitSprite, 0, 0, 0);
    gSprites[spriteId].invisible = TRUE;
    SetMainCallback2(CB2_UnusedBattleInit);
}

static void UNUSED CB2_UnusedBattleInit(void)
{
    AnimateSprites();
    BuildOamBuffer();
}

void BattleInitBgsAndWindows(void)
{
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gBattleBgTemplates, ARRAY_COUNT(gBattleBgTemplates));

    if (gBattleTypeFlags & BATTLE_TYPE_ARENA)
    {
        gBattleScripting.windowsType = B_WIN_TYPE_ARENA;
        SetBgTilemapBuffer(1, gBattleAnimBgTilemapBuffer);
        SetBgTilemapBuffer(2, gBattleAnimBgTilemapBuffer);
    }
    else
    {
        gBattleScripting.windowsType = B_WIN_TYPE_NORMAL;
    }

    InitWindows(gBattleWindowTemplates[gBattleScripting.windowsType]);
    DeactivateAllTextPrinters();
}

void InitBattleBgsVideo(void)
{
    DisableInterrupts(INTR_FLAG_HBLANK);
    EnableInterrupts(INTR_FLAG_VBLANK | INTR_FLAG_VCOUNT | INTR_FLAG_TIMER3 | INTR_FLAG_SERIAL);
    BattleInitBgsAndWindows();
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJWIN_ON | DISPCNT_WIN0_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
}

void LoadBattleMenuWindowGfx(void)
{
    LoadUserWindowBorderGfx(2, 0x12, BG_PLTT_ID(1));
    LoadUserWindowBorderGfx(2, 0x22, BG_PLTT_ID(1));
    LoadCompressedPalette(gBattleWindowTextPalette, BG_PLTT_ID(5), PLTT_SIZE_4BPP);

    if (gBattleTypeFlags & BATTLE_TYPE_ARENA)
    {
        // Load graphics for the Battle Arena referee's mid-battle messages.
        Menu_LoadStdPalAt(BG_PLTT_ID(7));
        LoadMessageBoxGfx(0, 0x30, BG_PLTT_ID(7));
        gPlttBufferUnfaded[BG_PLTT_ID(7) + 6] = 0;
        CpuCopy16(&gPlttBufferUnfaded[BG_PLTT_ID(7) + 6], &gPlttBufferFaded[BG_PLTT_ID(7) + 6], PLTT_SIZEOF(1));
    }
}

void DrawMainBattleBackground(void)
{
    if (gBattleTypeFlags & (BATTLE_TYPE_LINK | BATTLE_TYPE_FRONTIER | BATTLE_TYPE_EREADER_TRAINER | BATTLE_TYPE_RECORDED_LINK))
    {
        if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
        {
            LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
            LoadCompressedPalette(gBattleTerrainPalette_Frontier, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
        else
        {
            LZDecompressVram(gBattleTerrainTiles_Building_2, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Building_2, (void *)(BG_SCREEN_ADDR(26)));
            LoadCompressedPalette(gBattleTerrainPalette_Frontier_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_HO_OH)
    {
        if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
        {
            LZDecompressVram(gBattleTerrainTiles_Rayquaza, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Rayquaza, (void *)(BG_SCREEN_ADDR(26)));
            UpdateTimeOfDay();
            if (gLocalTime.hours >= 0 && gLocalTime.hours < 7)
                LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            else if (gLocalTime.hours >= 19 && gLocalTime.hours < 24)
                LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            else
                LoadCompressedPalette(gBattleTerrainPalette_Rayquaza, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
        else
        {
            LZDecompressVram(gBattleTerrainTiles_Rayquaza_2, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Rayquaza_2, (void *)(BG_SCREEN_ADDR(26)));
            UpdateTimeOfDay();
            if (gLocalTime.hours >= 0 && gLocalTime.hours < 7)
                LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            else if (gLocalTime.hours >= 19 && gLocalTime.hours < 24)
                LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            else
                LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE)
    {
        if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
        {
            LZDecompressVram(gBattleTerrainTiles_Water, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Water, (void *)(BG_SCREEN_ADDR(26)));
            LoadCompressedPalette(gBattleTerrainPalette_Water, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
        else
        {
            LZDecompressVram(gBattleTerrainTiles_Cave_2, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Cave_2, (void *)(BG_SCREEN_ADDR(26)));
            LoadCompressedPalette(gBattleTerrainPalette_Cave_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_RAYQUAZA)
    {
        if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
        {
            LZDecompressVram(gBattleTerrainTiles_Cave, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Cave, (void *)(BG_SCREEN_ADDR(26)));
            LoadCompressedPalette(gBattleTerrainPalette_Cave, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
        else
        {
            LZDecompressVram(gBattleTerrainTiles_Cave_2, (void *)(BG_CHAR_ADDR(2)));
            LZDecompressVram(gBattleTerrainTilemap_Cave_2, (void *)(BG_SCREEN_ADDR(26)));
            LoadCompressedPalette(gBattleTerrainPalette_Cave_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
    }
    else
    {
        if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        {
            u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;
            if (trainerClass == TRAINER_CLASS_LEADER)
            {
                if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                {
                    LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
                    LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
                    LoadCompressedPalette(gBattleTerrainPalette_BuildingLeader, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                }
                else
                {
                	LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                	LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                	LoadCompressedPalette(gBattleTerrainPalette_StadiumLeader, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                }
                return;
            }
            else if (trainerClass == TRAINER_CLASS_CHAMPION)
            {
                if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                {
                    LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                    LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                    LoadCompressedPalette(gBattleTerrainPalette_StadiumWallace, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                }
                else
                {
                    LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                    LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                    LoadCompressedPalette(gBattleTerrainPalette_StadiumLance_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                }
                return;
            }
            else if (trainerClass == TRAINER_CLASS_PKMN_TRAINER_1)
            {
                if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                {
                    LZDecompressVram(gBattleTerrainTiles_Rayquaza, (void *)(BG_CHAR_ADDR(2)));
                    LZDecompressVram(gBattleTerrainTilemap_Rayquaza, (void *)(BG_SCREEN_ADDR(26)));
                    UpdateTimeOfDay();
                    if (gLocalTime.hours >= 0 && gLocalTime.hours < 7)
                        LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    else if (gLocalTime.hours >= 19 && gLocalTime.hours < 24)
                        LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    else
                        LoadCompressedPalette(gBattleTerrainPalette_Rayquaza, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                }
                else
                {
                    LZDecompressVram(gBattleTerrainTiles_Rayquaza_2, (void *)(BG_CHAR_ADDR(2)));
                    LZDecompressVram(gBattleTerrainTilemap_Rayquaza_2, (void *)(BG_SCREEN_ADDR(26)));
                    UpdateTimeOfDay();
                    if (gLocalTime.hours >= 0 && gLocalTime.hours < 7)
                        LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    else if (gLocalTime.hours >= 19 && gLocalTime.hours < 24)
                        LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    else
                        LoadCompressedPalette(gBattleTerrainPalette_Rayquaza_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                }
                return;
            }
            
        }

        switch (GetCurrentMapBattleScene())
        {
        default:
        case MAP_BATTLE_SCENE_NORMAL:
            UpdateTimeOfDay();
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(sBattleTerrainTable[gBattleTerrain].tileset, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(sBattleTerrainTable[gBattleTerrain].tilemap, (void *)(BG_SCREEN_ADDR(26)));
                if ((gBattleTerrain == BATTLE_TERRAIN_GRASS) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_GRASS) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                
                else if ((gBattleTerrain == BATTLE_TERRAIN_LONG_GRASS) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_LongGrass_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_LONG_GRASS) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_LongGrass_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                
                else if ((gBattleTerrain == BATTLE_TERRAIN_WATER) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Water_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_WATER) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Water_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                        LoadCompressedPalette(gBattleTerrainPalette_PondWater_Cave, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                else if ((gBattleTerrain == BATTLE_TERRAIN_PLAIN) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Plain_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_PLAIN) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Plain_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                
                else if ((gBattleTerrain == BATTLE_TERRAIN_MOUNTAIN) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Rock_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_MOUNTAIN) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Rock_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                
                else if ((gBattleTerrain == BATTLE_TERRAIN_SAND) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Sand_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_SAND) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Sand_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else
                LoadCompressedPalette(sBattleTerrainTable[gBattleTerrain].palette, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(sBattleTerrainTable_2[gBattleTerrain].tileset, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(sBattleTerrainTable_2[gBattleTerrain].tilemap, (void *)(BG_SCREEN_ADDR(26)));

                // grass
                if ((gBattleTerrain == BATTLE_TERRAIN_GRASS) && (gLocalTime.hours >= 7 && gLocalTime.hours < 17))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_GRASS) && (gLocalTime.hours >= 5 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_GRASS) && (gLocalTime.hours >= 17 && gLocalTime.hours < 19) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_GRASS)
                        && ((gLocalTime.hours >= 19 && gLocalTime.hours < 24) || (gLocalTime.hours >= 0 && gLocalTime.hours < 5))
                        && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // long grass
                else if ((gBattleTerrain == BATTLE_TERRAIN_LONG_GRASS) && (gLocalTime.hours >= 7 && gLocalTime.hours < 17))
                    LoadCompressedPalette(gBattleTerrainPalette_LongGrass_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_LONG_GRASS) && (gLocalTime.hours >= 5 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_LongGrass_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_LONG_GRASS) && (gLocalTime.hours >= 17 && gLocalTime.hours < 19) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_LongGrass_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_LONG_GRASS)
                        && ((gLocalTime.hours >= 19 && gLocalTime.hours < 24) || (gLocalTime.hours >= 0 && gLocalTime.hours < 5))
                        && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_TallGrass_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // sand
                else if ((gBattleTerrain == BATTLE_TERRAIN_SAND) && (gLocalTime.hours >= 7 && gLocalTime.hours < 17))
                    LoadCompressedPalette(gBattleTerrainPalette_Sand_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_SAND) && (gLocalTime.hours >= 5 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Sand_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_SAND) && (gLocalTime.hours >= 17 && gLocalTime.hours < 19) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Sand_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_SAND)
                        && ((gLocalTime.hours >= 19 && gLocalTime.hours < 24) || (gLocalTime.hours >= 0 && gLocalTime.hours < 5))
                        && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Sand_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // water
                else if ((gBattleTerrain == BATTLE_TERRAIN_WATER) && (gLocalTime.hours >= 7 && gLocalTime.hours < 17))
                    LoadCompressedPalette(gBattleTerrainPalette_Water_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_WATER) && (gLocalTime.hours >= 5 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Water_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_WATER) && (gLocalTime.hours >= 17 && gLocalTime.hours < 19) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Water_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_WATER)
                        && ((gLocalTime.hours >= 19 && gLocalTime.hours < 24) || (gLocalTime.hours >= 0 && gLocalTime.hours < 5))
                        && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Water_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // pond
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_2_Cave, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gLocalTime.hours >= 7 && gLocalTime.hours < 17) && !(gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gLocalTime.hours >= 5 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND) && (gLocalTime.hours >= 17 && gLocalTime.hours < 19) && !(gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_POND)
                        && ((gLocalTime.hours >= 19 && gLocalTime.hours < 24) || (gLocalTime.hours >= 0 && gLocalTime.hours < 5))
                        && !(gMapHeader.mapType == MAP_TYPE_UNDERGROUND))
                    LoadCompressedPalette(gBattleTerrainPalette_PondWater_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // plain  (UNCHANGED, per your request)
                else if ((gBattleTerrain == BATTLE_TERRAIN_PLAIN) && (gLocalTime.hours >= 7 && gLocalTime.hours < 19))
                    LoadCompressedPalette(gBattleTerrainPalette_Plain_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_PLAIN) && (gLocalTime.hours >= 0 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Plain_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_PLAIN) && (gLocalTime.hours >= 19 && gLocalTime.hours < 24) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Plain_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // mountain
                else if ((gBattleTerrain == BATTLE_TERRAIN_MOUNTAIN) && (gLocalTime.hours >= 7 && gLocalTime.hours < 17))
                    LoadCompressedPalette(gBattleTerrainPalette_Rock_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_MOUNTAIN) && (gLocalTime.hours >= 5 && gLocalTime.hours < 7) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Rock_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_MOUNTAIN) && (gLocalTime.hours >= 17 && gLocalTime.hours < 19) && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Rock_2_Twilight, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else if ((gBattleTerrain == BATTLE_TERRAIN_MOUNTAIN)
                        && ((gLocalTime.hours >= 19 && gLocalTime.hours < 24) || (gLocalTime.hours >= 0 && gLocalTime.hours < 5))
                        && !(gMapHeader.mapType == MAP_TYPE_INDOOR))
                    LoadCompressedPalette(gBattleTerrainPalette_Rock_2_Night, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);

                // others
                else
                    LoadCompressedPalette(sBattleTerrainTable_2[gBattleTerrain].palette, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }

            break;
        case MAP_BATTLE_SCENE_GYM:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_BuildingGym, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Building_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Building_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_Building_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        case MAP_BATTLE_SCENE_MAGMA:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumMagma, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Building_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Building_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_BuildingMagma, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        case MAP_BATTLE_SCENE_AQUA:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumAqua, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Building_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Building_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_BuildingAqua, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        case MAP_BATTLE_SCENE_WILL:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumSidney, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumWill_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP); 
            }
            break;
        case MAP_BATTLE_SCENE_KOGA:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumPhoebe, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumKoga_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        case MAP_BATTLE_SCENE_BRUNO:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumGlacia, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumBruno_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        case MAP_BATTLE_SCENE_KAREN:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumDrake, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_StadiumKaren_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        case MAP_BATTLE_SCENE_FRONTIER:
            if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
            {
                LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_Frontier, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            else
            {
                LZDecompressVram(gBattleTerrainTiles_Building_2, (void *)(BG_CHAR_ADDR(2)));
                LZDecompressVram(gBattleTerrainTilemap_Building_2, (void *)(BG_SCREEN_ADDR(26)));
                LoadCompressedPalette(gBattleTerrainPalette_Frontier_2, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            }
            break;
        }
    }
}

void LoadBattleTextboxAndBackground(void)
{
    LZDecompressVram(gBattleTextboxTiles, (void *)(BG_CHAR_ADDR(0)));
    CopyToBgTilemapBuffer(0, gBattleTextboxTilemap, 0, 0);
    CopyBgTilemapBufferToVram(0);
    LoadCompressedPalette(gBattleTextboxPalette, BG_PLTT_ID(0), 2 * PLTT_SIZE_4BPP);
    LoadBattleMenuWindowGfx();
    DrawMainBattleBackground();
}

static void DrawLinkBattleParticipantPokeballs(u8 taskId, u8 multiplayerId, u8 bgId, u8 destX, u8 destY)
{
    s32 i;
    u16 pokeballStatuses = 0;
    u16 tiles[6];

    if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
    {
        if (gTasks[taskId].data[5] != 0)
        {
            switch (multiplayerId)
            {
            case 0:
                pokeballStatuses = 0x3F & gTasks[taskId].data[3];
                break;
            case 1:
                pokeballStatuses = (0xFC0 & gTasks[taskId].data[4]) >> 6;
                break;
            case 2:
                pokeballStatuses = (0xFC0 & gTasks[taskId].data[3]) >> 6;
                break;
            case 3:
                pokeballStatuses = 0x3F & gTasks[taskId].data[4];
                break;
            }
        }
        else
        {
            switch (multiplayerId)
            {
            case 0:
                pokeballStatuses = 0x3F & gTasks[taskId].data[3];
                break;
            case 1:
                pokeballStatuses = 0x3F & gTasks[taskId].data[4];
                break;
            case 2:
                pokeballStatuses = (0xFC0 & gTasks[taskId].data[3]) >> 6;
                break;
            case 3:
                pokeballStatuses = (0xFC0 & gTasks[taskId].data[4]) >> 6;
                break;
            }
        }

        for (i = 0; i < 3; i++)
            tiles[i] = ((pokeballStatuses & (3 << (i * 2))) >> (i * 2)) + 0x6001;

        CopyToBgTilemapBufferRect_ChangePalette(bgId, tiles, destX, destY, 3, 1, 0x11);
        CopyBgTilemapBufferToVram(bgId);
    }
    else
    {
        if (multiplayerId == gBattleScripting.multiplayerId)
            pokeballStatuses = gTasks[taskId].data[3];
        else
            pokeballStatuses = gTasks[taskId].data[4];

        for (i = 0; i < 6; i++)
            tiles[i] = ((pokeballStatuses & (3 << (i * 2))) >> (i * 2)) + 0x6001;

        CopyToBgTilemapBufferRect_ChangePalette(bgId, tiles, destX, destY, 6, 1, 0x11);
        CopyBgTilemapBufferToVram(bgId);
    }
}

static void DrawLinkBattleVsScreenOutcomeText(void)
{
    if (gBattleOutcome == B_OUTCOME_DREW)
    {
        BattlePutTextOnWindow(gText_Draw, B_WIN_VS_OUTCOME_DRAW);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
    {
        if (gBattleOutcome == B_OUTCOME_WON)
        {
            switch (gLinkPlayers[gBattleScripting.multiplayerId].id)
            {
            case 0:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_LEFT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_RIGHT);
                break;
            case 1:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_RIGHT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_LEFT);
                break;
            case 2:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_LEFT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_RIGHT);
                break;
            case 3:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_RIGHT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_LEFT);
                break;
            }
        }
        else
        {
            switch (gLinkPlayers[gBattleScripting.multiplayerId].id)
            {
            case 0:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_RIGHT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_LEFT);
                break;
            case 1:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_LEFT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_RIGHT);
                break;
            case 2:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_RIGHT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_LEFT);
                break;
            case 3:
                BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_LEFT);
                BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_RIGHT);
                break;
            }
        }
    }
    else if (gBattleOutcome == B_OUTCOME_WON)
    {
        if (gLinkPlayers[gBattleScripting.multiplayerId].id != 0)
        {
            BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_RIGHT);
            BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_LEFT);
        }
        else
        {
            BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_LEFT);
            BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_RIGHT);
        }
    }
    else
    {
        if (gLinkPlayers[gBattleScripting.multiplayerId].id != 0)
        {
            BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_LEFT);
            BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_RIGHT);
        }
        else
        {
            BattlePutTextOnWindow(gText_Win, B_WIN_VS_OUTCOME_RIGHT);
            BattlePutTextOnWindow(gText_Loss, B_WIN_VS_OUTCOME_LEFT);
        }
    }
}

void InitLinkBattleVsScreen(u8 taskId)
{
    struct LinkPlayer *linkPlayer;
    u8 *name;
    s32 i, palId;

    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
        {
            for (i = 0; i < MAX_BATTLERS_COUNT; i++)
            {
                name = gLinkPlayers[i].name;
                linkPlayer = &gLinkPlayers[i];

                switch (linkPlayer->id)
                {
                case 0:
                    BattlePutTextOnWindow(name, B_WIN_VS_MULTI_PLAYER_1);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->id, 1, 2, 4);
                    break;
                case 1:
                    BattlePutTextOnWindow(name, B_WIN_VS_MULTI_PLAYER_2);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->id, 2, 2, 4);
                    break;
                case 2:
                    BattlePutTextOnWindow(name, B_WIN_VS_MULTI_PLAYER_3);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->id, 1, 2, 8);
                    break;
                case 3:
                    BattlePutTextOnWindow(name, B_WIN_VS_MULTI_PLAYER_4);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->id, 2, 2, 8);
                    break;
                }
            }
        }
        else
        {
            u8 playerId = gBattleScripting.multiplayerId;
            u8 opponentId = playerId ^ BIT_SIDE;
            u8 opponentId_copy = opponentId;

            if (gLinkPlayers[playerId].id != 0)
                opponentId = playerId, playerId = opponentId_copy;

            name = gLinkPlayers[playerId].name;
            BattlePutTextOnWindow(name, B_WIN_VS_PLAYER);

            name = gLinkPlayers[opponentId].name;
            BattlePutTextOnWindow(name, B_WIN_VS_OPPONENT);

            DrawLinkBattleParticipantPokeballs(taskId, playerId, 1, 2, 7);
            DrawLinkBattleParticipantPokeballs(taskId, opponentId, 2, 2, 7);
        }
        gTasks[taskId].data[0]++;
        break;
    case 1:
        palId = AllocSpritePalette(TAG_VS_LETTERS);
        gPlttBufferUnfaded[OBJ_PLTT_ID(palId) + 15] = gPlttBufferFaded[OBJ_PLTT_ID(palId) + 15] = RGB_WHITE;
        gBattleStruct->linkBattleVsSpriteId_V = CreateSprite(&sVsLetter_V_SpriteTemplate, 111, 80, 0);
        gBattleStruct->linkBattleVsSpriteId_S = CreateSprite(&sVsLetter_S_SpriteTemplate, 129, 80, 0);
        gSprites[gBattleStruct->linkBattleVsSpriteId_V].invisible = TRUE;
        gSprites[gBattleStruct->linkBattleVsSpriteId_S].invisible = TRUE;
        gTasks[taskId].data[0]++;
        break;
    case 2:
        if (gTasks[taskId].data[5] != 0)
        {
            gBattle_BG1_X = -(20) - (Sin2(gTasks[taskId].data[1]) / 32);
            gBattle_BG2_X = -(140) - (Sin2(gTasks[taskId].data[2]) / 32);
            gBattle_BG1_Y = -36;
            gBattle_BG2_Y = -36;
        }
        else
        {
            gBattle_BG1_X = -(20) - (Sin2(gTasks[taskId].data[1]) / 32);
            gBattle_BG1_Y = (Cos2(gTasks[taskId].data[1]) / 32) - 164;
            gBattle_BG2_X = -(140) - (Sin2(gTasks[taskId].data[2]) / 32);
            gBattle_BG2_Y = (Cos2(gTasks[taskId].data[2]) / 32) - 164;
        }

        if (gTasks[taskId].data[2] != 0)
        {
            gTasks[taskId].data[2] -= 2;
            gTasks[taskId].data[1] += 2;
        }
        else
        {
            if (gTasks[taskId].data[5] != 0)
                DrawLinkBattleVsScreenOutcomeText();

            PlaySE(SE_M_HARDEN);
            DestroyTask(taskId);
            gSprites[gBattleStruct->linkBattleVsSpriteId_V].invisible = FALSE;
            gSprites[gBattleStruct->linkBattleVsSpriteId_S].invisible = FALSE;
            gSprites[gBattleStruct->linkBattleVsSpriteId_S].oam.tileNum += 0x40;
            gSprites[gBattleStruct->linkBattleVsSpriteId_V].data[0] = 0;
            gSprites[gBattleStruct->linkBattleVsSpriteId_S].data[0] = 1;
            gSprites[gBattleStruct->linkBattleVsSpriteId_V].data[1] = gSprites[gBattleStruct->linkBattleVsSpriteId_V].x;
            gSprites[gBattleStruct->linkBattleVsSpriteId_S].data[1] = gSprites[gBattleStruct->linkBattleVsSpriteId_S].x;
            gSprites[gBattleStruct->linkBattleVsSpriteId_V].data[2] = 0;
            gSprites[gBattleStruct->linkBattleVsSpriteId_S].data[2] = 0;
        }
        break;
    }
}

void DrawBattleEntryBackground(void)
{
    if (gBattleTypeFlags & BATTLE_TYPE_LINK)
    {
        LZDecompressVram(gBattleVSFrame_Gfx, (void *)(BG_CHAR_ADDR(1)));
        LZDecompressVram(gVsLettersGfx, (void *)OBJ_VRAM0);
        LoadCompressedPalette(gBattleVSFrame_Pal, BG_PLTT_ID(6), PLTT_SIZE_4BPP);
        SetBgAttribute(1, BG_ATTR_SCREENSIZE, 1);
        SetGpuReg(REG_OFFSET_BG1CNT, 0x5C04);
        CopyToBgTilemapBuffer(1, gBattleVSFrame_Tilemap, 0, 0);
        CopyToBgTilemapBuffer(2, gBattleVSFrame_Tilemap, 0, 0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG1 | WININ_WIN0_BG2 | WININ_WIN0_OBJ | WININ_WIN0_CLR);
        SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_BG1 | WINOUT_WIN01_BG2 | WINOUT_WIN01_OBJ | WINOUT_WIN01_CLR);
        gBattle_BG1_Y = 0xFF5C;
        gBattle_BG2_Y = 0xFF5C;
        LoadCompressedSpriteSheetUsingHeap(&sVsLettersSpriteSheet);
    }
    else if (gBattleTypeFlags & (BATTLE_TYPE_FRONTIER | BATTLE_TYPE_LINK | BATTLE_TYPE_RECORDED_LINK | BATTLE_TYPE_EREADER_TRAINER))
    {
        if (!(gBattleTypeFlags & BATTLE_TYPE_INGAME_PARTNER) || gPartnerTrainerId == TRAINER_STEVEN_PARTNER)
        {
            LZDecompressVram(gBattleTerrainAnimTiles_Building, (void *)(BG_CHAR_ADDR(1)));
            LZDecompressVram(gBattleTerrainAnimTilemap_Building, (void *)(BG_SCREEN_ADDR(28)));
        }
        else
        {
            // Set up bg for the multi battle intro where both teams slide in facing the screen.
            // Note Steven's multi battle (which has a dedicated back pic) is excluded above.
            SetBgAttribute(1, BG_ATTR_CHARBASEINDEX, 2);
            SetBgAttribute(2, BG_ATTR_CHARBASEINDEX, 2);
            CopyToBgTilemapBuffer(1, gMultiBattleIntroBg_Opponent_Tilemap, 0, 0);
            CopyToBgTilemapBuffer(2, gMultiBattleIntroBg_Player_Tilemap, 0, 0);
            CopyBgTilemapBufferToVram(1);
            CopyBgTilemapBufferToVram(2);
        }
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_HO_OH)
    {
        LZDecompressVram(gBattleTerrainAnimTiles_Rayquaza, (void *)(BG_CHAR_ADDR(1)));
        LZDecompressVram(gBattleTerrainAnimTilemap_Rayquaza, (void *)(BG_SCREEN_ADDR(28)));
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE)
    {
        LZDecompressVram(gBattleTerrainAnimTiles_Underwater, (void *)(BG_CHAR_ADDR(1)));
        LZDecompressVram(gBattleTerrainAnimTilemap_Underwater, (void *)(BG_SCREEN_ADDR(28)));
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_RAYQUAZA)
    {
        LZDecompressVram(gBattleTerrainAnimTiles_Rayquaza, (void *)(BG_CHAR_ADDR(1)));
        LZDecompressVram(gBattleTerrainAnimTilemap_Rayquaza, (void *)(BG_SCREEN_ADDR(28)));
    }
    else
    {
        if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        {
            u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;
            if (trainerClass == TRAINER_CLASS_LEADER)
            {
                LZDecompressVram(gBattleTerrainAnimTiles_Building, (void *)(BG_CHAR_ADDR(1)));
                LZDecompressVram(gBattleTerrainAnimTilemap_Building, (void *)(BG_SCREEN_ADDR(28)));
                return;
            }
            else if (trainerClass == TRAINER_CLASS_CHAMPION)
            {
                LZDecompressVram(gBattleTerrainAnimTiles_Building, (void *)(BG_CHAR_ADDR(1)));
                LZDecompressVram(gBattleTerrainAnimTilemap_Building, (void *)(BG_SCREEN_ADDR(28)));
                return;
            }
        }

        if (GetCurrentMapBattleScene() == MAP_BATTLE_SCENE_NORMAL)
        {
            LZDecompressVram(sBattleTerrainTable[gBattleTerrain].entryTileset, (void *)(BG_CHAR_ADDR(1)));
            LZDecompressVram(sBattleTerrainTable[gBattleTerrain].entryTilemap, (void *)(BG_SCREEN_ADDR(28)));
        }
        else
        {
            LZDecompressVram(gBattleTerrainAnimTiles_Building, (void *)(BG_CHAR_ADDR(1)));
            LZDecompressVram(gBattleTerrainAnimTilemap_Building, (void *)(BG_SCREEN_ADDR(28)));
        }
    }
}

bool8 LoadChosenBattleElement(u8 caseId)
{
    bool8 ret = FALSE;

    switch (caseId)
    {
    case 0:
        LZDecompressVram(gBattleTextboxTiles, (void *)(BG_CHAR_ADDR(0)));
        break;
    case 1:
        CopyToBgTilemapBuffer(0, gBattleTextboxTilemap, 0, 0);
        CopyBgTilemapBufferToVram(0);
        break;
    case 2:
        LoadCompressedPalette(gBattleTextboxPalette, BG_PLTT_ID(0), 2 * PLTT_SIZE_4BPP);
        break;
    case 3:
        if (gBattleTypeFlags & (BATTLE_TYPE_FRONTIER | BATTLE_TYPE_LINK | BATTLE_TYPE_RECORDED_LINK | BATTLE_TYPE_EREADER_TRAINER))
        {
            LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_HO_OH)
        {
            LZDecompressVram(gBattleTerrainTiles_Cave, (void *)(BG_CHAR_ADDR(2)));
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
            {
                u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;
                if (trainerClass == TRAINER_CLASS_LEADER)
                {
                    if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                        LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
                    else
                        LZDecompressVram(gBattleTerrainTiles_Stadium_2, (void *)(BG_CHAR_ADDR(2)));
                    break;
                }
                else if (trainerClass == TRAINER_CLASS_CHAMPION)
                {
                    LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                    break;
                }
            }

            switch (GetCurrentMapBattleScene())
            {
            default:
            case MAP_BATTLE_SCENE_NORMAL:
                LZDecompressVram(sBattleTerrainTable[gBattleTerrain].tileset, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_GYM:
                LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_MAGMA:
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_AQUA:
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_WILL:
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_KOGA:
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_BRUNO:
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_KAREN:
                LZDecompressVram(gBattleTerrainTiles_Stadium, (void *)(BG_CHAR_ADDR(2)));
                break;
            case MAP_BATTLE_SCENE_FRONTIER:
                LZDecompressVram(gBattleTerrainTiles_Building, (void *)(BG_CHAR_ADDR(2)));
                break;
            }
        }
        break;
    case 4:
        if (gBattleTypeFlags & (BATTLE_TYPE_FRONTIER | BATTLE_TYPE_LINK | BATTLE_TYPE_RECORDED_LINK | BATTLE_TYPE_EREADER_TRAINER))
        {
            LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE_GROUDON)
        {
            if (gGameVersion == VERSION_RUBY)
                LZDecompressVram(gBattleTerrainTilemap_Cave, (void *)(BG_SCREEN_ADDR(26)));
            else
                LZDecompressVram(gBattleTerrainTilemap_Water, (void *)(BG_SCREEN_ADDR(26)));
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
            {
                u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;
                if (trainerClass == TRAINER_CLASS_LEADER)
                {
                    if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                        LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
                    else
                        LZDecompressVram(gBattleTerrainTilemap_Stadium_2, (void *)(BG_SCREEN_ADDR(26)));
                    break;
                }
                else if (trainerClass == TRAINER_CLASS_CHAMPION)
                {
                    LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                    break;
                }
            }

            switch (GetCurrentMapBattleScene())
            {
            default:
            case MAP_BATTLE_SCENE_NORMAL:
                LZDecompressVram(sBattleTerrainTable[gBattleTerrain].tilemap, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_GYM:
                LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_MAGMA:
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_AQUA:
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_WILL:
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_KOGA:
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_BRUNO:
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_KAREN:
                LZDecompressVram(gBattleTerrainTilemap_Stadium, (void *)(BG_SCREEN_ADDR(26)));
                break;
            case MAP_BATTLE_SCENE_FRONTIER:
                LZDecompressVram(gBattleTerrainTilemap_Building, (void *)(BG_SCREEN_ADDR(26)));
                break;
            }
        }
        break;
    case 5:
        if (gBattleTypeFlags & (BATTLE_TYPE_FRONTIER | BATTLE_TYPE_LINK | BATTLE_TYPE_RECORDED_LINK | BATTLE_TYPE_EREADER_TRAINER))
        {
            LoadCompressedPalette(gBattleTerrainPalette_Frontier, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE_GROUDON)
        {
            if (gGameVersion == VERSION_RUBY)
                LoadCompressedPalette(gBattleTerrainPalette_Groudon, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
            else
                LoadCompressedPalette(gBattleTerrainPalette_Kyogre, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
            {
                u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;
                if (trainerClass == TRAINER_CLASS_LEADER)
                {
                    if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                        LoadCompressedPalette(gBattleTerrainPalette_BuildingLeader, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    else
                        LoadCompressedPalette(gBattleTerrainPalette_StadiumLeader, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    break;
                }
                else if (trainerClass == TRAINER_CLASS_CHAMPION)
                {
                    LoadCompressedPalette(gBattleTerrainPalette_StadiumWallace, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                    break;
                }
            }

            switch (GetCurrentMapBattleScene())
            {
            default:
            case MAP_BATTLE_SCENE_NORMAL:
                LoadCompressedPalette(sBattleTerrainTable[gBattleTerrain].palette, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_GYM:
                LoadCompressedPalette(gBattleTerrainPalette_BuildingGym, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_MAGMA:
                if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                    LoadCompressedPalette(gBattleTerrainPalette_StadiumMagma, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else
                    LoadCompressedPalette(gBattleTerrainPalette_BuildingMagma, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_AQUA:
                if (gSaveBlock2Ptr->optionsNewBackgrounds == 0)
                    LoadCompressedPalette(gBattleTerrainPalette_StadiumAqua, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                else
                    LoadCompressedPalette(gBattleTerrainPalette_BuildingAqua, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_WILL:
                LoadCompressedPalette(gBattleTerrainPalette_StadiumSidney, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_KOGA:
                LoadCompressedPalette(gBattleTerrainPalette_StadiumPhoebe, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_BRUNO:
                LoadCompressedPalette(gBattleTerrainPalette_StadiumGlacia, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_KAREN:
                LoadCompressedPalette(gBattleTerrainPalette_StadiumDrake, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            case MAP_BATTLE_SCENE_FRONTIER:
                LoadCompressedPalette(gBattleTerrainPalette_Frontier, BG_PLTT_ID(2), 3 * PLTT_SIZE_4BPP);
                break;
            }
        }
        break;
    case 6:
        LoadBattleMenuWindowGfx();
        break;
    default:
        ret = TRUE;
        break;
    }

    return ret;
}

// PROTOTIPO fondo rico (hierba alta _2): evolucion natural Gen 4/5 en GBA.
// Banda de foco cuantizada (fondo lejano mas oscuro, centro limpio, como
// la profundidad de Gen 4), charco de luz calida en las plataformas
// (paleta), sombras de contacto con color para ambos lados, deriva de
// camara de +-1 px con Pokemon y sombra anclados a la plataforma, e idle
// constante estilo Gen 5 (respiracion afin sutil + bob de 1 px).
// Sin primer plano silueta ni enfriado: leian HD-2D/indie, ajenos a
// Pokemon (criterio de Ivan). Todo se duerme durante animaciones de
// movimientos y fades, y se rearma despues y tras reshow.
// Sombras de contacto (reparacion paso 1): elipse suave de 3 niveles
// generada por codigo (64x32 afin doble), centrada bajo los pies e
// integrada en la plataforma. El color se deriva del color real de la
// plataforma (paleta BG del terreno, con su hora) oscurecido hacia un
// tono con color propio del terreno: nunca gris ni casi negro. La
// propia es mas ancha y suave (plataforma grande y baja, Gen 4); la
// rival terrestre es menor; los voladores (elevacion de especie) la
// tienen mas pequena y ligera cuanto mas alto vuelan, en vez de la
// mancha suelta oscura anterior. La sombra sigue al Pokemon sobre la
// linea de suelo entre plataformas (x del sprite, y y escala por
// perspectiva), tambien durante animaciones de contacto.
#define RICH_SHADOW_GFXTAG 55133
#define RICH_SHADOW_PALTAG 55131
#define RICH_SHADOW_FLY_PALTAG 55132

s16 gBattleBgDriftX;
static s16 sRichShadowIds[MAX_BATTLERS_COUNT];
static u8 sRichShadowGfx[0x400];
static bool8 sRichShadowGfxReady;
static u16 sRichShadowPlatformColor;
static u8 sRichShadowPalNums[2];

static const u16 sRichShadowPaletteData[16] = {0};

static const struct SpritePalette sRichShadowPalettes[2] =
{
    { .data = sRichShadowPaletteData, .tag = RICH_SHADOW_PALTAG },
    { .data = sRichShadowPaletteData, .tag = RICH_SHADOW_FLY_PALTAG },
};

static const struct SpriteSheet sRichShadowSheet =
{
    .data = sRichShadowGfx, .size = 0x400, .tag = RICH_SHADOW_GFXTAG
};

static const struct OamData sRichShadowOamData =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_DOUBLE,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(64x32),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(64x32),
    .tileNum = 0,
    .priority = 2,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct SpriteTemplate sRichShadowTemplates[2] =
{
    {
        .tileTag = RICH_SHADOW_GFXTAG,
        .paletteTag = RICH_SHADOW_PALTAG,
        .oam = &sRichShadowOamData,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCallbackDummy,
    },
    {
        .tileTag = RICH_SHADOW_GFXTAG,
        .paletteTag = RICH_SHADOW_FLY_PALTAG,
        .oam = &sRichShadowOamData,
        .anims = gDummySpriteAnimTable,
        .images = NULL,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCallbackDummy,
    },
};

// Configuracion del fondo rico por terreno (paso 2). Indices de
// paleta BG de la plataforma en cada fondo _2 (verificados renderizando
// tiles+mapa+paleta), destino del charco de luz, tono oscuro con color
// para la sombra y escala de la banda de foco segun el horizonte:
// cueva/edificio ya son oscuros o planos arriba, banda mas suave.
// El color base sale de la paleta cargada, asi que manana/crepusculo/
// noche y el clima de paleta se respetan sin tabla por hora.
struct RichBgConfig
{
    u8 poolIdx[2];      // 0xFF = sin charco (escenas especiales)
    u16 poolTarget[2];
    u8 poolAmount;      // /16 hacia el destino
    u16 shadowDark;     // tono con color, nunca gris
    u16 shadowBase;     // solo si poolIdx[0] == 0xFF
    u8 bandScale;       // % de los niveles de banda de hierba
};

static const struct RichBgConfig sRichBgConfigs[] =
{
    [BATTLE_TERRAIN_GRASS]        = {{3, 13}, {RGB(29, 30, 14), RGB(30, 31, 18)}, 3, RGB(3, 10, 8), 0, 100},
    [BATTLE_TERRAIN_LONG_GRASS]   = {{3, 13}, {RGB(29, 30, 14), RGB(30, 31, 18)}, 3, RGB(3, 10, 8), 0, 100},
    [BATTLE_TERRAIN_SAND]         = {{8, 7},  {RGB(31, 29, 20), RGB(31, 28, 19)}, 2, RGB(16, 12, 7), 0, 75},
    [BATTLE_TERRAIN_GRAY_CAVE]    = {{6, 7},  {RGB(24, 27, 31), RGB(26, 29, 31)}, 2, RGB(5, 6, 10), 0, 50},
    [BATTLE_TERRAIN_WATER]        = {{7, 5},  {RGB(20, 30, 31), RGB(24, 31, 31)}, 2, RGB(2, 9, 14), 0, 75},
    [BATTLE_TERRAIN_POND]         = {{8, 4},  {RGB(20, 30, 31), RGB(24, 31, 31)}, 2, RGB(2, 9, 12), 0, 75},
    [BATTLE_TERRAIN_MOUNTAIN]     = {{8, 10}, {RGB(29, 27, 20), RGB(30, 28, 21)}, 2, RGB(8, 7, 10), 0, 75},
    [BATTLE_TERRAIN_CAVE]         = {{6, 7},  {RGB(30, 24, 16), RGB(31, 26, 18)}, 2, RGB(7, 5, 9), 0, 50},
    [BATTLE_TERRAIN_BUILDING]     = {{7, 8},  {RGB(31, 29, 24), RGB(31, 28, 23)}, 2, RGB(10, 8, 12), 0, 50},
    [BATTLE_TERRAIN_PLAIN]        = {{8, 9},  {RGB(31, 28, 20), RGB(31, 27, 19)}, 2, RGB(9, 10, 6), 0, 50},
    [BATTLE_TERRAIN_BLUE_BUILDING]= {{7, 8},  {RGB(28, 29, 31), RGB(27, 28, 31)}, 2, RGB(8, 8, 14), 0, 50},
};

// Gimnasios, lideres, legendarios y demas escenas especiales: sombra,
// idle, deriva y banda suave, sin charco (indices de plataforma no
// conocidos) y con base de sombra fija con tinte violeta.
static const struct RichBgConfig sRichBgConfigGeneric =
    {{0xFF, 0xFF}, {0, 0}, 0, RGB(7, 6, 11), RGB(19, 18, 23), 50};

EWRAM_DATA static const struct RichBgConfig *sRichConfig = NULL;
static u8 sRichFadeFrames;

// data[0] scanline armado, data[1] temporizador,
// data[2..3] sombras del jugador (posiciones izquierda/derecha),
// data[4..5] colores originales de plataforma, data[6] paleta guardada,
// data[7] mascara de idle aplicado, data[8..11] x2 aplicado por battler,
// data[12..15] y2 aplicado por battler.
static u16 RichBlendToward(u16 color, u16 target, s32 amount)
{
    s32 r = (color & 31) + (((target & 31) - (color & 31)) * amount) / 16;
    s32 g = ((color >> 5) & 31) + ((((target >> 5) & 31) - ((color >> 5) & 31)) * amount) / 16;
    s32 b = ((color >> 10) & 31) + ((((target >> 10) & 31) - ((color >> 10) & 31)) * amount) / 16;
    return RGB(r, g, b);
}

static void RichRestoreIdle(struct Task *task)
{
    s32 i;
    for (i = 0; i < MAX_BATTLERS_COUNT; i++)
    {
        struct Sprite *sprite;
        if (!(task->data[7] & (1 << i)) || i >= gBattlersCount)
            continue;
        sprite = &gSprites[gBattlerSpriteIds[i]];
        if (sprite->inUse)
        {
            if (sprite->x2 == task->data[8 + i])
                sprite->x2 = 0;
            if (sprite->y2 == task->data[12 + i])
                sprite->y2 = 0;
            if (sprite->oam.affineMode != ST_OAM_AFFINE_OFF)
                SetSpriteRotScale(gBattlerSpriteIds[i], 0x100, 0x100, 0);
        }
    }
    task->data[7] = 0;
}

static void RichDisarm(struct Task *task)
{
    // La banda va horneada en el tilemap; al salir de combate el
    // tilemap y las paletas se recargan, no hay registros que soltar.
    task->data[0] = 0;
    RichRestoreIdle(task);
    gBattleBgDriftX = 0;
}

static bool8 RichBattlerAtRest(u8 battlerId)
{
    struct Sprite *sprite = &gSprites[gBattlerSpriteIds[battlerId]];
    return sprite->inUse
        && IsBattlerSpritePresent(battlerId)
        && !sprite->invisible
        && !gBattleSpritesDataPtr->battlerData[battlerId].behindSubstitute
        && sprite->callback == SpriteCallbackDummy
        && sprite->affineAnimEnded
        && !sprite->affineAnimPaused
        && sprite->oam.affineMode != ST_OAM_AFFINE_OFF
        && sprite->x == GetBattlerSpriteCoord(battlerId, BATTLER_COORD_X)
        && sprite->y == GetBattlerSpriteDefault_Y(battlerId);
}

static void RichBuildShadowGfx(void)
{
    s32 x, y;
    if (sRichShadowGfxReady)
        return;
    for (y = 0; y < 32; y++)
    {
        for (x = 0; x < 64; x++)
        {
            s32 nx = x * 2 - 63;
            s32 ny = y * 2 - 31;
            // Elipse contenida bajo los pies (Gen 4): si es tan ancha
            // como la plataforma, se lee como una segunda sombra.
            s32 d = (nx * nx * 100) / (44 * 44) + (ny * ny * 100) / (11 * 11);
            u8 idx = (d <= 30) ? 7 : (d <= 62) ? 6 : (d <= 100) ? 5 : 0;
            u8 *byte = &sRichShadowGfx[((y / 8) * 8 + (x / 8)) * 32 + (y % 8) * 4 + (x % 8) / 2];
            if (x & 1)
                *byte = (*byte & 0x0F) | (idx << 4);
            else
                *byte = (*byte & 0xF0) | idx;
        }
    }
    sRichShadowGfxReady = TRUE;
}

// Punto de plataforma (centro de la elipse del fondo _2) de un battler
// y del battler de enfrente en su misma calle, para la linea de suelo.
static void RichPlatformPoint(u8 battlerId, bool8 opposite, s16 *outX, s16 *outY)
{
    u8 position = GetBattlerPosition(battlerId);
    if (opposite)
    {
        if (!IsDoubleBattle())
            position = (GetBattlerSide(battlerId) == B_SIDE_PLAYER)
                ? B_POSITION_OPPONENT_LEFT : B_POSITION_PLAYER_LEFT;
        else if (position == B_POSITION_PLAYER_LEFT)
            position = B_POSITION_OPPONENT_RIGHT;
        else if (position == B_POSITION_PLAYER_RIGHT)
            position = B_POSITION_OPPONENT_LEFT;
        else if (position == B_POSITION_OPPONENT_LEFT)
            position = B_POSITION_PLAYER_RIGHT;
        else
            position = B_POSITION_PLAYER_LEFT;
    }
    // Coordenadas de sprite de esa posicion (tabla sBattlerCoords).
    if (!IsDoubleBattle())
    {
        *outX = (position == B_POSITION_PLAYER_LEFT) ? 72 : 176;
        *outY = (position == B_POSITION_PLAYER_LEFT) ? 105 : 70;
    }
    else
    {
        static const s16 xs[4] = {32, 200, 90, 152};
        static const s16 ys[4] = {98, 66, 106, 58};
        *outX = xs[position];
        *outY = ys[position];
    }
}

static void RichUpdateShadows(struct Task *task)
{
    s32 i;
    u16 platformColor;
    bool8 paletteChanged = FALSE;

    RichBuildShadowGfx();
    // Tras reshow (ResetSpriteData) hoja y paletas se liberan y la RAM
    // de paletas se recarga: hay que recrear sprites y reponer colores,
    // aunque LoadSpritePalette devuelva el mismo numero de antes.
    if (GetSpriteTileStartByTag(RICH_SHADOW_GFXTAG) == 0xFFFF)
    {
        LoadSpriteSheet(&sRichShadowSheet);
        paletteChanged = TRUE;
        for (i = 0; i < MAX_BATTLERS_COUNT; i++)
            sRichShadowIds[i] = -1;
    }
    for (i = 0; i < 2; i++)
    {
        u8 num;
        if (IndexOfSpritePaletteTag(sRichShadowPalettes[i].tag) == 0xFF)
            paletteChanged = TRUE;
        num = LoadSpritePalette(&sRichShadowPalettes[i]);
        if (num != 0xFF && num != sRichShadowPalNums[i])
        {
            sRichShadowPalNums[i] = num;
            paletteChanged = TRUE;
        }
    }
    // Color de plataforma del terreno (indice principal de su paleta);
    // si cambia (charco de luz aplicado, reshow), recolorear sombras.
    platformColor = (sRichConfig->poolIdx[0] != 0xFF)
        ? gPlttBufferUnfaded[BG_PLTT_ID(2) + sRichConfig->poolIdx[0]]
        : sRichConfig->shadowBase;
    // Verificacion barata: si la RAM de paleta ya no tiene nuestro
    // nucleo (recarga tras reshow/fade), reponerla.
    if (sRichShadowPalNums[0] != 0xFF
        && gPlttBufferUnfaded[0x100 + sRichShadowPalNums[0] * 16 + 7]
            != RichBlendToward(platformColor, sRichConfig->shadowDark, 8))
        paletteChanged = TRUE;
    // Durante una animacion la paleta del fondo puede estar alterada
    // (monbg, flashes): no recolorear la sombra con ese color, que
    // clarea/oscurece de golpe. Solo reponer si la hoja se recargo.
    if ((paletteChanged || platformColor != sRichShadowPlatformColor)
        && !gAnimScriptActive && !gPaletteFade.active)
    {
        // Terrestre: nucleo con color sin llegar a mancha; volador: ligera.
        static const u8 amounts[2][3] = {{4, 6, 8}, {2, 4, 5}};
        sRichShadowPlatformColor = platformColor;
        for (i = 0; i < 2; i++)
        {
            s32 j;
            if (sRichShadowPalNums[i] == 0xFF)
                continue;
            for (j = 0; j < 3; j++)
            {
                u16 color = RichBlendToward(platformColor, sRichConfig->shadowDark, amounts[i][j]);
                gPlttBufferUnfaded[0x100 + sRichShadowPalNums[i] * 16 + 5 + j] = color;
                gPlttBufferFaded[0x100 + sRichShadowPalNums[i] * 16 + 5 + j] = color;
            }
        }
    }

    // La sombra enemiga original (elipse solida oscura tras BG3) queda
    // sustituida por la nuestra en todos los battlers.
    for (i = 0; i < gBattlersCount; i++)
    {
        u8 origId;
        if (GetBattlerSide(i) == B_SIDE_PLAYER)
            continue;
        origId = gBattleSpritesDataPtr->healthBoxesData[i].shadowSpriteId;
        if (origId < MAX_SPRITES && gSprites[origId].inUse
            && gSprites[origId].template != &sRichShadowTemplates[0]
            && gSprites[origId].template != &sRichShadowTemplates[1])
        {
            gSprites[origId].callback = SpriteCallbackDummy;
            gSprites[origId].invisible = TRUE;
        }
    }

    for (i = 0; i < gBattlersCount; i++)
    {
        struct Sprite *mon = &gSprites[gBattlerSpriteIds[i]];
        struct Sprite *shadow;
        u16 species;
        u8 elevation = 0;
        bool8 flyer;
        s16 ownX, ownY, oppX, oppY, monX, t, scaleX, scaleY, baseX, baseY, oppBaseX;

        species = gBattleSpritesDataPtr->battlerData[i].transformSpecies;
        if (species == SPECIES_NONE)
            species = gBattleMons[i].species;
        if (species < NUM_SPECIES)
            elevation = gEnemyMonElevation[species];
        flyer = elevation != 0;

        if (sRichShadowIds[i] < 0 || sRichShadowIds[i] >= MAX_SPRITES
            || !gSprites[sRichShadowIds[i]].inUse
            || (gSprites[sRichShadowIds[i]].template != &sRichShadowTemplates[0]
                && gSprites[sRichShadowIds[i]].template != &sRichShadowTemplates[1])
            || gSprites[sRichShadowIds[i]].data[0] != i)
        {
            s16 id;
            if (GetSpriteTileStartByTag(RICH_SHADOW_GFXTAG) == 0xFFFF)
            {
                sRichShadowIds[i] = -1;
                continue;
            }
            RichPlatformPoint(i, FALSE, &ownX, &ownY);
            id = CreateSprite(&sRichShadowTemplates[flyer ? 1 : 0], ownX, ownY, 0xC8);
            if (id >= MAX_SPRITES)
            {
                sRichShadowIds[i] = -1;
                continue;
            }
            sRichShadowIds[i] = id;
            gSprites[id].data[0] = i;
        }
        shadow = &gSprites[sRichShadowIds[i]];
        // Si cambia la elevacion (transformacion), cambiar de paleta.
        shadow->oam.paletteNum = sRichShadowPalNums[flyer ? 1 : 0];

        RichPlatformPoint(i, FALSE, &ownX, &ownY);
        RichPlatformPoint(i, TRUE, &oppX, &oppY);
        monX = mon->x + mon->x2;
        // Avance sobre la linea de suelo, 0 en su plataforma, 256 enfrente.
        t = (oppX != ownX) ? ((monX - ownX) * 256) / (oppX - ownX) : 0;
        if (t < 0)
            t = 0;
        if (t > 256)
            t = 256;

        if (GetBattlerSide(i) == B_SIDE_PLAYER)
        {
            baseX = 320; baseY = 256; oppBaseX = 220;
        }
        else
        {
            baseX = 220; baseY = 200; oppBaseX = 320;
        }
        if (elevation >= 12)
        {
            baseX = baseX * 150 / 220;
            baseY = baseY * 150 / 200;
        }
        else if (elevation >= 8)
        {
            baseX = baseX * 175 / 220;
            baseY = baseY * 170 / 200;
        }
        else if (elevation >= 1)
        {
            baseX = baseX * 200 / 220;
            baseY = baseY * 185 / 200;
        }
        scaleX = baseX + ((oppBaseX - baseX) * t) / 256;
        scaleY = baseY + (((GetBattlerSide(i) == B_SIDE_PLAYER) ? 200 : 256) - baseY) * t / 256;
        SetSpriteRotScale(sRichShadowIds[i], 0x10000 / scaleX, 0x10000 / scaleY, 0);

        shadow->x = monX;
        shadow->x2 = 0;
        shadow->y = ownY + ((oppY - ownY) * t) / 256;
        shadow->y2 = 0;
        // Sin sombra hasta que el Pokemon esta fuera: durante la
        // entrada el sprite del battler es el entrenador deslizandose
        // y la sombra viajaba con el, sola sobre la plataforma, como
        // una segunda sombra. La healthbox oculta y la animacion de
        // la Poke Ball marcan ese tramo; el desplazamiento hacia
        // fuera cubre la salida del entrenador y la entrada
        // deslizandose del seguidor.
        shadow->invisible = !mon->inUse || mon->invisible
            || !IsBattlerSpritePresent(i)
            || gBattleSpritesDataPtr->battlerData[i].behindSubstitute
            || gBattleSpritesDataPtr->healthBoxesData[i].ballAnimActive
            || gSprites[gHealthboxSpriteIds[i]].invisible
            || (GetBattlerSide(i) == B_SIDE_PLAYER
                ? monX < ownX - 8 : monX > ownX + 8);
    }
}

// Banda de foco cuantizada en pasos de 12 filas, sin degradado suave:
// arboles/cielo lejanos oscuros, ambos Pokemon y plataformas limpios,
// borde inferior oscuro y caja de texto intacta. Se rellena en cada
// rearme: otra animacion pudo usar los buffers de scanline entre tanto.
static void RichFillBandBuffers(void)
{
    s32 i, buf;
    for (buf = 0; buf < 2; buf++)
    {
        for (i = 0; i < 160; i++)
        {
            u16 v = 0;
            if (i < 12)
                v = 4;
            else if (i < 24)
                v = 3;
            else if (i < 36)
                v = 2;
            else if (i < 48)
                v = 1;
            else if (i >= 104 && i < 108)
                v = 1;
            else if (i >= 108 && i < 112)
                v = 2;
            gScanlineEffectRegBuffers[buf][i] = (v * sRichConfig->bandScale + 50) / 100;
        }
    }
}


// Banda de foco horneada en tilemap+paleta, sin BLDY ni scanline:
// las filas lejanas (0-5) y el borde inferior (13-14) del terreno
// BG3 se remapean a bancos de paleta oscurecidos (10-12, libres en
// combate) copia de los del terreno (2-4). Asi el sombreado persiste
// durante cualquier animacion aunque tome el blending (alpha de
// Gruñido/Pistola Agua, monbg, flashes) y se funde a negro uniforme
// con el resto, sin clareo al atacar ni franjas al terminar.
// Se reaplica si restorebg/reshow recarga el tilemap.
static u16 sRichBandPalChecksum;
static void RichApplyBand(struct Task *task)
{
    volatile u16 *tilemap = (volatile u16 *)BG_SCREEN_ADDR(26);
    s32 row, col, bank, i;
    u16 checksum = 0;
    s32 amount = 4 * sRichConfig->bandScale / 100;
    if (amount < 1)
        amount = 1;
    // Refresco incondicional: monbg y otros fondos de animacion
    // cargan su paleta sobre los bancos 10-12 y hay que reponer la
    // copia oscurecida al frame siguiente, sin depender de checksum.
    if (TRUE)
    {
        sRichBandPalChecksum = checksum;
        for (bank = 0; bank < 3; bank++)
            for (i = 0; i < 16; i++)
            {
                u16 dark = RichBlendToward(
                    gPlttBufferUnfaded[BG_PLTT_ID(2 + bank) + i],
                    RGB_BLACK, amount);
                gPlttBufferUnfaded[BG_PLTT_ID(10 + bank) + i] = dark;
                if (!gPaletteFade.active)
                    gPlttBufferFaded[BG_PLTT_ID(10 + bank) + i] = dark;
            }
    }
    // Remapeo idempotente: solo toca entradas aun en bancos 2-4,
    // asi se reaplica tras restorebg sin depender de una entrada.
    for (row = 0; row < 20; row++)
    {
        if (row >= 6 && row != 13 && row != 14)
            continue;
        for (col = 0; col < 32; col++)
        {
            u16 entry = tilemap[row * 32 + col];
            u16 pal = (entry >> 12) & 0xF;
            if (pal >= 2 && pal <= 4)
                tilemap[row * 32 + col] =
                    (entry & 0x0FFF) | ((pal + 8) << 12);
        }
    }
    task->data[0] = 1;
}

// Repone el charco de luz si una animacion restauro la paleta del
// fondo. Solo con el blending libre u nuestro: con monbg/alpha en
// curso la paleta BG puede ser la silueta y no hay que tintarla.
static void RichRestorePool(struct Task *task)
{
    s32 j;
    if (!task->data[6] || sRichConfig->poolIdx[0] == 0xFF)
        return;
    if (GetGpuReg(REG_OFFSET_BLDCNT) != 0
        && GetGpuReg(REG_OFFSET_BLDCNT)
            != (BLDCNT_TGT1_BG3 | BLDCNT_EFFECT_DARKEN))
        return;
    for (j = 0; j < 2; j++)
    {
        u16 idx = BG_PLTT_ID(2) + sRichConfig->poolIdx[j];
        u16 want = RichBlendToward(task->data[4 + j],
                                   sRichConfig->poolTarget[j],
                                   sRichConfig->poolAmount);
        if (gPlttBufferUnfaded[idx] != want)
        {
            gPlttBufferUnfaded[idx] = want;
            if (!gPaletteFade.active)
                gPlttBufferFaded[idx] = want;
        }
    }
}

static void Task_BattleRichBg(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    s32 i;

    if (!gMain.inBattle)
    {
        RichDisarm(task);
        DestroyTask(taskId);
        return;
    }
    // La sombra sigue al Pokemon incluso dormidos (animaciones incluidas).
    RichUpdateShadows(task);
    if (gPaletteFade.active)
    {
        // Fundido uniforme: banda y sombras van en paleta/tilemap y
        // se funden con el resto; no recolorear nada durante el fade.
        RichRestoreIdle(task);
        gBattleBgDriftX = 0;
        return;
    }
    if (gAnimScriptActive)
    {
        // Idle y deriva ceden ante la animacion; la banda se rearma
        // en cuanto el blending queda libre y el charco se repone,
        // para que el sombreado no desaparezca durante el ataque.
        RichRestoreIdle(task);
        gBattleBgDriftX = 0;
        RichApplyBand(task);
        RichRestorePool(task);
        return;
    }
    sRichFadeFrames = 0;
    task->data[1]++;

    RichApplyBand(task);
    // Charco de luz: guardar colores originales la primera vez.
    if (!task->data[6] && sRichConfig->poolIdx[0] != 0xFF)
    {
        task->data[4] = gPlttBufferUnfaded[BG_PLTT_ID(2) + sRichConfig->poolIdx[0]];
        task->data[5] = gPlttBufferUnfaded[BG_PLTT_ID(2) + sRichConfig->poolIdx[1]];
        task->data[6] = 1;
    }
    RichRestorePool(task);

    // Deriva de camara +-1 px cuantizada por cuartos (128 frames por
    // estado: 0, +1, 0, -1); solo con BG3 en su sitio.
    if (gBattle_BG3_X == 0 && gBattle_BG3_Y == 0)
    {
        s32 quarter = (task->data[1] >> 7) & 3;
        gBattleBgDriftX = (quarter == 1) ? 1 : (quarter == 3) ? -1 : 0;
    }
    else
        gBattleBgDriftX = 0;

    // Idle Gen 5: respiracion afin +-2 % y bob de 1 px, desfasado por
    // battler. Cede ante cualquier animacion (gAnimScriptActive arriba)
    // y solo actua sobre sprites en reposo en su plataforma.
    for (i = 0; i < gBattlersCount; i++)
    {
        struct Sprite *sprite = &gSprites[gBattlerSpriteIds[i]];
        s16 squash;
        if (!RichBattlerAtRest(i))
        {
            if (task->data[7] & (1 << i))
            {
                if (sprite->inUse)
                {
                    if (sprite->x2 == task->data[8 + i])
                        sprite->x2 = 0;
                    if (sprite->y2 == task->data[12 + i])
                        sprite->y2 = 0;
                    if (sprite->oam.affineMode != ST_OAM_AFFINE_OFF)
                        SetSpriteRotScale(gBattlerSpriteIds[i], 0x100, 0x100, 0);
                }
                task->data[7] &= ~(1 << i);
            }
            continue;
        }
        squash = Sin(((task->data[1] * 256) / 96 + i * 64) & 0xFF, 5);
        SetSpriteRotScale(gBattlerSpriteIds[i], 0x100 + squash, 0x100 - squash, 0);
        sprite->x2 = gBattleBgDriftX;
        sprite->y2 = (squash >= 3) ? 1 : 0;
        task->data[7] |= (1 << i);
        task->data[8 + i] = sprite->x2;
        task->data[12 + i] = sprite->y2;
    }
}

void StartBattleRichBg(void)
{
    int i, taskId;
    if (gSaveBlock2Ptr->optionsNewBackgrounds != 1
        || gBattleTerrain >= ARRAY_COUNT(sRichBgConfigs)
        || (gBattleTypeFlags & (BATTLE_TYPE_LINK | BATTLE_TYPE_FRONTIER | BATTLE_TYPE_RECORDED_LINK
                                | BATTLE_TYPE_SAFARI | BATTLE_TYPE_WALLY_TUTORIAL)))
        return;
    // Escena normal: config de su terreno. Escenas especiales
    // (gimnasio/lider/legendario/estadio): config generica sin charco.
    if (GetCurrentMapBattleScene() == MAP_BATTLE_SCENE_NORMAL
        && !(gBattleTypeFlags & (BATTLE_TYPE_HO_OH | BATTLE_TYPE_KYOGRE | BATTLE_TYPE_RAYQUAZA)))
        sRichConfig = &sRichBgConfigs[gBattleTerrain];
    else
        sRichConfig = &sRichBgConfigGeneric;
    if (FindTaskIdByFunc(Task_BattleRichBg) != TASK_NONE)
        return;
    RichFillBandBuffers();
    gBattleBgDriftX = 0;
    taskId = CreateTask(Task_BattleRichBg, 0);
    gTasks[taskId].data[2] = -1;
    gTasks[taskId].data[3] = -1;
    for (i = 0; i < MAX_BATTLERS_COUNT; i++)
        sRichShadowIds[i] = -1;
    sRichShadowPalNums[0] = 0xFF;
    sRichShadowPalNums[1] = 0xFF;
    sRichShadowPlatformColor = 0;
}
