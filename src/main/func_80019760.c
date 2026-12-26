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
} Cam;
extern Cam D_800BAB18;
extern u16 D_800BAB08;
void func_800040A0(void *, s32);
void *func_8003D330(void);
void func_8000EF90(s16);
s32 func_80025BD4(s16 *, f32 *, f32 *, f32 *, void **, u8);
f32 func_800684CC(f32, f32, f32);
f32 sqrtf(f32);
#define C D_800BAB18
#define MODE(b) ((C.mode & (b)) && C.mode < (b) * 2)

void func_80019760(u8 arg0, s16 arg1) {
    f32 out[3];
    f32 pos[3];
    void *box;
    f32 d;
    f32 dx, dy, dz;
    f32 fade;

    C.found = 0;
    if (!MODE(0x20) && !MODE(0x100)) {
        func_800040A0(func_8003D330(), 0xFF);
    }
    if (arg0) {
        if (MODE(0x20) || MODE(0x100)) {
            pos[0] = C.unk68[12];
            pos[1] = C.unk68[13];
            pos[2] = C.unk68[14];
            if ((u8) func_80025BD4(&C.kind, pos, &C.target.x, out, &box, 1)) {
                C.found = 1;
            }
        } else if ((C.mode & 1) && C.unk70 == 0) {
            if ((u8) func_80025BD4(&C.kind, &C.eye.x, &C.target.x, out, &box, 0)) {
                C.found = 1;
            }
        } else {
            if ((u8) func_80025BD4(&C.kind, &C.eye.x, &C.target.x, out, &box, 1)) {
                C.found = 1;
            }
        }
        if (C.found) {
            C.target.x = out[0];
            C.target.z = out[2];
            if (C.kind == 1 && !MODE(0x20)) {
                C.unk42 = 10;
                func_8000EF90(2);
            } else if (!MODE(0x800)) {
                d = func_800684CC(C.look.x - ((f32 *) C.unk64)[6], C.look.y - ((f32 *) C.unk64)[7], C.look.z - ((f32 *) C.unk64)[8]);
                if (d < 15000.0f) {
                    fade = sqrtf(d / 15000.0f);
                    if (!MODE(0x20) && !MODE(0x100)) {
                        func_800040A0(func_8003D330(), (u8) ((s32) (fade * 355.0f) - 100));
                    }
                }
            }
        }
    }
    if (D_800BAB08 & 2) {
        dx = (C.target.x - C.look.x) / arg1;
        dy = (C.target.y - C.look.y) / arg1;
        dz = (C.target.z - C.look.z) / arg1;
        C.look.x += dx;
        C.look.y += dy;
        C.look.z += dz;
    } else {
        C.look.x = C.target.x;
        C.look.y = C.target.y;
        C.look.z = C.target.z;
    }
}

