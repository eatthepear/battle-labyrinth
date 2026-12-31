#include "global.h"
#include "option_plus_menu.h"
#include "main.h"
#include "menu.h"
#include "scanline_effect.h"
#include "oras_dowse.h"
#include "palette.h"
#include "sprite.h"
#include "task.h"
#include "malloc.h"
#include "bg.h"
#include "gpu_regs.h"
#include "window.h"
#include "text.h"
#include "text_window.h"
#include "international_string_util.h"
#include "strings.h"
#include "gba/m4a_internal.h"
#include "constants/rgb.h"
#include "menu_helpers.h"
#include "decompress.h"
#include "difficulty.h"
#include "event_data.h"
#include "sound.h"
#include "constants/songs.h"

enum
{
    MENU_GENERAL,
    MENU_DIFFICULTY,
    MENU_SOUND,
    MENU_QOL,
    MENU_COUNT,
};

// General
enum
{
    MENUITEM_GENERAL_TEXTSPEED,
    MENUITEM_GENERAL_BATTLESCENE,
    MENUITEM_GENERAL_BATTLESTYLE,
    MENUITEM_GENERAL_BUTTONMODE,
    MENUITEM_GENERAL_FRAMETYPE,
    MENUITEM_GENERAL_CANCEL,
    MENUITEM_GENERAL_COUNT,
};

// Difficulty
enum
{
    MENUITEM_DIFFICULTY_DIFFICULTY,
    MENUITEM_DIFFICULTY_NUZLOCKE,
    MENUITEM_DIFFICULTY_PUZZLES,
    MENUITEM_DIFFICULTY_SANDBOX,
    MENUITEM_DIFFICULTY_CANCEL,
    MENUITEM_DIFFICULTY_COUNT,
};

// QOL
enum
{
    MENUITEM_QOL_AUTORUN,
    MENUITEM_QOL_SAVEPROMPTS,
    MENUITEM_QOL_SKIPPOKEVIALPROMPT,
    MENUITEM_QOL_OVERWORLDSPEEDUP,
    MENUITEM_QOL_BATTLESPEEDUP,
    MENUITEM_QOL_CANCEL,
    MENUITEM_QOL_COUNT,
};

// Sound
enum
{
    MENUITEM_SOUND_SOUND,
    MENUITEM_SOUND_SURF,
    MENUITEM_SOUND_BIKE,
    MENUITEM_SOUND_SANCTUARY,
    MENUITEM_SOUND_WILD,
    MENUITEM_SOUND_TRAINER,
    MENUITEM_SOUND_LEADER,
    MENUITEM_SOUND_ELITE_FOUR,
    MENUITEM_SOUND_CANCEL,
    MENUITEM_SOUND_COUNT,
};

// Window Ids
enum
{
    WIN_TOPBAR,
    WIN_OPTIONS,
    WIN_DESCRIPTION
};

static const struct WindowTemplate sOptionMenuWinTemplates[] =
{
    {//WIN_TOPBAR
        .bg = 1,
        .tilemapLeft = 0,
        .tilemapTop = 0,
        .width = 30,
        .height = 2,
        .paletteNum = 1,
        .baseBlock = 2
    },
    {//WIN_OPTIONS
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 3,
        .width = 26,
        .height = 10,
        .paletteNum = 1,
        .baseBlock = 62
    },
    {//WIN_DESCRIPTION
        .bg = 1,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = 1,
        .baseBlock = 500
    },
    DUMMY_WIN_TEMPLATE
};

static const struct BgTemplate sOptionMenuBgTemplates[] =
{
    {
       .bg = 0,
       .charBaseIndex = 1,
       .mapBaseIndex = 30,
       .screenSize = 0,
       .paletteMode = 0,
       .priority = 1,
    },
    {
       .bg = 1,
       .charBaseIndex = 1,
       .mapBaseIndex = 31,
       .screenSize = 0,
       .paletteMode = 0,
       .priority = 0,
    },
    {
       .bg = 2,
       .charBaseIndex = 0,
       .mapBaseIndex = 29,
       .screenSize = 0,
       .paletteMode = 0,
       .priority = 1,
    },
    {
       .bg = 3,
       .charBaseIndex = 3,
       .mapBaseIndex = 27,
       .screenSize = 0,
       .paletteMode = 0,
       .priority = 2,
    },
};

struct OptionMenu
{
    u8 submenu;
    u8 sel_general[MENUITEM_GENERAL_COUNT];
    u8 sel_difficulty[MENUITEM_DIFFICULTY_COUNT];
    u8 sel_qol[MENUITEM_QOL_COUNT];
    u8 sel_sound[MENUITEM_SOUND_COUNT];
    int menuCursor[MENU_COUNT];
    int visibleCursor[MENU_COUNT];
    u8 arrowTaskId;
    u8 gfxLoadState;
};

#define Y_DIFF 16 // Difference in pixels between items.
#define OPTIONS_ON_SCREEN 5
#define NUM_OPTIONS_FROM_BORDER 1

// local functions
static void MainCB2(void);
static void VBlankCB(void);
static void DrawTopBarText(void); //top Option text
static void DrawLeftSideOptionText(int selection, int y);
static void DrawRightSideChoiceText(const u8 *str, int x, int y, bool8 choosen, bool8 active);
static void DrawOptionMenuTexts(void); //left side text;
static void DrawChoices(u32 id, int y); //right side draw function
static void HighlightOptionMenuItem(void);
static void Task_OptionMenuFadeIn(u8 taskId);
static void Task_OptionMenuProcessInput(u8 taskId);
static void Task_OptionMenuSave(u8 taskId);
static void Task_OptionMenuFadeOut(u8 taskId);
static void ScrollMenu(int direction);
static void ScrollAll(int direction); // to bottom or top
static int GetMiddleX(const u8 *txt1, const u8 *txt2, const u8 *txt3);
static int XOptions_ProcessInput(int x, int selection);
static int ProcessInput_Options_Two(int selection);
static int ProcessInput_Options_Three(int selection);
static int ProcessInput_Options_Four(int selection);
static int ProcessInput_Options_Six(int selection);
static int ProcessInput_Options_Seven(int selection);
static int ProcessInput_Options_Eleven(int selection);
static int ProcessInput_Sound(int selection);
static int ProcessInput_FrameType(int selection);
static const u8 *const OptionTextDescription(void);
static const u8 *const OptionTextRight(u8 menuItem);
static u8 MenuItemCount(void);
static u8 MenuItemCancel(void);
static void DrawDescriptionText(void);
static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style, bool8 active);
static void DrawChoices_Options_Four(const u8 *const *const strings, int selection, int y, bool8 active);
static void DrawChoices_Options_Six(const u8 *const *const strings, int selection, int y, bool8 active);
static void DrawChoices_Options_Seven(const u8 *const *const strings, int selection, int y, bool8 active);
static void DrawChoices_Options_Eleven(const u8 *const *const strings, int selection, int y, bool8 active);
static void ReDrawAll(void);
static void DrawChoices_TextSpeed(int selection, int y);
static void DrawChoices_BattleScene(int selection, int y);
static void DrawChoices_BattleStyle(int selection, int y);
static void DrawChoices_Sound(int selection, int y);
static void DrawChoices_ButtonMode(int selection, int y);
static void DrawChoices_BarSpeed(int selection, int y); //HP and EXP
static void DrawChoices_UnitSystem(int selection, int y);
static void DrawChoices_Font(int selection, int y);
static void DrawChoices_FrameType(int selection, int y);
static void DrawChoices_MatchCall(int selection, int y);
static void DrawBgWindowFrames(void);
static void DrawChoices_Difficulty(int selection, int y);
static void DrawChoices_Nuzlocke(int selection, int y);
static void DrawChoices_Puzzles(int selection, int y);
static void DrawChoices_Sandbox(int selection, int y);
static void DrawChoices_Autorun(int selection, int y);
static void DrawChoices_SavePrompts(int selection, int y);
static void DrawChoices_PokevialPrompts(int selection, int y);
static void DrawChoices_OverworldSpeedup(int selection, int y);
static void DrawChoices_BattleSpeedup(int selection, int y);
static void DrawChoices_Surf(int selection, int y);
static void DrawChoices_Bike(int selection, int y);
static void DrawChoices_Sanctuary(int selection, int y);
static void DrawChoices_Wild(int selection, int y);
static void DrawChoices_Trainer(int selection, int y);
static void DrawChoices_Leader(int selection, int y);
static void DrawChoices_EliteFour(int selection, int y);

// EWRAM vars
EWRAM_DATA static struct OptionMenu *sOptions = NULL;
static EWRAM_DATA u8 *sBg2TilemapBuffer = NULL;
static EWRAM_DATA u8 *sBg3TilemapBuffer = NULL;

// const data
static const u16 sOptionMenuBg_Pal[] = {RGB(17, 18, 31)};
static const u16 sOptionMenuText_Pal[] = INCGFX_U16("graphics/ui_options_plus/option_menu_text_custom.pal", ".gbapal");

static const u32 sOptionsPlusTiles[] = INCGFX_U32("graphics/ui_options_plus/options_plus_tiles.png", ".4bpp.lz");
static const u16 sOptionsPlusPalette[] = INCGFX_U16("graphics/ui_options_plus/options_plus_tiles.pal", ".gbapal");
static const u32 sOptionsPlusTilemap[] = INCGFX_U32("graphics/ui_options_plus/options_plus_tiles.bin", ".lz");

// Scrolling Background
static const u32 sScrollBgTiles[] = INCGFX_U32("graphics/ui_options_plus/scroll_tiles.png", ".4bpp.lz");
static const u32 sScrollBgTilemap[] = INCGFX_U32("graphics/ui_options_plus/scroll_tiles.bin", ".lz");
static const u16 sScrollBgPalette[] = INCGFX_U16("graphics/ui_options_plus/scroll_tiles.png", ".gbapal");

#define TEXT_COLOR_OPTIONS_WHITE                1
#define TEXT_COLOR_OPTIONS_GRAY_FG              2
#define TEXT_COLOR_OPTIONS_GRAY_SHADOW          3
#define TEXT_COLOR_OPTIONS_GRAY_LIGHT_FG        4
#define TEXT_COLOR_OPTIONS_ORANGE_FG            5
#define TEXT_COLOR_OPTIONS_ORANGE_SHADOW        6
#define TEXT_COLOR_OPTIONS_RED_FG               7
#define TEXT_COLOR_OPTIONS_RED_SHADOW           8
#define TEXT_COLOR_OPTIONS_GREEN_FG             9
#define TEXT_COLOR_OPTIONS_GREEN_SHADOW         10
#define TEXT_COLOR_OPTIONS_GREEN_DARK_FG        11
#define TEXT_COLOR_OPTIONS_GREEN_DARK_SHADOW    12
#define TEXT_COLOR_OPTIONS_RED_DARK_FG          13
#define TEXT_COLOR_OPTIONS_RED_DARK_SHADOW      14

// Menu draw and input functions
struct // MENU_GENERAL
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsGeneral[MENUITEM_GENERAL_COUNT] =
{
    [MENUITEM_GENERAL_TEXTSPEED]    = {DrawChoices_TextSpeed,   ProcessInput_Options_Four},
    [MENUITEM_GENERAL_BATTLESTYLE]  = {DrawChoices_BattleStyle, ProcessInput_Options_Two},
    [MENUITEM_GENERAL_BATTLESCENE]  = {DrawChoices_BattleScene, ProcessInput_Options_Two},
    [MENUITEM_GENERAL_BUTTONMODE]   = {DrawChoices_ButtonMode,  ProcessInput_Options_Three},
    // [MENUITEM_GENERAL_UNIT_SYSTEM]  = {DrawChoices_UnitSystem,  ProcessInput_Options_Two},
    [MENUITEM_GENERAL_FRAMETYPE]    = {DrawChoices_FrameType,   ProcessInput_FrameType},
    [MENUITEM_GENERAL_CANCEL]       = {NULL, NULL},
};

