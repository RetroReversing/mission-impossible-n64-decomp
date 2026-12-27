#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80055524(void);
extern u8 D_8008AF20;
extern s8 *menuEntries;
static inline s32 sel(void) { s32 mask; switch (D_8008AF20) {
        case 0: mask = 1; break;
        case 1: mask = 2; break;
        case 2: mask = 4; break;
        default: mask = 0; break;
    }
 return mask; }
s32 func_800553B8(void) {
    s8 *p;
    u8 found = 0;
    u8 all = 1;
    u8 c;
    if (func_80055524() & 0xFF) { return 1; }
    p = menuEntries;
    c = *p;
    if (sel() & (s8) c) {
        if (!(c & 0x20)) {
            if (c & 0x10) { found = 1; } else { all = 0; }
        }
    }
    for (p++;; p++) {
        if (p[1] == -1) { if (found) { return 0; } return all ? 1 : -1; }
        if (p[0] == 0) {
            c = p[1];
            if (sel() & (s8) c) {
                if (!(c & 0x20)) {
                    if (c & 0x10) { found = 1; }
                    all = 0;
                }
            }
        }
        }
}

