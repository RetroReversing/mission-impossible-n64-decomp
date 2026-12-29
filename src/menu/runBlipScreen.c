#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void pollPadButtons(void); /* matched callee */
u16 getButtonsPressed(void); /* matched callee */
s32 timerExpired(s32); /* matched callee */
void startFadeIn(s32); /* matched callee */
void startFadeOut(s32); /* matched callee */
s32 isFadeActive(void); /* matched callee */
void setMenuButtonLatch(s8); /* matched callee */
s32 menuInputReady(void); /* matched callee */
void freeRadarBlip(s16); /* matched callee */
void setBlipPos(s16, s16, s16); /* matched callee */
M2C_UNK timerStart(M2C_UNK, s16);                /* extern */
M2C_UNK updateFade(s32 *);                       /* extern */
M2C_UNK radarLoadBlip(s16);                         /* extern */
M2C_UNK drawBlip(s32 *, s16, M2C_UNK);         /* extern */
s32 beginFrameDl();                                /* extern */
M2C_UNK submitGfxTask(s32);                         /* extern */
M2C_UNK waitGfxTaskAcks();                            /* extern */
M2C_UNK gfxClearColorBuffer(s32 *);                       /* extern */

/* Shows a blip screen until the minimum time has passed and a button is pressed, or the maximum time runs out, then fades it out. */ void runBlipScreen(s16 blipPos, s16 minFrames, s16 maxFrames) {
    s32 dl;

    radarLoadBlip(blipPos);
    setBlipPos(blipPos, 0, 0);
    timerStart(0, minFrames);
    startFadeIn(0xF);
    setMenuButtonLatch(1);
    timerStart(2, maxFrames);
    for (;;) {
        pollPadButtons();
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        drawBlip(&dl, blipPos, 0xFF);
        updateFade(&dl);
        submitGfxTask(dl);
        if (!(timerExpired(2) & 0xFF)) {
            if (!(menuInputReady() & 0xFF) || !(timerExpired(0) & 0xFF) || !(getButtonsPressed() & 0x1000)) {
                continue;
            }
        }
        break;
    }
    startFadeOut(5);
    while (isFadeActive() & 0xFF) {
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        drawBlip(&dl, blipPos, 0xFF);
        updateFade(&dl);
        submitGfxTask(dl);
    }
    waitGfxTaskAcks();
    freeRadarBlip(blipPos);
    setMenuButtonLatch(1);
}

