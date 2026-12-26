#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8006C364(void);
extern s32 D_80000300;
extern s8 *D_800A91B0;
extern s32 D_800B9940;
extern s8 D_800BAF5A;
extern s8 D_800BAF60[];

void func_80027D40(s8 *arg0, s8 arg1) {
    s32 i = 0;
    s8 *p = arg0;
    u8 on = 0;
    while (*p != 0) {
        if (*p == '~') {
            on ^= 1;
            *p++ = -1;
            if (on) {
                while (*p != 0 && *p != 0x7E) {
                    u8 c = *p;
                    if (c >= 'A' && c <= 'Z') { *p = c + 0x4A; }
                    else if (c >= 'a' && c <= 'z') { *p = c + 0x2A; }
                    p++;
                }
            }
        } else {
            if (*p == '$') { *p = 0xA; }
            p++;
        }
    }
    while (*arg0 != 0xA && *arg0 != 0) { D_800BAF60[i++] = *arg0; arg0++; }
    D_800BAF60[i] = 0;
    arg0 += (*arg0 == 0xA);
    D_800BAF5A = arg1;
    D_800A91B0 = arg0;
    D_800B9940 = func_8006C364() + ((D_80000300 != 0) ? 0x258 : 0x1F4);
}