struct // MENU_DIFFICULTY
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsDifficulty[MENUITEM_DIFFICULTY_COUNT] =
{
    [MENUITEM_DIFFICULTY_DIFFICULTY]   = {DrawChoices_Difficulty,  ProcessInput_Options_Four},
    [MENUITEM_DIFFICULTY_NUZLOCKE]     = {DrawChoices_Nuzlocke,  ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_PUZZLES]      = {DrawChoices_Puzzles,  ProcessInput_Options_Three},
    [MENUITEM_DIFFICULTY_SANDBOX]      = {DrawChoices_Sandbox,  ProcessInput_Options_Two},
    [MENUITEM_DIFFICULTY_CANCEL]       = {NULL, NULL},
};

struct // MENU_QOL
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsQOL[MENUITEM_QOL_COUNT] =
{
    [MENUITEM_QOL_AUTORUN]  = {DrawChoices_Autorun, ProcessInput_Options_Two},
    [MENUITEM_QOL_SAVEPROMPTS]  = {DrawChoices_SavePrompts, ProcessInput_Options_Two},
    [MENUITEM_QOL_SKIPPOKEVIALPROMPT]  = {DrawChoices_PokevialPrompts, ProcessInput_Options_Two},
    [MENUITEM_QOL_OVERWORLDSPEEDUP]  = {DrawChoices_OverworldSpeedup, ProcessInput_Options_Three},
    [MENUITEM_QOL_BATTLESPEEDUP]  = {DrawChoices_BattleSpeedup, ProcessInput_Options_Three},
    // [MENUITEM_QOL_HP_BAR]       = {DrawChoices_BarSpeed,    ProcessInput_Options_Eleven},
    // [MENUITEM_QOL_EXP_BAR]      = {DrawChoices_BarSpeed,    ProcessInput_Options_Eleven},
    // [MENUITEM_QOL_FONT]         = {DrawChoices_Font,        ProcessInput_Options_Two}, 
    // [MENUITEM_QOL_MATCHCALL]    = {DrawChoices_MatchCall,   ProcessInput_Options_Two},
    [MENUITEM_QOL_CANCEL]       = {NULL, NULL},
};

struct // MENU_SOUND
{
    void (*drawChoices)(int selection, int y);
    int (*processInput)(int selection);
} static const sItemFunctionsSound[MENUITEM_SOUND_COUNT] =
{
    [MENUITEM_SOUND_SOUND]        = {DrawChoices_Sound,       ProcessInput_Sound},
    [MENUITEM_SOUND_SURF]        = {DrawChoices_Surf,       ProcessInput_Options_Six},
    [MENUITEM_SOUND_BIKE]        = {DrawChoices_Bike,       ProcessInput_Options_Six},
    [MENUITEM_SOUND_SANCTUARY]        = {DrawChoices_Sanctuary,       ProcessInput_Options_Eleven},
    [MENUITEM_SOUND_WILD]        = {DrawChoices_Wild,       ProcessInput_Options_Seven},
    [MENUITEM_SOUND_TRAINER]        = {DrawChoices_Trainer,       ProcessInput_Options_Seven},
    [MENUITEM_SOUND_LEADER]        = {DrawChoices_Leader,       ProcessInput_Options_Seven},
    [MENUITEM_SOUND_ELITE_FOUR]        = {DrawChoices_EliteFour,       ProcessInput_Options_Seven},
    [MENUITEM_SOUND_CANCEL]       = {NULL, NULL},
};

// Menu left side option names text
static const u8 *const sOptionMenuItemsNamesGeneral[MENUITEM_GENERAL_COUNT] =
{
    [MENUITEM_GENERAL_TEXTSPEED]   = COMPOUND_STRING("Speed"),
    [MENUITEM_GENERAL_BATTLESCENE] = COMPOUND_STRING("Battle Scene"),
    [MENUITEM_GENERAL_BATTLESTYLE] = COMPOUND_STRING("Battle Style"),
    [MENUITEM_GENERAL_BUTTONMODE]  = COMPOUND_STRING("Button Mode"),
    // [MENUITEM_GENERAL_UNIT_SYSTEM] = sText_UnitSystem,
    [MENUITEM_GENERAL_FRAMETYPE]   = COMPOUND_STRING("Frame"),
    [MENUITEM_GENERAL_CANCEL]      = COMPOUND_STRING("Save"),
};

static const u8 *const sOptionMenuItemsNamesDifficulty[MENUITEM_DIFFICULTY_COUNT] =
{
    [MENUITEM_DIFFICULTY_DIFFICULTY]  = COMPOUND_STRING("Difficulty"),
    [MENUITEM_DIFFICULTY_NUZLOCKE]    = COMPOUND_STRING("Nuzlocke"),
    [MENUITEM_DIFFICULTY_PUZZLES]     = COMPOUND_STRING("Puzzles"),
    [MENUITEM_DIFFICULTY_SANDBOX]     = COMPOUND_STRING("Sandbox"),
    [MENUITEM_DIFFICULTY_CANCEL]      = COMPOUND_STRING("Save"),
};

static const u8 *const sOptionMenuItemsNamesQOL[MENUITEM_QOL_COUNT] =
{
    [MENUITEM_QOL_AUTORUN] = COMPOUND_STRING("Auto Run"),
    [MENUITEM_QOL_SAVEPROMPTS] = COMPOUND_STRING("Save Prompts"),
    [MENUITEM_QOL_SKIPPOKEVIALPROMPT] = COMPOUND_STRING("Pokévial Prompts"),
    [MENUITEM_QOL_OVERWORLDSPEEDUP] = COMPOUND_STRING("Overworld Speedup"),
    [MENUITEM_QOL_BATTLESPEEDUP] = COMPOUND_STRING("Battle Speedup"),
    // [MENUITEM_QOL_EXP_BAR]     = sText_ExpBar,
    // [MENUITEM_QOL_FONT]        = gText_Font,
    // [MENUITEM_QOL_MATCHCALL]   = gText_OptionMatchCalls,
    [MENUITEM_QOL_CANCEL]      = COMPOUND_STRING("Save"),
};

static const u8 *const sOptionMenuItemsNamesSound[MENUITEM_SOUND_COUNT] =
{
    [MENUITEM_SOUND_SOUND]       = COMPOUND_STRING("Sound"),
    [MENUITEM_SOUND_SURF]        = COMPOUND_STRING("Surf Music"),
    [MENUITEM_SOUND_BIKE]        = COMPOUND_STRING("Bike Music"),
    [MENUITEM_SOUND_SANCTUARY]        = COMPOUND_STRING("Sanctuary Music"),
    [MENUITEM_SOUND_WILD]        = COMPOUND_STRING("Wild Music"),
    [MENUITEM_SOUND_TRAINER]        = COMPOUND_STRING("Trainer Music"),
    [MENUITEM_SOUND_LEADER]        = COMPOUND_STRING("Gym Leader Music"),
    [MENUITEM_SOUND_ELITE_FOUR]        = COMPOUND_STRING("Elite Four Music"),
    // [MENUITEM_SOUND_EXP_BAR]     = sText_ExpBar,
    // [MENUITEM_SOUND_FONT]        = gText_Font,
    // [MENUITEM_SOUND_MATCHCALL]   = gText_OptionMatchCalls,
    [MENUITEM_SOUND_CANCEL]      = COMPOUND_STRING("Save"),
};

static const u8 *const OptionTextRight(u8 menuItem)
{
    switch (sOptions->submenu)
    {
    case MENU_GENERAL:
    default:
        return sOptionMenuItemsNamesGeneral[menuItem];
    case MENU_DIFFICULTY:
        return sOptionMenuItemsNamesDifficulty[menuItem];
    case MENU_QOL:
        return sOptionMenuItemsNamesQOL[menuItem];
    case MENU_SOUND:
        return sOptionMenuItemsNamesSound[menuItem];
    }
}

// Menu left side text conditions
static bool8 CheckConditions(int selection)
{
    switch (sOptions->submenu)
    {
    case MENU_GENERAL:
    default:
        switch(selection)
        {
        default:                            return FALSE;
        case MENUITEM_GENERAL_TEXTSPEED:       return TRUE;
        case MENUITEM_GENERAL_BATTLESCENE:     return TRUE;
        case MENUITEM_GENERAL_BATTLESTYLE:
            if (sOptions->sel_difficulty[MENUITEM_DIFFICULTY_DIFFICULTY] >= DIFFICULTY_HARD)
                return FALSE;
            return TRUE;
        case MENUITEM_GENERAL_BUTTONMODE:      return TRUE;
        // case MENUITEM_GENERAL_UNIT_SYSTEM:     return TRUE;
        case MENUITEM_GENERAL_FRAMETYPE:       return TRUE;
        case MENUITEM_GENERAL_CANCEL:          return TRUE;
        case MENUITEM_GENERAL_COUNT:           return TRUE;
        }
    case MENU_DIFFICULTY:
        switch(selection)
        {
        default:                            return FALSE;
        case MENUITEM_DIFFICULTY_DIFFICULTY:      return TRUE;
        case MENUITEM_DIFFICULTY_NUZLOCKE:
            if (FlagGet(FLAG_SETTINGS_NUZLOCKE) == FALSE)
                return FALSE;
            return TRUE;
        case MENUITEM_DIFFICULTY_PUZZLES:      return TRUE;
        case MENUITEM_DIFFICULTY_SANDBOX:      return TRUE;
        case MENUITEM_DIFFICULTY_CANCEL:          return TRUE;
        case MENUITEM_DIFFICULTY_COUNT:           return TRUE;
        }
    case MENU_QOL:
        switch(selection)
        {
        default:                            return FALSE;
        case MENUITEM_QOL_AUTORUN:     return TRUE;
        case MENUITEM_QOL_SAVEPROMPTS:     return TRUE;
        case MENUITEM_QOL_SKIPPOKEVIALPROMPT: return TRUE;
        case MENUITEM_QOL_OVERWORLDSPEEDUP:     return TRUE;
        case MENUITEM_QOL_BATTLESPEEDUP:     return TRUE;
        // case MENUITEM_QOL_HP_BAR:          return TRUE;
        // case MENUITEM_QOL_EXP_BAR:         return TRUE;
        // case MENUITEM_QOL_FONT:            return TRUE;
        // case MENUITEM_QOL_MATCHCALL:       return TRUE;
        case MENUITEM_QOL_CANCEL:          return TRUE;
        case MENUITEM_QOL_COUNT:           return TRUE;
        }
    case MENU_SOUND:
        switch(selection)
        {
        default:                            return FALSE;
        case MENUITEM_SOUND_SOUND:           return TRUE;
        case MENUITEM_SOUND_SURF:           return TRUE;
        case MENUITEM_SOUND_BIKE:           return TRUE;
        case MENUITEM_SOUND_SANCTUARY:           return TRUE;
        case MENUITEM_SOUND_WILD:           return TRUE;
        case MENUITEM_SOUND_TRAINER:           return TRUE;
        case MENUITEM_SOUND_LEADER:           return TRUE;
        case MENUITEM_SOUND_ELITE_FOUR:           return TRUE;
        case MENUITEM_SOUND_CANCEL:          return TRUE;
        case MENUITEM_SOUND_COUNT:           return TRUE;
        }
    }
}

