#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct Msg {
    u16 key;
    u8 flags;
    u8 unk3;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    struct Msg *subs;
} Msg;
extern Icon menuHeaderIcons[];
extern Icon *menuItemIcons[];
extern s16 menuIconFrame;
extern u32 menuIconNextTick;
extern s8 menuOpenStage;
extern s16 menuOpenStep;
extern s16 menuOpenTick;
char *getString(s32);
u16 playSoundAt(u16, void *, u16);
void encodeFontText(char *);
void drawMenuItems(Cmd **, Msg *, u8, s16);
s16 menuFindNextItem(Msg *);
void drawTextInBox(Cmd **, s16, s16, s16, s16, char *);
void drawMenuHeading(Cmd **, char *);
void setMenuItemTextStyle(s32, Cmd **);
u8 getMenuMode(void);
void drawFillRect(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
void drawMenuBox(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
void drawBlip(Cmd **, s16, u8);
Cmd *beginFrameDl(void);
void submitGfxTask(Cmd *);
u32 getFrameCount(void);
void gfxClearColorBuffer(Cmd **);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
#define PKT(a, b) { Cmd *p = dl++; p->w0 = (a); p->w1 = (b); }
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define SCISSOR(ulx, uly, lrx, lry) \
    PKT(SHIFTL(0xED, 24, 8) | SHIFTL((int) ((float) (ulx) * 4.0F), 12, 12) | SHIFTL((int) ((float) (uly) * 4.0F), 0, 12), \
        SHIFTL(0, 24, 2) | SHIFTL((int) ((float) (lrx) * 4.0F), 12, 12) | SHIFTL((int) ((float) (lry) * 4.0F), 0, 12))
#define OPENING(x0, y0, x1, y1) \
    SCISSOR((x0) + ((x1) - (x0)) * (3 - menuOpenTick) / 6, (y0) + ((y1) - (y0)) * (3 - menuOpenTick) / 6, \
            (x1) - ((x1) - (x0)) * (3 - menuOpenTick) / 6, (y1) - ((y1) - (y0)) * (3 - menuOpenTick) / 6)

/* Runs one frame of the header that opens above a menu item: a short wait, the icon cycling
 * through the item's sub-icons, the header box opening and the item's sub-list appearing.
 * Returns 1 once the header is fully open (stage 1 has finished). The first call resets the
 * state. */
u8 runMenuHeaderStage(Msg *items, s16 itemIdx, s16 subY, u8 subFlags, u8 *first) {
    char text[56];
    Cmd *dl;
    s16 n = itemIdx;
    u8 finished = 1;

    dl = beginFrameDl();
    gfxClearColorBuffer(&dl);
    if (*first) {
        *first = 0;
        menuIconFrame = 0;
        menuIconNextTick = getFrameCount() + 8;
        menuOpenStage = 0;
        menuOpenStep = 0;
        menuOpenTick = 0;
        playSoundAt(0x50, 0, 0);
    }
    drawBlip(&dl, menuHeaderIcons[5].id, 0xFF);
    drawBlip(&dl, menuHeaderIcons[6].id, 0xFF);
    drawBlip(&dl, menuHeaderIcons[7].id, 0xFF);
    switch (menuOpenStage) {
    case 0:
        if (menuOpenStep < 2 || itemIdx > menuFindNextItem(items)) {
            if (menuIconFrame != -1) {
                drawBlip(&dl, menuItemIcons[itemIdx][menuIconFrame].id, 0xFF);
            }
            if (menuIconNextTick < getFrameCount()) {
                menuIconNextTick = getFrameCount() + 2;
                if (menuIconFrame++ >= 3) {
                    menuIconFrame = -1;
                    menuOpenStep++;
                    menuIconNextTick = getFrameCount() + 10;
                } else if (menuIconFrame == 0) {
                    playSoundAt(0x50, 0, 0);
                }
            }
            if (menuOpenStep < 2) {
                finished = 0;
            } else if (menuOpenStep == 2) {
                OPENING(0xCC, 0x4A, 0x10C, 0xA8);
                drawBlip(&dl, menuHeaderIcons[8].id, 0xFF);
                drawMenuBox(&dl, 0xCC, 0x4A, 0x10C, 0xA8, 0x1E, 0x1E, 0xFF, 0xF);
                PKT(0xED000000, 0x5003C0);
                if (menuOpenTick++ >= 3) {
                    menuOpenStep++;
                }
            } else if (menuOpenStep > 2) {
                drawBlip(&dl, menuHeaderIcons[8].id, 0xFF);
                drawMenuBox(&dl, 0xCC, 0x4A, 0x10C, 0xA8, 0x1E, 0x1E, 0xFF, 0xF);
                menuOpenStep = 50;
            }
        } else {
            menuIconFrame = 0;
            menuOpenStage++;
        }
        break;
    case 1:
        OPENING(0xCC, 0x4A, 0x10C, 0xA8);
        drawBlip(&dl, menuHeaderIcons[itemIdx].id, 0xFF);
        OPENING(0x32, 0x4B, 0xC1, 0xA6);
        drawFillRect(&dl, 0x32, 0x4B, 0xC1, 0xA6, 0, 0, 0, 0xAA);
        PKT(0xED000000, 0x5003C0);
        if (menuOpenTick++ >= 3) {
            menuOpenTick = 0;
            menuOpenStage++;
        }
        break;
    default:
        drawBlip(&dl, menuHeaderIcons[n].id, 0xFF);
        drawFillRect(&dl, 0x32, 0x4B, 0xC1, 0xA6, 0, 0, 0, 0xAA);
        break;
    }
    if ((items[n].flags & 8) && !(items[n - 1].flags & 1)) {
        char denied[32];

        strcpy(denied, "~ACCESS DENIED");
        encodeFontText(denied);
        drawMenuHeading(&dl, denied);
    } else {
        drawMenuHeading(&dl, getString(items[n].key));
    }
    if (menuOpenStage >= 2 && n <= menuFindNextItem(items) && items[n].subs != 0) {
        drawMenuItems(&dl, items[n].subs, subFlags, subY);
    }
    setMenuItemTextStyle(0x20, &dl);
    strcpy(text, getString(0x17A));
    if (getMenuMode()) {
        strcat(text, getString(0x138));
    } else {
        strcat(text, getString(0x143));
    }
    drawTextInBox(&dl, 0x71, 0xAE, 0xA8, 0xB, text);
    submitGfxTask(dl);
    return finished;
}

