#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_80089350;
extern s16 D_80089352;
extern u8 D_80089354;
extern s16 D_80093D40;
extern s16 D_80093D42;
extern s16 D_80093D44;
extern s16 D_80093D46;
u8 func_80027784(void);
u8 func_800277A8(void);
s32 func_8006BEC4(void);

static inline u8 isZero(void) {
    if (D_80093D40 == 0 && D_80093D42 == 0) { return 1; }
    return 0;
}

void func_8003BF9C(void) {
    if (D_80089350 == 0) { return; }
    if (D_80093D46 == 2) {
        if (!isZero()) {
            if ((D_80089352 == 1 && func_800277A8()) || (func_80027784() && D_80089352 != 1)) {
s16 *q = &D_80093D40; if (*q > 0 && D_80093D42 <= 0) { D_80093D42 = 0x3B; (*q)--;                } else {
                    if (D_80089352 == 2) { if (D_80089354 == 0) { D_80089354 = 1; goto o; } D_80089354 = 0; } { s16 *p = &D_80093D42; *p -= 1; } o:;
                }
            }
{ s32 x = (func_8006BEC4() & 1) + 2; s16 *p = &D_80093D44; *p -= x; if (*p <= 0) { *p = 0x63; } }
        } else {
            D_80093D42 = 0;
            D_80093D40 = 0;
            D_80093D44 = 0;
        }
    } else if (D_80093D46 == 1) {
        if (func_80027784()) {
            D_80093D42++;
            if (D_80093D42 >= 0x3C) {
                D_80093D42 = 0;
                D_80093D40++;
            }
            if (D_80093D40 >= 0x3C) {
                D_80093D40 = 0;
                D_80093D42 = 0;
            }
        }
{ s32 x = (func_8006BEC4() & 1) + 2; s16 *p = &D_80093D44; *p += x; if (*p >= 0x63) { *p = 0; } }
    }
}

