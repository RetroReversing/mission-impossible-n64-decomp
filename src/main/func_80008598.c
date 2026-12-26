#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_800861B0;
extern f64 D_80091268;
extern u8 *D_800A9238;

s32 func_80008598(u16 arg0, f32 arg1, s32 arg2) {
    s32 v0;
    s32 v1;

    v0 = 1;
    if (!(arg1 >= 337.5f)) {
        v0 = 0;
    }
    v1 = 1;
    if (!(arg1 < 22.5f)) {
        v1 = 0;
    }
    
    if ((v0 | v1) != 0) {
        s32 t;
        t = (u16) arg0 + D_800861B0;
        if (D_800A9238[t] & arg2) {
            return t + 1;
        }
        return -1;
    }
    if (arg1 >= 292.5f) {
        s32 t;
        t = (u16) arg0 + D_800861B0;
        if (D_800A9238[t - 1] & arg2) {
            return t;
        }
        return -1;
    }
    if (arg1 >= 247.5f) {
        if (D_800A9238[(u16) arg0 - 1] & arg2) {
            return (u16) arg0 + D_800861B0 - 1;
        }
        return -1;
    }
    if (arg1 >= 202.5f) {
        s32 t;
        t = (u16) arg0 - D_800861B0;
        if (D_800A9238[t - 1] & arg2) {
            return (u16) arg0 - 1;
        }
        return -1;
    }
    if (D_80091268 <= (f64) arg1) {
        s32 t;
        t = (u16) arg0 - D_800861B0;
        if (D_800A9238[t] & arg2) {
            return t - 1;
        }
        return -1;
    }
    if (arg1 >= 112.5f) {
        s32 t;
        t = (u16) arg0 - D_800861B0;
        if (D_800A9238[t + 1] & arg2) {
            return t;
        }
        return -1;
    }
    if (arg1 >= 67.5f) {
        if (D_800A9238[(u16) arg0 + 1] & arg2) {
            return (u16) arg0 - D_800861B0 + 1;
        }
        return -1;
    }
    if (D_800A9238[(u16) arg0 + D_800861B0 + 1] & arg2) {
        return (u16) arg0 + 1;
    }
    return -1;
}
