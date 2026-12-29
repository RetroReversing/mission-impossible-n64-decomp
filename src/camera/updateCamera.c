#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } CamVec;
typedef struct {
    CamVec eye;            /* 0x800BAB18 */
    u8 pad0C[0x42 - 0xC];
    s16 unk42;             /* 5A */
    u16 mode;              /* 5C */
    u8 pad46[0x64 - 0x46];
    s32 *unk64;            /* 7C */
    s16 *unk68;            /* 80 */
    u8 pad6C[0x70 - 0x6C];
    u8 unk70;              /* 88 */
    u8 pad71[0x84 - 0x71];
    s16 kind;              /* 9C */
    u8 pad86[2];
    u8 found;              /* A0 */
    CamVec look;           /* A4 */
    CamVec target;         /* B0 */
} Cam;
extern Cam camDesiredX;
extern u16 camFlags;
void setObjLinkedSlot(void *, s32);
void *getPlayer(void);
void camAddMode(s16);
s32 resolveSweepPosition(s16 *, f32 *, f32 *, f32 *, void **, u8);
f32 vec3LengthSq(f32, f32, f32);
f32 sqrtf(f32);
#define C camDesiredX
#define MODE(b) ((C.mode & (b)) && C.mode < (b) * 2)

/* Per-frame camera update: finds a collision-free target point (sweeping toward the player or a
 * probe point), fades the player out as the camera gets close, and eases the look point toward
 * the target. */
void updateCamera(u8 wantTarget, s16 smoothing) {
    f32 sweptTarget[3];
    f32 probePos[3];
    void *hitBox;
    f32 lookDist;
    f32 stepX, stepY, stepZ;
    f32 fadeAmt;

    C.found = 0;
    if (!MODE(0x20) && !MODE(0x100)) {
        setObjLinkedSlot(getPlayer(), 0xFF);
    }
    if (wantTarget) {
        if (MODE(0x20) || MODE(0x100)) {
            probePos[0] = C.unk68[12];
            probePos[1] = C.unk68[13];
            probePos[2] = C.unk68[14];
            if ((u8) resolveSweepPosition(&C.kind, probePos, &C.target.x, sweptTarget, &hitBox, 1)) {
                C.found = 1;
            }
        } else if ((C.mode & 1) && C.unk70 == 0) {
            if ((u8) resolveSweepPosition(&C.kind, &C.eye.x, &C.target.x, sweptTarget, &hitBox, 0)) {
                C.found = 1;
            }
        } else {
            if ((u8) resolveSweepPosition(&C.kind, &C.eye.x, &C.target.x, sweptTarget, &hitBox, 1)) {
                C.found = 1;
            }
        }
        if (C.found) {
            C.target.x = sweptTarget[0];
            C.target.z = sweptTarget[2];
            if (C.kind == 1 && !MODE(0x20)) {
                C.unk42 = 10;
                camAddMode(2);
            } else if (!MODE(0x800)) {
                lookDist = vec3LengthSq(C.look.x - ((f32 *) C.unk64)[6], C.look.y - ((f32 *) C.unk64)[7], C.look.z - ((f32 *) C.unk64)[8]);
                if (lookDist < 15000.0f) {
                    fadeAmt = sqrtf(lookDist / 15000.0f);
                    if (!MODE(0x20) && !MODE(0x100)) {
                        setObjLinkedSlot(getPlayer(), (u8) ((s32) (fadeAmt * 355.0f) - 100));
                    }
                }
            }
        }
    }
    if (camFlags & 2) {
        stepX = (C.target.x - C.look.x) / smoothing;
        stepY = (C.target.y - C.look.y) / smoothing;
        stepZ = (C.target.z - C.look.z) / smoothing;
        C.look.x += stepX;
        C.look.y += stepY;
        C.look.z += stepZ;
    } else {
        C.look.x = C.target.x;
        C.look.y = C.target.y;
        C.look.z = C.target.z;
    }
}
