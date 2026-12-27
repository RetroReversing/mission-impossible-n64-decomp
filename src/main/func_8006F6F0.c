#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80071670(void *, s32, s32, s32, s32);
extern s32 audioVoiceCount;
extern void *audioChans;
extern s32 D_800A3168;

s32 func_8006F6F0(s32 arg0) {
    volatile u64 scratch;
    void *p;
    void *best;
    s32 t0;
    s32 n;
    s32 lim;
    s32 v;

    p = audioChans;
    t0 = *(s32 *)((arg0 * 4) + D_800A3168);
    n = 0;
    lim = t0 + 1;
    if (audioVoiceCount > 0) {
        do {
            if (*(s32 *)p == 0) {
                return func_80071670(p, arg0, 0x80, 0x80, t0);
            }
            if (*(u16 *)((s8 *)p + 0x9E) != 0) {
                v = *(s32 *)((s8 *)p + 0x44);
                if (v < lim) {
                    lim = v;
                    best = p;
                }
            }
            p = (s8 *)p + 0x130;
            n++;
        } while (n < audioVoiceCount);
    }
    if (lim < t0) {
        return func_80071670(best, arg0, 0x80, 0x80, t0);
    }
    return 0;
}

