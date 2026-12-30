#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info;
typedef struct { s16 id; s16 pad[2]; } Item;
typedef struct { u8 pad[0x44]; f32 m44; } Body;
typedef struct { u8 pad[0xBC8]; Body *mBC8; } Disp;
extern Item selectMenuBlips[];
extern s16 selectMenuIconBlip;
extern u8 menuButtonLatch;
typedef struct { f32 x, y, z; } Vec;
extern Vec cameras;
extern Vec infoPosB;
s32 loadTextBank(void);
void setGfxClearColor(s32);
u8 moveMenuCursor(s16 *, Info **, s32, s32);
void showMenuBlips(void *);
s16 menuCountItems(u8);
void timerStart(s16, s16);
void ageBankSlots(void);
void ageAnimCacheEntries(void);
void ageBankSlotsCache(void);
Disp *allocMenuActor(u16);
void actorInitTask(Disp *, u16, s32);
void setObjAnim(Disp *, u16);
void setObjFlag(Body *, s32);
Cmd *beginFrameDl(void);
void gfxClearZBuffer(Cmd **);
void gfxClearColorBuffer(Cmd **);
void emitCameraMatrices(Cmd **, s32, s32, f32 *, s32, s32, f32);
void drawBlip(Cmd **, s16, u8);
void drawSlotPips(Cmd **, s16, s16, s16, s16);
void buildModelDl(Cmd **, Disp *);
void drawMenuBox(Cmd **, s16, s16, s16, s16, u8, u8, u8, u8);
s32 addMenuOffset(s32, u16);
void encodeFontText(s32);
void drawTitleText(Cmd **, s32);
u16 textWidth(s32);
void drawText(Cmd **, s16, s16, s32, s32);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void scrollTextBox(Cmd **, s32, s16 *, u16, u16, u16, s16);
u8 runSelectMenuIntro(Cmd **);
void submitGfxTask(Cmd *);
s32 getFirstPadButtons(void);
u16 getButtonsPressed(void);
void playSoundAt(u16, void *, u16);
void waitGfxTaskAcks(void);
void freeActorWithBody(Disp *);
void freeMenuTasks(s32);
void hideMenuBlips(void *);
void freeCachesForHeap(void);
#define PKT(cur, a, b) { Cmd *p = cur++; p->w0 = (a); p->w1 = (b); }

static inline void setA(s32 x, s32 y, s32 z) { cameras.x = x; cameras.y = y; cameras.z = z; }
static inline void setB(s32 x, s32 y, s32 z) { infoPosB.x = x; infoPosB.y = y; infoPosB.z = z; }
static inline u8 ready(void) {
    if (menuButtonLatch != 0) {
        if (getFirstPadButtons() & 0xD000) {
            return 0;
        }
        menuButtonLatch = 0;
    }
    return 1;
}

/* Runs the select menu until the player confirms or cancels. arg0 == 1 shows the icon from
 * selectMenuIconBlip instead of the item list; arg0 == 2 returns the pressed buttons on confirm.
 * Returns 1 when a choice ends the menu, else the pressed buttons (arg0 == 2) or 0. */
s32 runSelectMenu(s16 arg0) {
    Info *item;
    Cmd *dl;
    f32 scale = 1.0f;
    s16 scrollPos;
    u8 iconMode = 0;
    u8 returnPad = 0;
    u8 finished;
    s16 count;
    s16 fade;
    u16 pressed;
    s32 textHandle;
    Disp *dispObj;

    if (arg0 == 1) {
        iconMode = arg0;
    } else if (arg0 == 2) {
        returnPad = 1;
    }
    scrollPos = 0;
    textHandle = loadTextBank();
    setGfxClearColor(1);
    arg0 = 0;
    moveMenuCursor(&arg0, &item, 1, 1);
    showMenuBlips(selectMenuBlips);
    finished = 0;
    count = menuCountItems(1);
    timerStart(1, 4);
    timerStart(0, 0xA);
    while (1) {
        fade = 0xFF;
        ageBankSlots();
        ageAnimCacheEntries();
        ageBankSlotsCache();
        dispObj = allocMenuActor(item->m0);
        actorInitTask(dispObj, item->m4, 1);
        setObjAnim(dispObj, item->m2);
        dispObj->mBC8->m44 = 180.0f;
        setObjFlag(dispObj->mBC8, 1);
        setA(item->m6, item->m8, item->mA);
        setB(0, item->mC, 0);
        while (1) {
            dl = beginFrameDl();
            gfxClearZBuffer(&dl);
            gfxClearColorBuffer(&dl);
            emitCameraMatrices(&dl, 0, 0, &scale, 0, 0, 60.0f);
            drawBlip(&dl, selectMenuBlips[0].id, 0xFF);
            drawBlip(&dl, selectMenuBlips[1].id, 0xFF);
            drawBlip(&dl, selectMenuBlips[2].id, 0xFF);
            drawSlotPips(&dl, selectMenuBlips[3].id, count, selectMenuBlips[4].id, arg0);
            PKT(dl, 0xED0A8164, 0x1C02E8);
            buildModelDl(&dl, dispObj);
            if (fade >= 0xA) {
                fade -= 0xA;
                drawMenuBox(&dl, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, fade / 2);
            }
            encodeFontText(addMenuOffset(textHandle, item->m10));
            PKT(dl, 0xED000000, 0x5003C0);
            if (iconMode) {
                drawTitleText(&dl, 0x819);
            } else {
                drawTitleText(&dl, 0x16B);
            }
            drawText(&dl, (0xA7 - textWidth(addMenuOffset(textHandle, item->mE))) / 2 + 0x29, 0x52, addMenuOffset(textHandle, item->mE), 0);
            setTextColor(0x54, 0x74, 0xFE);
            setTextAlpha(~fade);
            if (iconMode) {
                drawBlip(&dl, selectMenuIconBlip, 0xFF);
            } else {
                scrollTextBox(&dl, addMenuOffset(textHandle, item->m10), &scrollPos, 0x79, 0x59, 0x99, 0x54);
                PKT(dl, 0xED000000, 0x5003C0);
            }
            if (iconMode) {
                finished = runSelectMenuIntro(&dl);
            }
            submitGfxTask(dl);
            if (ready()) {
                pressed = getButtonsPressed();
                if ((getButtonsPressed() & 0x1000) || finished) {
                    playSoundAt(7, 0, 0);
                    menuButtonLatch = 1;
                    waitGfxTaskAcks();
                    freeActorWithBody(dispObj);
                    freeMenuTasks(textHandle);
                    hideMenuBlips(selectMenuBlips);
                    freeCachesForHeap();
                    return 1;
                }
                if (getButtonsPressed() & 0xC000) {
                    playSoundAt(7, 0, 0);
                    menuButtonLatch = 1;
                    waitGfxTaskAcks();
                    freeActorWithBody(dispObj);
                    freeMenuTasks(textHandle);
                    hideMenuBlips(selectMenuBlips);
                    freeCachesForHeap();
                    if (returnPad) {
                        return pressed;
                    }
                    return 0;
                }
            }
            if (!iconMode && moveMenuCursor(&arg0, &item, 0, 1)) {
                freeActorWithBody(dispObj);
                scrollPos = 0;
                freeCachesForHeap();
                break;
            }
        }
    }
}

