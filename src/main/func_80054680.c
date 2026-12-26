#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; s16 val; } Item;
typedef struct { u16 a; u16 count; Item *list; u32 c; } Entry;
s32 func_80068820(void *, void *);
void *func_8000E8F4(u16, s32);
s32 func_80068B50(s32);
Entry *func_80068CF0(s32, u32);
void *func_8006B790(s32);
extern u8 D_63E510[], D_785160[];
extern s32 D_80000300;
extern void *D_8009C750;
extern f32 *D_800A9680;
extern s32 D_800BA8E4;
extern Entry *D_800BA97C;
extern f64 D_80092158;

static inline void avg(u16 id) {
    f32 sum = 0.0f;
    u16 n;
    Item *p;
    u16 i;

    n = D_800BA97C[id].count;
    p = D_800BA97C[id].list;
    for (i = 0; i < D_800BA97C[id].count; i++, p++) {
        sum += p->val;
    }
    sum /= D_80092158;
    sum /= D_800BA97C[id].count;
    D_800A9680[id] = sum;
}

void func_80054680(void) {
    u32 n;
    u32 i;

    D_800BA8E4 = func_80068820(D_63E510, D_785160);
    D_8009C750 = func_8000E8F4(0xC, D_80000300 ? 0x2A30 : 0x2328);
    n = func_80068B50(D_800BA8E4);
    D_800BA97C = func_80068CF0(D_800BA8E4, n - 1);
    D_800A9680 = func_8006B790((n - 1) * 4);
    for (i = 0; i < n - 1; i++) {
        D_800BA97C[i].list = (Item *) ((s32) D_800BA97C[i].list + (s32) D_800BA97C);
        avg(i);
    }
}

