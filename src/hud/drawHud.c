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

void setMenuPendingFlag4(s32); /* matched callee */
void setMenuPendingFlag2(s32); /* matched callee */
void setMenuPendingFlag1(s32); /* matched callee */
s32 hasMessage(void); /* matched callee */
u8 isStageTimerEnabled(void); /* matched callee */
void setHudFlag(s8); /* matched callee */
u8 getRadarVisible(void); /* matched callee */
M2C_UNK drawHudMeter(s32);                         /* extern */
M2C_UNK updateBlinkTimers();                            /* extern */
M2C_UNK drawTimerHud(s32);                         /* extern */
M2C_UNK updateStageTimer();                            /* extern */
M2C_UNK drawWeaponMenu(s32);                         /* extern */
M2C_UNK drawRadar(s32);                         /* extern */
extern u8 stageReadyFlag;
extern u8 sceneState;

/* Draws the HUD for one view: runs the one-time reset when its pending flag is set, updates the blink and stage timers, then draws the meter, the message, the timer and the radar. */ void drawHud(s32 view) {
    if (stageReadyFlag != 0) {
        stageReadyFlag = 0;
        setMenuPendingFlag4(0);
        setMenuPendingFlag2(0);
        setMenuPendingFlag1(0);
        setHudFlag(1);
    }
    updateBlinkTimers();
    updateStageTimer();
    drawHudMeter(view);
    if ((sceneState != 0) && !(hasMessage() & 0xFF)) {
        drawWeaponMenu(view);
    }
    if (isStageTimerEnabled() & 0xFF) {
        drawTimerHud(view);
    }
    if (getRadarVisible() & 0xFF) {
        drawRadar(view);
    }
}