// General
static const u8 sText_Empty[]                   = _("");
static const u8 sText_Desc_Save[]               = _("Save your settings.");
static const u8 sText_Desc_TextSpeed[]          = _("Choose one of the four text-display\nspeeds.");
static const u8 sText_Desc_BattleScene_On[]     = _("Show the Pokémon battle animations.");
static const u8 sText_Desc_BattleScene_Off[]    = _("Skip the Pokémon battle animations.");
static const u8 sText_Desc_BattleStyle_Shift[]  = _("Get the option to switch your\nPokémon after the enemies faints.");
static const u8 sText_Desc_BattleStyle_Set[]    = _("No free switch after fainting the\nenemies Pokémon.");
static const u8 sText_Desc_SoundMono[]          = _("Sound is the same in all speakers.\nRecommended for original hardware.");
static const u8 sText_Desc_SoundStereo[]        = _("Play the left and right audio channel\nseparately. Great with headphones.");
static const u8 sText_Desc_ButtonMode[]         = _("All buttons work as normal.");
static const u8 sText_Desc_ButtonMode_LR[]      = _("On some screens the L and R buttons\nact as left and right.");
static const u8 sText_Desc_ButtonMode_LA[]      = _("The L button acts as another A\nbutton for one-handed play.");
static const u8 sText_Desc_UnitSystemImperial[] = _("Display BERRY and Pokémon weight\nand size in pounds and inches.");
static const u8 sText_Desc_UnitSystemMetric[]   = _("Display BERRY and Pokémon weight\nand size in kilograms and meters.");
static const u8 sText_Desc_FrameType[]          = _("Choose the frame surrounding the\nwindows.");
static const u8 *const sOptionMenuItemDescriptionsGeneral[MENUITEM_GENERAL_COUNT][3] =
{
    [MENUITEM_GENERAL_TEXTSPEED]   = {sText_Desc_TextSpeed,            sText_Empty,                sText_Empty},
    [MENUITEM_GENERAL_BATTLESCENE] = {sText_Desc_BattleScene_On,       sText_Desc_BattleScene_Off, sText_Empty},
    [MENUITEM_GENERAL_BATTLESTYLE] = {sText_Desc_BattleStyle_Shift,    sText_Desc_BattleStyle_Set, sText_Empty},
    [MENUITEM_GENERAL_BUTTONMODE]  = {sText_Desc_ButtonMode,           sText_Desc_ButtonMode_LR,   sText_Desc_ButtonMode_LA},
    // [MENUITEM_GENERAL_UNIT_SYSTEM] = {sText_Desc_UnitSystemImperial,   sText_Desc_UnitSystemMetric,sText_Empty},
    [MENUITEM_GENERAL_FRAMETYPE]   = {sText_Desc_FrameType,            sText_Empty,                sText_Empty},
    [MENUITEM_GENERAL_CANCEL]      = {sText_Desc_Save,                 sText_Empty,                sText_Empty},
};

static const u8 sText_Desc_DifficultyEasy[]     = _("Suited for casual players.\nConsult the Notes for more info.");
static const u8 sText_Desc_DifficultyNormal[]   = _("Suited for first playthroughs.\nConsult the Notes for more info.");
static const u8 sText_Desc_DifficultyHard[]     = _("Suited for experienced players.\nConsult the Notes for more info.");
static const u8 sText_Desc_DifficultyBrutal[]   = _("Suited for hardcore players.\nConsult the Notes for more info.");
static const u8 sText_Desc_NuzlockeOn[]     = _("Nuzlocke mode.\nConsult the Notes for more info.");
static const u8 sText_Desc_NuzlockeOff[]     = _("Nuzlocke mode. Can only be enabled\nat the start of the game.");
static const u8 sText_Desc_PuzzlesEnabled[]     = _("Puzzles enabled.\nNo hints!");
static const u8 sText_Desc_PuzzlesHint[]     = _("Puzzles enabled. Ask your follower\nor check the Notes for a hint!");
static const u8 sText_Desc_SandboxOn[]     = _("You can grind money and experience.\nNot gameplay as intended.");
static const u8 sText_Desc_SandboxOff[]     = _("Money and experience are limited.\nGameplay is as intended.");
static const u8 sText_Desc_PuzzlesDisabled[]     = _("Puzzles skippable. Ask your follower\nor check the Notes to skip them!");
static const u8 *const sOptionMenuItemDescriptionsDifficulty[MENUITEM_DIFFICULTY_COUNT][4] =
{
    [MENUITEM_DIFFICULTY_DIFFICULTY]  = {sText_Desc_DifficultyEasy,       sText_Desc_DifficultyNormal,  sText_Desc_DifficultyHard, sText_Desc_DifficultyBrutal},
    [MENUITEM_DIFFICULTY_NUZLOCKE]  = {sText_Desc_NuzlockeOff,       sText_Desc_NuzlockeOn,  sText_Empty, sText_Empty},
    [MENUITEM_DIFFICULTY_PUZZLES]  = {sText_Desc_PuzzlesEnabled,       sText_Desc_PuzzlesHint,  sText_Desc_PuzzlesDisabled, sText_Empty},
    [MENUITEM_DIFFICULTY_SANDBOX]  = {sText_Desc_SandboxOff,       sText_Desc_SandboxOn,  sText_Empty, sText_Empty},
    [MENUITEM_DIFFICULTY_CANCEL]      = {sText_Desc_Save,                 sText_Empty,                sText_Empty, sText_Empty},
};

// QOL
static const u8 sText_Desc_BattleHPBar[]        = _("Choose how fast the HP BAR will get\ndrained in battles.");
static const u8 sText_Desc_BattleExpBar[]       = _("Choose how fast the EXP BAR will get\nfilled in battles.");
static const u8 sText_Desc_SurfOff[]            = _("Disables the SURF theme when\nusing SURF.");
static const u8 sText_Desc_SurfOn[]             = _("Enables the SURF theme\nwhen using SURF.");
static const u8 sText_Desc_BikeOff[]            = _("Disables the BIKE theme when\nusing the BIKE.");
static const u8 sText_Desc_BikeOn[]             = _("Enables the BIKE theme when\nusing the BIKE.");
static const u8 sText_Desc_FontType[]           = _("Choose the font design.");
static const u8 sText_Desc_OverworldCallsOn[]   = _("TRAINERs will be able to call you,\noffering rematches and info.");
static const u8 sText_Desc_OverworldCallsOff[]  = _("You will not receive calls.\nSpecial events will still occur.");
static const u8 sText_Desc_AutorunOn[]      = _("Automatically run without\nneeding to hold {B_BUTTON}.");
static const u8 sText_Desc_AutorunOff[]     = _("Run by holding {B_BUTTON}.");
static const u8 sText_Desc_SavePromptsOn[]      = _("You will be prompted to save\nyour game.");
static const u8 sText_Desc_SavePromptsOff[]     = _("You will not be prompted to save\nyour game.");
static const u8 sText_Desc_PokevialPromptsOn[]      = _("You will be prompted to use your\nPokévial before fighting bosses.");
static const u8 sText_Desc_PokevialPromptsOff[]     = _("You will always skip using your\nPokévial before fighting bosses.");
static const u8 sText_Desc_OverworldSpeedup[]     = _("This speeds up the overworld.\nUse with caution, not fully tested.");
static const u8 sText_Desc_BattleSpeedup[]     = _("This speeds up battles.\nUse with caution, not fully tested.");
static const u8 *const sOptionMenuItemDescriptionsQOL[MENUITEM_QOL_COUNT][2] =
{
    [MENUITEM_QOL_AUTORUN] = {sText_Desc_AutorunOn,        sText_Desc_AutorunOff},
    [MENUITEM_QOL_SAVEPROMPTS] = {sText_Desc_SavePromptsOn,        sText_Desc_SavePromptsOff},
    [MENUITEM_QOL_SKIPPOKEVIALPROMPT] = {sText_Desc_PokevialPromptsOn,        sText_Desc_PokevialPromptsOff},
    [MENUITEM_QOL_OVERWORLDSPEEDUP] = {sText_Desc_OverworldSpeedup,        sText_Empty},
    [MENUITEM_QOL_BATTLESPEEDUP] = {sText_Desc_BattleSpeedup,        sText_Empty},
    // [MENUITEM_QOL_HP_BAR]      = {sText_Desc_BattleHPBar,        sText_Empty},
    // [MENUITEM_QOL_EXP_BAR]     = {sText_Desc_BattleExpBar,       sText_Empty},
    // [MENUITEM_QOL_FONT]        = {sText_Desc_FontType,           sText_Desc_FontType},
    // [MENUITEM_QOL_MATCHCALL]   = {sText_Desc_OverworldCallsOn,   sText_Desc_OverworldCallsOff},
    [MENUITEM_QOL_CANCEL]      = {sText_Desc_Save,               sText_Empty},
};

