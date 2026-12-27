#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 findPathAStar(void *, s16, s16, s32 *, s32, u8 *);
s32 nudgeRoutePoints(void *, u8 *);
s32 func_80009200(void *, u8 *);
extern s32 pathGridWidth;
extern s32 D_800B992C;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    u16 m8;
    u16 mA;
    u16 *mC;
    u16 m10;
    s16 m12;
    u16 m14;
    s32 m18;
} Arg0;

s32 findPathRoute(Arg0 *arg0) {
    u8 sp18[0x200];
    s32 sp218;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t0;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_v1;

    temp_a3 = arg0->m0;
    temp_a1 = arg0->m4;
    temp_a2 = arg0->m2;
    temp_t0 = arg0->m6;
    arg0->m12 = 0;
    arg0->m10 = 0;
    arg0->m14 = 0;
    if ((temp_a1 == temp_a3) & (temp_t0 == temp_a2)) {
        temp_a0 = temp_a3 + (temp_a2 * pathGridWidth);
        arg0->mA = temp_a0;
        arg0->m12 = 1;
        arg0->m10 = 1;
        arg0->m14 = temp_a0;
        *arg0->mC = arg0->mA;
        return 1;
    }
    sp218 = 0;
    findPathAStar(arg0, temp_a1, temp_t0, &sp218, 3, sp18);
    var_v1 = sp218;
    var_v0 = 0;
    if (var_v1 != 0) {
        if (arg0->m18 != 0) {
            if (D_800B992C < var_v1) {
                var_v1 = D_800B992C;
                goto block_10;
            }
            arg0->m10 = (u16) var_v1;
        } else {
            if (var_v1 >= 0x101) {
                var_v1 = 0x100;
            }
block_10:
            arg0->m10 = (u16) var_v1;
        }
        nudgeRoutePoints(arg0, sp18);
        func_80009200(arg0, sp18);
        arg0->m12 = 1;
        temp_v1 = arg0->mC[arg0->m10 - 1];
        arg0->mA = temp_v1;
        if (arg0->m14 == 0) {
            arg0->m14 = temp_v1;
        } else {
            arg0->m14 = arg0->mC[arg0->m10 - 1];
        }
        var_v0 = 1;
    }
    return var_v0;
}

