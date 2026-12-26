#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_80071518 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AFA30 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alLink();
s32 alUnlink();
s32 osRecvMesg();
extern u32 D_8008E7E0;
extern u32 D_8008E7E4;
extern char D_800A5194[];
extern char D_800A51B0[];

void __clearAudioDMA(void) {
    u8 sp10[0x10];
    u32 var_s0;
    void *temp_s1;
    void *var_s0_2;

    var_s0 = 0;
    if (D_8008E7E4 != 0) {
        do {
            osRecvMesg(D_800A51B0, sp10, 0);
            var_s0 += 1;
        } while (var_s0 < (u32) D_8008E7E4);
    }
    var_s0_2 = M2C_FIELD(D_800A5194, void **, 0);
    if (var_s0_2 != NULL) {
        do {
            temp_s1 = M2C_FIELD(var_s0_2, void **, 0);
            if ((u32) (M2C_FIELD(var_s0_2, s32 *, 0xC) + 1) < (u32) D_8008E7E0) {
                if (M2C_FIELD(D_800A5194, void **, 0) == var_s0_2) {
                    M2C_FIELD(D_800A5194, void **, 0) = temp_s1;
                }
                alUnlink(var_s0_2);
                if (M2C_FIELD(D_800A5194, void **, 4) == NULL) {
                    M2C_FIELD(D_800A5194, void **, 4) = var_s0_2;
                    M2C_FIELD(var_s0_2, void **, 0) = NULL;
                    M2C_FIELD(var_s0_2, s32 *, 4) = 0;
                    goto block_12;
                }
                alLink(var_s0_2, M2C_FIELD(D_800A5194, void **, 4));
                var_s0_2 = temp_s1;
            } else {
block_12:
                var_s0_2 = temp_s1;
            }
        } while (var_s0_2 != NULL);
    }
    D_8008E7E4 = 0;
    D_8008E7E0 += 1;
}