static const u8 sText_Desc_Music[]          = _("Choose what type of music plays.\nToggle to hear the options!");
static const u8 sText_Desc_SanctuaryMusic1[]          = _("Choose what type of music plays.\nCurrently selected: Amity Square");
static const u8 sText_Desc_SanctuaryMusic2[]          = _("Choose what type of music plays.\nCurrently selected: Battle Hall");
static const u8 sText_Desc_SanctuaryMusic3[]          = _("Choose what type of music plays.\nCurrently selected: Accumula Town");
static const u8 sText_Desc_SanctuaryMusic4[]          = _("Choose what type of music plays.\nCurrently selected: Skyarrow Bridge");
static const u8 sText_Desc_SanctuaryMusic5[]          = _("Choose what type of music plays.\nCurrently selected: White Forest");
static const u8 sText_Desc_SanctuaryMusic6[]          = _("Choose what type of music plays.\nCurrently selected: Anville Town");
static const u8 sText_Desc_SanctuaryMusic7[]          = _("Choose what type of music plays.\nCurrently selected: National Park");
static const u8 sText_Desc_SanctuaryMusic8[]          = _("Choose what type of music plays.\nCurrently selected: Undella Town");
static const u8 sText_Desc_SanctuaryMusic9[]          = _("Choose what type of music plays.\nCurrently selected: Battle Tower");
static const u8 sText_Desc_SanctuaryMusic10[]          = _("Choose what type of music plays.\nCurrently selected: Sootopolis City");
static const u8 sText_Desc_SanctuaryMusic11[]          = _("Choose what type of music plays.\nCurrently selected: Canalave City");
static const u8 *const sOptionMenuItemDescriptionsSound[MENUITEM_SOUND_COUNT][11] =
{
    [MENUITEM_SOUND_SOUND]       = {sText_Desc_SoundMono,            sText_Desc_SoundStereo, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    [MENUITEM_SOUND_SURF]   = {sText_Desc_Music, sText_Desc_Music, sText_Desc_Music, sText_Desc_Music, sText_Desc_Music, COMPOUND_STRING("No special music will play while\nSurfing."), sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    [MENUITEM_SOUND_BIKE]   = {sText_Desc_Music, sText_Desc_Music, sText_Desc_Music, sText_Desc_Music, sText_Desc_Music, COMPOUND_STRING("No special music will play while\non a Bike."), sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    [MENUITEM_SOUND_SANCTUARY]   = {sText_Desc_SanctuaryMusic1, sText_Desc_SanctuaryMusic2, sText_Desc_SanctuaryMusic3, sText_Desc_SanctuaryMusic4, sText_Desc_SanctuaryMusic5, sText_Desc_SanctuaryMusic6, sText_Desc_SanctuaryMusic7, sText_Desc_SanctuaryMusic8, sText_Desc_SanctuaryMusic9, sText_Desc_SanctuaryMusic10, sText_Desc_SanctuaryMusic11},
    [MENUITEM_SOUND_WILD]   = {sText_Desc_Music,            sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    [MENUITEM_SOUND_TRAINER]   = {sText_Desc_Music,            sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    [MENUITEM_SOUND_LEADER]   = {sText_Desc_Music,            sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    [MENUITEM_SOUND_ELITE_FOUR]   = {sText_Desc_Music,            sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
    // [MENUITEM_SOUND_HP_BAR]      = {sText_Desc_BattleHPBar,        sText_Empty},
    // [MENUITEM_SOUND_EXP_BAR]     = {sText_Desc_BattleExpBar,       sText_Empty},
    // [MENUITEM_SOUND_FONT]        = {sText_Desc_FontType,           sText_Desc_FontType},
    // [MENUITEM_SOUND_MATCHCALL]   = {sText_Desc_OverworldCallsOn,   sText_Desc_OverworldCallsOff},
    [MENUITEM_SOUND_CANCEL]      = {sText_Desc_Save,               sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty, sText_Empty},
};

// Disabled Descriptions
static const u8 sText_Desc_Disabled_Textspeed[]     = _("Only active if xyz.");
static const u8 *const sOptionMenuItemDescriptionsDisabledGeneral[MENUITEM_GENERAL_COUNT] =
{
    [MENUITEM_GENERAL_TEXTSPEED]   = sText_Desc_Disabled_Textspeed,
    [MENUITEM_GENERAL_BATTLESCENE] = sText_Empty,
    [MENUITEM_GENERAL_BATTLESTYLE] = COMPOUND_STRING("You must play on Set because the\ndifficulty is set to Hard or Brutal."),
    [MENUITEM_GENERAL_BUTTONMODE]  = sText_Empty,
    // [MENUITEM_GENERAL_UNIT_SYSTEM] = sText_Empty,
    [MENUITEM_GENERAL_FRAMETYPE]   = sText_Empty,
    [MENUITEM_GENERAL_CANCEL]      = sText_Empty,
};

// Disabled Difficulty
static const u8 *const sOptionMenuItemDescriptionsDisabledDifficulty[MENUITEM_DIFFICULTY_COUNT] =
{
    [MENUITEM_DIFFICULTY_DIFFICULTY]  = sText_Empty,
    [MENUITEM_DIFFICULTY_NUZLOCKE] = COMPOUND_STRING("Nuzlocke mode can only be\nenabled at the start of the game."),
    [MENUITEM_DIFFICULTY_PUZZLES]  = sText_Empty,
    [MENUITEM_DIFFICULTY_SANDBOX]  = sText_Empty,
    [MENUITEM_DIFFICULTY_CANCEL]      = sText_Empty,
};

// Disabled QOL
static const u8 sText_Desc_Disabled_BattleHPBar[]   = _("Only active if xyz.");
static const u8 *const sOptionMenuItemDescriptionsDisabledQOL[MENUITEM_QOL_COUNT] =
{
    [MENUITEM_QOL_AUTORUN] = sText_Empty,
    [MENUITEM_QOL_SAVEPROMPTS] = sText_Empty,
    [MENUITEM_QOL_SKIPPOKEVIALPROMPT] = sText_Empty,
    [MENUITEM_QOL_OVERWORLDSPEEDUP] = sText_Empty,
    [MENUITEM_QOL_BATTLESPEEDUP] = sText_Empty,
    // [MENUITEM_QOL_HP_BAR]      = sText_Desc_Disabled_BattleHPBar,
    // [MENUITEM_QOL_EXP_BAR]     = sText_Empty,
    // [MENUITEM_QOL_FONT]        = sText_Empty,
    // [MENUITEM_QOL_MATCHCALL]   = sText_Empty,
    [MENUITEM_QOL_CANCEL]      = sText_Empty,
};

// Disabled SOUND
static const u8 *const sOptionMenuItemDescriptionsDisabledSound[MENUITEM_SOUND_COUNT] =
{
    [MENUITEM_SOUND_SOUND]       = sText_Empty,
    [MENUITEM_SOUND_SURF]       = sText_Empty,
    [MENUITEM_SOUND_BIKE]       = sText_Empty,
    [MENUITEM_SOUND_SANCTUARY]       = sText_Empty,
    [MENUITEM_SOUND_WILD]       = sText_Empty,
    [MENUITEM_SOUND_TRAINER]       = sText_Empty,
    [MENUITEM_SOUND_LEADER]       = sText_Empty,
    [MENUITEM_SOUND_ELITE_FOUR]       = sText_Empty,
    // [MENUITEM_SOUND_HP_BAR]      = sText_Desc_Disabled_BattleHPBar,
    // [MENUITEM_SOUND_EXP_BAR]     = sText_Empty,
    // [MENUITEM_SOUND_FONT]        = sText_Empty,
    // [MENUITEM_SOUND_MATCHCALL]   = sText_Empty,
    [MENUITEM_SOUND_CANCEL]      = sText_Empty,
};

static const u8 *const OptionTextDescription(void)
{
    u8 menuItem = sOptions->menuCursor[sOptions->submenu];
    u8 selection;

    switch (sOptions->submenu)
    {
    case MENU_GENERAL:
    default:
        if (menuItem >= MENUITEM_GENERAL_COUNT || !CheckConditions(menuItem))
            return sOptionMenuItemDescriptionsDisabledGeneral[menuItem];
        selection = sOptions->sel_general[menuItem];
        if (menuItem == MENUITEM_GENERAL_TEXTSPEED || menuItem == MENUITEM_GENERAL_FRAMETYPE)
            selection = 0;
        return sOptionMenuItemDescriptionsGeneral[menuItem][selection];
    case MENU_DIFFICULTY:
        if (menuItem >= MENUITEM_DIFFICULTY_COUNT || !CheckConditions(menuItem))
            return sOptionMenuItemDescriptionsDisabledDifficulty[menuItem];
        selection = sOptions->sel_difficulty[menuItem];
        return sOptionMenuItemDescriptionsDifficulty[menuItem][selection];
    case MENU_QOL:
        if (menuItem >= MENUITEM_QOL_COUNT || !CheckConditions(menuItem))
            return sOptionMenuItemDescriptionsDisabledQOL[menuItem];
        selection = sOptions->sel_qol[menuItem];
        if (menuItem == MENUITEM_QOL_OVERWORLDSPEEDUP || menuItem == MENUITEM_QOL_BATTLESPEEDUP)
            selection = 0;
        return sOptionMenuItemDescriptionsQOL[menuItem][selection];
    case MENU_SOUND:
        if (menuItem >= MENUITEM_SOUND_COUNT || !CheckConditions(menuItem))
            return sOptionMenuItemDescriptionsDisabledSound[menuItem];
        selection = sOptions->sel_sound[menuItem];
        if (menuItem == MENUITEM_SOUND_WILD || menuItem == MENUITEM_SOUND_TRAINER || menuItem == MENUITEM_SOUND_LEADER || menuItem == MENUITEM_SOUND_ELITE_FOUR)
            selection = 0;
        return sOptionMenuItemDescriptionsSound[menuItem][selection];
    }
}

static u8 MenuItemCount(void)
{
    switch (sOptions->submenu)
    {
    case MENU_GENERAL:
    default:
        return MENUITEM_GENERAL_COUNT;
    case MENU_DIFFICULTY:
        return MENUITEM_DIFFICULTY_COUNT;
    case MENU_QOL:
        return MENUITEM_QOL_COUNT;
    case MENU_SOUND:
        return MENUITEM_SOUND_COUNT;
    }
}

static u8 MenuItemCancel(void)
{
    switch (sOptions->submenu)
    {
    case MENU_GENERAL:
    default:
        return MENUITEM_GENERAL_CANCEL;
    case MENU_DIFFICULTY:
        return MENUITEM_DIFFICULTY_CANCEL;
    case MENU_QOL:
        return MENUITEM_QOL_CANCEL;
    case MENU_SOUND:
        return MENUITEM_SOUND_CANCEL;
    }
}

// Main code
static void MainCB2(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    DoScheduledBgTilemapCopiesToVram();
    UpdatePaletteFade();
}

static void VBlankCB(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ChangeBgY(3, 96, BG_COORD_ADD);
}

static void DrawTopBarText(void)
{
    const u8 color[3] = { 0, TEXT_COLOR_WHITE, TEXT_COLOR_OPTIONS_GRAY_FG };

    FillWindowPixelBuffer(WIN_TOPBAR, PIXEL_FILL(0));
    switch (sOptions->submenu)
    {
        case MENU_GENERAL:
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 105, 1, color, 0, COMPOUND_STRING("GENERAL"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 2, 1, color, 0, COMPOUND_STRING("{L_BUTTON} QOL"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 175, 1, color, 0, COMPOUND_STRING("{R_BUTTON} DIFFICULTY"));
            break;
        case MENU_DIFFICULTY:
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 105, 1, color, 0, COMPOUND_STRING("DIFFICULTY"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 190, 1, color, 0, COMPOUND_STRING("{R_BUTTON} SOUND"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 2, 1, color, 0, COMPOUND_STRING("{L_BUTTON} GENERAL"));
            break;
        case MENU_QOL:
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 105, 1, color, 0, COMPOUND_STRING("QOL"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 2, 1, color, 0, COMPOUND_STRING("{L_BUTTON} SOUND"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 185, 1, color, 0, COMPOUND_STRING("{R_BUTTON} GENERAL"));
            break;
        case MENU_SOUND:
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 105, 1, color, 0, COMPOUND_STRING("SOUND"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 2, 1, color, 0, COMPOUND_STRING("{L_BUTTON} DIFFICULTY"));
            AddTextPrinterParameterized3(WIN_TOPBAR, FONT_SMALL, 190, 1, color, 0, COMPOUND_STRING("{R_BUTTON} QOL"));
            break;
    }
    PutWindowTilemap(WIN_TOPBAR);
    CopyWindowToVram(WIN_TOPBAR, COPYWIN_FULL);
}

static void DrawOptionMenuTexts(void) //left side text
{
    u8 i;

    FillWindowPixelBuffer(WIN_OPTIONS, PIXEL_FILL(0));
    for (i = 0; i < MenuItemCount(); i++)
        DrawLeftSideOptionText(i, (i * Y_DIFF) + 1);
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);
}

static void DrawDescriptionText(void)
{
    u8 color_gray[3];
    color_gray[0] = TEXT_COLOR_TRANSPARENT;
    color_gray[1] = TEXT_COLOR_OPTIONS_GRAY_FG;
    color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_SHADOW;
        
    FillWindowPixelBuffer(WIN_DESCRIPTION, PIXEL_FILL(1));
    AddTextPrinterParameterized4(WIN_DESCRIPTION, FONT_NORMAL, 6, 1, 0, 0, color_gray, TEXT_SKIP_DRAW, OptionTextDescription());
    CopyWindowToVram(WIN_DESCRIPTION, COPYWIN_FULL);
}

static void DrawLeftSideOptionText(int selection, int y)
{
    u8 color_yellow[3];
    u8 color_gray[3];

    color_yellow[0] = TEXT_COLOR_TRANSPARENT;
    color_yellow[1] = TEXT_COLOR_WHITE;
    color_yellow[2] = TEXT_COLOR_OPTIONS_GRAY_FG;
    color_gray[0] = TEXT_COLOR_TRANSPARENT;
    color_gray[1] = TEXT_COLOR_WHITE;
    color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_SHADOW;

    if (CheckConditions(selection))
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, 8, y, 0, 0, color_yellow, TEXT_SKIP_DRAW, OptionTextRight(selection));
    else
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, 8, y, 0, 0, color_gray, TEXT_SKIP_DRAW, OptionTextRight(selection));
}

static void DrawRightSideChoiceText(const u8 *text, int x, int y, bool8 choosen, bool8 active)
{
    u8 color_red[3];
    u8 color_gray[3];

    if (active)
    {
        color_red[0] = TEXT_COLOR_TRANSPARENT;
        color_red[1] = TEXT_COLOR_OPTIONS_ORANGE_FG;
        color_red[2] = TEXT_COLOR_OPTIONS_GRAY_FG;
        color_gray[0] = TEXT_COLOR_TRANSPARENT;
        color_gray[1] = TEXT_COLOR_OPTIONS_WHITE;
        color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_FG;
    }
    else
    {
        color_red[0] = TEXT_COLOR_TRANSPARENT;
        color_red[1] = TEXT_COLOR_OPTIONS_WHITE;
        color_red[2] = TEXT_COLOR_OPTIONS_GRAY_FG;
        color_gray[0] = TEXT_COLOR_TRANSPARENT;
        color_gray[1] = TEXT_COLOR_OPTIONS_WHITE;
        color_gray[2] = TEXT_COLOR_OPTIONS_GRAY_FG;
    }


    if (choosen)
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, x, y, 0, 0, color_red, TEXT_SKIP_DRAW, text);
    else
        AddTextPrinterParameterized4(WIN_OPTIONS, FONT_NORMAL, x, y, 0, 0, color_gray, TEXT_SKIP_DRAW, text);
}

static void DrawChoices(u32 id, int y) //right side draw function
{
    switch (sOptions->submenu)
    {
        case MENU_GENERAL:
            if (sItemFunctionsGeneral[id].drawChoices != NULL)
                sItemFunctionsGeneral[id].drawChoices(sOptions->sel_general[id], y);
            break;
        case MENU_DIFFICULTY:
            if (sItemFunctionsDifficulty[id].drawChoices != NULL)
                sItemFunctionsDifficulty[id].drawChoices(sOptions->sel_difficulty[id], y);
            break;
        case MENU_QOL:
            if (sItemFunctionsQOL[id].drawChoices != NULL)
                sItemFunctionsQOL[id].drawChoices(sOptions->sel_qol[id], y);
            break;
        case MENU_SOUND:
            if (sItemFunctionsSound[id].drawChoices != NULL)
                sItemFunctionsSound[id].drawChoices(sOptions->sel_sound[id], y);
            break;
    }
}

static void HighlightOptionMenuItem(void)
{
    int cursor = sOptions->visibleCursor[sOptions->submenu];

    SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(8, 232));
    SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(cursor * Y_DIFF + 24, cursor * Y_DIFF + 40));
}

static bool8 OptionsMenu_LoadGraphics(void) // Load all the tilesets, tilemaps, spritesheets, and palettes
{
    switch (sOptions->gfxLoadState)
    {
    case 0:
        ResetTempTileDataBuffers();
        DecompressAndCopyTileDataToVram(2, sOptionsPlusTiles, 0, 0, 0);
        sOptions->gfxLoadState++;
        break;
    case 1:
        if (FreeTempTileDataBuffersIfPossible() != TRUE)
        {
            DecompressDataWithHeaderWram(sOptionsPlusTilemap, sBg2TilemapBuffer);
            sOptions->gfxLoadState++;
        }
        break;
    case 2:
        ResetTempTileDataBuffers();
        DecompressAndCopyTileDataToVram(3, sScrollBgTiles, 0, 0, 0);
        sOptions->gfxLoadState++;
        break;
    case 3:
        if (FreeTempTileDataBuffersIfPossible() != TRUE)
        {
            DecompressDataWithHeaderWram(sScrollBgTilemap, sBg3TilemapBuffer);
            sOptions->gfxLoadState++;
        }
        break;
    case 4:
        LoadPalette(sOptionsPlusPalette, 64, 32);
        LoadPalette(sScrollBgPalette, 32, 32);
        sOptions->gfxLoadState++;
        break;
    default:
        sOptions->gfxLoadState = 0;
        return TRUE;
    }
    return FALSE;
}

void CB2_InitOptionPlusMenu(void)
{
    u32 i, taskId;
    switch (gMain.state)
    {
    default:
    case 0:
        SetVBlankHBlankCallbacksToNull();
        ClearScheduledBgCopiesToVram();
        ResetVramOamAndBgCntRegs();
        sOptions = AllocZeroed(sizeof(*sOptions));
        FreeAllSpritePalettes();
        ResetTasks();
        ResetSpriteData();
        gMain.state++;
        break;
    case 1:
        DmaClearLarge16(3, (void *)(VRAM), VRAM_SIZE, 0x1000);
        DmaClear32(3, OAM, OAM_SIZE);
        DmaClear16(3, PLTT, PLTT_SIZE);
        ResetBgsAndClearDma3BusyFlags(0);
        ResetBgPositions();
        
        DeactivateAllTextPrinters();
        SetGpuReg(REG_OFFSET_WIN0H, 0);
        SetGpuReg(REG_OFFSET_WIN0V, 0);
        SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG_ALL | WININ_WIN0_OBJ);
        SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_BG_ALL | WINOUT_WIN01_OBJ | WINOUT_WIN01_CLR);
        SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_EFFECT_DARKEN | BLDCNT_TGT1_BG0 | BLDCNT_TGT1_BG2);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 4);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON | DISPCNT_WIN1_ON);
        
        ResetAllBgsCoordinates();
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sOptionMenuBgTemplates, NELEMS(sOptionMenuBgTemplates));
        InitWindows(sOptionMenuWinTemplates);

        sBg2TilemapBuffer = Alloc(0x800);
        memset(sBg2TilemapBuffer, 0, 0x800);
        SetBgTilemapBuffer(2, sBg2TilemapBuffer);
        ScheduleBgCopyTilemapToVram(2);

        sBg3TilemapBuffer = Alloc(0x800);
        memset(sBg3TilemapBuffer, 0, 0x800);
        SetBgTilemapBuffer(3, sBg3TilemapBuffer);
        ScheduleBgCopyTilemapToVram(3);
        gMain.state++;
        break;
    case 2:
        ResetPaletteFade();
        ScanlineEffect_Stop();
        gMain.state++;
        sOptions->gfxLoadState = 0;
        break;
    case 3:
        if (OptionsMenu_LoadGraphics() == TRUE)
        {
            gMain.state++;
            LoadBgTiles(1, GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->tiles, 0x120, 0x1A2);
        }
        break;
    case 4:
        LoadPalette(sOptionMenuBg_Pal, 0, sizeof(sOptionMenuBg_Pal));
        LoadPalette(GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->pal, 0x70, 0x20);
        gMain.state++;
        break;
    case 5:
        LoadPalette(sOptionMenuText_Pal, 16, sizeof(sOptionMenuText_Pal));
        gMain.state++;
        break;
    case 6:
        sOptions->sel_general[MENUITEM_GENERAL_TEXTSPEED]   = gSaveBlock2Ptr->optionsTextSpeed;
        sOptions->sel_general[MENUITEM_GENERAL_BATTLESCENE] = gSaveBlock2Ptr->optionsBattleSceneOff;
        sOptions->sel_general[MENUITEM_GENERAL_BATTLESTYLE] = gSaveBlock2Ptr->optionsBattleStyle;
        sOptions->sel_general[MENUITEM_GENERAL_BUTTONMODE]  = gSaveBlock2Ptr->optionsButtonMode;
        // sOptions->sel_general[MENUITEM_GENERAL_UNIT_SYSTEM] = gSaveBlock2Ptr->optionsUnitSystem;
        sOptions->sel_general[MENUITEM_GENERAL_FRAMETYPE]   = gSaveBlock2Ptr->optionsWindowFrameType;
        
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_DIFFICULTY]  = GetCurrentDifficultyLevel();
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_NUZLOCKE]  = FlagGet(FLAG_SETTINGS_NUZLOCKE);
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_PUZZLES]  = VarGet(VAR_PUZZLE_DIFFICULTY);
        sOptions->sel_difficulty[MENUITEM_DIFFICULTY_SANDBOX]  = FlagGet(FLAG_SANDBOX_MODE);

        sOptions->sel_qol[MENUITEM_QOL_AUTORUN] = FlagGet(FLAG_AUTORUN_OFF);
        sOptions->sel_qol[MENUITEM_QOL_SAVEPROMPTS] = FlagGet(FLAG_SAVE_PROMPT_OFF);
        sOptions->sel_qol[MENUITEM_QOL_SKIPPOKEVIALPROMPT] = FlagGet(FLAG_SKIP_POKEVIAL_PROMPT);
        sOptions->sel_qol[MENUITEM_QOL_OVERWORLDSPEEDUP] = VarGet(VAR_OVERWORLD_SPEEDUP);
        sOptions->sel_qol[MENUITEM_QOL_BATTLESPEEDUP] = VarGet(VAR_BATTLE_SPEEDUP);
        // sOptions->sel_qol[MENUITEM_QOL_HP_BAR]      = gSaveBlock2Ptr->optionsHpBarSpeed;
        // sOptions->sel_qol[MENUITEM_QOL_EXP_BAR]     = gSaveBlock2Ptr->optionsExpBarSpeed;
        // sOptions->sel_qol[MENUITEM_QOL_FONT]        = gSaveBlock2Ptr->optionsCurrentFont;
        // sOptions->sel_qol[MENUITEM_QOL_MATCHCALL]   = gSaveBlock2Ptr->optionsDisableMatchCall;

        sOptions->sel_sound[MENUITEM_SOUND_SOUND]       = gSaveBlock2Ptr->optionsSound;
        sOptions->sel_sound[MENUITEM_SOUND_SURF]       = VarGet(VAR_SURF_MUSIC);
        sOptions->sel_sound[MENUITEM_SOUND_BIKE]       = VarGet(VAR_BIKE_MUSIC);
        sOptions->sel_sound[MENUITEM_SOUND_SANCTUARY]       = VarGet(VAR_SANCTUARY_MUSIC);
        sOptions->sel_sound[MENUITEM_SOUND_WILD]       = VarGet(VAR_WILD_MUSIC);
        sOptions->sel_sound[MENUITEM_SOUND_TRAINER]       = VarGet(VAR_TRAINER_MUSIC);
        sOptions->sel_sound[MENUITEM_SOUND_LEADER]       = VarGet(VAR_LEADER_MUSIC);
        sOptions->sel_sound[MENUITEM_SOUND_ELITE_FOUR]       = VarGet(VAR_ELITE_FOUR_MUSIC);

        sOptions->submenu = MENU_GENERAL;

        gMain.state++;
        break;
    case 7:
        PutWindowTilemap(WIN_TOPBAR);
        DrawTopBarText();
        gMain.state++;
        break;
    case 8:
        PutWindowTilemap(WIN_DESCRIPTION);
        DrawDescriptionText();
        gMain.state++;
        break;
    case 9:
        PutWindowTilemap(WIN_OPTIONS);
        DrawOptionMenuTexts();
        gMain.state++;
        break;
    case 10:
        taskId = CreateTask(Task_OptionMenuFadeIn, 0);
        
        sOptions->arrowTaskId = AddScrollIndicatorArrowPairParameterized(SCROLL_ARROW_UP, 240 / 2, 20, 110, MENUITEM_GENERAL_COUNT - 1, 110, 110, 0);

        for (i = 0; i < min(OPTIONS_ON_SCREEN, MenuItemCount()); i++)
            DrawChoices(i, i * Y_DIFF);

        HighlightOptionMenuItem();

        CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);
        gMain.state++;
        break;
    case 11:
        DrawBgWindowFrames();
        gMain.state++;
        break;
    case 12:
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_BLACK);
        SetVBlankCallback(VBlankCB);
        SetMainCallback2(MainCB2);
        return;
    }
}

