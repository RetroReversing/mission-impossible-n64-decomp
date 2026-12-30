#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { s16 x0; s16 x1; s16 y0; s16 y1; } Rect16;
typedef struct { s32 (*fn)(s8); u16 f; u16 pad; } Ent8;
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    struct Msg *subs;
} Msg;
extern Rect16 settingsRects[];
extern Icon settingsMenuBlips[];
extern Ent8 settingsItems[];
extern Msg menuItems[];
extern u8 menuPartIndex;
extern u8 menuSelIndex;
void pollPadButtons(void);
void pollMenuButtons(void);
u16 getMenuDirsHeld(void);
u16 getButtonMapIndex(void);
void timerStart(s16, s16);
u8 timerExpired(s16);
char *getString(u16);
s8 getSoundSetting(void);
void drawTextInBox(Cmd **, s16, s16, s16, s16, char *);
void drawTitleText(Cmd **, s32);
void drawFillRect(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
void setBlipPos(s16, s16, s16);
void drawBlip(Cmd **, s16, u8);
Cmd *beginFrameDl(void);
void submitGfxTask(Cmd *);
void gfxClearColorBuffer(Cmd **);
void gfxClearZBuffer(Cmd **);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u16 textWidth(char *);
void drawText(Cmd **, s16, s16, char *, u8);

static inline s32 center(s32 width, char *str) {
    return (width - textWidth(str)) / 2;
}

static inline u8 getMenu(void) { return menuSelIndex; }
static inline u8 getItem(void) { return menuPartIndex; }
static inline u16 itemText(s32 menu, s32 item) { return menuItems[menu].subs[item].key; }
#define KEY itemText(getMenu(), getItem())

/* Draws the settings screen: button icons, the rotating help text, the option rows and the hold-to-reset box. */ void drawSettingsScreen(s16 selIndex, u8 *helpStep, s16 *lastMsg, s16 *iconPrimary, s16 *iconSecondary, u8 showHoldHelp) {
    Cmd *g;
    s16 msg;
    u16 keys;
    u16 i;
    char *str;

    g = beginFrameDl();
    msg = -1;
    gfxClearZBuffer(&g);
    gfxClearColorBuffer(&g);
    drawBlip(&g, settingsMenuBlips[16].id, 0xFF);
    drawBlip(&g, settingsMenuBlips[17].id, 0xFF);
    drawBlip(&g, settingsMenuBlips[6].id, 0xFF);
    setBlipPos(settingsMenuBlips[7].id, settingsRects[selIndex].x0, settingsRects[selIndex].y0);
    drawBlip(&g, settingsMenuBlips[7].id, 0xFF);
    pollPadButtons();
    keys = getMenuDirsHeld();
    if (keys & 0x10) {
        *iconPrimary = 0xCD;
        *iconSecondary = -1;
    } else if (keys & 0x20) {
        *iconPrimary = 0xC6;
        *iconSecondary = -1;
    } else if (keys & 1) {
        *iconPrimary = 0xC9;
        *iconSecondary = -1;
    } else if (keys & 8) {
        *iconPrimary = 0xC8;
        *iconSecondary = -1;
    } else if (keys & 4) {
        *iconPrimary = 0xCB;
        *iconSecondary = -1;
    } else if (keys & 2) {
        *iconPrimary = 0xCA;
        *iconSecondary = -1;
    } else if (keys & 0x2000) {
        *iconPrimary = 0xCF;
        *iconSecondary = -1;
    } else if (keys & 0x800) {
        *iconPrimary = 0xC7;
        *iconSecondary = -1;
    } else if (keys & 0x400) {
        *iconPrimary = 0xC7;
        *iconSecondary = -1;
    } else if (keys & 0x200) {
        *iconPrimary = 0xC7;
        *iconSecondary = -1;
    } else if (keys & 0x100) {
        *iconPrimary = 0xC7;
        *iconSecondary = -1;
    } else if (keys & 0x8000) {
        *iconPrimary = 0xC4;
        *iconSecondary = -1;
    } else if (keys & 0x4000) {
        *iconPrimary = 0xC5;
        *iconSecondary = -1;
    }
    if (KEY != 0xC1 && KEY != 0xF9 && KEY != 0xB9) {
        if (getButtonMapIndex() == 0) {
            if ((keys & 0x10) && (keys & 8)) {
                *iconSecondary = 0xC8;
            } else if ((keys & 0x10) && (keys & 1)) {
                *iconSecondary = 0xC9;
            } else if ((keys & 0x10) && (keys & 2)) {
                *iconSecondary = 0xCA;
            }
        } else {
            if ((keys & 0x20) && (keys & 0x800)) {
                *iconSecondary = 0xC7;
            } else if ((keys & 0x20) && (keys & 0x100)) {
                *iconSecondary = 0xC7;
            } else if ((keys & 0x20) && (keys & 0x200)) {
                *iconSecondary = 0xC7;
            }
        }
    }
    if (*iconPrimary != -1) {
        drawBlip(&g, *iconPrimary, 0xFF);
    }
    if (*iconSecondary != -1) {
        drawBlip(&g, *iconSecondary, 0xFF);
    }
    pollMenuButtons();
    if (getMenuDirsHeld() && !(getMenuDirsHeld() & 0x1000)) {
        msg = 0x566;
        switch (KEY) {
        case 0xC1:
            if (getMenuDirsHeld() & 0x10) {
                msg = 0x52B;
            } else if (getMenuDirsHeld() & 8) {
                msg = 0x555;
            } else if (getMenuDirsHeld() & 4) {
                msg = 0x55D;
            } else if (getMenuDirsHeld() & 0x2000) {
                msg = 0x46B;
            } else if (getMenuDirsHeld() & 0x8000) {
                msg = 0x566;
            } else if (getMenuDirsHeld() & 0x4000) {
                msg = 0x535;
            }
            break;
        case 0xF9:
            if (getMenuDirsHeld() & 0x10) {
                msg = 0x471;
            } else if (getMenuDirsHeld() & 0x20) {
                msg = 0x471;
            } else if (getMenuDirsHeld() & 1) {
                msg = 0x856;
            } else if (getMenuDirsHeld() & 8) {
                msg = 0x4EA;
            } else if (getMenuDirsHeld() & 4) {
                msg = 0x834;
            } else if (getMenuDirsHeld() & 2) {
                msg = 0x845;
            } else if (getMenuDirsHeld() & 0x800) {
                msg = 0x4EA;
            } else if (getMenuDirsHeld() & 0x400) {
                msg = 0x834;
            } else if (getMenuDirsHeld() & 0x200) {
                msg = 0x845;
            } else if (getMenuDirsHeld() & 0x100) {
                msg = 0x856;
            } else if (getMenuDirsHeld() & 0x8000) {
                msg = 0x543;
            } else if (getMenuDirsHeld() & 0x4000) {
                msg = 0x54D;
            }
            break;
        case 0xB9:
            if (getMenuDirsHeld() & 0x2000) {
                msg = 0x46B;
            }
            break;
        default:
            if ((getMenuDirsHeld() & 0x10) && (getMenuDirsHeld() & 8)) {
                msg = 0x49C;
            } else if ((getMenuDirsHeld() & 0x10) && (getMenuDirsHeld() & 1)) {
                msg = 0x4DF;
            } else if ((getMenuDirsHeld() & 0x10) && (getMenuDirsHeld() & 2)) {
                msg = 0x4D5;
            } else if (getMenuDirsHeld() & 0x10) {
                msg = 0x471;
            } else if (getMenuDirsHeld() & 0x20) {
                msg = 0x483;
            } else if (getMenuDirsHeld() & 4) {
                msg = 0x4A1;
            } else if (getMenuDirsHeld() & 2) {
                msg = 0x4C5;
            } else if (getMenuDirsHeld() & 0x2000) {
                msg = 0x46B;
            } else if (getMenuDirsHeld() & 0x800) {
                msg = 0x4EA;
            } else if (getMenuDirsHeld() & 0x400) {
                msg = 0x834;
            } else if (getMenuDirsHeld() & 0x200) {
                msg = 0x845;
            } else if (getMenuDirsHeld() & 0x100) {
                msg = 0x856;
            } else if (getMenuDirsHeld() & 0x8000) {
                msg = 0x437;
            } else if (getMenuDirsHeld() & 0x4000) {
                msg = 0x44C;
            }
            break;
        }
    }
    setTextAlpha(0xFF);
    setTextColor(0x80, 0x80, 0x80);
    if (msg != -1) {
        timerStart(2, 50);
        drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(msg));
        *helpStep = 0;
        *lastMsg = msg;
    } else if (*lastMsg != -1) {
        if (!timerExpired(2)) {
            drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(*lastMsg));
        } else {
            timerStart(2, 50);
            *iconPrimary = *iconSecondary = *lastMsg = -1;
        }
    } else {
        if (timerExpired(2)) {
            if (++*helpStep >= 3) {
                *helpStep = 0;
            }
            timerStart(2, 50);
        }
        setTextAlpha(0xFF);
        setTextColor(0x80, 0x80, 0x80);
        switch (*helpStep) {
        case 0:
            drawBlip(&g, 0xCE, 0xFF);
            drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x496));
            break;
        case 1:
            drawBlip(&g, 0xC4, 0xFF);
            if (KEY == 0xF9) {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x543));
            } else if (KEY == 0xB9) {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x566));
            } else if (KEY == 0xC1) {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x566));
            } else {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x437));
            }
            break;
        case 2:
            drawBlip(&g, 0xC5, 0xFF);
            if (KEY == 0xC1) {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x535));
            } else if (KEY == 0xF9) {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x54D));
            } else if (KEY == 0xB9) {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x566));
            } else {
                drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(0x44C));
            }
            break;
        }
    }
    for (i = 0; i < settingsItems[i].f; i++) {
        if (i == selIndex) {
            setTextAlpha(0xFF);
            setTextColor(0x14, 0x14, 0x50);
        } else {
            setTextAlpha(0xC8);
            setTextColor(0x5A, 0x5A, 0x96);
        }
        switch (settingsItems[i].f) {
        case 0x1CF:
            if (getSoundSetting() == 1) {
                str = getString(0x1E3);
            } else {
                str = getString(0x1DB);
            }
            break;
        case 0x51D:
            if (getButtonMapIndex() == 0) {
                str = getString(0x4F9);
            } else {
                str = getString(0x506);
            }
            break;
        }
        if (settingsItems[i].f == 0x512) {
            drawTextInBox(&g, settingsRects[i].x0, settingsRects[i].y0, settingsRects[i].x1 - settingsRects[i].x0, settingsRects[i].y1 - settingsRects[i].y0, getString(0x512));
            if (i == selIndex) {
                setTextAlpha(0xC8);
                setTextColor(0xFF, 0xFF, 0xFF);
            } else {
                setTextAlpha(0xFF);
                setTextColor(0x80, 0x80, 0x80);
            }
            drawText(&g, center(0x99, str) + 0x80, settingsRects[i].y0 + 9, str, 0);
        } else {
            drawText(&g, settingsRects[i].x0 + 7, settingsRects[i].y0 + 9, getString(settingsItems[i].f), 0);
            if (i == selIndex) {
                setTextAlpha(0xC8);
                setTextColor(0xFF, 0xFF, 0xFF);
            } else {
                setTextAlpha(0xFF);
                setTextColor(0x80, 0x80, 0x80);
            }
            drawText(&g, center(0x99, str) + 0x80, settingsRects[i].y0 + 9, str, 0);
        }
    }
    drawTitleText(&g, 0x59A);
    if (showHoldHelp) {
        drawFillRect(&g, 0x3C, 0x60, 0x104, 0x8C, 0, 0, 0, 0xC8);
        drawText(&g, (0x140 - textWidth(getString(0x868))) / 2, 0x6A, getString(0x868), 0);
        drawText(&g, (0x140 - textWidth(getString(0x870))) / 2, 0x78, getString(0x870), 0);
        drawText(&g, (0x140 - textWidth(getString(0x889))) / 2, 0x86, getString(0x889), 0);
    }
    submitGfxTask(g);
}

