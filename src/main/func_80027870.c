#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80027870(s8 *arg0) {
    s32 inq;
    s8 *p;
    s32 c;
    u8 a1;

    inq = 0;
    p = arg0;
    a1 = *(u8 *) p;
    if (*p != 0) {
        do {
            c = (s8) a1;
            if (c == 0x7E) {
                u8 a1;
                inq ^= 1;
                *p = -1;
                p++;
                if (inq & 0xFF) {
                    a1 = *(u8 *) p;
                    while ((s8) a1 != 0 && (s8) a1 != 0x7E) {
                        if ((u8) (a1 - 0x41) < 0x1A) {
                            *p = a1 + 0x4A;
                        } else if ((u32) a1 - 0x61 < 0x1A) {
                            *p = a1 + 0x2A;
                        }
                        p++;
                        a1 = *(u8 *) p;
                    }
                }
            } else {
                if (c == 0x24) {
                    *p = 0xA;
                }
                p++;
            }
            a1 = *(u8 *) p;
        } while (*p != 0);
    }
}