static void Task_OptionMenuFadeIn(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        gTasks[taskId].func = Task_OptionMenuProcessInput;
        SetGpuReg(REG_OFFSET_WIN0H, 0); // Idk man Im just trying to stop this stupid graphical bug from happening dont judge me
        SetGpuReg(REG_OFFSET_WIN0V, 0);
        SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG_ALL | WININ_WIN0_OBJ);
        SetGpuReg(REG_OFFSET_WINOUT, WINOUT_WIN01_BG_ALL | WINOUT_WIN01_OBJ | WINOUT_WIN01_CLR);
        SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_EFFECT_DARKEN | BLDCNT_TGT1_BG0 | BLDCNT_TGT1_BG2);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 4);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON | DISPCNT_WIN1_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        HighlightOptionMenuItem();
        return;
    }
}

static void Task_OptionMenuProcessInput(u8 taskId)
{
    int i = 0;
    u8 optionsToDraw = min(OPTIONS_ON_SCREEN , MenuItemCount());
    if (JOY_NEW(A_BUTTON))
    {
        if (sOptions->menuCursor[sOptions->submenu] == MenuItemCancel())
            gTasks[taskId].func = Task_OptionMenuSave;
    }
    else if (JOY_NEW(B_BUTTON))
    {
        gTasks[taskId].func = Task_OptionMenuSave;
    }
    else if (JOY_NEW(DPAD_UP))
    {
        if (sOptions->visibleCursor[sOptions->submenu] == NUM_OPTIONS_FROM_BORDER) // don't advance visible cursor until scrolled to the bottom
        {
            if (--sOptions->menuCursor[sOptions->submenu] == 0)
                sOptions->visibleCursor[sOptions->submenu]--;
            else
                ScrollMenu(1);
        }
        else
        {
            if (--sOptions->menuCursor[sOptions->submenu] < 0) // Scroll all the way to the bottom.
            {
                sOptions->visibleCursor[sOptions->submenu] = sOptions->menuCursor[sOptions->submenu] = optionsToDraw-2;
                ScrollAll(0);
                sOptions->visibleCursor[sOptions->submenu] = optionsToDraw-1;
                sOptions->menuCursor[sOptions->submenu] = MenuItemCount() - 1;
            }
            else
            {
                sOptions->visibleCursor[sOptions->submenu]--;
            }
        }
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        if (sOptions->visibleCursor[sOptions->submenu] == optionsToDraw-2) // don't advance visible cursor until scrolled to the bottom
        {
            if (++sOptions->menuCursor[sOptions->submenu] == MenuItemCount() - 1)
                sOptions->visibleCursor[sOptions->submenu]++;
            else
                ScrollMenu(0);
        }
        else
        {
            if (++sOptions->menuCursor[sOptions->submenu] >= MenuItemCount()-1) // Scroll all the way to the top.
            {
                sOptions->visibleCursor[sOptions->submenu] = optionsToDraw-2;
                sOptions->menuCursor[sOptions->submenu] = MenuItemCount() - optionsToDraw-1;
                ScrollAll(1);
                sOptions->visibleCursor[sOptions->submenu] = sOptions->menuCursor[sOptions->submenu] = 0;
            }
            else
            {
                sOptions->visibleCursor[sOptions->submenu]++;
            }
        }
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
    else if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
    {
        if (sOptions->submenu == MENU_GENERAL)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_general[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsGeneral[cursor].processInput != NULL)
                {
                    sOptions->sel_general[cursor] = sItemFunctionsGeneral[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_general[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_DIFFICULTY)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_difficulty[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsDifficulty[cursor].processInput != NULL)
                {
                    sOptions->sel_difficulty[cursor] = sItemFunctionsDifficulty[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_difficulty[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_QOL)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_qol[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsQOL[cursor].processInput != NULL)
                {
                    sOptions->sel_qol[cursor] = sItemFunctionsQOL[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_qol[cursor])
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
            }
        }
        else if (sOptions->submenu == MENU_SOUND)
        {
            int cursor = sOptions->menuCursor[sOptions->submenu];
            u8 previousOption = sOptions->sel_sound[cursor];
            if (CheckConditions(cursor))
            {
                if (sItemFunctionsSound[cursor].processInput != NULL)
                {
                    sOptions->sel_sound[cursor] = sItemFunctionsSound[cursor].processInput(previousOption);
                    ReDrawAll();
                    DrawDescriptionText();
                }

                if (previousOption != sOptions->sel_sound[cursor])
                {
                    DrawChoices(cursor, sOptions->visibleCursor[sOptions->submenu] * Y_DIFF);
                    switch (cursor) { // which sound option r u in
                        case MENUITEM_SOUND_SURF:
                            switch (sOptions->sel_sound[cursor]) {
                                default:
                                case 0:
                                    PlayBGM(MUS_SURF);
                                    break;
                                case 1:
                                    PlayBGM(MUS_RG_SURF);
                                    break;
                                case 2:
                                    PlayBGM(MUS_DP_SURF);
                                    break;
                                case 3:
                                    PlayBGM(MUS_HG_SURF);
                                    break;
                                case 4:
                                    PlayBGM(MUS_BW_SURF);
                                    break;
                                case 5:
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_BIKE:
                            switch (sOptions->sel_sound[cursor]) {
                                default:
                                case 0:
                                    PlayBGM(MUS_CYCLING);
                                    break;
                                case 1:
                                    PlayBGM(MUS_RG_CYCLING);
                                    break;
                                case 2:
                                    PlayBGM(MUS_DP_CYCLING);
                                    break;
                                case 3:
                                    PlayBGM(MUS_HG_CYCLING);
                                    break;
                                case 4:
                                    PlayBGM(MUS_BW_CYCLING);
                                    break;
                                case 5:
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_SANCTUARY:
                            switch (sOptions->sel_sound[cursor]) {
                                case 0:
                                default:
                                    PlayBGM(MUS_DP_AMITY_SQUARE);
                                    break;
                                case 1:
                                    PlayBGM(MUS_PL_B_HALL);
                                    break;
                                case 2:
                                    PlayBGM(MUS_BW_ACCUMULA);
                                    break;
                                case 3:
                                    PlayBGM(MUS_BW_SKYARROW_BRIDGE);
                                    break;
                                case 4:
                                    PlayBGM(MUS_BW_WHITE_FOREST);
                                    break;
                                case 5:
                                    PlayBGM(MUS_BW_ANVILLE_TOWN);
                                    break;
                                case 6:
                                    PlayBGM(MUS_HG_NATIONAL_PARK);
                                    break;
                                case 7:
                                    PlayBGM(MUS_BW_UNDELLA_SPRING);
                                    break;
                                case 8:
                                    PlayBGM(MUS_B_TOWER);
                                    break;
                                case 9:
                                    PlayBGM(MUS_SOOTOPOLIS);
                                    break;
                                case 10:
                                    PlayBGM(MUS_DP_CANALAVE_DAY);
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_WILD:
                            switch (sOptions->sel_sound[cursor]) {
                                case 0:
                                default:
                                    PlayBGM(MUS_VS_WILD);
                                    break;
                                case 1:
                                    PlayBGM(MUS_RG_VS_WILD);
                                    break;
                                case 2:
                                    PlayBGM(MUS_DP_VS_WILD);
                                    break;
                                case 3:
                                    PlayBGM(MUS_HG_VS_WILD);
                                    break;
                                case 4:
                                    PlayBGM(MUS_HG_VS_WILD_KANTO);
                                    break;
                                case 5:
                                    PlayBGM(MUS_BW_VS_WILD);
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_TRAINER:
                            switch (sOptions->sel_sound[cursor]) {
                                case 0:
                                default:
                                    PlayBGM(MUS_VS_TRAINER);
                                    break;
                                case 1:
                                    PlayBGM(MUS_RG_VS_TRAINER);
                                    break;
                                case 2:
                                    PlayBGM(MUS_DP_VS_TRAINER);
                                    break;
                                case 3:
                                    PlayBGM(MUS_HG_VS_TRAINER);
                                    break;
                                case 4:
                                    PlayBGM(MUS_HG_VS_TRAINER_KANTO);
                                    break;
                                case 5:
                                    PlayBGM(MUS_BW_VS_TRAINER);
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_LEADER:
                            switch (sOptions->sel_sound[cursor]) {
                                case 0:
                                default:
                                    PlayBGM(MUS_VS_GYM_LEADER);
                                    break;
                                case 1:
                                    PlayBGM(MUS_RG_VS_GYM_LEADER);
                                    break;
                                case 2:
                                    PlayBGM(MUS_DP_VS_GYM_LEADER);
                                    break;
                                case 3:
                                    PlayBGM(MUS_HG_VS_GYM_LEADER);
                                    break;
                                case 4:
                                    PlayBGM(MUS_HG_VS_GYM_LEADER_KANTO);
                                    break;
                                case 5:
                                    PlayBGM(MUS_BW_VS_GYM_LEADER);
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_ELITE_FOUR:
                            switch (sOptions->sel_sound[cursor]) {
                                case 0:
                                default:
                                    PlayBGM(MUS_VS_ELITE_FOUR);
                                    break;
                                case 1:
                                    PlayBGM(MUS_RG_VS_GYM_LEADER);
                                    break;
                                case 2:
                                    PlayBGM(MUS_DP_VS_ELITE_FOUR);
                                    break;
                                case 3:
                                    PlayBGM(MUS_HG_VS_GYM_LEADER);
                                    break;
                                case 4:
                                    PlayBGM(MUS_HG_VS_GYM_LEADER_KANTO);
                                    break;
                                case 5:
                                    PlayBGM(MUS_BW_VS_ELITE_FOUR);
                                    break;
                            }
                            break;
                        case MENUITEM_SOUND_SOUND:
                        default:
                            break;
                    }
                }
            }
        }
    }
    else if (JOY_NEW(R_BUTTON))
    {
        if (sOptions->submenu != MENU_QOL)
            sOptions->submenu++;
        else
            sOptions->submenu = 0;

        DrawTopBarText();
        ReDrawAll();
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
    else if (JOY_NEW(L_BUTTON))
    {
        if (sOptions->submenu != 0)
            sOptions->submenu--;
        else
            sOptions->submenu = MENU_QOL;
        
        DrawTopBarText();
        ReDrawAll();
        HighlightOptionMenuItem();
        DrawDescriptionText();
    }
}

static void Task_OptionMenuSave(u8 taskId)
{
    if (GetCurrentDifficultyLevel() != DIFFICULTY_BRUTAL)
        FlagClear(FLAG_TRUE_BRUTAL);
    gSaveBlock2Ptr->optionsTextSpeed        = sOptions->sel_general[MENUITEM_GENERAL_TEXTSPEED];
    gSaveBlock2Ptr->optionsBattleSceneOff   = sOptions->sel_general[MENUITEM_GENERAL_BATTLESCENE];
    gSaveBlock2Ptr->optionsBattleStyle      = sOptions->sel_general[MENUITEM_GENERAL_BATTLESTYLE];
    gSaveBlock2Ptr->optionsButtonMode       = sOptions->sel_general[MENUITEM_GENERAL_BUTTONMODE];
    // gSaveBlock2Ptr->optionsUnitSystem       = sOptions->sel_general[MENUITEM_GENERAL_UNIT_SYSTEM];
    gSaveBlock2Ptr->optionsWindowFrameType  = sOptions->sel_general[MENUITEM_GENERAL_FRAMETYPE];

    SetCurrentDifficultyLevel(sOptions->sel_difficulty[MENUITEM_DIFFICULTY_DIFFICULTY]);
    if (sOptions->sel_difficulty[MENUITEM_DIFFICULTY_NUZLOCKE])
        FlagSet(FLAG_SETTINGS_NUZLOCKE);
    else
        FlagClear(FLAG_SETTINGS_NUZLOCKE);
    VarSet(VAR_PUZZLE_DIFFICULTY, sOptions->sel_difficulty[MENUITEM_DIFFICULTY_PUZZLES]);
    if (sOptions->sel_difficulty[MENUITEM_DIFFICULTY_SANDBOX])
    {
        FlagSet(FLAG_SANDBOX_MODE);
        FlagClear(FLAG_TRUE_BRUTAL);
    }
    else
        FlagClear(FLAG_SANDBOX_MODE);

    if (sOptions->sel_qol[MENUITEM_QOL_AUTORUN])
        FlagSet(FLAG_AUTORUN_OFF);
    else
        FlagClear(FLAG_AUTORUN_OFF);
    if (sOptions->sel_qol[MENUITEM_QOL_SAVEPROMPTS])
        FlagSet(FLAG_SAVE_PROMPT_OFF);
    else
        FlagClear(FLAG_SAVE_PROMPT_OFF);
    if (sOptions->sel_qol[MENUITEM_QOL_SKIPPOKEVIALPROMPT])
        FlagSet(FLAG_SKIP_POKEVIAL_PROMPT);
    else
        FlagClear(FLAG_SKIP_POKEVIAL_PROMPT);
    VarSet(VAR_OVERWORLD_SPEEDUP, sOptions->sel_qol[MENUITEM_QOL_OVERWORLDSPEEDUP]);
    VarSet(VAR_BATTLE_SPEEDUP, sOptions->sel_qol[MENUITEM_QOL_BATTLESPEEDUP]);
    // gSaveBlock2Ptr->optionsHpBarSpeed       = sOptions->sel_qol[MENUITEM_QOL_HP_BAR];
    // gSaveBlock2Ptr->optionsExpBarSpeed      = sOptions->sel_qol[MENUITEM_QOL_EXP_BAR];
    // gSaveBlock2Ptr->optionsCurrentFont      = sOptions->sel_qol[MENUITEM_QOL_FONT];
    // gSaveBlock2Ptr->optionsDisableMatchCall = sOptions->sel_qol[MENUITEM_QOL_MATCHCALL];
    gSaveBlock2Ptr->optionsSound            = sOptions->sel_sound[MENUITEM_SOUND_SOUND];
    VarSet(VAR_SURF_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_SURF]);
    VarSet(VAR_BIKE_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_BIKE]);
    VarSet(VAR_SANCTUARY_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_SANCTUARY]);
    VarSet(VAR_WILD_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_WILD]);
    VarSet(VAR_TRAINER_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_TRAINER]);
    VarSet(VAR_LEADER_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_LEADER]);
    VarSet(VAR_ELITE_FOUR_MUSIC, sOptions->sel_sound[MENUITEM_SOUND_ELITE_FOUR]);

    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
    gTasks[taskId].func = Task_OptionMenuFadeOut;
}

#define try_free(ptr) ({        \
    void ** ptr__ = (void **)&(ptr);   \
    if (*ptr__ != NULL)                \
        Free(*ptr__);                  \
})

static void Task_OptionMenuFadeOut(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        PlayBGM(GetCurrentMapMusic());
        EndORASDowsing();
        DestroyTask(taskId);
        FreeAllWindowBuffers();
        FREE_AND_SET_NULL(sOptions);
        try_free(sBg2TilemapBuffer);
        try_free(sBg3TilemapBuffer);
        SetGpuReg(REG_OFFSET_WIN0H, 0);
        SetGpuReg(REG_OFFSET_WIN0V, 0);
        SetGpuReg(REG_OFFSET_WININ, 0);
        SetGpuReg(REG_OFFSET_WINOUT, 0);
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 4);
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        HideBg(2);
        HideBg(3);
        SetMainCallback2(gMain.savedCallback);
    }
}

static void ScrollMenu(int direction)
{
    int menuItem, pos;
    u8 optionsToDraw = min(OPTIONS_ON_SCREEN, MenuItemCount());

    if (direction == 0) // scroll down
        menuItem = sOptions->menuCursor[sOptions->submenu] + NUM_OPTIONS_FROM_BORDER, pos = optionsToDraw - 1;
    else
        menuItem = sOptions->menuCursor[sOptions->submenu] - NUM_OPTIONS_FROM_BORDER, pos = 0;

    // Hide one
    ScrollWindow(WIN_OPTIONS, direction, Y_DIFF, PIXEL_FILL(0));
    // Show one
    FillWindowPixelRect(WIN_OPTIONS, PIXEL_FILL(0), 0, Y_DIFF * pos, 26 * 8, Y_DIFF);
    // Print
    DrawChoices(menuItem, pos * Y_DIFF);
    DrawLeftSideOptionText(menuItem, (pos * Y_DIFF) + 1);
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}
static void ScrollAll(int direction) // to bottom or top
{
    int i, y, menuItem, pos;
    int scrollCount;
    u8 optionsToDraw = min(OPTIONS_ON_SCREEN, MenuItemCount());

    scrollCount = MenuItemCount() - optionsToDraw;

    // Move items up/down
    ScrollWindow(WIN_OPTIONS, direction, Y_DIFF * scrollCount, PIXEL_FILL(1));

    // Clear moved items
    if (direction == 0)
    {
        y = optionsToDraw - scrollCount;
        if (y < 0)
            y = optionsToDraw;
        y *= Y_DIFF;
    }
    else
    {
        y = 0;
    }

    FillWindowPixelRect(WIN_OPTIONS, PIXEL_FILL(0), 0, y, 26 * 8, Y_DIFF * scrollCount);
    // Print new texts
    for (i = 0; i < scrollCount; i++)
    {
        if (direction == 0) // From top to bottom
            menuItem = MenuItemCount() - 1 - i, pos = optionsToDraw - 1 - i;
        else // From bottom to top
            menuItem = i, pos = i;
        DrawChoices(menuItem, pos * Y_DIFF);
        DrawLeftSideOptionText(menuItem, (pos * Y_DIFF) + 1);
    }
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}

// Process Input functions ****GENERIC****
static int GetMiddleX(const u8 *txt1, const u8 *txt2, const u8 *txt3)
{
    int xMid;
    int widthLeft = GetStringWidth(1, txt1, 0);
    int widthMid = GetStringWidth(1, txt2, 0);
    int widthRight = GetStringWidth(1, txt3, 0);

    widthMid -= (198 - 104);
    xMid = (widthLeft - widthMid - widthRight) / 2 + 104;
    return xMid;
}

static int XOptions_ProcessInput(int x, int selection)
{
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (++selection > (x - 1))
            selection = 0;
    }
    if (JOY_NEW(DPAD_LEFT))
    {
        if (--selection < 0)
            selection = (x - 1);
    }
    return selection;
}

