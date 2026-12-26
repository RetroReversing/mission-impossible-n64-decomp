#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
    CamVec targetB;        /* BC */
    CamVec path[5];        /* C8 */
    CamVec pathB[5];       /* BAC04 */
    s16 count;             /* BAC40 */
} Cam;
extern Cam D_800BAB18;
void func_800040A0(void *, s32);
void *func_8003D330(void);
u16 func_8000EB20(void);
void func_8001CB2C(void);
void func_8001CC28(CamVec *);
f32 func_800684CC(f32, f32, f32);
f32 sqrtf(f32);
#define C D_800BAB18
#define MODE(b) ((C.mode & (b)) && C.mode < (b) * 2)

void func_8001D4D8(s16 arg0) {
    f32 d[3];
    f32 pos[3];
    f32 total;
    f32 dist;
    u16 i;
    u8 done;

    done = 0;
    C.found = 0;
    if (!MODE(0x20) && !MODE(0x1000) && !((func_8000EB20() & 0x400) && func_8000EB20() < 0x800)) {
        func_800040A0(func_8003D330(), 0xFF);
    }
    func_8001CC28(&C.look);
    d[0] = C.path[1].x - C.look.x;
    d[1] = C.path[1].y - C.look.y;
    d[2] = C.path[1].z - C.look.z;
    total = sqrtf(func_800684CC(d[0], d[1], d[2]));
    for (i = 2; i < C.count; i++) {
        d[0] = C.path[i].x - C.path[i - 1].x;
        d[1] = C.path[i].y - C.path[i - 1].y;
        d[2] = C.path[i].z - C.path[i - 1].z;
        total += sqrtf(func_800684CC(d[0], d[1], d[2]));
    }
    total /= arg0;
    pos[0] = C.look.x;
    pos[1] = C.look.y;
    pos[2] = C.look.z;
    while (!done) {
        d[0] = C.path[1].x - C.look.x;
        d[1] = C.path[1].y - C.look.y;
        d[2] = C.path[1].z - C.look.z;
        dist = sqrtf(func_800684CC(d[0], d[1], d[2]));
        if (dist <= total) {
            pos[0] = C.path[1].x;
            pos[1] = C.path[1].y;
            pos[2] = C.path[1].z;
            if (C.count == 2) {
                done = 1;
            } else {
                total -= dist;
                func_8001CB2C();
            }
        } else {
            total /= dist;
            pos[0] += total * d[0];
            pos[1] += total * d[1];
            pos[2] += total * d[2];
            done = 1;
        }
    }
    C.look.x = pos[0];
    C.look.y = pos[1];
    C.look.z = pos[2];
    if (!MODE(0x1000) && !MODE(0x400)) {
        dist = func_800684CC(pos[0] - ((f32 *) C.unk64)[6], pos[1] - ((f32 *) C.unk64)[7], pos[2] - ((f32 *) C.unk64)[8]);
        if (dist < 15000.0f) {
            total = sqrtf(dist / 15000.0f);
            func_800040A0(func_8003D330(), (u8) ((s32) (total * 355.0f) - 100));
        }
    }
}

