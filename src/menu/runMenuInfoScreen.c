#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info;
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { f32 x, y, z; } Vec;
typedef struct { s32 unk0; void *anim; u8 pad8[0xB]; u8 id; u8 pad14[4]; f32 x; f32 y; f32 z; u8 pad24[0x20]; f32 rot; u8 pad48[0x38]; } Obj;
extern Icon menuInfoIcons[];
extern u8 menuButtonLatch;
extern Vec cameras;
extern Vec infoPosB;
s32 loadInfoTextBank(void);
void setGfxClearColor(s32);
u8 moveMenuCursor(s16 *, Info **, s32, s32);
void showMenuBlips(Icon *);
s16 menuCountItems(u8);
void ageBankSlots(void);
void ageAnimCacheEntries(void);
void ageBankSlotsCache(void);
void attachObjBoundsTask(Obj *);
void freeObjTaskPoolEntry(Obj *);
void clearBankSlotsCache(void);
void setObjFlag(Obj *, s32);
Cmd *beginFrameDl(void);
void gfxClearZBuffer(Cmd **);
void gfxClearColorBuffer(Cmd **);
void emitCameraMatrices(Cmd **, s32, s32, f32 *, s32, s32, f32);
void drawBlip(Cmd **, s16, u8);
void drawSlotPips(Cmd **, s16, s16, s16, s16);
void appendObjDisplayList(Cmd **, Obj *);
void drawMenuBox(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
s32 addMenuOffset(s32, u16);
s32 getString(u16);
void encodeFontText(s32);
void drawTitleText(Cmd **, s32);
u16 textWidth(s32);
void drawText(Cmd **, s16, s16, s32, s32);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void scrollTextBox(Cmd **, s32, s16 *, u16, u16, u16, s16);
void submitGfxTask(Cmd *);
u16 getFirstPadButtons(void);
u16 getButtonsPressed(void);
void playSoundAt(u16, void *, u16);
void waitGfxTaskAcks(void);
void freeMenuTasks(s32);
void hideMenuBlips(Icon *);
void freeCachesForHeap(void);
#define PKT(a, b) { Cmd *p = g++; p->w0 = (a); p->w1 = (b); }

static inline void setA(s32 x, s32 y, s32 z) { cameras.x = x; cameras.y = y; cameras.z = z; }
static inline void setB(s32 x, s32 y, s32 z) { infoPosB.x = x; infoPosB.y = y; infoPosB.z = z; }
static inline u8 ready(void) {
    if (menuButtonLatch != 0) {
        if (!(getFirstPadButtons() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Runs the info screen for the menu entry at *index: draws the entry's text and model and scrolls through the list with the stick. Returns 1 when the player picks the entry, 0 when they back out, -altExit on the third button, and exits the loop when the list is done. */
s32 runMenuInfoScreen(s16 index) {
    Obj obj;
    Info *entry;
    Cmd *g;
    f32 scale = 1.0f;
    s16 scroll;
    f32 angle;
    u8 altExit;
    s16 count;
    s16 alpha;
    s32 textTable;

    textTable = loadInfoTextBank();
    setGfxClearColor(1);
    showMenuBlips(menuInfoIcons);
    angle = 0.0f;
    altExit = index == 2;
    index = 0;
    scroll = 0;
    count = menuCountItems(0);
    moveMenuCursor(&index, &entry, 1, 0);
    while (1) {
        alpha = 0xFF;
        ageBankSlots();
        ageAnimCacheEntries();
        ageBankSlotsCache();
        obj.id = entry->m0;
        attachObjBoundsTask(&obj);
        setObjFlag(&obj, 1);
        setA(0, entry->m8, entry->mA);
        setB(0, entry->mC, 0);
        while (1) {
            angle += 1.0f;
            if (angle >= 360.0f) {
                angle -= 360.0f;
            }
            obj.rot += 1.0f;
            g = beginFrameDl();
            gfxClearZBuffer(&g);
            gfxClearColorBuffer(&g);
            emitCameraMatrices(&g, 0, 0, &scale, 0, 0, 60.0f);
            drawBlip(&g, menuInfoIcons[0].id, 0xFF);
            drawBlip(&g, menuInfoIcons[1].id, 0xFF);
            drawBlip(&g, menuInfoIcons[2].id, 0xFF);
            drawSlotPips(&g, menuInfoIcons[3].id, count, menuInfoIcons[4].id, index);
            PKT(0xED0A8164, 0x1C02E8);
            appendObjDisplayList(&g, &obj);
            if (alpha >= 0xA) {
                alpha -= 0xA;
                drawMenuBox(&g, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, alpha / 2);
            }
            PKT(0xED000000, 0x5003C0);
            encodeFontText(addMenuOffset(textTable, entry->m10));
            PKT(0xED000000, 0x5003C0);
            drawTitleText(&g, 0x170);
            drawText(&g, (0xA7 - textWidth(getString(entry->mE))) / 2 + 0x29, 0x52, getString(entry->mE), 0);
            setTextColor(0x54, 0x74, 0xFE);
            setTextAlpha(~alpha);
            scrollTextBox(&g, addMenuOffset(textTable, entry->m10), &scroll, 0x79, 0x59, 0x99, 0x54);
            submitGfxTask(g);
            if (ready()) {
                if (getButtonsPressed() & 0x1000) {
                    playSoundAt(7, 0, 0);
                    menuButtonLatch = 1;
                    waitGfxTaskAcks();
                    freeMenuTasks(textTable);
                    freeObjTaskPoolEntry(&obj);
                    hideMenuBlips(menuInfoIcons);
                    clearBankSlotsCache();
                    return 1;
                }
                if (getButtonsPressed() & 0x8000) {
                    playSoundAt(7, 0, 0);
                    menuButtonLatch = 1;
                    waitGfxTaskAcks();
                    freeMenuTasks(textTable);
                    freeObjTaskPoolEntry(&obj);
                    hideMenuBlips(menuInfoIcons);
                    clearBankSlotsCache();
                    return 0;
                }
                if (getButtonsPressed() & 0x4000) {
                    playSoundAt(7, 0, 0);
                    menuButtonLatch = 1;
                    waitGfxTaskAcks();
                    freeMenuTasks(textTable);
                    freeObjTaskPoolEntry(&obj);
                    hideMenuBlips(menuInfoIcons);
                    clearBankSlotsCache();
                    return -altExit;
                }
            }
            if (moveMenuCursor(&index, &entry, 0, 0)) {
                freeObjTaskPoolEntry(&obj);
                freeCachesForHeap();
                scroll = 0;
                break;
            }
        }
    }
}