static int ProcessInput_Options_Two(int selection)
{
    if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
        selection ^= 1;

    return selection;
}

static int ProcessInput_Options_Three(int selection)
{
    return XOptions_ProcessInput(3, selection);
}

static int ProcessInput_Options_Four(int selection)
{
    return XOptions_ProcessInput(4, selection);
}

static int ProcessInput_Options_Six(int selection)
{
    return XOptions_ProcessInput(6, selection);
}

static int ProcessInput_Options_Seven(int selection)
{
    return XOptions_ProcessInput(7, selection);
}

static int ProcessInput_Options_Eleven(int selection)
{
    return XOptions_ProcessInput(11, selection);
}

// Process Input functions ****SPECIFIC****
static int ProcessInput_Sound(int selection)
{
    if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT))
    {
        selection ^= 1;
        SetPokemonCryStereo(selection);
    }

    return selection;
}

static int ProcessInput_FrameType(int selection)
{
    if (JOY_NEW(DPAD_RIGHT))
    {
        if (selection < WINDOW_FRAMES_COUNT - 1)
            selection++;
        else
            selection = 0;

        LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
        LoadPalette(GetWindowFrameTilesPal(selection)->pal, 0x70, 0x20);
    }
    if (JOY_NEW(DPAD_LEFT))
    {
        if (selection != 0)
            selection--;
        else
            selection = WINDOW_FRAMES_COUNT - 1;

        LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
        LoadPalette(GetWindowFrameTilesPal(selection)->pal, 0x70, 0x20);
    }
    return selection;
}

