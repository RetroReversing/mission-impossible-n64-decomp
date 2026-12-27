#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} CamVec;
typedef struct {
    CamVec eye;
    u8 pad0C[0x42 - 0xC];
    s16 unk42;
    u16 mode;
    u8 pad46[0x64 - 0x46];
    s32 *unk64;
    s16 *unk68;
    u8 pad6C[0x70 - 0x6C];
    u8 unk70;
    u8 pad71[0x84 - 0x71];
    s16 kind;
    u8 pad86[2];
    u8 found;
    CamVec look;
    CamVec target;
    CamVec targetB;
    CamVec path[5];
    CamVec pathB[5];
    s16 count;
} Cam;
extern Cam cameraState;
void func_800040A0(void *, s32);
void *getPlayer(void);
u16 func_8000EB20(void);
void func_8001CB2C(void);
void func_8001CC28(CamVec *);
f32 func_800684CC(f32, f32, f32);
f32 sqrtf(f32);
#define MODE(b) ((cameraState.mode & (b)) && cameraState.mode < (b) * 2)

/* Moves the camera's look point along its path by speed-scaled distance, then pulls
 * the camera back toward the player when it is close to the look point's end. */
void moveCameraAlongPath(s16 speed) {
    f32 seg[3];
    f32 cursor[3];
    f32 remaining;
    f32 segLen;
    u16 pt;
    u8 placed;

    placed = 0;
    cameraState.found = 0;
    if (!MODE(0x20) && !MODE(0x1000) && !((func_8000EB20() & 0x400) && func_8000EB20() < 0x800)) {
        func_800040A0(getPlayer(), 0xFF);
    }
    func_8001CC28(&cameraState.look);
    seg[0] = cameraState.path[1].x - cameraState.look.x;
    seg[1] = cameraState.path[1].y - cameraState.look.y;
    seg[2] = cameraState.path[1].z - cameraState.look.z;
    remaining = sqrtf(func_800684CC(seg[0], seg[1], seg[2]));
    for (pt = 2; pt < cameraState.count; pt++) {
        seg[0] = cameraState.path[pt].x - cameraState.path[pt - 1].x;
        seg[1] = cameraState.path[pt].y - cameraState.path[pt - 1].y;
        seg[2] = cameraState.path[pt].z - cameraState.path[pt - 1].z;
        remaining += sqrtf(func_800684CC(seg[0], seg[1], seg[2]));
    }
    remaining /= speed;
    cursor[0] = cameraState.look.x;
    cursor[1] = cameraState.look.y;
    cursor[2] = cameraState.look.z;
    while (!placed) {
        seg[0] = cameraState.path[1].x - cameraState.look.x;
        seg[1] = cameraState.path[1].y - cameraState.look.y;
        seg[2] = cameraState.path[1].z - cameraState.look.z;
        segLen = sqrtf(func_800684CC(seg[0], seg[1], seg[2]));
        if (segLen <= remaining) {
            cursor[0] = cameraState.path[1].x;
            cursor[1] = cameraState.path[1].y;
            cursor[2] = cameraState.path[1].z;
            if (cameraState.count == 2) {
                placed = 1;
            } else {
                remaining -= segLen;
                func_8001CB2C();
            }
        } else {
            remaining /= segLen;
            cursor[0] += remaining * seg[0];
            cursor[1] += remaining * seg[1];
            cursor[2] += remaining * seg[2];
            placed = 1;
        }
    }
    cameraState.look.x = cursor[0];
    cameraState.look.y = cursor[1];
    cameraState.look.z = cursor[2];
    if (!MODE(0x1000) && !MODE(0x400)) {
        segLen = func_800684CC(cursor[0] - ((f32 *) cameraState.unk64)[6], cursor[1] - ((f32 *) cameraState.unk64)[7], cursor[2] - ((f32 *) cameraState.unk64)[8]);
        if (segLen < 15000.0f) {
            remaining = sqrtf(segLen / 15000.0f);
            func_800040A0(getPlayer(), (u8) ((s32) (remaining * 355.0f) - 100));
        }
    }
}

