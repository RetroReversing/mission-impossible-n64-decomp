#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct {
    V eye;                  /* 0C */
    V eyeTo;                /* 18 */
    u8 p24[0x24];
    f32 yaw;                /* 48 */
    u8 p4C[4];
    f32 height;             /* 50 */
    u8 p54[6];
    s16 h5A;
    u16 mode;               /* 5C */
    u8 p5E[2];
    f32 fov;                /* 60 */
    u8 p64[0xC];
    f32 zoom;               /* 70 */
    f32 fovTo;              /* 74 */
    u8 p78[4];
    void *obj;              /* 7C */
    s16 *pos;               /* 80 */
    u8 p84;
    s8 b85;
    u8 b86;
    u8 b87;
    u8 b88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    u8 p8C[8];
    s16 h94;
    u8 p96[6];
    s16 kind;               /* 9C */
    u8 p9E[6];
    V look;                 /* A4 */
    V lookTo;               /* B0 */
    V probe;                /* BC */
} Cam;
extern Cam camState;
extern u16 camFlags;
extern s16 camCLeftTapCount;
extern s16 camLookTapCountPos;
extern s16 D_800862A6;
extern s32 camSnapFlag;
#define C camState
#define ABS(x) (((x) < 0) ? -(x) : (x))
u16 getButtonsPressed(void);
u16 getMenuDirsHeld(void);
u8 testPlayerFlag(s32);
void updateCameraMode(void);
void applyCameraMode(void);
s32 moveBlocked(f32 *, f32 *, u8);
void rotateVec2Deg(f32, f32 *, f32 *);
void getPadStick(s8 *, s8 *);
void clearMenuFlagBit0(void);
void setPlayerFlags(s32);

static inline void start_mode(s16 arg0) {
    u16 *p;

    if ((C.mode & 0x40) && (C.mode < 0x80)) {
        if (arg0 >= 0x41) {
            clearMenuFlagBit0();
        }
    }
    if (arg0 == 1 && C.mode == 0) {
        C.b88 = 1;
    }
    C.b85 = 0;
    p = &C.mode;
    *p |= arg0;
    camFlags |= 3;
    C.fov = 55.0f;
    if (arg0 == 0x20 || arg0 == 0x100) {
        setPlayerFlags(4);
        C.height = 10.0f;
    }
    applyCameraMode();
}

/* Per-frame camera look input: when the camera is in its look mode, a double-tap of the left or right C button swings the look point 10 degrees around the eye (up to 36 steps, stopping at walls). Pressing the C-up or C-down button also swings the look point, and the look-around toggle is handled here too. */ void updateCameraLookInput(void) {
    s8 sx, sy;
    f32 dx, dz;
    s16 i;

    if (!testPlayerFlag(0x100000)) {
        updateCameraMode();
    }
    if (C.mode & 1) {
        if (C.b88 != 1 && (getButtonsPressed() & 0x20)) {
            if (C.b89 == 1) {
                C.b89 = 0;
                if ((C.mode & 8) && camSnapFlag != 0) {
                    applyCameraMode();
                }
            } else {
                C.b89 = 1;
            }
        }
        if ((C.mode & 1) && C.mode < 2 && C.b88 != 1 && C.b89 == 0) {
            getPadStick(&sx, &sy);
            if (ABS(sx) < 6 && ABS(sy) < 6) {
                if ((getButtonsPressed() & 0x200) && camLookTapCountPos == 0) {
                    camCLeftTapCount++;
                }
                if (camCLeftTapCount != 0) {
                    D_800862A6++;
                    if (D_800862A6 > 10) {
                        camCLeftTapCount = 0;
                        D_800862A6 = 0;
                    }
                }
                if (camCLeftTapCount == 2) {
                    camCLeftTapCount = 0;
                    D_800862A6 = 0;
                    i = 0;
                    C.probe.x = C.look.x;
                    C.probe.y = C.look.y;
                    C.probe.z = C.look.z;
                    do {
                        i++;
                        dx = C.probe.x - C.eyeTo.x;
                        dz = C.probe.z - C.eyeTo.z;
                        rotateVec2Deg(-10.0f, &dx, &dz);
                        C.probe.x = C.eyeTo.x + dx;
                        C.probe.y = C.look.y;
                        C.probe.z = C.eyeTo.z + dz;
                    } while ((u8) moveBlocked(&C.probe.x, &C.eyeTo.x, 0) && i < 36);
                    if (i < 36) {
                        C.look.x = C.lookTo.x = C.probe.x;
                        C.look.z = C.lookTo.z = C.probe.z;
                    }
                }
                if ((getButtonsPressed() & 0x100) && camCLeftTapCount == 0) {
                    camLookTapCountPos++;
                }
                if (camLookTapCountPos != 0) {
                    D_800862A6++;
                    if (D_800862A6 > 10) {
                        camLookTapCountPos = 0;
                        D_800862A6 = 0;
                    }
                }
                if (camLookTapCountPos == 2) {
                    camLookTapCountPos = 0;
                    D_800862A6 = 0;
                    i = 0;
                    C.probe.x = C.look.x;
                    C.probe.y = C.look.y;
                    C.probe.z = C.look.z;
                    do {
                        i++;
                        dx = C.probe.x - C.eyeTo.x;
                        dz = C.probe.z - C.eyeTo.z;
                        rotateVec2Deg(10.0f, &dx, &dz);
                        C.probe.x = C.eyeTo.x + dx;
                        C.probe.y = C.look.y;
                        C.probe.z = C.eyeTo.z + dz;
                    } while ((u8) moveBlocked(&C.probe.x, &C.eyeTo.x, 0) && i < 36);
                    if (i < 36) {
                        C.look.x = C.lookTo.x = C.probe.x;
                        C.look.z = C.lookTo.z = C.probe.z;
                    }
                }
                if (getMenuDirsHeld() & 0x200) {
                    dx = C.look.x - C.eyeTo.x;
                    dz = C.look.z - C.eyeTo.z;
                    rotateVec2Deg(-10.0f, &dx, &dz);
                    C.probe.x = C.eyeTo.x + dx;
                    C.probe.y = C.look.y;
                    C.probe.z = C.eyeTo.z + dz;
                    if (!(u8) moveBlocked(&C.probe.x, &C.eyeTo.x, 0)) {
                        C.lookTo.x = C.probe.x;
                        C.lookTo.z = C.probe.z;
                        C.h5A = 2;
                        start_mode(2);
                    }
                }
                if (getMenuDirsHeld() & 0x100) {
                    dx = C.look.x - C.eyeTo.x;
                    dz = C.look.z - C.eyeTo.z;
                    rotateVec2Deg(10.0f, &dx, &dz);
                    C.probe.x = C.eyeTo.x + dx;
                    C.probe.y = C.look.y;
                    C.probe.z = C.eyeTo.z + dz;
                    if (!(u8) moveBlocked(&C.probe.x, &C.eyeTo.x, 0)) {
                        C.lookTo.x = C.probe.x;
                        C.lookTo.z = C.probe.z;
                        C.h5A = 2;
                        start_mode(2);
                    }
                }
            }
        }
    }
}