// Draw Choices functions ****GENERIC****
static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style, bool8 active)
{
    bool8 choosen = FALSE;
    if (style != 0)
        choosen = TRUE;

    DrawRightSideChoiceText(text, x, y+1, choosen, active);
}

static void DrawChoices_Options_Four(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][3] =
    {
        {0, 1, 2},
        {0, 1, 2},
        {1, 2, 3},
        {1, 2, 3},
    };
    u8 styles[4] = {0};
    int xMid;
    const u8 *order = choiceOrders[selection];

    styles[selection] = 1;
    xMid = GetMiddleX(strings[order[0]], strings[order[1]], strings[order[2]]);

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], xMid, y, styles[order[1]], active);
    DrawOptionMenuChoice(strings[order[2]], GetStringRightAlignXOffset(1, strings[order[2]], 198), y, styles[order[2]], active);
}

static void DrawChoices_Options_Six(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][3] =
    {
        {0, 1, 2},
        {0, 1, 2},
        {1, 2, 3},
        {2, 3, 4},
        {3, 4, 5},
        {3, 4, 5},
    };
    u8 styles[6] = {0};
    int xMid;
    const u8 *order = choiceOrders[selection];

    styles[selection] = 1;
    xMid = GetMiddleX(strings[order[0]], strings[order[1]], strings[order[2]]);

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], xMid, y, styles[order[1]], active);
    DrawOptionMenuChoice(strings[order[2]], GetStringRightAlignXOffset(1, strings[order[2]], 198), y, styles[order[2]], active);
}

static void DrawChoices_Options_Seven(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][3] =
    {
        {0, 1, 2},
        {0, 1, 2},
        {1, 2, 3},
        {2, 3, 4},
        {3, 4, 5},
        {4, 5, 6},
        {4, 5, 6},
    };
    u8 styles[7] = {0};
    int xMid;
    const u8 *order = choiceOrders[selection];

    styles[selection] = 1;
    xMid = GetMiddleX(strings[order[0]], strings[order[1]], strings[order[2]]);

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], xMid, y, styles[order[1]], active);
    DrawOptionMenuChoice(strings[order[2]], GetStringRightAlignXOffset(1, strings[order[2]], 198), y, styles[order[2]], active);
}

static void DrawChoices_Options_Eleven(const u8 *const *const strings, int selection, int y, bool8 active)
{
    static const u8 choiceOrders[][3] =
    {
        {0, 1, 2},
        {0, 1, 2},
        {1, 2, 3},
        {2, 3, 4},
        {3, 4, 5},
        {4, 5, 6},
        {5, 6, 7},
        {6, 7, 8},
        {7, 8, 9},
        {8, 9, 10},
        {8, 9, 10},
    };
    u8 styles[11] = {0};
    int xMid;
    const u8 *order = choiceOrders[selection];

    styles[selection] = 1;
    xMid = GetMiddleX(strings[order[0]], strings[order[1]], strings[order[2]]);

    DrawOptionMenuChoice(strings[order[0]], 104, y, styles[order[0]], active);
    DrawOptionMenuChoice(strings[order[1]], xMid, y, styles[order[1]], active);
    DrawOptionMenuChoice(strings[order[2]], GetStringRightAlignXOffset(1, strings[order[2]], 198), y, styles[order[2]], active);
}

static void ReDrawAll(void)
{
    u8 menuItem = sOptions->menuCursor[sOptions->submenu] - sOptions->visibleCursor[sOptions->submenu];
    u8 i;
    u8 optionsToDraw = min(OPTIONS_ON_SCREEN, MenuItemCount());

    if (MenuItemCount() <= OPTIONS_ON_SCREEN) // Draw or delete the scrolling arrows based on options in the menu
    {
        if (sOptions->arrowTaskId != TASK_NONE)
        {
            RemoveScrollIndicatorArrowPair(sOptions->arrowTaskId);
            sOptions->arrowTaskId = TASK_NONE;
        }
    }
    else
    {
        if (sOptions->arrowTaskId == TASK_NONE)
            sOptions->arrowTaskId = AddScrollIndicatorArrowPairParameterized(SCROLL_ARROW_UP, 240 / 2, 20, 110, MenuItemCount() - 1, 110, 110, 0);

    }

    FillWindowPixelBuffer(WIN_OPTIONS, PIXEL_FILL(0));
    for (i = 0; i < optionsToDraw; i++)
    {
        DrawChoices(menuItem+i, i * Y_DIFF);
        DrawLeftSideOptionText(menuItem+i, (i * Y_DIFF) + 1);
    }
    CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
}

// Process Input functions ****SPECIFIC****
static const u8 *const sTextSpeedStrings[] = {COMPOUND_STRING("Slow"), COMPOUND_STRING("Medium"), COMPOUND_STRING("Fast"), COMPOUND_STRING("Insta")};
static void DrawChoices_TextSpeed(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_GENERAL_TEXTSPEED);
    DrawChoices_Options_Four(sTextSpeedStrings, selection, y, active);
}

