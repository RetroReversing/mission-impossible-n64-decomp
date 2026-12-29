#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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
extern Cam camDesiredX;
void setObjLinkedSlot(void *, s32);
void *getPlayer(void);
u16 getCamMode(void);
void trailDropOldest(void);
void buildCamTrail(CamVec *);
f32 vec3LengthSq(f32, f32, f32);
f32 sqrtf(f32);
#define MODE(b) ((camDesiredX.mode & (b)) && camDesiredX.mode < (b) * 2)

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
    camDesiredX.found = 0;
    if (!MODE(0x20) && !MODE(0x1000) && !((getCamMode() & 0x400) && getCamMode() < 0x800)) {
        setObjLinkedSlot(getPlayer(), 0xFF);
    }
    buildCamTrail(&camDesiredX.look);
    seg[0] = camDesiredX.path[1].x - camDesiredX.look.x;
    seg[1] = camDesiredX.path[1].y - camDesiredX.look.y;
    seg[2] = camDesiredX.path[1].z - camDesiredX.look.z;
    remaining = sqrtf(vec3LengthSq(seg[0], seg[1], seg[2]));
    for (pt = 2; pt < camDesiredX.count; pt++) {
        seg[0] = camDesiredX.path[pt].x - camDesiredX.path[pt - 1].x;
        seg[1] = camDesiredX.path[pt].y - camDesiredX.path[pt - 1].y;
        seg[2] = camDesiredX.path[pt].z - camDesiredX.path[pt - 1].z;
        remaining += sqrtf(vec3LengthSq(seg[0], seg[1], seg[2]));
    }
    remaining /= speed;
    cursor[0] = camDesiredX.look.x;
    cursor[1] = camDesiredX.look.y;
    cursor[2] = camDesiredX.look.z;
    while (!placed) {
        seg[0] = camDesiredX.path[1].x - camDesiredX.look.x;
        seg[1] = camDesiredX.path[1].y - camDesiredX.look.y;
        seg[2] = camDesiredX.path[1].z - camDesiredX.look.z;
        segLen = sqrtf(vec3LengthSq(seg[0], seg[1], seg[2]));
        if (segLen <= remaining) {
            cursor[0] = camDesiredX.path[1].x;
            cursor[1] = camDesiredX.path[1].y;
            cursor[2] = camDesiredX.path[1].z;
            if (camDesiredX.count == 2) {
                placed = 1;
            } else {
                remaining -= segLen;
                trailDropOldest();
            }
        } else {
            remaining /= segLen;
            cursor[0] += remaining * seg[0];
            cursor[1] += remaining * seg[1];
            cursor[2] += remaining * seg[2];
            placed = 1;
        }
    }
    camDesiredX.look.x = cursor[0];
    camDesiredX.look.y = cursor[1];
    camDesiredX.look.z = cursor[2];
    if (!MODE(0x1000) && !MODE(0x400)) {
        segLen = vec3LengthSq(cursor[0] - ((f32 *) camDesiredX.unk64)[6], cursor[1] - ((f32 *) camDesiredX.unk64)[7], cursor[2] - ((f32 *) camDesiredX.unk64)[8]);
        if (segLen < 15000.0f) {
            remaining = sqrtf(segLen / 15000.0f);
            setObjLinkedSlot(getPlayer(), (u8) ((s32) (remaining * 355.0f) - 100));
        }
    }
}

