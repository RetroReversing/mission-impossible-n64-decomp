#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct { void *p0; void *p4; u16 p8; u16 pA; } Ent;
extern Ent D_80093900[];
M2C_UNK func_8006F9A0(s32, M2C_UNK, M2C_UNK);

void func_8000D2B0(void *arg0, u16 arg1) {
    u16 i;
    u16 none;

    none = 0xFFFF;
    if (*(u16 *)((s8 *)arg0 + 0x7A) != 0) {
        i = 0;
        do {
            if (D_80093900[i].p4 == arg0) {
                if (D_80093900[i].p8 == *(u16 *)((s8 *)arg0 + 0x7A)) {
                    if (i != none) {
                        if (D_80093900[i].p0 != 0) {
                            func_8006F9A0((s32)D_80093900[i].p0, 0, none);
                            D_80093900[i].p0 = 0;
                        }
                    }
                    break;
                }
            }
            i++;
        } while (i < 8);
    }
    *(u16 *)((s8 *)arg0 + 0x7A) = arg1;
}