static void DrawChoices_BattleScene(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_GENERAL_BATTLESCENE);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("On"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Off"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Off"), 198), y, styles[1], active);
}

static const u8 *const sDifficultyStrings[] = {COMPOUND_STRING("Casual"), COMPOUND_STRING("Normal"), COMPOUND_STRING("Hard"), COMPOUND_STRING("Brutal")};
static void DrawChoices_Difficulty(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_DIFFICULTY);
    DrawChoices_Options_Four(sDifficultyStrings, selection, y, active);
}

static void DrawChoices_Nuzlocke(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_NUZLOCKE);
    u8 styles[2] = {0};

    if (active)
    {
        styles[selection] = 1;
        DrawOptionMenuChoice(COMPOUND_STRING("Off"), 104, y, styles[0], active);
        DrawOptionMenuChoice(COMPOUND_STRING("On"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("On"), 198), y, styles[1], active);
    }
    else
    {
        styles[0] = 1;
        DrawOptionMenuChoice(COMPOUND_STRING("Off"), 104, y, styles[0], TRUE);
        DrawOptionMenuChoice(COMPOUND_STRING("On"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("On"), 198), y, styles[1], FALSE);
    }
}

static void DrawChoices_Puzzles(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_PUZZLES);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(COMPOUND_STRING("On"), COMPOUND_STRING("Hint"), COMPOUND_STRING("Skip"));
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("On"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Hint"), xMid, y, styles[1], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Skip"), GetStringRightAlignXOffset(1, COMPOUND_STRING("Skip"), 198), y, styles[2], active);
}

static void DrawChoices_Sandbox(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_DIFFICULTY_SANDBOX);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("On"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Off"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Off"), 198), y, styles[1], active);
}

static void DrawChoices_Autorun(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_QOL_AUTORUN);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("On"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Off"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Off"), 198), y, styles[1], active);
}

static void DrawChoices_SavePrompts(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_QOL_SAVEPROMPTS);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("On"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Off"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Off"), 198), y, styles[1], active);
}

static void DrawChoices_PokevialPrompts(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_QOL_SKIPPOKEVIALPROMPT);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("Prompt"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Skip"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Skip"), 198), y, styles[1], active);
}

static void DrawChoices_OverworldSpeedup(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_QOL_OVERWORLDSPEEDUP);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(COMPOUND_STRING("1x"), COMPOUND_STRING("2x"), COMPOUND_STRING("4x"));
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("1x"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("2x"), xMid, y, styles[1], active);
    DrawOptionMenuChoice(COMPOUND_STRING("4x"), GetStringRightAlignXOffset(1, COMPOUND_STRING("4x"), 198), y, styles[2], active);
}

static void DrawChoices_BattleSpeedup(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_QOL_BATTLESPEEDUP);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(COMPOUND_STRING("1x"), COMPOUND_STRING("2x"), COMPOUND_STRING("3x"));
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("1x"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("2x"), xMid, y, styles[1], active);
    DrawOptionMenuChoice(COMPOUND_STRING("3x"), GetStringRightAlignXOffset(1, COMPOUND_STRING("3x"), 198), y, styles[2], active);
}

static void DrawChoices_BattleStyle(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_GENERAL_BATTLESTYLE);
    u8 styles[2] = {0};

    if (active)
    {
        styles[selection] = 1;
        DrawOptionMenuChoice(COMPOUND_STRING("Shift"), 104, y, styles[0], active);
        DrawOptionMenuChoice(COMPOUND_STRING("Set"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Set"), 198), y, styles[1], active);
    }
    else
    {
        styles[1] = 1;
        DrawOptionMenuChoice(COMPOUND_STRING("Shift"), 104, y, styles[0], FALSE);
        DrawOptionMenuChoice(COMPOUND_STRING("Set"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Set"), 198), y, styles[1], TRUE);
    }
}

static void DrawChoices_Sound(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_SOUND);
    u8 styles[2] = {0};
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("Mono"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("Stereo"), GetStringRightAlignXOffset(FONT_NORMAL, COMPOUND_STRING("Stereo"), 198), y, styles[1], active);
}

static const u8 *const sSurfBikeMusicStrings[] = {COMPOUND_STRING("RSE"), COMPOUND_STRING("FRLG"), COMPOUND_STRING("DPPt"),  COMPOUND_STRING("HGSS"), COMPOUND_STRING("BW"), COMPOUND_STRING("Off")};
static void DrawChoices_Surf(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_SURF);
    DrawChoices_Options_Six(sSurfBikeMusicStrings, selection, y, active);
}

static void DrawChoices_Bike(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_BIKE);
    DrawChoices_Options_Six(sSurfBikeMusicStrings, selection, y, active);
}

static const u8 *const sSanctuaryMusicStrings[] = {COMPOUND_STRING("1"), COMPOUND_STRING("2"), COMPOUND_STRING("3"),  COMPOUND_STRING("4"), COMPOUND_STRING("5"), COMPOUND_STRING("6"), COMPOUND_STRING("7"), COMPOUND_STRING("8"), COMPOUND_STRING("9"), COMPOUND_STRING("10"), COMPOUND_STRING("11")};
static void DrawChoices_Sanctuary(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_SANCTUARY);
    DrawChoices_Options_Eleven(sSanctuaryMusicStrings, selection, y, active);
}

static const u8 *const sMusicStrings[] = {COMPOUND_STRING("RSE"), COMPOUND_STRING("FRLG"), COMPOUND_STRING("DPPt"),  COMPOUND_STRING("HGSS 1"), COMPOUND_STRING("HGSS 2"), COMPOUND_STRING("BW"), COMPOUND_STRING("Random")};
static void DrawChoices_Wild(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_WILD);
    DrawChoices_Options_Seven(sMusicStrings, selection, y, active);
}

static void DrawChoices_Trainer(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_TRAINER);
    DrawChoices_Options_Seven(sMusicStrings, selection, y, active);
}

static void DrawChoices_Leader(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_LEADER);
    DrawChoices_Options_Seven(sMusicStrings, selection, y, active);
}

static void DrawChoices_EliteFour(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_SOUND_ELITE_FOUR);
    DrawChoices_Options_Seven(sMusicStrings, selection, y, active);
}

static void DrawChoices_ButtonMode(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_GENERAL_BUTTONMODE);
    u8 styles[3] = {0};
    int xMid = GetMiddleX(COMPOUND_STRING("Normal"), COMPOUND_STRING("LR"), COMPOUND_STRING("L=A"));
    styles[selection] = 1;

    DrawOptionMenuChoice(COMPOUND_STRING("Normal"), 104, y, styles[0], active);
    DrawOptionMenuChoice(COMPOUND_STRING("LR"), xMid, y, styles[1], active);
    DrawOptionMenuChoice(COMPOUND_STRING("L=A"), GetStringRightAlignXOffset(1, COMPOUND_STRING("L=A"), 198), y, styles[2], active);
}

static const u8 sText_Normal[] = _("NORMAL");
static void DrawChoices_BarSpeed(int selection, int y) //HP and EXP
{
    // bool8 active = CheckConditions(MENUITEM_QOL_EXP_BAR);

    // if (selection == 0)
    //      DrawOptionMenuChoice(sText_Normal, 104, y, 1, active);
    // else if (selection < 10)
    // {
    //     u8 textPlus[] = _("+1{0x77}{0x77}{0x77}{0x77}{0x77}"); // 0x77 is to clear INSTANT text
    //     textPlus[1] = CHAR_0 + selection;
    //     DrawOptionMenuChoice(textPlus, 104, y, 1, active);
    // }
    // else
    //     DrawOptionMenuChoice(sText_Instant, 104, y, 1, active);
}

static void DrawChoices_UnitSystem(int selection, int y)
{
    // bool8 active = CheckConditions(MENUITEM_GENERAL_UNIT_SYSTEM);
    // u8 styles[2] = {0};
    // styles[selection] = 1;

    // DrawOptionMenuChoice(gText_UnitSystemImperial, 104, y, styles[0], active);
    // DrawOptionMenuChoice(gText_UnitSystemMetric, GetStringRightAlignXOffset(1, gText_UnitSystemMetric, 198), y, styles[1], active);
}

static const u8 gText_FrameTypeNumber[]    = _("{COLOR GREEN}{SHADOW LIGHT_GREEN}");

static void DrawChoices_FrameType(int selection, int y)
{
    bool8 active = CheckConditions(MENUITEM_GENERAL_FRAMETYPE);
    u8 text[16];
    u8 n = selection + 1;
    u16 i;

    for (i = 0; gText_FrameTypeNumber[i] != EOS && i <= 5; i++)
        text[i] = gText_FrameTypeNumber[i];

    // Convert a number to decimal string
    if (n / 10 != 0)
    {
        text[i] = n / 10 + CHAR_0;
        i++;
        text[i] = n % 10 + CHAR_0;
        i++;
    }
    else
    {
        text[i] = n % 10 + CHAR_0;
        i++;
        text[i] = 0x77;
        i++;
    }

    text[i] = EOS;

    DrawOptionMenuChoice(COMPOUND_STRING("Type"), 104, y, 0, active);
    DrawOptionMenuChoice(text, 128, y, 1, active);
}

static void DrawChoices_Font(int selection, int y)
{
    // bool8 active = CheckConditions(MENUITEM_QOL_FONT);
    // u8 styles[2] = {0};
    // styles[selection] = 1;

    // DrawOptionMenuChoice(gText_OptionFontEmerald, 104, y, styles[0], active);
    // DrawOptionMenuChoice(gText_OptionFontFireRed, GetStringRightAlignXOffset(1, gText_OptionFontFireRed, 198), y, styles[1], active);
}

static void DrawChoices_MatchCall(int selection, int y)
{
    // bool8 active = CheckConditions(MENUITEM_QOL_MATCHCALL);
    // u8 styles[2] = {0};
    // styles[selection] = 1;

    // DrawOptionMenuChoice(gText_BattleSceneOn, 104, y, styles[0], active);
    // DrawOptionMenuChoice(gText_BattleSceneOff, GetStringRightAlignXOffset(1, gText_BattleSceneOff, 198), y, styles[1], active);
}


// Background tilemap
#define TILE_TOP_CORNER_L 0x1A2 // 418
#define TILE_TOP_EDGE     0x1A3 // 419
#define TILE_TOP_CORNER_R 0x1A4 // 420
#define TILE_LEFT_EDGE    0x1A5 // 421
#define TILE_RIGHT_EDGE   0x1A7 // 423
#define TILE_BOT_CORNER_L 0x1A8 // 424
#define TILE_BOT_EDGE     0x1A9 // 425
#define TILE_BOT_CORNER_R 0x1AA // 426

static void DrawBgWindowFrames(void)
{
    //                     bg, tile,              x, y, width, height, palNum
    // Option Texts window
    //FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L,  1,  2,  1,  1,  7);
    //FillBgTilemapBufferRect(1, TILE_TOP_EDGE,      2,  2, 26,  1,  7);
    //FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28,  2,  1,  1,  7);
    //FillBgTilemapBufferRect(1, TILE_LEFT_EDGE,     1,  3,  1, 16,  7);
    //FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE,   28,  3,  1, 16,  7);
    //FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L,  1, 13,  1,  1,  7);
    //FillBgTilemapBufferRect(1, TILE_BOT_EDGE,      2, 13, 26,  1,  7);
    //FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 13,  1,  1,  7);

    // Description window
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L,  1, 14,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_EDGE,      2, 14, 27,  1,  7);
    FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28, 14,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_LEFT_EDGE,     1, 15,  1,  4,  7);
    FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE,   28, 15,  1,  4,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L,  1, 19,  1,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_EDGE,      2, 19, 27,  1,  7);
    FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 19,  1,  1,  7);

    CopyBgTilemapBufferToVram(1);
}
