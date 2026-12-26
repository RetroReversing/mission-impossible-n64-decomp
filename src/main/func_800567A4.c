#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    s16 idx[16];
} IdList;

void func_8000EC48(f32 *, f32 *, f32 *);
s32 func_8003D330(void);
s16 func_80046700(char *);
s32 func_80046748(void *, u16);
s16 func_80056A5C(void);
s32 func_800467E0(s16, s16, void *);
extern s8 *D_8008AF40;
extern u16 D_800A91B4;

static inline u16 *getRect(u16 i) {
    return (u16 *) func_80046748(D_8008AF40, i);
}

u16 func_800567A4(IdList *arg0) {
    IdList saved;
    f32 x;
    f32 y;
    f32 z;
    f32 *pos;
    u16 *rect;
    s16 i;
    s16 n;
    s16 old;

    pos = (f32 *) func_8003D330();
    func_8000EC48(&x, &y, &z);
    D_800A91B4 = 0;
    saved = *arg0;
    n = 0;
    old = func_80056A5C();
    for (i = 0; func_80046700(D_8008AF40) > i; i++) {
        rect = getRect(i);
        if ((u8) func_800467E0(x, z, rect) || (u8) func_800467E0(pos[6], pos[8], rect)) {
            arg0->idx[n] = i;
            n++;
            D_800A91B4 |= *rect;
        }
    }
    if (n == 0) {
        *arg0 = saved;
        n = old;
    }
    return n;
}

