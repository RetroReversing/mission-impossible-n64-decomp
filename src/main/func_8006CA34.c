#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    u8 lo;
    u8 hi;
    u8 pad2[6];
    u8 *entries;
} CharTable;

extern u16 D_8008E708;
extern CharTable *D_800A2774;

s32 func_8006CA34(u8 *str) {
    s32 total = 0;
    CharTable *tbl;
    CharTable *lut;
    u8 *entries;
    s32 c;
    u8 lo;
    u16 bonus;
    u8 *p;

    tbl = D_800A2774;
    c = *str;
    entries = tbl->entries;
    p = str + 1;
    if (c != 0) {
        lut = tbl;
        lo = lut->lo;
        bonus = D_8008E708;
        do {
            u32 ch = c & 0xFF;
            if (ch >= lo && ch <= lut->hi) {
                total += entries[(ch - lo) * 8 + 7] + bonus;
            }
            c = *p;
            p++;
        } while (c != 0);
    }
    return total & 0xFFFF;
}

