#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
#define SET_ALPHA(a) do { func_8006C9BC(a); } while (0)
typedef struct { u16 id; u8 flags; u8 pad[0x11]; } Ent;
s32 func_8002882C(s32);
s32 func_8004F17C(Ent *);
void func_80056300(s32, s16, s16, s16, s16, s32, s32, s32, s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u16 func_8006CA34(s32);
void func_8006DB84(s32, s16, s16, s32, s32);

void func_8004B5A8(s32 arg0, Ent *arg1, u8 arg2, s16 arg3) {
    u16 i;
    s16 n;
    s16 half;
    s16 y;
    s8 dim;

    n = 0;
    for (i = 0; arg1[i].id != 0; i++) {
        if (!(arg1[i].flags & 0xE0)) {
            n++;
        }
    }
    i = 0;
    half = n / 2;
    n = 0;
    dim = (arg2 == 0) << 4;
    for (; i < arg1[i].id; i++) {
        y = (n - half) * 10 + 0x7F;
        if (i == arg3) {
            if (arg2 != 0) {
                func_80056300(arg0, 0x32, y - 7, 0xC1, y + 2, 0x1E, 0x1E, 0x9B, 0x64);
            }
            SET_ALPHA(0xEC);
            func_8006C9A0(0x8A, 0x80, 0xE4);
        } else if ((s16) func_8004F17C(arg1) >= i) {
            SET_ALPHA(dim ? 0xD9 : 0xF1);
            func_8006C9A0(0x3E, 0x3E, 0xF1);
        } else {
            SET_ALPHA(0x1B);
            func_8006C9A0(0xF0, 0xF0, 0xF0);
        }
        if (!(arg1[i].flags & 0xE0)) {
            n++;
            func_8006DB84(arg0, (0x8F - func_8006CA34(func_8002882C(arg1[i].id))) / 2 + 0x32, y, func_8002882C(arg1[i].id), 1);
        }
    }
}

