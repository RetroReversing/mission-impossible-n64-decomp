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

M2C_UNK clearCameraMode(M2C_UNK);                     /* extern */
s32 randomU16();                                /* extern */
M2C_UNK startRumble(M2C_UNK);                     /* extern */
extern s32 cameraShakeFrames;
extern f32 camState;
extern f32 camPosY;
extern f32 camPosZ;
extern f32 camDesiredX;
extern f32 camDesiredY;
extern f32 camDesiredZ;
extern u16 camMode;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;
extern f32 camSnapX;
extern f32 camRailParam;
extern f32 camSnapZ;

/* While the shake flag (0x10) is set, jitters the camera origin by up to 1.25 units per axis
 * each frame, rumbles the pad, and clears the flag after 41 frames. */
void updateCameraShake(void) {
    s32 frames;

    if (camMode & 0x10) {
        viewOrigin = camSnapX + ((((f32) (randomU16() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        viewOriginY = camRailParam + ((((f32) (randomU16() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        viewOriginZ = camSnapZ + ((((f32) (randomU16() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        camState = camDesiredX + ((((f32) (randomU16() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        camPosY = camDesiredY + ((((f32) (randomU16() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        camPosZ = camDesiredZ + ((((f32) (randomU16() & 0xFFFF) / 6553.0f) - 5.0f) / 4.0f);
        startRumble(0);
        frames = cameraShakeFrames + 1;
        cameraShakeFrames = frames;
        if (frames == 0x29) {
            cameraShakeFrames = 0;
            clearCameraMode(0x10);
        }
    }
}
