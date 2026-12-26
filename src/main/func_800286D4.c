#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 *func_800689E0(void *, u32);
u8 **func_8006B790(s32);
extern void *D_80093AB0;

u8 **func_800286D4(u8 *arg0, s16 *arg1) {
    u8 *p;
    s32 *r;
    u8 *end;
    u8 **arr;
    u16 count;
    
    u16 i;

    r = func_800689E0(D_80093AB0, 4);
    p = arg0;
    end = p + *r;
    count = 0;
    while (p < end) {
        if (*p == 0xA) {
            count++;
        }
        p++;
    }
    
    arr = func_8006B790(count * 4);
    for (i = 0, p = arg0; i < count; i++, p++) {
        arr[i] = p;
        while (*p != 0xA) {
            if (*p < 0x20) {
                *p = 0;
            }
            p++;
        }
        if (*p < 0x20) {
            *p = 0;
        }
    }
    *arg1 = count;
    return arr;
}

