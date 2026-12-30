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

s32 getFrameCount(void); /* matched callee */
M2C_UNK getControllerStick(M2C_UNK, s8 *, s8 *);         /* extern */
u16 getFirstPadButtons();                                /* extern */
extern s32 osTvType;
extern u16 menuDirsHeld;
extern s16 menuButtonsPressed;
extern u32 menuRepeatFrame;

/* Reads the stick each frame into menu direction bits (held and newly pressed); a direction stays repeat-blocked for a short time after it changes. */ void pollMenuDirections(void) {
    s8 stickX;
    s8 stickY;
    s32 frame;
    u16 prevHeld;
    u16 held;
    u32 var_v0;

    frame = getFrameCount();
    held = getFirstPadButtons();
    getControllerStick(0, &stickX, &stickY);
    if (stickY >= 0x1F) {
        held |= 0x800;
    } else if (stickY < -0x1E) {
        held |= 0x400;
    }
    if (stickX >= 0x1F) {
        held |= 0x100;
    } else if (stickX < -0x1E) {
        held |= 0x200;
    }
    if ((held & 0xF00) != (menuDirsHeld & 0xF00)) {
        if (osTvType == 0) { menuRepeatFrame = frame + 0x14; } else { menuRepeatFrame = frame + 0x18; }
    } else if ((u32) menuRepeatFrame < (u32) frame) {
        menuDirsHeld &= 0xF0FF;
        if (osTvType == 0) { menuRepeatFrame = frame + 0x14; } else { menuRepeatFrame = frame + 0x18; }
    }
    prevHeld = menuDirsHeld;
    menuDirsHeld = held;
    menuButtonsPressed = held & ~prevHeld;
}

