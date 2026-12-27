#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 f0; u8 p4[0xC]; s32 f10; u8 p14[0x30]; s32 f44; u8 p48[0x56]; u16 f9E; u8 pA0[0x90]; } V;
s32 func_80071670(V *, s32, s32, s32, s32);
extern s32 audioVoiceCount;
extern V *audioChans;
extern s32 *D_800A3168;
extern V *D_800A3180;
extern V *D_800A3184;

s32 func_8006FDF0(V *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    V *v; V *best; s32 i; s32 low; s32 r; s32 pri;
    if (arg0 != 0 && arg0->f10 < 0) { D_800A3180 = arg0; }
    pri = arg5; if (pri == -1) { pri = D_800A3168[arg1]; }
    if (arg4 != 0) {
        for (i = 0, v = audioChans; i < audioVoiceCount; i++, v++) {
            if (v->f9E == arg1) { r = func_80071670(v, arg1, arg2, arg3, pri); goto out; }
        }
    }
    low = pri + 1;
    for (i = 0, v = audioChans; i < audioVoiceCount; i++, v++) {
        if (v->f0 == 0) { r = func_80071670(v, arg1, arg2, arg3, pri); goto out; }
        if (v->f9E != 0 && v->f44 < low) { low = v->f44; best = v; }
    }
    if (low < pri) r = func_80071670(best, arg1, arg2, arg3, pri); else r = 0;
out:
    D_800A3180 = D_800A3184; return r;
}

