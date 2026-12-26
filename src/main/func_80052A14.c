#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s8 keys[0xA]; s16 len; void (*fn)(s16, s16); s16 a; s16 b; } Cheat;
s32 func_8000E2E0(void);
void func_8000D014(s32, s32, s32);
extern s8 D_800899F0[];
extern s16 D_800899FA;
extern Cheat D_800899FC[];

void func_80052A14(void) {
    u8 ok; /* the original never clears it when no button is pressed */
    u16 i;
    u16 j;

    if (func_8000E2E0() & 2) {
        D_800899F0[D_800899FA++] = 'G';
        ok = 1;
    } else if (func_8000E2E0() & 1) {
        D_800899F0[D_800899FA++] = 'D';
        ok = 1;
    } else if (func_8000E2E0() & 8) {
        D_800899F0[D_800899FA++] = 'H';
        ok = 1;
    } else if (func_8000E2E0() & 4) {
        D_800899F0[D_800899FA++] = 'B';
        ok = 1;
    } else if (func_8000E2E0() & 0x20) {
        D_800899F0[D_800899FA++] = 'L';
        ok = 1;
    } else if (func_8000E2E0() & 0x10) {
        D_800899F0[D_800899FA++] = 'R';
        ok = 1;
    } else if (func_8000E2E0() & 0x2000) {
        D_800899F0[D_800899FA++] = 'Z';
        ok = 1;
    }
    if (ok) {
        for (i = 0; D_800899FC[i].len != 0; i++) {
            ok = 1;
            for (j = 0; j < D_800899FA; j++) {
                if (D_800899FC[i].keys[j] != D_800899F0[j]) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                break;
            }
        }
        if (!ok) {
            D_800899FA = 0;
        } else if (D_800899FA >= 5) {
            D_800899FA = 0;
            if (D_800899FC[i].fn != 0) {
                func_8000D014(0x6F, 0, 0);
                D_800899FC[i].fn(D_800899FC[i].a, D_800899FC[i].b);
            }
        }
    }
}

