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
extern Rect16 D_80089F5C[];
extern Icon D_80089F6C[];
extern Ent8 settingsItems[];
extern Msg menuItems[];
extern u8 lastMenuPart;
extern u8 lastMenuSel;
void pollPadButtons(void);
void pollMenuButtons(void);
u16 func_8000E2EC(void);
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

static inline u8 getMenu(void) { return lastMenuSel; }
static inline u8 getItem(void) { return lastMenuPart; }
static inline u16 itemText(s32 menu, s32 item) { return menuItems[menu].subs[item].key; }
#define KEY itemText(getMenu(), getItem())

void func_8004CA54(s16 sel, u8 *step, s16 *last, s16 *iconA, s16 *iconB, u8 held) {
    Cmd *g;
    s16 msg;
    u16 keys;
    u16 i;
    char *str;

    g = beginFrameDl();
    msg = -1;
    gfxClearZBuffer(&g);
    gfxClearColorBuffer(&g);
    drawBlip(&g, D_80089F6C[16].id, 0xFF);
    drawBlip(&g, D_80089F6C[17].id, 0xFF);
    drawBlip(&g, D_80089F6C[6].id, 0xFF);
    setBlipPos(D_80089F6C[7].id, D_80089F5C[sel].x0, D_80089F5C[sel].y0);
    drawBlip(&g, D_80089F6C[7].id, 0xFF);
    pollPadButtons();
    keys = func_8000E2EC();
    if (keys & 0x10) {
        *iconA = 0xCD;
        *iconB = -1;
    } else if (keys & 0x20) {
        *iconA = 0xC6;
        *iconB = -1;
    } else if (keys & 1) {
        *iconA = 0xC9;
        *iconB = -1;
    } else if (keys & 8) {
        *iconA = 0xC8;
        *iconB = -1;
    } else if (keys & 4) {
        *iconA = 0xCB;
        *iconB = -1;
    } else if (keys & 2) {
        *iconA = 0xCA;
        *iconB = -1;
    } else if (keys & 0x2000) {
        *iconA = 0xCF;
        *iconB = -1;
    } else if (keys & 0x800) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x400) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x200) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x100) {
        *iconA = 0xC7;
        *iconB = -1;
    } else if (keys & 0x8000) {
        *iconA = 0xC4;
        *iconB = -1;
    } else if (keys & 0x4000) {
        *iconA = 0xC5;
        *iconB = -1;
    }
    if (KEY != 0xC1 && KEY != 0xF9 && KEY != 0xB9) {
        if (getButtonMapIndex() == 0) {
            if ((keys & 0x10) && (keys & 8)) {
                *iconB = 0xC8;
            } else if ((keys & 0x10) && (keys & 1)) {
                *iconB = 0xC9;
            } else if ((keys & 0x10) && (keys & 2)) {
                *iconB = 0xCA;
            }
        } else {
            if ((keys & 0x20) && (keys & 0x800)) {
                *iconB = 0xC7;
            } else if ((keys & 0x20) && (keys & 0x100)) {
                *iconB = 0xC7;
            } else if ((keys & 0x20) && (keys & 0x200)) {
                *iconB = 0xC7;
            }
        }
    }
    if (*iconA != -1) {
        drawBlip(&g, *iconA, 0xFF);
    }
    if (*iconB != -1) {
        drawBlip(&g, *iconB, 0xFF);
    }
    pollMenuButtons();
    if (func_8000E2EC() && !(func_8000E2EC() & 0x1000)) {
        msg = 0x566;
        switch (KEY) {
        case 0xC1:
            if (func_8000E2EC() & 0x10) {
                msg = 0x52B;
            } else if (func_8000E2EC() & 8) {
                msg = 0x555;
            } else if (func_8000E2EC() & 4) {
                msg = 0x55D;
            } else if (func_8000E2EC() & 0x2000) {
                msg = 0x46B;
            } else if (func_8000E2EC() & 0x8000) {
                msg = 0x566;
            } else if (func_8000E2EC() & 0x4000) {
                msg = 0x535;
            }
            break;
        case 0xF9:
            if (func_8000E2EC() & 0x10) {
                msg = 0x471;
            } else if (func_8000E2EC() & 0x20) {
                msg = 0x471;
            } else if (func_8000E2EC() & 1) {
                msg = 0x856;
            } else if (func_8000E2EC() & 8) {
                msg = 0x4EA;
            } else if (func_8000E2EC() & 4) {
                msg = 0x834;
            } else if (func_8000E2EC() & 2) {
                msg = 0x845;
            } else if (func_8000E2EC() & 0x800) {
                msg = 0x4EA;
            } else if (func_8000E2EC() & 0x400) {
                msg = 0x834;
            } else if (func_8000E2EC() & 0x200) {
                msg = 0x845;
            } else if (func_8000E2EC() & 0x100) {
                msg = 0x856;
            } else if (func_8000E2EC() & 0x8000) {
                msg = 0x543;
            } else if (func_8000E2EC() & 0x4000) {
                msg = 0x54D;
            }
            break;
        case 0xB9:
            if (func_8000E2EC() & 0x2000) {
                msg = 0x46B;
            }
            break;
        default:
            if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 8)) {
                msg = 0x49C;
            } else if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 1)) {
                msg = 0x4DF;
            } else if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 2)) {
                msg = 0x4D5;
            } else if (func_8000E2EC() & 0x10) {
                msg = 0x471;
            } else if (func_8000E2EC() & 0x20) {
                msg = 0x483;
            } else if (func_8000E2EC() & 4) {
                msg = 0x4A1;
            } else if (func_8000E2EC() & 2) {
                msg = 0x4C5;
            } else if (func_8000E2EC() & 0x2000) {
                msg = 0x46B;
            } else if (func_8000E2EC() & 0x800) {
                msg = 0x4EA;
            } else if (func_8000E2EC() & 0x400) {
                msg = 0x834;
            } else if (func_8000E2EC() & 0x200) {
                msg = 0x845;
            } else if (func_8000E2EC() & 0x100) {
                msg = 0x856;
            } else if (func_8000E2EC() & 0x8000) {
                msg = 0x437;
            } else if (func_8000E2EC() & 0x4000) {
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
        *step = 0;
        *last = msg;
    } else if (*last != -1) {
        if (!timerExpired(2)) {
            drawTextInBox(&g, 0x31, 0xAD, 0xDC, 0xC, getString(*last));
        } else {
            timerStart(2, 50);
            *iconA = *iconB = *last = -1;
        }
    } else {
        if (timerExpired(2)) {
            if (++*step >= 3) {
                *step = 0;
            }
            timerStart(2, 50);
        }
        setTextAlpha(0xFF);
        setTextColor(0x80, 0x80, 0x80);
        switch (*step) {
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
        if (i == sel) {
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
            drawTextInBox(&g, D_80089F5C[i].x0, D_80089F5C[i].y0, D_80089F5C[i].x1 - D_80089F5C[i].x0, D_80089F5C[i].y1 - D_80089F5C[i].y0, getString(0x512));
            if (i == sel) {
                setTextAlpha(0xC8);
                setTextColor(0xFF, 0xFF, 0xFF);
            } else {
                setTextAlpha(0xFF);
                setTextColor(0x80, 0x80, 0x80);
            }
            drawText(&g, center(0x99, str) + 0x80, D_80089F5C[i].y0 + 9, str, 0);
        } else {
            drawText(&g, D_80089F5C[i].x0 + 7, D_80089F5C[i].y0 + 9, getString(settingsItems[i].f), 0);
            if (i == sel) {
                setTextAlpha(0xC8);
                setTextColor(0xFF, 0xFF, 0xFF);
            } else {
                setTextAlpha(0xFF);
                setTextColor(0x80, 0x80, 0x80);
            }
            drawText(&g, center(0x99, str) + 0x80, D_80089F5C[i].y0 + 9, str, 0);
        }
    }
    drawTitleText(&g, 0x59A);
    if (held) {
        drawFillRect(&g, 0x3C, 0x60, 0x104, 0x8C, 0, 0, 0, 0xC8);
        drawText(&g, (0x140 - textWidth(getString(0x868))) / 2, 0x6A, getString(0x868), 0);
        drawText(&g, (0x140 - textWidth(getString(0x870))) / 2, 0x78, getString(0x870), 0);
        drawText(&g, (0x140 - textWidth(getString(0x889))) / 2, 0x86, getString(0x889), 0);
    }
    submitGfxTask(g);
}
